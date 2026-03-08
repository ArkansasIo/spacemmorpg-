#pragma once

#include "CoreMinimal.h"
#include "Engine/DataTable.h"
#include "OEDataTypes.generated.h"

UENUM(BlueprintType)
enum class EOEResourceType : uint8
{
    Metal,
    Crystal,
    Deuterium,
    Energy,
    DarkMatter
};

UENUM(BlueprintType)
enum class EOEFleetMission : uint8
{
    Attack,
    Raid,
    Spy,
    Sabotage,
    Bombardment,
    Invasion,
    Transport,
    Deploy,
    Espionage,
    Colonize,
    Recycle,
    ACSAttack,
    ACSDefend,
    Expedition,
    MoonDestroy,
    HoldPosition
};

UENUM(BlueprintType)
enum class EOEAttackType : uint8
{
    Standard,
    Raid,
    Spy,
    Sabotage,
    Bombardment,
    Invasion,
    Ambush,
    Harassment
};

UENUM(BlueprintType)
enum class EOEBattleType : uint8
{
    Skirmish,
    Assault,
    Siege,
    Interception,
    ReconClash,
    SabotageStrike,
    BossEncounter
};

UENUM(BlueprintType)
enum class EOEBattleMode : uint8
{
    PvP,
    PvE,
    PvPvE
};

UENUM(BlueprintType)
enum class EOECombatClass : uint8
{
    Fleet,
    PlanetaryDefense,
    Espionage,
    Sabotage,
    Siege,
    MonsterHunt
};

UENUM(BlueprintType)
enum class EOEUniverseEventType : uint8
{
    Economic,
    Military,
    Exploration,
    Anomaly,
    Invasion,
    BossSpawn,
    Diplomacy,
    Catastrophe
};

UENUM(BlueprintType)
enum class EOEInterstellarObjectType : uint8
{
    Star,
    Planet,
    Moon,
    AsteroidField,
    Comet,
    Nebula,
    BlackHole,
    Pulsar,
    Wormhole,
    Derelict
};

UENUM(BlueprintType)
enum class EOENpcDisposition : uint8
{
    Friendly,
    Neutral,
    Hostile,
    Boss,
    Trader,
    Guardian
};

UENUM(BlueprintType)
enum class EOEMegastructureClass : uint8
{
    Economic,
    Military,
    Research,
    Logistics,
    Terraforming,
    Defense,
    Wonder,
    Ascension,
    Event
};

UENUM(BlueprintType)
enum class EOEPlanetType : uint8
{
    Planet,
    Moon,
    DebrisField,
    ExpeditionSlot,
    EmptySlot
};

UENUM(BlueprintType)
enum class EOEQueueType : uint8
{
    Building,
    Research,
    Shipyard,
    Defense
};

USTRUCT(BlueprintType)
struct FOEResourceSet
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) double Metal = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double Crystal = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double Deuterium = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double Energy = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double DarkMatter = 0.0;
};

USTRUCT(BlueprintType)
struct FOECoordinates
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Galaxy = 1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 System = 1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Position = 1;
};

USTRUCT(BlueprintType)
struct FOEProductionSnapshot
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) double MetalPerHour = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double CrystalPerHour = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double DeuteriumPerHour = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double EnergyProduced = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double EnergyConsumed = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double ProductionRatio = 1.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int64 LastCalculatedUnix = 0;
};

USTRUCT(BlueprintType)
struct FOEBuildQueueItem
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString QueueID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName ItemID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 CurrentLevel = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 TargetLevel = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int64 StartTimeUnix = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int64 EndTimeUnix = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString PlanetID;
};

USTRUCT(BlueprintType)
struct FOEShipQueueItem
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString QueueID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName UnitID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Count = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 CompletedCount = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int64 StartTimeUnix = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int64 EndTimeUnix = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 PerUnitDuration = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString PlanetID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) EOEQueueType QueueType = EOEQueueType::Shipyard;
};

USTRUCT(BlueprintType)
struct FOEPlanetData
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString PlanetID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString PlanetName;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString OwnerPlayerID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FOECoordinates Coordinates;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) EOEPlanetType PlanetType = EOEPlanetType::Planet;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 TemperatureMin = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 TemperatureMax = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 FieldsUsed = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 FieldsMax = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FOEResourceSet Resources;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FOEResourceSet StorageCap;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FOEProductionSnapshot Production;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int64 LastResourceUpdateUnix = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) TMap<FName, int32> Buildings;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) TMap<FName, int32> Ships;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) TMap<FName, int32> Defenses;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<FOEBuildQueueItem> BuildQueue;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<FOEShipQueueItem> ShipQueue;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<FOEShipQueueItem> DefenseQueue;
};

