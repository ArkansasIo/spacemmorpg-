#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Data/OEDataTypes.h"
#include "OEEconomyManager.generated.h"

UCLASS(Blueprintable)
class OGAMEENGINE_API AOEEconomyManager : public AActor
{
    GENERATED_BODY()

public:
    AOEEconomyManager();

    /**
     * Calculate cost for building/research/ship with exponential growth
     * @param BaseMetalCost Base metal cost for level 1
     * @param FuelCost Cost factor
     * @param CurrentLevel Current level of the building (0 for new)
     * @return Total cost as FOEResourceSet
     */
    UFUNCTION(BlueprintCallable, Category="OE|Economy")
    FOEResourceSet CalculateUpgradeCost(double BaseMetalCost, double BaseCrystalCost, double BaseTime, int32 CurrentLevel);

    /**
     * Calculate time to build in seconds
     * @param BaseBuildTime Base build time in seconds
     * @param EnergyFactor Production bonus from energy
     * @param Level Level being built
     * @return Build time in seconds
     */
    UFUNCTION(BlueprintCallable, Category="OE|Economy")
    int32 CalculateBuildTime(double BaseBuildTime, double EnergyFactor, int32 Level);

    /**
     * Get market exchange rate between resources
     * @param FromResource Resource type to convert from
     * @param ToResource Resource type to convert to
     * @return Exchange rate (how much ToResource you get per 1 FromResource)
     */
    UFUNCTION(BlueprintPure, Category="OE|Economy")
    double GetExchangeRate(EOEResourceType FromResource, EOEResourceType ToResource) const;

    /**
     * Calculate storage capacity based on level
     * @param BaseCapacity Base capacity at level 1
     * @param StorageLevel Level of storage
     * @return Total storage capacity
     */
    UFUNCTION(BlueprintPure, Category="OE|Economy")
    double CalculateStorageCapacity(double BaseCapacity, int32 StorageLevel) const;

    /**
     * Calculate resource waste due to overfill
     * @param CurrentAmount Current resources
     * @param ProductionAmount New production
     * @param StorageCapacity Maximum storage
     * @return Amount lost to overflow
     */
    UFUNCTION(BlueprintPure, Category="OE|Economy")
    double CalculateResourceWaste(double CurrentAmount, double ProductionAmount, double StorageCapacity) const;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Economy")
    double MetalToEnergyRate = 0.01;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Economy")
    double CrystalToEnergyRate = 0.01;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Economy")
    double DeuteriumToEnergyRate = 0.02;
};
