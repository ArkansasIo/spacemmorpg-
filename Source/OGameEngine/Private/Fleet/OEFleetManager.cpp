#include "Fleet/OEFleetManager.h"
#include "Fleet/OECombatResolver.h"
#include "Reports/OEReportManager.h"
#include "Utils/OEFormulaLibrary.h"
#include "Kismet/GameplayStatics.h"
#include "Misc/DateTime.h"
#include "Math/UnrealMathUtility.h"

namespace
{
int32 GetTotalShipCount(const FOEFleetData& Fleet)
{
    int32 Total = 0;
    for (const TPair<FName, int32>& Pair : Fleet.Ships)
    {
        Total += FMath::Max(0, Pair.Value);
    }
    return Total;
}

FOEFleetData* FindFleetByID(TArray<FOEFleetData>& Fleets, const FString& FleetID)
{
    for (FOEFleetData& Fleet : Fleets)
    {
        if (Fleet.FleetID == FleetID)
        {
            return &Fleet;
        }
    }
    return nullptr;
}
}

AOEFleetManager::AOEFleetManager()
{
    PrimaryActorTick.bCanEverTick = false;
}

FOEFleetData AOEFleetManager::CreateFleetOrder(const FString& OwnerPlayerID, const FString& OriginPlanetID, const FOECoordinates& Origin, 
    const FOECoordinates& Destination, EOEFleetMission Mission)
{
    FOEFleetData Data;
    Data.FleetID = FGuid::NewGuid().ToString();
    Data.OwnerPlayerID = OwnerPlayerID;
    Data.OriginPlanetID = OriginPlanetID;
    Data.OriginCoordinates = Origin;
    Data.DestinationCoordinates = Destination;
    Data.Mission = Mission;
    Data.Distance = UOEFormulaLibrary::CalculateDistance(Origin, Destination);
    Data.SpeedPercent = 100;

    switch (Mission)
    {
    case EOEFleetMission::Raid:
        Data.AttackType = EOEAttackType::Raid;
        Data.CombatClass = EOECombatClass::Siege;
        break;
    case EOEFleetMission::Spy:
    case EOEFleetMission::Espionage:
        Data.AttackType = EOEAttackType::Spy;
        Data.CombatClass = EOECombatClass::Espionage;
        break;
    case EOEFleetMission::Sabotage:
        Data.AttackType = EOEAttackType::Sabotage;
        Data.CombatClass = EOECombatClass::Sabotage;
        break;
    case EOEFleetMission::Bombardment:
        Data.AttackType = EOEAttackType::Bombardment;
        Data.CombatClass = EOECombatClass::Siege;
        break;
    case EOEFleetMission::Invasion:
        Data.AttackType = EOEAttackType::Invasion;
        Data.CombatClass = EOECombatClass::Siege;
        break;
    default:
        Data.AttackType = EOEAttackType::Standard;
        Data.CombatClass = EOECombatClass::Fleet;
        break;
    }
    
    ActiveFleets.Add(Data);
    
    return Data;
}

FOEFleetData AOEFleetManager::SendFleet(const FString& FleetID, double FleetSpeedPercent)
{
    for (FOEFleetData& Fleet : ActiveFleets)
    {
        if (Fleet.FleetID == FleetID)
        {
            const int64 Now = FDateTime::UtcNow().ToUnixTimestamp();
            Fleet.DepartureTimeUnix = Now;
            Fleet.SpeedPercent = FMath::Clamp(FMath::RoundToInt(FleetSpeedPercent), 10, 100);
            
            const int32 TravelTime = UOEFormulaLibrary::CalculateTravelTimeSeconds(Fleet.Distance, 10000.0, Fleet.SpeedPercent);
            Fleet.ArrivalTimeUnix = Now + TravelTime;
            Fleet.ReturnTimeUnix = Fleet.ArrivalTimeUnix + TravelTime;
            
            Fleet.FuelConsumption = CalculateFuelConsumption(Fleet.Distance, Fleet.Ships.Num(), Fleet.SpeedPercent);
            
            return Fleet;
        }
    }
    
    return FOEFleetData();
}

bool AOEFleetManager::RecallFleet(const FString& FleetID)
{
    for (FOEFleetData& Fleet : ActiveFleets)
    {
        if (Fleet.FleetID == FleetID && !Fleet.bReturning)
        {
            const int64 Now = FDateTime::UtcNow().ToUnixTimestamp();
            Fleet.bReturning = true;
            Fleet.ReturnTimeUnix = Now + (Fleet.ArrivalTimeUnix - Fleet.DepartureTimeUnix);
            return true;
        }
    }
    
    return false;
}