USTRUCT(BlueprintType)
struct FOEFleetData
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString FleetID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString OwnerPlayerID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString OriginPlanetID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FOECoordinates OriginCoordinates;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FOECoordinates DestinationCoordinates;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) TMap<FName, int32> Ships;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FOEResourceSet CargoResources;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) EOEFleetMission Mission = EOEFleetMission::Transport;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 SpeedPercent = 100;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Distance = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double FuelConsumption = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int64 DepartureTimeUnix = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int64 ArrivalTimeUnix = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int64 ReturnTimeUnix = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int64 HoldUntilUnix = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) bool bReturning = false;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) bool bResolved = false;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) EOEAttackType AttackType = EOEAttackType::Standard;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) EOEBattleMode BattleMode = EOEBattleMode::PvP;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) EOECombatClass CombatClass = EOECombatClass::Fleet;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString TargetPlayerID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString TargetPlanetID;
};

USTRUCT(BlueprintType)
struct FOEBattleLogEntry
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Round = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString EventType;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString AttackerAction;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString DefenderAction;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 AttackerDamage = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 DefenderDamage = 0;
};

USTRUCT(BlueprintType)
struct FOEBattleLog
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString BattleID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) EOEBattleType BattleType = EOEBattleType::Skirmish;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) EOEBattleMode BattleMode = EOEBattleMode::PvP;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) EOECombatClass CombatClass = EOECombatClass::Fleet;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString AttackerID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString DefenderID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int64 TimestampUnix = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<FOEBattleLogEntry> Entries;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString Summary;
};

USTRUCT(BlueprintType)
struct FOEBuildingRow : public FTableRowBase
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName ID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText DisplayName;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Description;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseMetal = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseCrystal = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseDeuterium = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseEnergy = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double CostFactor = 1.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseBuildTime = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double TimeFactor = 1.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 MaxLevel = 100;
};

USTRUCT(BlueprintType)
struct FOEShipRow : public FTableRowBase
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName ID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText DisplayName;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Description;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseMetal = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseCrystal = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseDeuterium = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 BuildTime = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 CargoCapacity = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 BaseSpeed = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 FuelConsumption = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Attack = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Shield = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Hull = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName ShipClass;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Tier = 1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 WeaponSlots = 1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 ArmorClass = 1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) bool bMonsterClass = false;
};

USTRUCT(BlueprintType)
struct FOEDefenseRow : public FTableRowBase
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName ID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText DisplayName;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Description;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseMetal = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseCrystal = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseDeuterium = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 BuildTime = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Attack = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Shield = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Hull = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName DefenseClass;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Tier = 1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Range = 1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 ArmorClass = 1;
};

USTRUCT(BlueprintType)
struct FOEResearchRow : public FTableRowBase
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName ID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText DisplayName;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Description;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseMetal = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseCrystal = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseDeuterium = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseEnergy = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double CostFactor = 1.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseResearchTime = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double TimeFactor = 1.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 MaxLevel = 25;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName TechnologyClass;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName Domain;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Tier = 1;
};

USTRUCT(BlueprintType)
struct FOEWeaponRow : public FTableRowBase
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName ID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText DisplayName;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Description;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName WeaponClass;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Tier = 1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 DamageMin = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 DamageMax = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Accuracy = 100;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Penetration = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 CooldownMs = 1000;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Range = 1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double EnergyPerShot = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseMetal = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseCrystal = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseDeuterium = 0.0;
};

USTRUCT(BlueprintType)
struct FOEArmorRow : public FTableRowBase
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName ID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText DisplayName;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Description;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName ArmorClass;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Tier = 1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 HullBonus = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 ShieldBonus = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 KineticResistance = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 EnergyResistance = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 ExplosiveResistance = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Weight = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseMetal = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseCrystal = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseDeuterium = 0.0;
};

USTRUCT(BlueprintType)
struct FOEStarshipClassRow : public FTableRowBase
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName ID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText DisplayName;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Description;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName Role;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Tier = 1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 WeaponSlots = 1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 UtilitySlots = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 ArmorClass = 1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 BaseHull = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 BaseShield = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 BaseSpeed = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 CargoCapacity = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Signature = 0;
};

