#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Data/OEDataTypes.h"
#include "OEReportManager.generated.h"

UENUM(BlueprintType)
enum class EOEReportType : uint8
{
    Espionage,
    Raid,
    Sabotage,
    Combat,
    PvPBattle,
    PvEBattle,
    Diplomacy,
    Construction,
    Research,
    Harvest,
    Expedition,
    Other
};

USTRUCT(BlueprintType)
struct FOEReport
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString ReportID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString RecipientPlayerID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString SenderPlayerID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) EOEReportType ReportType = EOEReportType::Other;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int64 TimestampUnix = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText ReportTitle;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText ReportContent;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) bool bRead = false;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) TMap<FString, FString> MetaData;
};

UCLASS(Blueprintable)
class OGAMEENGINE_API AOEReportManager : public AActor
{
    GENERATED_BODY()

public:
    AOEReportManager();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Reports")
    TArray<FOEReport> AllReports;

    /**
     * Create and send a report
     */
    UFUNCTION(BlueprintCallable, Category="OE|Reports")
    FOEReport CreateReport(const FString& RecipientID, const FString& SenderID, EOEReportType Type, const FText& Title, const FText& Content);

    UFUNCTION(BlueprintCallable, Category="OE|Reports")
    FOEReport CreateReportWithMeta(const FString& RecipientID, const FString& SenderID, EOEReportType Type, const FText& Title, const FText& Content, const TMap<FString, FString>& MetaData);

    /**
     * Get all reports for a player
     */
    UFUNCTION(BlueprintCallable, Category="OE|Reports")
    TArray<FOEReport> GetPlayerReports(const FString& PlayerID);

    /**
     * Get unread reports for a player
     */
    UFUNCTION(BlueprintCallable, Category="OE|Reports")
    TArray<FOEReport> GetUnreadReports(const FString& PlayerID);

    /**
     * Mark report as read
     */
    UFUNCTION(BlueprintCallable, Category="OE|Reports")
    void MarkReportAsRead(const FString& ReportID);

    /**
     * Delete report
     */
    UFUNCTION(BlueprintCallable, Category="OE|Reports")
    void DeleteReport(const FString& ReportID);

    /**
     * Archive reports older than specified days
     */
    UFUNCTION(BlueprintCallable, Category="OE|Reports")
    int32 ArchiveOldReports(int32 DaysOld);

    UFUNCTION(BlueprintCallable, Category="OE|Reports")
    TArray<FOEReport> GetReportsByType(const FString& PlayerID, EOEReportType Type);

    UFUNCTION(BlueprintCallable, Category="OE|Reports")
    TArray<FOEReport> GetBattleLogs(const FString& PlayerID);
};
