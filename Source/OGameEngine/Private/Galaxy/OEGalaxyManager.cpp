#include "Galaxy/OEGalaxyManager.h"

AOEGalaxyManager::AOEGalaxyManager()
{
    PrimaryActorTick.bCanEverTick = false;
}

void AOEGalaxyManager::InitializeGalaxy()
{
    Systems.Empty();
    
    // Create all systems with empty planets
    for (int32 G = 1; G <= MaxGalaxies; ++G)
    {
        for (int32 S = 1; S <= MaxSystems; ++S)
        {
            FOESystemData NewSystem;
            NewSystem.GalaxyID = G;
            NewSystem.SystemID = S;
            
            for (int32 P = 1; P <= MaxPlanets; ++P)
            {
                FOEPlanetData NewPlanet;
                NewPlanet.PlanetID = FString::Printf(TEXT("P_%d_%d_%d"), G, S, P);
                NewPlanet.Coordinates.Galaxy = G;
                NewPlanet.Coordinates.System = S;
                NewPlanet.Coordinates.Position = P;
                NewPlanet.PlanetType = P <= 3 ? EOEPlanetType::EmptySlot : EOEPlanetType::ExpeditionSlot;
                NewPlanet.TemperatureMax = FMath::RandRange(-40, 80);
                NewPlanet.TemperatureMin = NewPlanet.TemperatureMax - 40;
                NewPlanet.FieldsMax = 163;
                
                NewSystem.Planets.Add(NewPlanet);
            }
            
            Systems.Add(NewSystem);
        }
    }
}

FOEPlanetData AOEGalaxyManager::GetPlanetAtCoordinates(const FOECoordinates& Coordinates)
{
    for (const FOESystemData& System : Systems)
    {
        if (System.GalaxyID == Coordinates.Galaxy && System.SystemID == Coordinates.System)
        {
            for (const FOEPlanetData& Planet : System.Planets)
            {
                if (Planet.Coordinates.Position == Coordinates.Position)
                {
                    return Planet;
                }
            }
        }
    }
    
    return FOEPlanetData();
}

bool AOEGalaxyManager::ColonizePlanet(const FString& PlayerID, const FOECoordinates& Coordinates, const FString& PlanetName)
{
    for (FOESystemData& System : Systems)
    {
        if (System.GalaxyID == Coordinates.Galaxy && System.SystemID == Coordinates.System)
        {
            for (FOEPlanetData& Planet : System.Planets)
            {
                if (Planet.Coordinates.Position == Coordinates.Position && Planet.OwnerPlayerID.IsEmpty())
                {
                    Planet.OwnerPlayerID = PlayerID;
                    Planet.PlanetName = PlanetName.IsEmpty() ? Planet.PlanetID : PlanetName;
                    Planet.PlanetType = EOEPlanetType::Planet;
                    Planet.FieldsUsed = 0;
                    return true;
                }
            }
        }
    }
    
    return false;
}

TArray<FOEPlanetData> AOEGalaxyManager::GetPlayerPlanets(const FString& PlayerID)
{
    TArray<FOEPlanetData> PlayerPlanets;
    
    for (const FOESystemData& System : Systems)
    {
        for (const FOEPlanetData& Planet : System.Planets)
        {
            if (Planet.OwnerPlayerID == PlayerID)
            {
                PlayerPlanets.Add(Planet);
            }
        }
    }
    
    return PlayerPlanets;
}

TArray<FOECoordinates> AOEGalaxyManager::FindEmptySlots(const FOECoordinates& CenterCoordinates, int32 SearchRadius)
{
    TArray<FOECoordinates> EmptySlots;
    
    for (const FOESystemData& System : Systems)
    {
        if (System.GalaxyID == CenterCoordinates.Galaxy)
        {
            const int32 SystemDist = FMath::Abs(System.SystemID - CenterCoordinates.System);
            
            if (SystemDist <= SearchRadius)
            {
                for (const FOEPlanetData& Planet : System.Planets)
                {
                    if (Planet.OwnerPlayerID.IsEmpty() && Planet.PlanetType == EOEPlanetType::EmptySlot)
                    {
                        EmptySlots.Add(Planet.Coordinates);
                    }
                }
            }
        }
    }
    
    return EmptySlots;
}

void AOEGalaxyManager::destroyPlanet(const FOECoordinates& Coordinates, bool bCreateDebris)
{
    for (FOESystemData& System : Systems)
    {
        if (System.GalaxyID == Coordinates.Galaxy && System.SystemID == Coordinates.System)
        {
            for (FOEPlanetData& Planet : System.Planets)
            {
                if (Planet.Coordinates.Position == Coordinates.Position && !Planet.OwnerPlayerID.IsEmpty())
                {
                    if (bCreateDebris)
                    {
                        Planet.PlanetType = EOEPlanetType::DebrisField;
                        Planet.OwnerPlayerID = TEXT("");
                    }
                    else
                    {
                        Planet.PlanetType = EOEPlanetType::EmptySlot;
                        Planet.OwnerPlayerID = TEXT("");
                    }
                    break;
                }
            }
        }
    }
}

bool AOEGalaxyManager::GenerateMoon(const FOECoordinates& Coordinates)
{
    for (FOESystemData& System : Systems)
    {
        if (System.GalaxyID == Coordinates.Galaxy && System.SystemID == Coordinates.System)
        {
            for (FOEPlanetData& Planet : System.Planets)
            {
                if (Planet.Coordinates.Position == Coordinates.Position && !Planet.OwnerPlayerID.IsEmpty() && Planet.PlanetType == EOEPlanetType::Planet)
                {
                    return true;
                }
            }
        }
    }
    
    return false;
}