USTRUCT(BlueprintType)
struct FOEMonsterShipRow : public FTableRowBase
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName ID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText DisplayName;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Description;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName Species;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 ThreatTier = 1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 BaseHull = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 BaseShield = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Attack = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 ArmorClass = 1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Aggression = 50;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 BaseSpeed = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 DebrisYield = 0;
};

USTRUCT(BlueprintType)
struct FOEPlanetBiomeRow : public FTableRowBase
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName ID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText DisplayName;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Description;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName BiomeClass;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 TemperatureMin = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 TemperatureMax = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 BaseFields = 160;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) float MetalModifier = 1.0f;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) float CrystalModifier = 1.0f;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) float DeuteriumModifier = 1.0f;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) float EnergyModifier = 1.0f;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 ColonizationDifficulty = 1;
};

USTRUCT(BlueprintType)
struct FOEAttackTypeRow : public FTableRowBase
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName ID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText DisplayName;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Description;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) EOEAttackType AttackType = EOEAttackType::Standard;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) EOECombatClass CombatClass = EOECombatClass::Fleet;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) float BaseSuccessChance = 0.5f;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) float LootFactor = 0.0f;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) float DetectionRisk = 0.0f;
};

USTRUCT(BlueprintType)
struct FOEBattleClassRow : public FTableRowBase
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName ID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText DisplayName;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Description;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) EOEBattleType BattleType = EOEBattleType::Skirmish;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) EOEBattleMode BattleMode = EOEBattleMode::PvP;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) EOECombatClass CombatClass = EOECombatClass::Fleet;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) float AggressionModifier = 1.0f;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) float DamageModifier = 1.0f;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) float LootModifier = 1.0f;
};

USTRUCT(BlueprintType)
struct FOEUniverseClassRow : public FTableRowBase
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName ID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText DisplayName;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Description;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 GalaxyCount = 5;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 SystemsPerGalaxy = 500;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 PlanetsPerSystem = 15;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) float EventFrequency = 1.0f;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) float NpcDensity = 1.0f;
};

USTRUCT(BlueprintType)
struct FOEGalaxyClassRow : public FTableRowBase
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName ID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText DisplayName;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Description;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName RegionType;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 ThreatLevel = 1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) float ResourceRichness = 1.0f;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) float AnomalyChance = 0.1f;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) float BossSpawnChance = 0.05f;
};

USTRUCT(BlueprintType)
struct FOEUniverseEventRow : public FTableRowBase
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName ID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText DisplayName;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Description;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) EOEUniverseEventType EventType = EOEUniverseEventType::Economic;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 MinThreat = 1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 MaxThreat = 10;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 DurationMinutes = 60;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) float TriggerWeight = 1.0f;
};

USTRUCT(BlueprintType)
struct FOENPCFactionRow : public FTableRowBase
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName ID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText DisplayName;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Description;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) EOENpcDisposition Disposition = EOENpcDisposition::Neutral;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 BasePower = 100;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 TechLevel = 1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) float TradeAffinity = 0.0f;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) float Aggression = 0.0f;
};

USTRUCT(BlueprintType)
struct FOEBossRow : public FTableRowBase
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName ID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText DisplayName;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Description;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 ThreatTier = 1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Hull = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Shield = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Attack = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 ArmorClass = 1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Speed = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 RewardScore = 0;
};

USTRUCT(BlueprintType)
struct FOEInterstellarObjectRow : public FTableRowBase
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName ID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText DisplayName;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Description;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) EOEInterstellarObjectType ObjectType = EOEInterstellarObjectType::Star;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 HazardLevel = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 ResourcePotential = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 NavigationDifficulty = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) float SpawnWeight = 1.0f;
};

USTRUCT(BlueprintType)
struct FOEMegastructureRow : public FTableRowBase
{
    GENERATED_BODY()

    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName ID;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText DisplayName;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Description;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) EOEMegastructureClass StructureClass = EOEMegastructureClass::Economic;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Tier = 1;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 MaxLevel = 10;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseMetal = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseCrystal = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseDeuterium = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BaseEnergy = 0.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double CostFactor = 1.7;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) double BuildTimeSeconds = 3600.0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FName RequiredTechnology;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 RequiredTechLevel = 0;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) float ProductionModifier = 1.0f;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) float CombatModifier = 1.0f;
    UPROPERTY(EditAnywhere, BlueprintReadWrite) float ResearchModifier = 1.0f;
};
