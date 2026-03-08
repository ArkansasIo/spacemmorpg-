# Data Types Reference - Complete Structure Documentation

## Overview
Complete reference for all data structures, enums, and types used throughout OGameEngine.

## Enumerations

### EOEResourceType
Available resource types in game:
```
Metal: Primary building resource
Crystal: Advanced construction material
Deuterium: Fuel and advanced tech
Energy: Power for all facilities
DarkMatter: Rare strategic resource
```

### EOEFleetMission
Fleet mission types:
```
Attack: Combat mission
Transport: Move resources/units
Deploy: Place units
Espionage: Gather intelligence
Colonize: Establish new colony
Recycle: Harvest debris fields
ACSAttack: Alliance coordinated assault
ACSDefend: Alliance coordinated defense
Expedition: Exploration mission
MoonDestroy: Destroy enemy moon
HoldPosition: Stationary orbit
```

### EOEPlanetType
Planet classifications:
```
Planet: Colonizable terrain
Moon: Orbital body (1 field)
DebrisField: Wreckage zone
ExpeditionSlot: Special location
EmptySlot: Unclaimed position
```

### EOEQueueType
Building queue categories:
```
Building: Structures
Research: Technologies
Shipyard: Combat units
Defense: Defense structures
```

### EOEDiplomacyStatus
International relations:
```
Neutral: No special relationship
Allied: Friendly pact
Hostile: Active warfare
Truce: Temporary ceasefire
Vassalized: Subordinate status
```

### EOEReportType
Report categories:
```
Espionage: Intelligence gathering
Combat: Battle results
Diplomacy: Relations changes
Construction: Building updates
Research: Tech completion
Harvest: Resource gathering
Expedition: Exploration results
Other: Miscellaneous
```

## Data Structures

### FOEResourceSet
Complete resource amounts:
```cpp
double Metal = 0.0
double Crystal = 0.0
double Deuterium = 0.0
double Energy = 0.0
double DarkMatter = 0.0

Methods:
- HasResources(Cost): bool
- Add(Other): void
- Subtract(Other): void
- GetTotal(): double
```

### FOECoordinates
Galactic position:
```cpp
int32 Galaxy = 1       // 1-5
int32 System = 1       // 1-500
int32 Position = 1     // 1-15

Format: [G:S:P]
Example: [1:150:8]
```

### FOEProductionSnapshot
Production rates snapshot:
```cpp
double MetalPerHour = 0.0
double CrystalPerHour = 0.0
double DeuteriumPerHour = 0.0
double EnergyProduced = 0.0
double EnergyConsumed = 0.0
double ProductionRatio = 1.0    // 0-1
int64 LastCalculatedUnix = 0
```

### FOEBuildQueueItem
Active construction:
```cpp
FString QueueID             // Unique ID
FName ItemID                // Building type
int32 CurrentLevel = 0
int32 TargetLevel = 0
int64 StartTimeUnix = 0     // When started
int64 EndTimeUnix = 0       // When completes
FString PlanetID            // Which planet
```

### FOEShipQueueItem
Unit construction:
```cpp
FString QueueID
FName UnitID                // Ship type
int32 Count = 0             // How many
int32 CompletedCount = 0
int64 StartTimeUnix = 0
int64 EndTimeUnix = 0
int32 PerUnitDuration = 0   // Time per unit
FString PlanetID
EOEQueueType QueueType      // Shipyard/Defense
```

### FOEPlanetData
Complete planet state:
```cpp
// Identification
FString PlanetID
FString PlanetName
FString OwnerPlayerID
FOECoordinates Coordinates
EOEPlanetType PlanetType

// Physical properties
int32 TemperatureMin
int32 TemperatureMax
int32 FieldsUsed
int32 FieldsMax = 163

// Resources
FOEResourceSet Resources
FOEResourceSet StorageCap
FOEProductionSnapshot Production
int64 LastResourceUpdateUnix

// Infrastructure
TMap<FName, int32> Buildings      // BuildingID → Level
TMap<FName, int32> Ships          // ShipID → Count
TMap<FName, int32> Defenses       // DefenseID → Count

// Queues
TArray<FOEBuildQueueItem> BuildQueue
TArray<FOEShipQueueItem> ShipQueue
TArray<FOEShipQueueItem> DefenseQueue
```

