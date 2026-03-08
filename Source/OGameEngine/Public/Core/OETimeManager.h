#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "OETimeManager.generated.h"

UCLASS(Blueprintable)
class OGAMEENGINE_API AOETimeManager : public AActor
{
    GENERATED_BODY()

public:
    AOETimeManager();
    virtual void BeginPlay() override;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Time")
    int64 CurrentServerTimeUnix = 0;

    UFUNCTION(BlueprintCallable, Category="OE|Time")
    void SyncServerTime();

    UFUNCTION(BlueprintPure, Category="OE|Time")
    int64 GetServerTimeUnix() const;
};
