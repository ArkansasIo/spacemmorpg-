#include "Core/OETimeManager.h"
#include "Misc/DateTime.h"

AOETimeManager::AOETimeManager()
{
    PrimaryActorTick.bCanEverTick = false;
}

void AOETimeManager::BeginPlay()
{
    Super::BeginPlay();
    SyncServerTime();
}

void AOETimeManager::SyncServerTime()
{
    CurrentServerTimeUnix = FDateTime::UtcNow().ToUnixTimestamp();
}

int64 AOETimeManager::GetServerTimeUnix() const
{
    return CurrentServerTimeUnix;
}
