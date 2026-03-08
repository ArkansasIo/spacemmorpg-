#include "Empire/OEPlanetComponent.h"
#include "Utils/OEFormulaLibrary.h"
#include "Math/UnrealMathUtility.h"
#include "Misc/DateTime.h"
#include <cfloat>

UOEPlanetComponent::UOEPlanetComponent()
{
    PrimaryComponentTick.bCanEverTick = false;
}

void UOEPlanetComponent::ApplyOfflineProduction(int64 CurrentUnix)
{
    if (PlanetData.LastResourceUpdateUnix <= 0)
    {
        PlanetData.LastResourceUpdateUnix = CurrentUnix;
        return;
    }

    const double ElapsedHours = (CurrentUnix - PlanetData.LastResourceUpdateUnix) / 3600.0;
    const double MetalGain = PlanetData.Production.MetalPerHour * ElapsedHours;
    const double CrystalGain = PlanetData.Production.CrystalPerHour * ElapsedHours;
    const double DeuteriumGain = PlanetData.Production.DeuteriumPerHour * ElapsedHours;

    const double MetalCap = (PlanetData.StorageCap.Metal > 0.0) ? PlanetData.StorageCap.Metal : DBL_MAX;
    const double CrystalCap = (PlanetData.StorageCap.Crystal > 0.0) ? PlanetData.StorageCap.Crystal : DBL_MAX;
    const double DeuteriumCap = (PlanetData.StorageCap.Deuterium > 0.0) ? PlanetData.StorageCap.Deuterium : DBL_MAX;

    PlanetData.Resources.Metal = FMath::Min(PlanetData.Resources.Metal + MetalGain, MetalCap);
    PlanetData.Resources.Crystal = FMath::Min(PlanetData.Resources.Crystal + CrystalGain, CrystalCap);
    PlanetData.Resources.Deuterium = FMath::Min(PlanetData.Resources.Deuterium + DeuteriumGain, DeuteriumCap);
    PlanetData.LastResourceUpdateUnix = CurrentUnix;
}

void UOEPlanetComponent::RecalculateProduction()
{
    const int32 MetalLevel = PlanetData.Buildings.FindRef(TEXT("MetalMine"));
    const int32 CrystalLevel = PlanetData.Buildings.FindRef(TEXT("CrystalMine"));
    const int32 DeutLevel = PlanetData.Buildings.FindRef(TEXT("DeuteriumSynthesizer"));
    PlanetData.Production.MetalPerHour = UOEFormulaLibrary::CalculateMetalMineOutput(MetalLevel);
    PlanetData.Production.CrystalPerHour = UOEFormulaLibrary::CalculateCrystalMineOutput(CrystalLevel);
    PlanetData.Production.DeuteriumPerHour = UOEFormulaLibrary::CalculateDeuteriumOutput(DeutLevel, PlanetData.TemperatureMax);

    const int32 SolarLevel = PlanetData.Buildings.FindRef(TEXT("SolarPlant"));
    const int32 FusionLevel = PlanetData.Buildings.FindRef(TEXT("FusionReactor"));
    PlanetData.Production.EnergyProduced =
        (SolarLevel * 20.0 * FMath::Pow(1.1, SolarLevel)) +
        (FusionLevel * 30.0 * FMath::Pow(1.05, FusionLevel));
    PlanetData.Production.EnergyConsumed =
        (MetalLevel * 10.0) +
        (CrystalLevel * 10.0) +
        (DeutLevel * 20.0);
    PlanetData.Production.ProductionRatio = UOEFormulaLibrary::CalculateProductionRatio(
        PlanetData.Production.EnergyProduced,
        PlanetData.Production.EnergyConsumed
    );
    PlanetData.Production.LastCalculatedUnix = FDateTime::UtcNow().ToUnixTimestamp();

    PlanetData.Production.MetalPerHour *= PlanetData.Production.ProductionRatio;
    PlanetData.Production.CrystalPerHour *= PlanetData.Production.ProductionRatio;
    PlanetData.Production.DeuteriumPerHour *= PlanetData.Production.ProductionRatio;
}

bool UOEPlanetComponent::CanAfford(const FOEResourceSet& Cost) const
{
    return PlanetData.Resources.Metal >= Cost.Metal
        && PlanetData.Resources.Crystal >= Cost.Crystal
        && PlanetData.Resources.Deuterium >= Cost.Deuterium
        && PlanetData.Resources.DarkMatter >= Cost.DarkMatter;
}

void UOEPlanetComponent::SpendResources(const FOEResourceSet& Cost)
{
    PlanetData.Resources.Metal = FMath::Max(0.0, PlanetData.Resources.Metal - Cost.Metal);
    PlanetData.Resources.Crystal = FMath::Max(0.0, PlanetData.Resources.Crystal - Cost.Crystal);
    PlanetData.Resources.Deuterium = FMath::Max(0.0, PlanetData.Resources.Deuterium - Cost.Deuterium);
    PlanetData.Resources.DarkMatter = FMath::Max(0.0, PlanetData.Resources.DarkMatter - Cost.DarkMatter);
}
