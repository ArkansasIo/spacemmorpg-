#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Data/OEDataTypes.h"
#include "OEProductionCalculator.generated.h"

UCLASS(Blueprintable)
class OGAMEENGINE_API AOEProductionCalculator : public AActor
{
    GENERATED_BODY()

public:
    AOEProductionCalculator();

    UFUNCTION(BlueprintPure, Category="OE|Production")
    FOEProductionSnapshot CalculatePlanetHourlyProduction(const FOEPlanetData& PlanetData) const;

    UFUNCTION(BlueprintCallable, Category="OE|Production")
    void ApplyProduction(UPARAM(ref) FOEPlanetData& PlanetData, int32 ElapsedSeconds) const;

    UFUNCTION(BlueprintPure, Category="OE|Production")
    double CalculateEnergyRatio(const FOEPlanetData& PlanetData) const;

    UFUNCTION(BlueprintPure, Category="OE|Production")
    int32 GetBuildingLevel(const FOEPlanetData& PlanetData, FName BuildingID) const;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Production")
    double MetalBasePerLevel = 30.0;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Production")
    double CrystalBasePerLevel = 20.0;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Production")
    double DeuteriumBasePerLevel = 10.0;
};