FOEFleetData AOEFleetManager::GetFleet(const FString& FleetID)
{
    for (const FOEFleetData& Fleet : ActiveFleets)
    {
        if (Fleet.FleetID == FleetID)
        {
            return Fleet;
        }
    }
    
    if (CompletedFleets.Contains(FleetID))
    {
        return CompletedFleets[FleetID];
    }
    
    return FOEFleetData();
}

TArray<FOEFleetData> AOEFleetManager::GetPlayerFleets(const FString& PlayerID)
{
    TArray<FOEFleetData> PlayerFleets;
    
    for (const FOEFleetData& Fleet : ActiveFleets)
    {
        if (Fleet.OwnerPlayerID == PlayerID)
        {
            PlayerFleets.Add(Fleet);
        }
    }
    
    return PlayerFleets;
}

bool AOEFleetManager::HasFleetArrived(const FString& FleetID, int64 CurrentTimeUnix)
{
    for (FOEFleetData& Fleet : ActiveFleets)
    {
        if (Fleet.FleetID == FleetID)
        {
            if (!Fleet.bReturning && CurrentTimeUnix >= Fleet.ArrivalTimeUnix)
            {
                return true;
            }
            if (Fleet.bReturning && CurrentTimeUnix >= Fleet.ReturnTimeUnix)
            {
                return true;
            }
        }
    }
    
    return false;
}

void AOEFleetManager::ExecuteCombat(const FString& AttackingFleetID, const FString& DefendingFleetID)
{
    FOEFleetData* AttackingFleet = nullptr;
    FOEFleetData* DefendingFleet = nullptr;
    
    for (FOEFleetData& Fleet : ActiveFleets)
    {
        if (Fleet.FleetID == AttackingFleetID)
        {
            AttackingFleet = &Fleet;
        }
        if (Fleet.FleetID == DefendingFleetID)
        {
            DefendingFleet = &Fleet;
        }
    }
    
    if (!AttackingFleet || !DefendingFleet)
    {
        return;
    }

    UWorld* World = GetWorld();
    if (!World)
    {
        return;
    }

    AOECombatResolver* CombatResolver = Cast<AOECombatResolver>(UGameplayStatics::GetActorOfClass(World, AOECombatResolver::StaticClass()));
    if (!CombatResolver)
    {
        // Fallback to simple deterministic rule if resolver actor is not present in level.
        const int32 AttackStrength = GetTotalShipCount(*AttackingFleet) * 100;
        const int32 DefenseStrength = GetTotalShipCount(*DefendingFleet) * 100;
        const bool bAttackerWon = AttackStrength > DefenseStrength;

        AttackingFleet->bResolved = true;
        DefendingFleet->bResolved = true;

        if (bAttackerWon)
        {
            DefendingFleet->Ships.Empty();
        }
        else
        {
            AttackingFleet->Ships.Empty();
        }
    }
    else
    {
        const FOECombatResult Result = CombatResolver->ResolveAndApplyCombat(*AttackingFleet, *DefendingFleet);
        AttackingFleet->bResolved = true;
        DefendingFleet->bResolved = true;

        AOEReportManager* ReportManager = Cast<AOEReportManager>(UGameplayStatics::GetActorOfClass(World, AOEReportManager::StaticClass()));
        if (ReportManager)
        {
            const FText AttackerTitle = FText::FromString(TEXT("Combat Report: Offensive Operation"));
            const FText DefenderTitle = FText::FromString(TEXT("Combat Report: Defensive Operation"));

            const FString AttackerBodyString = FString::Printf(
                TEXT("Battle against player %s. Outcome: %s. Attacker losses: %.0f%%. Defender losses: %.0f%%."),
                *DefendingFleet->OwnerPlayerID,
                Result.bAttackerWon ? TEXT("Victory") : TEXT("Defeat"),
                Result.AttackerLossRatio * 100.0f,
                Result.DefenderLossRatio * 100.0f
            );

            const FString DefenderBodyString = FString::Printf(
                TEXT("Battle against player %s. Outcome: %s. Defender losses: %.0f%%. Attacker losses: %.0f%%."),
                *AttackingFleet->OwnerPlayerID,
                Result.bAttackerWon ? TEXT("Defeat") : TEXT("Victory"),
                Result.DefenderLossRatio * 100.0f,
                Result.AttackerLossRatio * 100.0f
            );

            const EOEReportType AttackerReportType = (Result.BattleMode == EOEBattleMode::PvP)
                ? EOEReportType::PvPBattle
                : EOEReportType::PvEBattle;

            TMap<FString, FString> AttackerMeta;
            AttackerMeta.Add(TEXT("LogType"), TEXT("BattleLog"));
            AttackerMeta.Add(TEXT("BattleMode"), Result.BattleMode == EOEBattleMode::PvP ? TEXT("PvP") : TEXT("PvE"));
            AttackerMeta.Add(TEXT("BattleType"), FString::FromInt(static_cast<int32>(Result.BattleType)));

            ReportManager->CreateReportWithMeta(
                AttackingFleet->OwnerPlayerID,
                DefendingFleet->OwnerPlayerID,
                AttackerReportType,
                AttackerTitle,
                FText::FromString(AttackerBodyString),
                AttackerMeta
            );

            TMap<FString, FString> DefenderMeta;
            DefenderMeta.Add(TEXT("LogType"), TEXT("BattleLog"));
            DefenderMeta.Add(TEXT("BattleMode"), Result.BattleMode == EOEBattleMode::PvP ? TEXT("PvP") : TEXT("PvE"));
            DefenderMeta.Add(TEXT("BattleType"), FString::FromInt(static_cast<int32>(Result.BattleType)));

            ReportManager->CreateReportWithMeta(
                DefendingFleet->OwnerPlayerID,
                AttackingFleet->OwnerPlayerID,
                AttackerReportType,
                DefenderTitle,
                FText::FromString(DefenderBodyString),
                DefenderMeta
            );
        }
    }
}

