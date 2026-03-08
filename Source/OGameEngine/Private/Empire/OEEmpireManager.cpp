#include "Empire/OEEmpireManager.h"

AOEEmpireManager::AOEEmpireManager()
{
    PrimaryActorTick.bCanEverTick = false;
}

bool AOEEmpireManager::RegisterPlayerPlanet(const FString& PlayerID, const FString& PlanetID)
{
    if (PlayerID.IsEmpty() || PlanetID.IsEmpty())
    {
        return false;
    }

    TArray<FString>& Planets = PlayerPlanetMap.FindOrAdd(PlayerID);
    if (!Planets.Contains(PlanetID))
    {
        Planets.Add(PlanetID);
        return true;
    }

    return false;
}

bool AOEEmpireManager::RemovePlayerPlanet(const FString& PlayerID, const FString& PlanetID)
{
    if (TArray<FString>* Planets = PlayerPlanetMap.Find(PlayerID))
    {
        return Planets->Remove(PlanetID) > 0;
    }

    return false;
}

TArray<FString> AOEEmpireManager::GetPlayerPlanets(const FString& PlayerID) const
{
    if (const TArray<FString>* Planets = PlayerPlanetMap.Find(PlayerID))
    {
        return *Planets;
    }

    return TArray<FString>();
}

FOEResourceSet AOEEmpireManager::CalculateEmpireResources(const FString& PlayerID, const TArray<FOEPlanetData>& AllPlanets) const
{
    FOEResourceSet Total;

    for (const FOEPlanetData& Planet : AllPlanets)
    {
        if (Planet.OwnerPlayerID == PlayerID)
        {
            Total.Metal += Planet.Resources.Metal;
            Total.Crystal += Planet.Resources.Crystal;
            Total.Deuterium += Planet.Resources.Deuterium;
            Total.Energy += Planet.Resources.Energy;
            Total.DarkMatter += Planet.Resources.DarkMatter;
        }
    }

    return Total;
}

int32 AOEEmpireManager::CalculateMilitaryPower(const FString& PlayerID, const TArray<FOEFleetData>& ActiveFleets) const
{
    int32 MilitaryPower = 0;

    for (const FOEFleetData& Fleet : ActiveFleets)
    {
        if (Fleet.OwnerPlayerID == PlayerID)
        {
            for (const TPair<FName, int32>& ShipPair : Fleet.Ships)
            {
                MilitaryPower += FMath::Max(0, ShipPair.Value) * 100;
            }
        }
    }

    return MilitaryPower;
}

FOEEmpireSummary AOEEmpireManager::GetEmpireSummary(const FString& PlayerID, const TArray<FOEPlanetData>& AllPlanets, const TArray<FOEFleetData>& ActiveFleets) const
{
    FOEEmpireSummary Summary;
    Summary.PlayerID = PlayerID;
    Summary.TotalPlanets = GetPlayerPlanets(PlayerID).Num();
    Summary.TotalResources = CalculateEmpireResources(PlayerID, AllPlanets);
    Summary.MilitaryPower = CalculateMilitaryPower(PlayerID, ActiveFleets);

    return Summary;
}
