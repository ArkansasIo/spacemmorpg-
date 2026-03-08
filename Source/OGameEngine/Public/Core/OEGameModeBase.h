#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "OEGameModeBase.generated.h"

UCLASS()
class OGAMEENGINE_API AOEGameModeBase : public AGameModeBase
{
    GENERATED_BODY()

public:
    AOEGameModeBase();

    virtual void BeginPlay() override;

protected:
    void EnsureManagerSpawned(TSubclassOf<AActor> ManagerClass) const;
};
