#include "Core/OEGameInstance.h"
#include "Economy/OEEconomyManager.h"
#include "Galaxy/OEGalaxyManager.h"
#include "Fleet/OEFleetManager.h"
#include "Reports/OEReportManager.h"
#include "Social/OEAllianceManager.h"
#include "Core/OETimeManager.h"
#include "Empire/OEEmpireManager.h"
#include "Economy/OEProductionCalculator.h"
#include "Fleet/OECombatResolver.h"
#include "Kismet/GameplayStatics.h"
#include "Misc/DateTime.h"

template<typename TManager>
static TManager* ResolveManager(UWorld* World, TObjectPtr<TManager>& CachedManager)
{
    if (IsValid(CachedManager.Get()))
    {
        return CachedManager.Get();
    }

    if (!World)
    {
        return nullptr;
    }

    CachedManager = Cast<TManager>(UGameplayStatics::GetActorOfClass(World, TManager::StaticClass()));
    return CachedManager.Get();
}

void UOEGameInstance::Init()
{
    Super::Init();
    CachedServerTimeUnix = FDateTime::UtcNow().ToUnixTimestamp();
}

void UOEGameInstance::SetSelectedPlanetID(const FString& InPlanetID)
{
    SelectedPlanetID = InPlanetID;
}

FString UOEGameInstance::GetSelectedPlanetID() const
{
    return SelectedPlanetID;
}

AOEEconomyManager* UOEGameInstance::GetEconomyManager()
{
    return ResolveManager(GetWorld(), EconomyManager);
}

AOEGalaxyManager* UOEGameInstance::GetGalaxyManager()
{
    return ResolveManager(GetWorld(), GalaxyManager);
}

AOEFleetManager* UOEGameInstance::GetFleetManager()
{
    return ResolveManager(GetWorld(), FleetManager);
}

AOEReportManager* UOEGameInstance::GetReportManager()
{
    return ResolveManager(GetWorld(), ReportManager);
}

AOEAllianceManager* UOEGameInstance::GetAllianceManager()
{
    return ResolveManager(GetWorld(), AllianceManager);
}

AOETimeManager* UOEGameInstance::GetTimeManager()
{
    return ResolveManager(GetWorld(), TimeManager);
}

AOEEmpireManager* UOEGameInstance::GetEmpireManager()
{
    return ResolveManager(GetWorld(), EmpireManager);
}

AOEProductionCalculator* UOEGameInstance::GetProductionCalculator()
{
    return ResolveManager(GetWorld(), ProductionCalculator);
}

AOECombatResolver* UOEGameInstance::GetCombatResolver()
{
    return ResolveManager(GetWorld(), CombatResolver);
}
