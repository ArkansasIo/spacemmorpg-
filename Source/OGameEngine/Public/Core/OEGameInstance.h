#pragma once

#include "CoreMinimal.h"
#include "Engine/GameInstance.h"
#include "Data/OEDataTypes.h"
#include "OEGameInstance.generated.h"

class AOEEconomyManager;
class AOEGalaxyManager;
class AOEFleetManager;
class AOEReportManager;
class AOEAllianceManager;
class AOETimeManager;
class AOEEmpireManager;
class AOEProductionCalculator;
class AOECombatResolver;

UCLASS()
class OGAMEENGINE_API UOEGameInstance : public UGameInstance
{
    GENERATED_BODY()

public:
    virtual void Init() override;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|State")
    FString SelectedPlanetID;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|State")
    int64 CachedServerTimeUnix = 0;

    UFUNCTION(BlueprintCallable, Category="OE|State")
    void SetSelectedPlanetID(const FString& InPlanetID);

    UFUNCTION(BlueprintPure, Category="OE|State")
    FString GetSelectedPlanetID() const;

    UFUNCTION(BlueprintCallable, Category="OE|Managers")
    AOEEconomyManager* GetEconomyManager();

    UFUNCTION(BlueprintCallable, Category="OE|Managers")
    AOEGalaxyManager* GetGalaxyManager();

    UFUNCTION(BlueprintCallable, Category="OE|Managers")
    AOEFleetManager* GetFleetManager();

    UFUNCTION(BlueprintCallable, Category="OE|Managers")
    AOEReportManager* GetReportManager();

    UFUNCTION(BlueprintCallable, Category="OE|Managers")
    AOEAllianceManager* GetAllianceManager();

    UFUNCTION(BlueprintCallable, Category="OE|Managers")
    AOETimeManager* GetTimeManager();

    UFUNCTION(BlueprintCallable, Category="OE|Managers")
    AOEEmpireManager* GetEmpireManager();

    UFUNCTION(BlueprintCallable, Category="OE|Managers")
    AOEProductionCalculator* GetProductionCalculator();

    UFUNCTION(BlueprintCallable, Category="OE|Managers")
    AOECombatResolver* GetCombatResolver();

protected:
    UPROPERTY(Transient)
    TObjectPtr<AOEEconomyManager> EconomyManager;

    UPROPERTY(Transient)
    TObjectPtr<AOEGalaxyManager> GalaxyManager;

    UPROPERTY(Transient)
    TObjectPtr<AOEFleetManager> FleetManager;

    UPROPERTY(Transient)
    TObjectPtr<AOEReportManager> ReportManager;

    UPROPERTY(Transient)
    TObjectPtr<AOEAllianceManager> AllianceManager;

    UPROPERTY(Transient)
    TObjectPtr<AOETimeManager> TimeManager;

    UPROPERTY(Transient)
    TObjectPtr<AOEEmpireManager> EmpireManager;

    UPROPERTY(Transient)
    TObjectPtr<AOEProductionCalculator> ProductionCalculator;

    UPROPERTY(Transient)
    TObjectPtr<AOECombatResolver> CombatResolver;
};
