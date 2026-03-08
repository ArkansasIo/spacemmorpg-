#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "OEAllianceManager.generated.h"

UENUM(BlueprintType)
enum class EOEDiplomacyStatus : uint8
{
    Neutral,
    Allied,
    Hostile,
    Truce,
    Vassalized
};

USTRUCT(BlueprintType)
struct FOEAlliance
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString AllianceID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString AllianceName;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString FounderID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<FString> MemberIDs;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int64 CreatedTimeUnix = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText AllianceDescription;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Level = 1;
};

USTRUCT(BlueprintType)
struct FOEDiplomacyRelation
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString PlayerID1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString PlayerID2;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) EOEDiplomacyStatus Status = EOEDiplomacyStatus::Neutral;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int64 EstablishedUnix = 0;
};

UCLASS(Blueprintable)
class OGAMEENGINE_API AOEAllianceManager : public AActor
{
    GENERATED_BODY()

public:
    AOEAllianceManager();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Social")
    TArray<FOEAlliance> AllAlliances;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Social")
    TArray<FOEDiplomacyRelation> DiplomacyRelations;

    /**
     * Create a new alliance
     */
    UFUNCTION(BlueprintCallable, Category="OE|Alliance")
    FOEAlliance CreateAlliance(const FString& FounderID, const FString& AllianceName, const FText& Description);

    /**
     * Player joins alliance
     */
    UFUNCTION(BlueprintCallable, Category="OE|Alliance")
    bool JoinAlliance(const FString& PlayerID, const FString& AllianceID);

    /**
     * Player leaves alliance
     */
    UFUNCTION(BlueprintCallable, Category="OE|Alliance")
    bool LeaveAlliance(const FString& PlayerID, const FString& AllianceID);

    /**
     * Disband alliance
     */
    UFUNCTION(BlueprintCallable, Category="OE|Alliance")
    bool DisbandAlliance(const FString& AllianceID, const FString& RequestingPlayerID);

    /**
     * Get alliance by ID
     */
    UFUNCTION(BlueprintCallable, Category="OE|Alliance")
    FOEAlliance GetAlliance(const FString& AllianceID);

    /**
     * Get player's alliance
     */
    UFUNCTION(BlueprintCallable, Category="OE|Alliance")
    FOEAlliance GetPlayerAlliance(const FString& PlayerID);

    /**
     * Set diplomacy relation between two players or alliances
     */
    UFUNCTION(BlueprintCallable, Category="OE|Diplomacy")
    void SetDiplomacyRelation(const FString& PlayerID1, const FString& PlayerID2, EOEDiplomacyStatus NewStatus);

    /**
     * Get diplomacy relation
     */
    UFUNCTION(BlueprintCallable, Category="OE|Diplomacy")
    EOEDiplomacyStatus GetDiplomacyRelation(const FString& PlayerID1, const FString& PlayerID2);

    /**
     * Declare war
     */
    UFUNCTION(BlueprintCallable, Category="OE|Diplomacy")
    void DeclareWar(const FString& AttackerID, const FString& DefenderID);

    /**
     * Propose peace
     */
    UFUNCTION(BlueprintCallable, Category="OE|Diplomacy")
    void ProposePeace(const FString& InitiatorID, const FString& TargetID);
};