bool AOEFleetManager::ExecuteRaid(const FString& RaiderFleetID, const FString& DefendingFleetID)
{
    FOEFleetData* RaiderFleet = FindFleetByID(ActiveFleets, RaiderFleetID);
    FOEFleetData* DefenderFleet = FindFleetByID(ActiveFleets, DefendingFleetID);
    if (!RaiderFleet || !DefenderFleet)
    {
        return false;
    }

    UWorld* World = GetWorld();
    if (!World)
    {
        return false;
    }

    AOECombatResolver* Resolver = Cast<AOECombatResolver>(UGameplayStatics::GetActorOfClass(World, AOECombatResolver::StaticClass()));
    if (!Resolver)
    {
        return false;
    }

    RaiderFleet->AttackType = EOEAttackType::Raid;
    RaiderFleet->CombatClass = EOECombatClass::Siege;
    const FOESpecialAttackResult RaidResult = Resolver->ResolveRaid(*RaiderFleet, *DefenderFleet);

    if (AOEReportManager* ReportManager = Cast<AOEReportManager>(UGameplayStatics::GetActorOfClass(World, AOEReportManager::StaticClass())))
    {
        const FString Body = FString::Printf(TEXT("Raid %s. Success chance %.0f%%."),
            RaidResult.bSuccess ? TEXT("succeeded") : TEXT("failed"),
            RaidResult.SuccessChance * 100.0f);
        TMap<FString, FString> Meta;
        Meta.Add(TEXT("LogType"), TEXT("BattleLog"));
        Meta.Add(TEXT("AttackType"), TEXT("Raid"));
        ReportManager->CreateReportWithMeta(
            RaiderFleet->OwnerPlayerID,
            DefenderFleet->OwnerPlayerID,
            EOEReportType::Raid,
            FText::FromString(TEXT("Raid Operation Log")),
            FText::FromString(Body),
            Meta
        );
    }

    return RaidResult.bSuccess;
}

bool AOEFleetManager::ExecuteSpy(const FString& SpyFleetID, const FString& DefendingFleetID)
{
    FOEFleetData* SpyFleet = FindFleetByID(ActiveFleets, SpyFleetID);
    FOEFleetData* DefenderFleet = FindFleetByID(ActiveFleets, DefendingFleetID);
    if (!SpyFleet || !DefenderFleet)
    {
        return false;
    }

    UWorld* World = GetWorld();
    if (!World)
    {
        return false;
    }

    AOECombatResolver* Resolver = Cast<AOECombatResolver>(UGameplayStatics::GetActorOfClass(World, AOECombatResolver::StaticClass()));
    if (!Resolver)
    {
        return false;
    }

    SpyFleet->AttackType = EOEAttackType::Spy;
    SpyFleet->CombatClass = EOECombatClass::Espionage;
    const FOESpecialAttackResult SpyResult = Resolver->ResolveSpy(*SpyFleet, *DefenderFleet);

    if (AOEReportManager* ReportManager = Cast<AOEReportManager>(UGameplayStatics::GetActorOfClass(World, AOEReportManager::StaticClass())))
    {
        const FString Body = FString::Printf(TEXT("Espionage %s. Success chance %.0f%%."),
            SpyResult.bSuccess ? TEXT("succeeded") : TEXT("failed"),
            SpyResult.SuccessChance * 100.0f);
        TMap<FString, FString> Meta;
        Meta.Add(TEXT("LogType"), TEXT("BattleLog"));
        Meta.Add(TEXT("AttackType"), TEXT("Spy"));
        ReportManager->CreateReportWithMeta(
            SpyFleet->OwnerPlayerID,
            DefenderFleet->OwnerPlayerID,
            EOEReportType::Espionage,
            FText::FromString(TEXT("Spy Operation Log")),
            FText::FromString(Body),
            Meta
        );
    }

    return SpyResult.bSuccess;
}

