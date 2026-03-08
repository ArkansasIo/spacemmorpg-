#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "Data/OEDataTypes.h"
#include "OEMainHUDWidget.generated.h"

UENUM(BlueprintType)
enum class EOEHUDPage : uint8
{
    Overview,
    Galaxy,
    Fleet,
    Buildings,
    Research,
    Alliance,
    Reports,
    Settings
};

UCLASS()
class OGAMEENGINE_API UOEMainHUDWidget : public UUserWidget
{
    GENERATED_BODY()

public:
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|UI")
    FOEPlanetData CurrentPlanet;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|UI")
    EOEHUDPage CurrentPage = EOEHUDPage::Overview;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|UI")
    int32 SelectedFleetIndex = -1;

    /**
     * Refresh main HUD display
     */
    UFUNCTION(BlueprintImplementableEvent, BlueprintCallable, Category="OE|UI")
    void RefreshHUD();

    /**
     * Update planet display
     */
    UFUNCTION(BlueprintImplementableEvent, BlueprintCallable, Category="OE|UI")
    void UpdatePlanetDisplay();

    /**
     * Update resource display
     */
    UFUNCTION(BlueprintImplementableEvent, BlueprintCallable, Category="OE|UI")
    void UpdateResourceDisplay(const FOEResourceSet& Resources);

    /**
     * Update production display
     */
    UFUNCTION(BlueprintImplementableEvent, BlueprintCallable, Category="OE|UI")
    void UpdateProductionDisplay(const FOEProductionSnapshot& Production);

    /**
     * Show planet selection screen
     */
    UFUNCTION(BlueprintImplementableEvent, BlueprintCallable, Category="OE|UI")
    void ShowPlanetSelector();

    /**
     * Show fleet management screen
     */
    UFUNCTION(BlueprintImplementableEvent, BlueprintCallable, Category="OE|UI")
    void ShowFleetManager();

    /**
     * Show building queue display
     */
    UFUNCTION(BlueprintImplementableEvent, BlueprintCallable, Category="OE|UI")
    void ShowBuildingQueue(const TArray<FOEBuildQueueItem>& Queue);

    /**
     * Show research queue
     */
    UFUNCTION(BlueprintImplementableEvent, BlueprintCallable, Category="OE|UI")
    void ShowResearchQueue();

    /**
     * Show alliance info
     */
    UFUNCTION(BlueprintImplementableEvent, BlueprintCallable, Category="OE|UI")
    void ShowAllianceInfo();

    /**
     * Switch HUD page
     */
    UFUNCTION(BlueprintCallable, Category="OE|UI")
    void SwitchPage(EOEHUDPage NewPage);

    /**
     * Handle building start
     */
    UFUNCTION(BlueprintImplementableEvent, BlueprintCallable, Category="OE|UI")
    void OnBuildingStarted(const FString& BuildingID, int32 Level);

    /**
     * Handle building complete
     */
    UFUNCTION(BlueprintImplementableEvent, BlueprintCallable, Category="OE|UI")
    void OnBuildingCompleted(const FString& BuildingID, int32 Level);

    /**
     * Show notification
     */
    UFUNCTION(BlueprintImplementableEvent, BlueprintCallable, Category="OE|UI")
    void ShowNotification(const FText& Message, float Duration);
};
