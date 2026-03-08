#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Data/OEDataTypes.h"
#include "OEGalaxyManager.generated.h"

USTRUCT(BlueprintType)
struct FOESystemData
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 SystemID = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 GalaxyID = 1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<FOEPlanetData> Planets;
};

UCLASS(Blueprintable)
class OGAMEENGINE_API AOEGalaxyManager : public AActor
{
    GENERATED_BODY()

public:
    AOEGalaxyManager();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Galaxy")
    TArray<FOESystemData> Systems;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Galaxy")
    int32 MaxGalaxies = 5;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Galaxy")
    int32 MaxSystems = 500;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Galaxy")
    int32 MaxPlanets = 15;

    /**
     * Initialize galaxy structure
     */
    UFUNCTION(BlueprintCallable, Category="OE|Galaxy")
    void InitializeGalaxy();

    /**
     * Get planet at specific coordinates
     * @return Planet data or empty if not found
     */
    UFUNCTION(BlueprintCallable, Category="OE|Galaxy")
    FOEPlanetData GetPlanetAtCoordinates(const FOECoordinates& Coordinates);

    /**
     * Colonize new planet
     * @param PlayerID Player colonizing
     * @param Coordinates Target coordinates
     * @param PlanetName Custom name
     * @return Success or fail
     */
    UFUNCTION(BlueprintCallable, Category="OE|Galaxy")
    bool ColonizePlanet(const FString& PlayerID, const FOECoordinates& Coordinates, const FString& PlanetName);

    /**
     * Find all planets owned by a player
     * @param PlayerID Player to search for
     * @return Array of player's planets
     */
    UFUNCTION(BlueprintCallable, Category="OE|Galaxy")
    TArray<FOEPlanetData> GetPlayerPlanets(const FString& PlayerID);

    /**
     * Find empty slots near coordinates
     * @param SearchRadius Search distance
     * @return Array of available positions
     */
    UFUNCTION(BlueprintCallable, Category="OE|Galaxy")
    TArray<FOECoordinates> FindEmptySlots(const FOECoordinates& CenterCoordinates, int32 SearchRadius);

    /**
     * Destroy planet or debrisfie it
     */
    UFUNCTION(BlueprintCallable, Category="OE|Galaxy")
    void destroyPlanet(const FOECoordinates& Coordinates, bool bCreateDebris);

    /**
     * Generate moon at specific coordinates
     */
    UFUNCTION(BlueprintCallable, Category="OE|Galaxy")
    bool GenerateMoon(const FOECoordinates& Coordinates);
};
