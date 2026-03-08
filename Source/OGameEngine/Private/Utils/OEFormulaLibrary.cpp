#include "Utils/OEFormulaLibrary.h"
#include "Math/UnrealMathUtility.h"

static double PowSafe(double Base, int32 Exp)
{
    return FMath::Pow(Base, static_cast<double>(Exp));
}

double UOEFormulaLibrary::CalculateMetalMineOutput(int32 Level)
{
    return 30.0 * Level * PowSafe(1.1, Level);
}

double UOEFormulaLibrary::CalculateCrystalMineOutput(int32 Level)
{
    return 20.0 * Level * PowSafe(1.1, Level);
}

double UOEFormulaLibrary::CalculateDeuteriumOutput(int32 Level, int32 TemperatureMax)
{
    const double TempModifier = FMath::Max(0.1, 1.4 - (TemperatureMax / 200.0));
    return 10.0 * Level * PowSafe(1.1, Level) * TempModifier;
}

double UOEFormulaLibrary::CalculateProductionRatio(double EnergyProduced, double EnergyConsumed)
{
    if (EnergyConsumed <= 0.0)
    {
        return 1.0;
    }
    return FMath::Clamp(EnergyProduced / EnergyConsumed, 0.0, 1.0);
}

int32 UOEFormulaLibrary::CalculateDistance(const FOECoordinates& Origin, const FOECoordinates& Destination)
{
    if (Origin.Galaxy == Destination.Galaxy && Origin.System == Destination.System)
    {
        return 1000 + FMath::Abs(Destination.Position - Origin.Position) * 5;
    }
    if (Origin.Galaxy == Destination.Galaxy)
    {
        return 2700 + FMath::Abs(Destination.System - Origin.System) * 95;
    }
    return 20000 * FMath::Abs(Destination.Galaxy - Origin.Galaxy);
}

int32 UOEFormulaLibrary::CalculateTravelTimeSeconds(int32 Distance, double FleetSpeed, int32 SpeedPercent)
{
    const double SafeSpeed = FMath::Max(1.0, FleetSpeed);
    const double SafePercent = FMath::Max(10, SpeedPercent);
    const double Time = (35000.0 / SafePercent) * FMath::Sqrt((Distance * 10.0) / SafeSpeed) + 10.0;
    return FMath::RoundToInt(Time);
}
