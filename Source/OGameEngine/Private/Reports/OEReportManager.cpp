#include "Reports/OEReportManager.h"
#include "Misc/DateTime.h"

AOEReportManager::AOEReportManager()
{
    PrimaryActorTick.bCanEverTick = false;
}

FOEReport AOEReportManager::CreateReport(const FString& RecipientID, const FString& SenderID, EOEReportType Type, const FText& Title, const FText& Content)
{
    FOEReport NewReport;
    NewReport.ReportID = FGuid::NewGuid().ToString();
    NewReport.RecipientPlayerID = RecipientID;
    NewReport.SenderPlayerID = SenderID;
    NewReport.ReportType = Type;
    NewReport.TimestampUnix = FDateTime::UtcNow().ToUnixTimestamp();
    NewReport.ReportTitle = Title;
    NewReport.ReportContent = Content;
    NewReport.bRead = false;
    
    AllReports.Add(NewReport);
    
    return NewReport;
}

FOEReport AOEReportManager::CreateReportWithMeta(const FString& RecipientID, const FString& SenderID, EOEReportType Type, const FText& Title, const FText& Content, const TMap<FString, FString>& MetaData)
{
    FOEReport NewReport = CreateReport(RecipientID, SenderID, Type, Title, Content);
    NewReport.MetaData = MetaData;

    for (FOEReport& StoredReport : AllReports)
    {
        if (StoredReport.ReportID == NewReport.ReportID)
        {
            StoredReport.MetaData = MetaData;
            NewReport = StoredReport;
            break;
        }
    }

    return NewReport;
}

TArray<FOEReport> AOEReportManager::GetPlayerReports(const FString& PlayerID)
{
    TArray<FOEReport> PlayerReports;
    
    for (const FOEReport& Report : AllReports)
    {
        if (Report.RecipientPlayerID == PlayerID)
        {
            PlayerReports.Add(Report);
        }
    }
    
    return PlayerReports;
}

TArray<FOEReport> AOEReportManager::GetUnreadReports(const FString& PlayerID)
{
    TArray<FOEReport> UnreadReports;
    
    for (const FOEReport& Report : AllReports)
    {
        if (Report.RecipientPlayerID == PlayerID && !Report.bRead)
        {
            UnreadReports.Add(Report);
        }
    }
    
    return UnreadReports;
}

void AOEReportManager::MarkReportAsRead(const FString& ReportID)
{
    for (FOEReport& Report : AllReports)
    {
        if (Report.ReportID == ReportID)
        {
            Report.bRead = true;
            break;
        }
    }
}

void AOEReportManager::DeleteReport(const FString& ReportID)
{
    AllReports.RemoveAll([ReportID](const FOEReport& Report)
    {
        return Report.ReportID == ReportID;
    });
}

int32 AOEReportManager::ArchiveOldReports(int32 DaysOld)
{
    const int64 CutoffTime = FDateTime::UtcNow().ToUnixTimestamp() - (DaysOld * 86400);
    int32 ArchivedCount = 0;
    
    for (int32 i = AllReports.Num() - 1; i >= 0; --i)
    {
        if (AllReports[i].TimestampUnix < CutoffTime && AllReports[i].bRead)
        {
            AllReports.RemoveAt(i);
            ++ArchivedCount;
        }
    }
    
    return ArchivedCount;
}

TArray<FOEReport> AOEReportManager::GetReportsByType(const FString& PlayerID, EOEReportType Type)
{
    TArray<FOEReport> FilteredReports;

    for (const FOEReport& Report : AllReports)
    {
        if (Report.RecipientPlayerID == PlayerID && Report.ReportType == Type)
        {
            FilteredReports.Add(Report);
        }
    }

    return FilteredReports;
}

TArray<FOEReport> AOEReportManager::GetBattleLogs(const FString& PlayerID)
{
    TArray<FOEReport> BattleLogs;

    for (const FOEReport& Report : AllReports)
    {
        if (Report.RecipientPlayerID != PlayerID)
        {
            continue;
        }

        const bool bCombatType =
            Report.ReportType == EOEReportType::Combat ||
            Report.ReportType == EOEReportType::Raid ||
            Report.ReportType == EOEReportType::Sabotage ||
            Report.ReportType == EOEReportType::PvPBattle ||
            Report.ReportType == EOEReportType::PvEBattle ||
            Report.ReportType == EOEReportType::Espionage;

        if (bCombatType)
        {
            BattleLogs.Add(Report);
        }
    }

    return BattleLogs;
}
