#include "Economy/OEEconomyManager.h"
#include "Math/UnrealMathUtility.h"

AOEEconomyManager::AOEEconomyManager()
{
    PrimaryActorTick.bCanEverTick = false;
}

FOEResourceSet AOEEconomyManager::CalculateUpgradeCost(double BaseMetalCost, double BaseCrystalCost, double BaseTime, int32 CurrentLevel)
{
    FOEResourceSet Cost;
    const double LevelFactor = FMath::Pow(1.5, CurrentLevel);
    
    Cost.Metal = BaseMetalCost * LevelFactor;
    Cost.Crystal = BaseCrystalCost * LevelFactor;
    Cost.Deuterium = (BaseMetalCost * 0.1) * LevelFactor;
    
    return Cost;
}

int32 AOEEconomyManager::CalculateBuildTime(double BaseBuildTime, double EnergyFactor, int32 Level)
{
    const double LevelFactor = FMath::Pow(1.2, Level - 1);
    const double AdjustedTime = BaseBuildTime * LevelFactor;
    const double FinalTime = AdjustedTime / FMath::Max(0.1, EnergyFactor);
    
    return FMath::RoundToInt(FinalTime);
}

double AOEEconomyManager::GetExchangeRate(EOEResourceType FromResource, EOEResourceType ToResource) const
{
    if (FromResource == ToResource)
    {
        return 1.0;
    }

    switch (FromResource)
    {
    case EOEResourceType::Metal:
        return ToResource == EOEResourceType::Crystal ? 0.8 : 0.5;
    case EOEResourceType::Crystal:
        return ToResource == EOEResourceType::Metal ? 1.2 : 0.7;
    case EOEResourceType::Deuterium:
        return ToResource == EOEResourceType::Energy ? 10.0 : 2.0;
    case EOEResourceType::Energy:
        return ToResource == EOEResourceType::Deuterium ? 0.1 : 0.05;
    default:
        return 1.0;
    }
}

double AOEEconomyManager::CalculateStorageCapacity(double BaseCapacity, int32 StorageLevel) const
{
    const double Multiplier = FMath::Pow(1.1, StorageLevel - 1);
    return BaseCapacity * Multiplier;
}

double AOEEconomyManager::CalculateResourceWaste(double CurrentAmount, double ProductionAmount, double StorageCapacity) const
{
    const double TotalAmount = CurrentAmount + ProductionAmount;
    
    if (TotalAmount > StorageCapacity)
    {
        return TotalAmount - StorageCapacity;
    }
    
    return 0.0;
}
