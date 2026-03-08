#include "Fleet/OECombatResolver.h"
#include "Math/UnrealMathUtility.h"
#include "Misc/Guid.h"
#include "Misc/DateTime.h"

namespace
{
bool IsNpcId(const FString& PlayerID)
{
    return PlayerID.StartsWith(TEXT("NPC_")) || PlayerID.StartsWith(TEXT("MONSTER_"));
}

int32 GetFleetShipCount(const FOEFleetData& Fleet)
{
    int32 Total = 0;
    for (const TPair<FName, int32>& Pair : Fleet.Ships)
    {
        Total += FMath::Max(0, Pair.Value);
    }
    return Total;
}
}

AOECombatResolver::AOECombatResolver()
{
    PrimaryActorTick.bCanEverTick = false;
}

int32 AOECombatResolver::EstimateFleetPower(const FOEFleetData& FleetData) const
{
    int32 TotalShipCount = 0;
    for (const TPair<FName, int32>& Pair : FleetData.Ships)
    {
        TotalShipCount += FMath::Max(0, Pair.Value);
    }

    return TotalShipCount * 100;
}

FOECombatResult AOECombatResolver::ResolveFleetCombat(const FOEFleetData& Attacker, const FOEFleetData& Defender) const
{
    FOECombatResult Result;
    Result.AttackingFleetID = Attacker.FleetID;
    Result.DefendingFleetID = Defender.FleetID;
    Result.AttackType = Attacker.AttackType;
    Result.BattleMode = ClassifyBattleMode(Attacker, Defender);
    Result.BattleType = ClassifyBattleType(Attacker, Defender);
    Result.CombatClass = Attacker.CombatClass;

    const int32 AttackPower = EstimateFleetPower(Attacker);
    const int32 DefensePower = EstimateFleetPower(Defender);

    if (AttackPower == DefensePower)
    {
        Result.bAttackerWon = false;
        Result.AttackerLossRatio = DrawLossRatio;
        Result.DefenderLossRatio = DrawLossRatio;
        return Result;
    }

    Result.bAttackerWon = AttackPower > DefensePower;
    Result.AttackerLossRatio = Result.bAttackerWon ? WinnerLossRatio : LoserLossRatio;
    Result.DefenderLossRatio = Result.bAttackerWon ? LoserLossRatio : WinnerLossRatio;

    if (Result.bAttackerWon)
    {
        Result.LootedResources.Metal = Defender.CargoResources.Metal * 0.5;
        Result.LootedResources.Crystal = Defender.CargoResources.Crystal * 0.5;
        Result.LootedResources.Deuterium = Defender.CargoResources.Deuterium * 0.5;
    }

    Result.BattleLog.BattleID = FGuid::NewGuid().ToString();
    Result.BattleLog.BattleType = Result.BattleType;
    Result.BattleLog.BattleMode = Result.BattleMode;
    Result.BattleLog.CombatClass = Result.CombatClass;
    Result.BattleLog.AttackerID = Attacker.OwnerPlayerID;
    Result.BattleLog.DefenderID = Defender.OwnerPlayerID;
    Result.BattleLog.TimestampUnix = FDateTime::UtcNow().ToUnixTimestamp();

    FOEBattleLogEntry Entry;
    Entry.Round = 1;
    Entry.EventType = TEXT("PrimaryEngagement");
    Entry.AttackerAction = TEXT("Opened fire and advanced");
    Entry.DefenderAction = TEXT("Returned fire and stabilized line");
    Entry.AttackerDamage = FMath::RoundToInt(Result.DefenderLossRatio * 1000.0f);
    Entry.DefenderDamage = FMath::RoundToInt(Result.AttackerLossRatio * 1000.0f);
    Result.BattleLog.Entries.Add(Entry);
    Result.BattleLog.Summary = Result.bAttackerWon
        ? TEXT("Attacker won the engagement.")
        : TEXT("Defender held the line.");

    return Result;
}

void AOECombatResolver::ApplyCombatCasualties(FOEFleetData& FleetData, float LossRatio) const
{
    const float ClampedLossRatio = FMath::Clamp(LossRatio, 0.0f, 1.0f);

    for (TPair<FName, int32>& Pair : FleetData.Ships)
    {
        const int32 CurrentCount = FMath::Max(0, Pair.Value);
        const int32 LostCount = FMath::RoundToInt(CurrentCount * ClampedLossRatio);
        Pair.Value = FMath::Max(0, CurrentCount - LostCount);
    }
}

FOECombatResult AOECombatResolver::ResolveAndApplyCombat(FOEFleetData& Attacker, FOEFleetData& Defender) const
{
    const FOECombatResult Result = ResolveFleetCombat(Attacker, Defender);

    ApplyCombatCasualties(Attacker, Result.AttackerLossRatio);
    ApplyCombatCasualties(Defender, Result.DefenderLossRatio);

    if (Result.bAttackerWon)
    {
        Attacker.CargoResources.Metal += Result.LootedResources.Metal;
        Attacker.CargoResources.Crystal += Result.LootedResources.Crystal;
        Attacker.CargoResources.Deuterium += Result.LootedResources.Deuterium;

        Defender.CargoResources.Metal = FMath::Max(0.0, Defender.CargoResources.Metal - Result.LootedResources.Metal);
        Defender.CargoResources.Crystal = FMath::Max(0.0, Defender.CargoResources.Crystal - Result.LootedResources.Crystal);
        Defender.CargoResources.Deuterium = FMath::Max(0.0, Defender.CargoResources.Deuterium - Result.LootedResources.Deuterium);
    }

    return Result;
}

