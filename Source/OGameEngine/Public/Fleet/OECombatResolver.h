#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Data/OEDataTypes.h"
#include "OECombatResolver.generated.h"

USTRUCT(BlueprintType)
struct FOECombatResult
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    FString AttackingFleetID;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    FString DefendingFleetID;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    bool bAttackerWon = false;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    float AttackerLossRatio = 0.0f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    float DefenderLossRatio = 0.0f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    FOEResourceSet LootedResources;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    EOEAttackType AttackType = EOEAttackType::Standard;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    EOEBattleType BattleType = EOEBattleType::Skirmish;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    EOEBattleMode BattleMode = EOEBattleMode::PvP;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    EOECombatClass CombatClass = EOECombatClass::Fleet;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    FOEBattleLog BattleLog;
};

USTRUCT(BlueprintType)
struct FOESpecialAttackResult
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    bool bSuccess = false;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    EOEAttackType AttackType = EOEAttackType::Standard;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    float SuccessChance = 0.0f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    FString OutcomeMessage;

    UPROPERTY(EditAnywhere, BlueprintReadWrite)
    FOEResourceSet StolenResources;
};

UCLASS(Blueprintable)
class OGAMEENGINE_API AOECombatResolver : public AActor
{
    GENERATED_BODY()

public:
    AOECombatResolver();

    UFUNCTION(BlueprintPure, Category="OE|Combat")
    int32 EstimateFleetPower(const FOEFleetData& FleetData) const;

    UFUNCTION(BlueprintCallable, Category="OE|Combat")
    FOECombatResult ResolveFleetCombat(const FOEFleetData& Attacker, const FOEFleetData& Defender) const;

    UFUNCTION(BlueprintCallable, Category="OE|Combat")
    void ApplyCombatCasualties(UPARAM(ref) FOEFleetData& FleetData, float LossRatio) const;

    UFUNCTION(BlueprintCallable, Category="OE|Combat")
    FOECombatResult ResolveAndApplyCombat(UPARAM(ref) FOEFleetData& Attacker, UPARAM(ref) FOEFleetData& Defender) const;

    UFUNCTION(BlueprintPure, Category="OE|Combat")
    EOEBattleMode ClassifyBattleMode(const FOEFleetData& Attacker, const FOEFleetData& Defender) const;

    UFUNCTION(BlueprintPure, Category="OE|Combat")
    EOEBattleType ClassifyBattleType(const FOEFleetData& Attacker, const FOEFleetData& Defender) const;

    UFUNCTION(BlueprintCallable, Category="OE|Combat")
    FOESpecialAttackResult ResolveRaid(UPARAM(ref) FOEFleetData& Raider, UPARAM(ref) FOEFleetData& Defender) const;

    UFUNCTION(BlueprintCallable, Category="OE|Combat")
    FOESpecialAttackResult ResolveSpy(UPARAM(ref) FOEFleetData& SpyFleet, const FOEFleetData& Defender) const;

    UFUNCTION(BlueprintCallable, Category="OE|Combat")
    FOESpecialAttackResult ResolveSabotage(UPARAM(ref) FOEFleetData& SaboteurFleet, UPARAM(ref) FOEFleetData& Defender) const;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Combat")
    float DrawLossRatio = 0.50f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Combat")
    float WinnerLossRatio = 0.20f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Combat")
    float LoserLossRatio = 1.00f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Combat")
    float BaseSpySuccessChance = 0.65f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Combat")
    float BaseSabotageSuccessChance = 0.45f;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Combat")
    float BaseRaidLootFactor = 0.30f;
};
