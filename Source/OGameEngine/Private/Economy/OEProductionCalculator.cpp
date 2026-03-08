#include "Economy/OEProductionCalculator.h"
#include "Utils/OEFormulaLibrary.h"
#include "Math/UnrealMathUtility.h"
#include "Misc/DateTime.h"

AOEProductionCalculator::AOEProductionCalculator()
{
    PrimaryActorTick.bCanEverTick = false;
}

FOEProductionSnapshot AOEProductionCalculator::CalculatePlanetHourlyProduction(const FOEPlanetData& PlanetData) const
{
    FOEProductionSnapshot Snapshot;

    const int32 MetalMineLevel = GetBuildingLevel(PlanetData, TEXT("MetalMine"));
    const int32 CrystalMineLevel = GetBuildingLevel(PlanetData, TEXT("CrystalMine"));
    const int32 DeuteriumSynthLevel = GetBuildingLevel(PlanetData, TEXT("DeuteriumSynthesizer"));
    const int32 SolarPlantLevel = GetBuildingLevel(PlanetData, TEXT("SolarPlant"));
    const int32 FusionReactorLevel = GetBuildingLevel(PlanetData, TEXT("FusionReactor"));

    Snapshot.MetalPerHour = UOEFormulaLibrary::CalculateMetalMineOutput(MetalMineLevel);
    Snapshot.CrystalPerHour = UOEFormulaLibrary::CalculateCrystalMineOutput(CrystalMineLevel);
    Snapshot.DeuteriumPerHour = UOEFormulaLibrary::CalculateDeuteriumOutput(DeuteriumSynthLevel, PlanetData.TemperatureMax);

    Snapshot.EnergyConsumed =
        (MetalMineLevel * 10.0) +
        (CrystalMineLevel * 10.0) +
        (DeuteriumSynthLevel * 20.0);

    Snapshot.EnergyProduced =
        (SolarPlantLevel * 20.0 * FMath::Pow(1.1, SolarPlantLevel)) +
        (FusionReactorLevel * 30.0 * FMath::Pow(1.05, FusionReactorLevel));

    Snapshot.ProductionRatio = UOEFormulaLibrary::CalculateProductionRatio(Snapshot.EnergyProduced, Snapshot.EnergyConsumed);

    Snapshot.MetalPerHour *= Snapshot.ProductionRatio;
    Snapshot.CrystalPerHour *= Snapshot.ProductionRatio;
    Snapshot.DeuteriumPerHour *= Snapshot.ProductionRatio;
    Snapshot.LastCalculatedUnix = FDateTime::UtcNow().ToUnixTimestamp();

    return Snapshot;
}

void AOEProductionCalculator::ApplyProduction(FOEPlanetData& PlanetData, int32 ElapsedSeconds) const
{
    if (ElapsedSeconds <= 0)
    {
        return;
    }

    const FOEProductionSnapshot Snapshot = CalculatePlanetHourlyProduction(PlanetData);
    const double HoursElapsed = static_cast<double>(ElapsedSeconds) / 3600.0;

    const double MetalGain = Snapshot.MetalPerHour * HoursElapsed;
    const double CrystalGain = Snapshot.CrystalPerHour * HoursElapsed;
    const double DeuteriumGain = Snapshot.DeuteriumPerHour * HoursElapsed;

    PlanetData.Resources.Metal = FMath::Min(PlanetData.Resources.Metal + MetalGain, PlanetData.StorageCap.Metal);
    PlanetData.Resources.Crystal = FMath::Min(PlanetData.Resources.Crystal + CrystalGain, PlanetData.StorageCap.Crystal);
    PlanetData.Resources.Deuterium = FMath::Min(PlanetData.Resources.Deuterium + DeuteriumGain, PlanetData.StorageCap.Deuterium);
    PlanetData.LastResourceUpdateUnix = FDateTime::UtcNow().ToUnixTimestamp();
    PlanetData.Production = Snapshot;
}

double AOEProductionCalculator::CalculateEnergyRatio(const FOEPlanetData& PlanetData) const
{
    const FOEProductionSnapshot Snapshot = CalculatePlanetHourlyProduction(PlanetData);
    return Snapshot.ProductionRatio;
}

int32 AOEProductionCalculator::GetBuildingLevel(const FOEPlanetData& PlanetData, FName BuildingID) const
{
    if (const int32* Level = PlanetData.Buildings.Find(BuildingID))
    {
        return *Level;
    }

    return 0;
}
