#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Data/OEDataTypes.h"
#include "OEFleetManager.generated.h"

UCLASS(Blueprintable)
class OGAMEENGINE_API AOEFleetManager : public AActor
{
    GENERATED_BODY()

public:
    AOEFleetManager();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Fleet")
    TArray<FOEFleetData> ActiveFleets;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Fleet")
    TMap<FString, FOEFleetData> CompletedFleets;

    /**
     * Create a new fleet order
     */
    UFUNCTION(BlueprintCallable, Category="OE|Fleet")
    FOEFleetData CreateFleetOrder(const FString& OwnerPlayerID, const FString& OriginPlanetID, const FOECoordinates& Origin, 
        const FOECoordinates& Destination, EOEFleetMission Mission);

    /**
     * Send fleet to destination
     */
    UFUNCTION(BlueprintCallable, Category="OE|Fleet")
    FOEFleetData SendFleet(const FString& FleetID, double FleetSpeedPercent);

    /**
     * Recall fleet
     */
    UFUNCTION(BlueprintCallable, Category="OE|Fleet")
    bool RecallFleet(const FString& FleetID);

    /**
     * Get fleet by ID
     */
    UFUNCTION(BlueprintCallable, Category="OE|Fleet")
    FOEFleetData GetFleet(const FString& FleetID);

    /**
     * Get all fleets for a player
     */
    UFUNCTION(BlueprintCallable, Category="OE|Fleet")
    TArray<FOEFleetData> GetPlayerFleets(const FString& PlayerID);

    /**
     * Check if fleet has arrived at destination
     */
    UFUNCTION(BlueprintCallable, Category="OE|Fleet")
    bool HasFleetArrived(const FString& FleetID, int64 CurrentTimeUnix);

    /**
     * Execute combat between two fleets
     */
    UFUNCTION(BlueprintCallable, Category="OE|Combat")
    void ExecuteCombat(const FString& AttackingFleetID, const FString& DefendingFleetID);

    /**
     * Execute raid attack type
     */
    UFUNCTION(BlueprintCallable, Category="OE|Combat")
    bool ExecuteRaid(const FString& RaiderFleetID, const FString& DefendingFleetID);

    /**
     * Execute espionage attack type
     */
    UFUNCTION(BlueprintCallable, Category="OE|Combat")
    bool ExecuteSpy(const FString& SpyFleetID, const FString& DefendingFleetID);

    /**
     * Execute sabotage attack type
     */
    UFUNCTION(BlueprintCallable, Category="OE|Combat")
    bool ExecuteSabotage(const FString& SaboteurFleetID, const FString& DefendingFleetID);

    /**
     * Calculate fuel consumption for travel
     */
    UFUNCTION(BlueprintCallable, Category="OE|Fleet")
    double CalculateFuelConsumption(int32 Distance, int32 FleetSize, int32 SpeedPercent);

    /**
     * Add cargo to fleet
     */
    UFUNCTION(BlueprintCallable, Category="OE|Fleet")
    void AddFleetCargo(const FString& FleetID, const FOEResourceSet& Cargo);

    /**
     * Remove cargo from fleet
     */
    UFUNCTION(BlueprintCallable, Category="OE|Fleet")
    void RemoveFleetCargo(const FString& FleetID, const FOEResourceSet& Cargo);
};
