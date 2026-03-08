#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "Data/OEDataTypes.h"
#include "OEFormulaLibrary.generated.h"

UCLASS()
class OGAMEENGINE_API UOEFormulaLibrary : public UBlueprintFunctionLibrary
{
    GENERATED_BODY()

public:
    UFUNCTION(BlueprintPure, Category="OE|Economy")
    static double CalculateMetalMineOutput(int32 Level);

    UFUNCTION(BlueprintPure, Category="OE|Economy")
    static double CalculateCrystalMineOutput(int32 Level);

    UFUNCTION(BlueprintPure, Category="OE|Economy")
    static double CalculateDeuteriumOutput(int32 Level, int32 TemperatureMax);

    UFUNCTION(BlueprintPure, Category="OE|Economy")
    static double CalculateProductionRatio(double EnergyProduced, double EnergyConsumed);

    UFUNCTION(BlueprintPure, Category="OE|Fleet")
    static int32 CalculateDistance(const FOECoordinates& Origin, const FOECoordinates& Destination);

    UFUNCTION(BlueprintPure, Category="OE|Fleet")
    static int32 CalculateTravelTimeSeconds(int32 Distance, double FleetSpeed, int32 SpeedPercent);
};