bool AOEFleetManager::ExecuteSabotage(const FString& SaboteurFleetID, const FString& DefendingFleetID)
{
    FOEFleetData* SaboteurFleet = FindFleetByID(ActiveFleets, SaboteurFleetID);
    FOEFleetData* DefenderFleet = FindFleetByID(ActiveFleets, DefendingFleetID);
    if (!SaboteurFleet || !DefenderFleet)
    {
        return false;
    }

    UWorld* World = GetWorld();
    if (!World)
    {
        return false;
    }

    AOECombatResolver* Resolver = Cast<AOECombatResolver>(UGameplayStatics::GetActorOfClass(World, AOECombatResolver::StaticClass()));
    if (!Resolver)
    {
        return false;
    }

    SaboteurFleet->AttackType = EOEAttackType::Sabotage;
    SaboteurFleet->CombatClass = EOECombatClass::Sabotage;
    const FOESpecialAttackResult SabotageResult = Resolver->ResolveSabotage(*SaboteurFleet, *DefenderFleet);

    if (AOEReportManager* ReportManager = Cast<AOEReportManager>(UGameplayStatics::GetActorOfClass(World, AOEReportManager::StaticClass())))
    {
        const FString Body = FString::Printf(TEXT("Sabotage %s. Success chance %.0f%%."),
            SabotageResult.bSuccess ? TEXT("succeeded") : TEXT("failed"),
            SabotageResult.SuccessChance * 100.0f);
        TMap<FString, FString> Meta;
        Meta.Add(TEXT("LogType"), TEXT("BattleLog"));
        Meta.Add(TEXT("AttackType"), TEXT("Sabotage"));
        ReportManager->CreateReportWithMeta(
            SaboteurFleet->OwnerPlayerID,
            DefenderFleet->OwnerPlayerID,
            EOEReportType::Sabotage,
            FText::FromString(TEXT("Sabotage Operation Log")),
            FText::FromString(Body),
            Meta
        );
    }

    return SabotageResult.bSuccess;
}

double AOEFleetManager::CalculateFuelConsumption(int32 Distance, int32 FleetSize, int32 SpeedPercent)
{
    const double BaseFuel = Distance * 0.005;
    const double SizeFactor = (FleetSize > 0) ? FleetSize * 0.1 : 1.0;
    const double SpeedFactor = (SpeedPercent / 100.0);
    
    return BaseFuel * SizeFactor * SpeedFactor;
}

void AOEFleetManager::AddFleetCargo(const FString& FleetID, const FOEResourceSet& Cargo)
{
    for (FOEFleetData& Fleet : ActiveFleets)
    {
        if (Fleet.FleetID == FleetID)
        {
            Fleet.CargoResources.Metal += Cargo.Metal;
            Fleet.CargoResources.Crystal += Cargo.Crystal;
            Fleet.CargoResources.Deuterium += Cargo.Deuterium;
            Fleet.CargoResources.Energy += Cargo.Energy;
            Fleet.CargoResources.DarkMatter += Cargo.DarkMatter;
            break;
        }
    }
}

void AOEFleetManager::RemoveFleetCargo(const FString& FleetID, const FOEResourceSet& Cargo)
{
    for (FOEFleetData& Fleet : ActiveFleets)
    {
        if (Fleet.FleetID == FleetID)
        {
            Fleet.CargoResources.Metal = FMath::Max(0.0, Fleet.CargoResources.Metal - Cargo.Metal);
            Fleet.CargoResources.Crystal = FMath::Max(0.0, Fleet.CargoResources.Crystal - Cargo.Crystal);
            Fleet.CargoResources.Deuterium = FMath::Max(0.0, Fleet.CargoResources.Deuterium - Cargo.Deuterium);
            Fleet.CargoResources.Energy = FMath::Max(0.0, Fleet.CargoResources.Energy - Cargo.Energy);
            Fleet.CargoResources.DarkMatter = FMath::Max(0.0, Fleet.CargoResources.DarkMatter - Cargo.DarkMatter);
            break;
        }
    }
}
