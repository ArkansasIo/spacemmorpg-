#include "Core/OEGameModeBase.h"
#include "Core/OEPlayerController.h"
#include "Core/OEPlayerState.h"
#include "Core/OETimeManager.h"
#include "Economy/OEEconomyManager.h"
#include "Economy/OEProductionCalculator.h"
#include "Galaxy/OEGalaxyManager.h"
#include "Fleet/OEFleetManager.h"
#include "Fleet/OECombatResolver.h"
#include "Reports/OEReportManager.h"
#include "Social/OEAllianceManager.h"
#include "Empire/OEEmpireManager.h"
#include "Kismet/GameplayStatics.h"

AOEGameModeBase::AOEGameModeBase()
{
    PlayerControllerClass = AOEPlayerController::StaticClass();
    PlayerStateClass = AOEPlayerState::StaticClass();
}

void AOEGameModeBase::BeginPlay()
{
    Super::BeginPlay();

    EnsureManagerSpawned(AOETimeManager::StaticClass());
    EnsureManagerSpawned(AOEEconomyManager::StaticClass());
    EnsureManagerSpawned(AOEProductionCalculator::StaticClass());
    EnsureManagerSpawned(AOEGalaxyManager::StaticClass());
    EnsureManagerSpawned(AOEFleetManager::StaticClass());
    EnsureManagerSpawned(AOECombatResolver::StaticClass());
    EnsureManagerSpawned(AOEReportManager::StaticClass());
    EnsureManagerSpawned(AOEAllianceManager::StaticClass());
    EnsureManagerSpawned(AOEEmpireManager::StaticClass());
}

void AOEGameModeBase::EnsureManagerSpawned(TSubclassOf<AActor> ManagerClass) const
{
    UWorld* World = GetWorld();
    if (!World || !ManagerClass)
    {
        return;
    }

    if (UGameplayStatics::GetActorOfClass(World, ManagerClass) != nullptr)
    {
        return;
    }

    FActorSpawnParameters SpawnParams;
    SpawnParams.SpawnCollisionHandlingOverride = ESpawnActorCollisionHandlingMethod::AlwaysSpawn;
    World->SpawnActor<AActor>(ManagerClass, FTransform::Identity, SpawnParams);
}
