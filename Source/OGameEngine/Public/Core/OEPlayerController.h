#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "OEPlayerController.generated.h"

UCLASS()
class OGAMEENGINE_API AOEPlayerController : public APlayerController
{
    GENERATED_BODY()

public:
    virtual void BeginPlay() override;
};
