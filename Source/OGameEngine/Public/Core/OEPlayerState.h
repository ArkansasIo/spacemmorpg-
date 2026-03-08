#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerState.h"
#include "OEPlayerState.generated.h"

UCLASS()
class OGAMEENGINE_API AOEPlayerState : public APlayerState
{
    GENERATED_BODY()

public:
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Meta")
    int32 Rank = 0;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Meta")
    int64 Points = 0;
};