### FOEFleetData
Fleet state and composition:
```cpp
// Identification
FString FleetID
FString OwnerPlayerID
FString OriginPlanetID
FString TargetPlanetID

// Positioning
FOECoordinates OriginCoordinates
FOECoordinates DestinationCoordinates

// Composition
TMap<FName, int32> Ships    // ShipID → Count
FOEResourceSet CargoResources

// Mission
EOEFleetMission Mission
int32 Distance = 0
int32 SpeedPercent = 100

// Timing
int64 DepartureTimeUnix
int64 ArrivalTimeUnix
int64 ReturnTimeUnix
int64 HoldUntilUnix

// Status
bool bReturning = false
bool bResolved = false
double FuelConsumption = 0.0

// Hostility
FString TargetPlayerID      // For combat
```

### FOEBuildingRow
Building data table row:
```cpp
FName ID                    // Unique ID
FText DisplayName
FText Description
double BaseMetal = 0.0
double BaseCrystal = 0.0
double BaseDeuterium = 0.0
double BaseEnergy = 0.0
double CostFactor = 1.0     // Scaling per level
double BaseBuildTime = 0.0  // Seconds
double TimeFactor = 1.0
int32 MaxLevel = 100
```

### FOEAlliance
Alliance group:
```cpp
FString AllianceID
FString AllianceName
FString FounderID
TArray<FString> MemberIDs
int64 CreatedTimeUnix
FText AllianceDescription
int32 Level = 1
```

### FOEReport
Notification message:
```cpp
FString ReportID
FString RecipientPlayerID
FString SenderPlayerID
EOEReportType ReportType
int64 TimestampUnix
FText ReportTitle
FText ReportContent
bool bRead = false
TMap<FString, FString> MetaData
```

## Type Sizes

```
FOEResourceSet: ~40 bytes
FOECoordinates: ~12 bytes
FOEPlanetData: ~500-1000 bytes (varies with queues)
FOEFleetData: ~300-500 bytes
FOEBuildQueueItem: ~64 bytes
FOEShipQueueItem: ~72 bytes
```

## Usage Patterns

### Creating Structures
```cpp
// Resources
FOEResourceSet Cost;
Cost.Metal = 1000;
Cost.Crystal = 500;

// Coordinates
FOECoordinates pos = {1, 150, 8};

// Planet
FOEPlanetData planet;
planet.PlanetID = TEXT("Planet_1");
planet.OwnerPlayerID = TEXT("Player_1");
planet.Coordinates = pos;
```

### Data Table Use
```
DT_Buildings.json:
{
  "MetalMine": {
    "ID": "MetalMine",
    "BaseMetal": 360,
    "BaseCrystal": 120,
    "CostFactor": 1.5,
    "BaseBuildTime": 30
  }
}

Loaded as FOEBuildingRow struct array
Accessed by building ID
```

## Validation Rules

### Resource Values
- All must be ≥ 0
- Storage caps apply
- Overflow handled gracefully

### Coordinates
- Galaxy: 1-5 range
- System: 1-500 range
- Position: 1-15 range

### Times
- Unix timestamps only
- Server authoritative
- Never client-calculated

### Queues
- Max building queue: 10 items
- Max ship queue: 50 items
- FIFO processing order

## Blueprint Integration

All structures are `BlueprintType`:
```
# Define structure in C++
USTRUCT(BlueprintType)
struct FOEResourceSet
{
  GENERATED_BODY()
  UPROPERTY(EditAnywhere, BlueprintReadWrite)
  double Metal = 0.0;
}

# Now usable in Blueprint
```

## Serialization

All structures support:
- JSON export/import
- Binary save/load
- Network replication
- Database storage

## Future Extensions

Reserved fields for:
- Honor system
- Territory control
- Seasonal events
- Special achievements
- Limited-time resources
