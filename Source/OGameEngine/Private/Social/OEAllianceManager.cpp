#include "Social/OEAllianceManager.h"
#include "Misc/DateTime.h"

AOEAllianceManager::AOEAllianceManager()
{
    PrimaryActorTick.bCanEverTick = false;
}

FOEAlliance AOEAllianceManager::CreateAlliance(const FString& FounderID, const FString& AllianceName, const FText& Description)
{
    FOEAlliance NewAlliance;
    NewAlliance.AllianceID = FGuid::NewGuid().ToString();
    NewAlliance.AllianceName = AllianceName;
    NewAlliance.FounderID = FounderID;
    NewAlliance.CreatedTimeUnix = FDateTime::UtcNow().ToUnixTimestamp();
    NewAlliance.AllianceDescription = Description;
    NewAlliance.MemberIDs.Add(FounderID);
    NewAlliance.Level = 1;
    
    AllAlliances.Add(NewAlliance);
    
    return NewAlliance;
}

bool AOEAllianceManager::JoinAlliance(const FString& PlayerID, const FString& AllianceID)
{
    for (FOEAlliance& Alliance : AllAlliances)
    {
        if (Alliance.AllianceID == AllianceID && !Alliance.MemberIDs.Contains(PlayerID))
        {
            Alliance.MemberIDs.Add(PlayerID);
            return true;
        }
    }
    
    return false;
}

bool AOEAllianceManager::LeaveAlliance(const FString& PlayerID, const FString& AllianceID)
{
    for (FOEAlliance& Alliance : AllAlliances)
    {
        if (Alliance.AllianceID == AllianceID)
        {
            return Alliance.MemberIDs.Remove(PlayerID) > 0;
        }
    }
    
    return false;
}

bool AOEAllianceManager::DisbandAlliance(const FString& AllianceID, const FString& RequestingPlayerID)
{
    for (int32 i = 0; i < AllAlliances.Num(); ++i)
    {
        if (AllAlliances[i].AllianceID == AllianceID && AllAlliances[i].FounderID == RequestingPlayerID)
        {
            AllAlliances.RemoveAt(i);
            return true;
        }
    }
    
    return false;
}

FOEAlliance AOEAllianceManager::GetAlliance(const FString& AllianceID)
{
    for (const FOEAlliance& Alliance : AllAlliances)
    {
        if (Alliance.AllianceID == AllianceID)
        {
            return Alliance;
        }
    }
    
    return FOEAlliance();
}

FOEAlliance AOEAllianceManager::GetPlayerAlliance(const FString& PlayerID)
{
    for (const FOEAlliance& Alliance : AllAlliances)
    {
        if (Alliance.MemberIDs.Contains(PlayerID))
        {
            return Alliance;
        }
    }
    
    return FOEAlliance();
}

void AOEAllianceManager::SetDiplomacyRelation(const FString& PlayerID1, const FString& PlayerID2, EOEDiplomacyStatus NewStatus)
{
    for (FOEDiplomacyRelation& Relation : DiplomacyRelations)
    {
        if ((Relation.PlayerID1 == PlayerID1 && Relation.PlayerID2 == PlayerID2) ||
            (Relation.PlayerID1 == PlayerID2 && Relation.PlayerID2 == PlayerID1))
        {
            Relation.Status = NewStatus;
            return;
        }
    }
    
    FOEDiplomacyRelation NewRelation;
    NewRelation.PlayerID1 = PlayerID1;
    NewRelation.PlayerID2 = PlayerID2;
    NewRelation.Status = NewStatus;
    NewRelation.EstablishedUnix = FDateTime::UtcNow().ToUnixTimestamp();
    
    DiplomacyRelations.Add(NewRelation);
}

EOEDiplomacyStatus AOEAllianceManager::GetDiplomacyRelation(const FString& PlayerID1, const FString& PlayerID2)
{
    for (const FOEDiplomacyRelation& Relation : DiplomacyRelations)
    {
        if ((Relation.PlayerID1 == PlayerID1 && Relation.PlayerID2 == PlayerID2) ||
            (Relation.PlayerID1 == PlayerID2 && Relation.PlayerID2 == PlayerID1))
        {
            return Relation.Status;
        }
    }
    
    return EOEDiplomacyStatus::Neutral;
}

void AOEAllianceManager::DeclareWar(const FString& AttackerID, const FString& DefenderID)
{
    SetDiplomacyRelation(AttackerID, DefenderID, EOEDiplomacyStatus::Hostile);
}

void AOEAllianceManager::ProposePeace(const FString& InitiatorID, const FString& TargetID)
{
    SetDiplomacyRelation(InitiatorID, TargetID, EOEDiplomacyStatus::Truce);
}