EOEBattleMode AOECombatResolver::ClassifyBattleMode(const FOEFleetData& Attacker, const FOEFleetData& Defender) const
{
    const bool bAttackerNpc = IsNpcId(Attacker.OwnerPlayerID);
    const bool bDefenderNpc = IsNpcId(Defender.OwnerPlayerID);

    if (!bAttackerNpc && !bDefenderNpc)
    {
        return EOEBattleMode::PvP;
    }
    if (bAttackerNpc && bDefenderNpc)
    {
        return EOEBattleMode::PvE;
    }
    return EOEBattleMode::PvE;
}

EOEBattleType AOECombatResolver::ClassifyBattleType(const FOEFleetData& Attacker, const FOEFleetData& Defender) const
{
    switch (Attacker.AttackType)
    {
    case EOEAttackType::Raid:
        return EOEBattleType::Assault;
    case EOEAttackType::Spy:
        return EOEBattleType::ReconClash;
    case EOEAttackType::Sabotage:
        return EOEBattleType::SabotageStrike;
    case EOEAttackType::Bombardment:
    case EOEAttackType::Invasion:
        return EOEBattleType::Siege;
    default:
        break;
    }

    const int32 CombinedShips = GetFleetShipCount(Attacker) + GetFleetShipCount(Defender);
    return CombinedShips > 150 ? EOEBattleType::Assault : EOEBattleType::Skirmish;
}

FOESpecialAttackResult AOECombatResolver::ResolveRaid(FOEFleetData& Raider, FOEFleetData& Defender) const
{
    FOESpecialAttackResult Result;
    Result.AttackType = EOEAttackType::Raid;

    const int32 RaiderPower = EstimateFleetPower(Raider);
    const int32 DefenderPower = EstimateFleetPower(Defender);
    const float PowerRatio = (DefenderPower <= 0) ? 2.0f : static_cast<float>(RaiderPower) / static_cast<float>(DefenderPower);
    Result.SuccessChance = FMath::Clamp(0.35f + (PowerRatio * 0.25f), 0.10f, 0.90f);
    Result.bSuccess = FMath::FRand() <= Result.SuccessChance;

    if (Result.bSuccess)
    {
        Result.StolenResources.Metal = Defender.CargoResources.Metal * BaseRaidLootFactor;
        Result.StolenResources.Crystal = Defender.CargoResources.Crystal * BaseRaidLootFactor;
        Result.StolenResources.Deuterium = Defender.CargoResources.Deuterium * BaseRaidLootFactor;

        Raider.CargoResources.Metal += Result.StolenResources.Metal;
        Raider.CargoResources.Crystal += Result.StolenResources.Crystal;
        Raider.CargoResources.Deuterium += Result.StolenResources.Deuterium;

        Defender.CargoResources.Metal = FMath::Max(0.0, Defender.CargoResources.Metal - Result.StolenResources.Metal);
        Defender.CargoResources.Crystal = FMath::Max(0.0, Defender.CargoResources.Crystal - Result.StolenResources.Crystal);
        Defender.CargoResources.Deuterium = FMath::Max(0.0, Defender.CargoResources.Deuterium - Result.StolenResources.Deuterium);
        Result.OutcomeMessage = TEXT("Raid succeeded. Resources stolen.");
    }
    else
    {
        Result.OutcomeMessage = TEXT("Raid failed. Defenses repelled attackers.");
    }

    return Result;
}

FOESpecialAttackResult AOECombatResolver::ResolveSpy(FOEFleetData& SpyFleet, const FOEFleetData& Defender) const
{
    FOESpecialAttackResult Result;
    Result.AttackType = EOEAttackType::Spy;

    const int32 SpyUnits = GetFleetShipCount(SpyFleet);
    const int32 DefenderUnits = GetFleetShipCount(Defender);
    Result.SuccessChance = FMath::Clamp(BaseSpySuccessChance + ((SpyUnits - DefenderUnits) * 0.002f), 0.05f, 0.95f);
    Result.bSuccess = FMath::FRand() <= Result.SuccessChance;

    if (Result.bSuccess)
    {
        Result.OutcomeMessage = TEXT("Espionage successful. Tactical intel retrieved.");
    }
    else
    {
        // Failed spy attempts take losses.
        ApplyCombatCasualties(SpyFleet, 0.35f);
        Result.OutcomeMessage = TEXT("Espionage failed. Probe signatures detected.");
    }

    return Result;
}

FOESpecialAttackResult AOECombatResolver::ResolveSabotage(FOEFleetData& SaboteurFleet, FOEFleetData& Defender) const
{
    FOESpecialAttackResult Result;
    Result.AttackType = EOEAttackType::Sabotage;

    const int32 SaboteurUnits = GetFleetShipCount(SaboteurFleet);
    const int32 DefenderUnits = GetFleetShipCount(Defender);
    Result.SuccessChance = FMath::Clamp(BaseSabotageSuccessChance + ((SaboteurUnits - DefenderUnits) * 0.0015f), 0.05f, 0.85f);
    Result.bSuccess = FMath::FRand() <= Result.SuccessChance;

    if (Result.bSuccess)
    {
        // On successful sabotage, reduce part of defender operational fleet.
        ApplyCombatCasualties(Defender, 0.20f);
        Result.OutcomeMessage = TEXT("Sabotage successful. Enemy systems disrupted.");
    }
    else
    {
        ApplyCombatCasualties(SaboteurFleet, 0.25f);
        Result.OutcomeMessage = TEXT("Sabotage failed. Strike team neutralized.");
    }

    return Result;
}
