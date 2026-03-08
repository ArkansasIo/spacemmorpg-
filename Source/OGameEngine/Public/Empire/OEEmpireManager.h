#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Data/OEDataTypes.h"
#include "Empire/OEPlanetComponent.h"
#include "OEEmpireManager.generated.h"

USTRUCT(BlueprintType)
struct FOEEmpireSummary
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    FString PlayerID;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    int32 TotalPlanets = 0;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    FOEResourceSet TotalResources;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    int32 MilitaryPower = 0;
};

UCLASS(Blueprintable)
class OGAMEENGINE_API AOEEmpireManager : public AActor
{
    GENERATED_BODY()

public:
    AOEEmpireManager();

    UFUNCTION(BlueprintCallable, Category="OE|Empire")
    bool RegisterPlayerPlanet(const FString& PlayerID, const FString& PlanetID);

    UFUNCTION(BlueprintCallable, Category="OE|Empire")
    bool RemovePlayerPlanet(const FString& PlayerID, const FString& PlanetID);

    UFUNCTION(BlueprintPure, Category="OE|Empire")
    TArray<FString> GetPlayerPlanets(const FString& PlayerID) const;

    UFUNCTION(BlueprintPure, Category="OE|Empire")
    FOEResourceSet CalculateEmpireResources(const FString& PlayerID, const TArray<FOEPlanetData>& AllPlanets) const;

    UFUNCTION(BlueprintPure, Category="OE|Empire")
    int32 CalculateMilitaryPower(const FString& PlayerID, const TArray<FOEFleetData>& ActiveFleets) const;

    UFUNCTION(BlueprintPure, Category="OE|Empire")
    FOEEmpireSummary GetEmpireSummary(const FString& PlayerID, const TArray<FOEPlanetData>& AllPlanets, const TArray<FOEFleetData>& ActiveFleets) const;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Empire")
    TMap<FString, TArray<FString>> PlayerPlanetMap;
};
