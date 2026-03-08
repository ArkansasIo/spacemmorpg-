// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Data/OEDataTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeOEDataTypes() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FTableRowBase();
OGAMEENGINE_API UEnum* Z_Construct_UEnum_OGameEngine_EOEFleetMission();
OGAMEENGINE_API UEnum* Z_Construct_UEnum_OGameEngine_EOEPlanetType();
OGAMEENGINE_API UEnum* Z_Construct_UEnum_OGameEngine_EOEQueueType();
OGAMEENGINE_API UEnum* Z_Construct_UEnum_OGameEngine_EOEResourceType();
OGAMEENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FOEBuildingRow();
OGAMEENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FOEBuildQueueItem();
OGAMEENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FOECoordinates();
OGAMEENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FOEFleetData();
OGAMEENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FOEPlanetData();
OGAMEENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FOEProductionSnapshot();
OGAMEENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FOEResourceSet();
OGAMEENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FOEShipQueueItem();
UPackage* Z_Construct_UPackage__Script_OGameEngine();
// ********** End Cross Module References **********************************************************

// ********** Begin Enum EOEResourceType ***********************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EOEResourceType;
static UEnum* EOEResourceType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EOEResourceType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EOEResourceType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_OGameEngine_EOEResourceType, (UObject*)Z_Construct_UPackage__Script_OGameEngine(), TEXT("EOEResourceType"));
	}
	return Z_Registration_Info_UEnum_EOEResourceType.OuterSingleton;
}
template<> OGAMEENGINE_NON_ATTRIBUTED_API UEnum* StaticEnum<EOEResourceType>()
{
	return EOEResourceType_StaticEnum();
}
struct Z_Construct_UEnum_OGameEngine_EOEResourceType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Crystal.Name", "EOEResourceType::Crystal" },
		{ "DarkMatter.Name", "EOEResourceType::DarkMatter" },
		{ "Deuterium.Name", "EOEResourceType::Deuterium" },
		{ "Energy.Name", "EOEResourceType::Energy" },
		{ "Metal.Name", "EOEResourceType::Metal" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EOEResourceType::Metal", (int64)EOEResourceType::Metal },
		{ "EOEResourceType::Crystal", (int64)EOEResourceType::Crystal },
		{ "EOEResourceType::Deuterium", (int64)EOEResourceType::Deuterium },
		{ "EOEResourceType::Energy", (int64)EOEResourceType::Energy },
		{ "EOEResourceType::DarkMatter", (int64)EOEResourceType::DarkMatter },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_OGameEngine_EOEResourceType_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_OGameEngine_EOEResourceType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_OGameEngine,
	nullptr,
	"EOEResourceType",
	"EOEResourceType",
	Z_Construct_UEnum_OGameEngine_EOEResourceType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_OGameEngine_EOEResourceType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_OGameEngine_EOEResourceType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_OGameEngine_EOEResourceType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_OGameEngine_EOEResourceType()
{
	if (!Z_Registration_Info_UEnum_EOEResourceType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EOEResourceType.InnerSingleton, Z_Construct_UEnum_OGameEngine_EOEResourceType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EOEResourceType.InnerSingleton;
}
// ********** End Enum EOEResourceType *************************************************************

// ********** Begin Enum EOEFleetMission ***********************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EOEFleetMission;
static UEnum* EOEFleetMission_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EOEFleetMission.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EOEFleetMission.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_OGameEngine_EOEFleetMission, (UObject*)Z_Construct_UPackage__Script_OGameEngine(), TEXT("EOEFleetMission"));
	}
	return Z_Registration_Info_UEnum_EOEFleetMission.OuterSingleton;
}
template<> OGAMEENGINE_NON_ATTRIBUTED_API UEnum* StaticEnum<EOEFleetMission>()
{
	return EOEFleetMission_StaticEnum();
}
struct Z_Construct_UEnum_OGameEngine_EOEFleetMission_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "ACSAttack.Name", "EOEFleetMission::ACSAttack" },
		{ "ACSDefend.Name", "EOEFleetMission::ACSDefend" },
		{ "Attack.Name", "EOEFleetMission::Attack" },
		{ "BlueprintType", "true" },
		{ "Colonize.Name", "EOEFleetMission::Colonize" },
		{ "Deploy.Name", "EOEFleetMission::Deploy" },
		{ "Espionage.Name", "EOEFleetMission::Espionage" },
		{ "Expedition.Name", "EOEFleetMission::Expedition" },
		{ "HoldPosition.Name", "EOEFleetMission::HoldPosition" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
		{ "MoonDestroy.Name", "EOEFleetMission::MoonDestroy" },
		{ "Recycle.Name", "EOEFleetMission::Recycle" },
		{ "Transport.Name", "EOEFleetMission::Transport" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EOEFleetMission::Attack", (int64)EOEFleetMission::Attack },
		{ "EOEFleetMission::Transport", (int64)EOEFleetMission::Transport },
		{ "EOEFleetMission::Deploy", (int64)EOEFleetMission::Deploy },
		{ "EOEFleetMission::Espionage", (int64)EOEFleetMission::Espionage },
		{ "EOEFleetMission::Colonize", (int64)EOEFleetMission::Colonize },
		{ "EOEFleetMission::Recycle", (int64)EOEFleetMission::Recycle },
		{ "EOEFleetMission::ACSAttack", (int64)EOEFleetMission::ACSAttack },
		{ "EOEFleetMission::ACSDefend", (int64)EOEFleetMission::ACSDefend },
		{ "EOEFleetMission::Expedition", (int64)EOEFleetMission::Expedition },
		{ "EOEFleetMission::MoonDestroy", (int64)EOEFleetMission::MoonDestroy },
		{ "EOEFleetMission::HoldPosition", (int64)EOEFleetMission::HoldPosition },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_OGameEngine_EOEFleetMission_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_OGameEngine_EOEFleetMission_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_OGameEngine,
	nullptr,
	"EOEFleetMission",
	"EOEFleetMission",
	Z_Construct_UEnum_OGameEngine_EOEFleetMission_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_OGameEngine_EOEFleetMission_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_OGameEngine_EOEFleetMission_Statics::Enum_MetaDataParams), Z_Construct_UEnum_OGameEngine_EOEFleetMission_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_OGameEngine_EOEFleetMission()
{
	if (!Z_Registration_Info_UEnum_EOEFleetMission.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EOEFleetMission.InnerSingleton, Z_Construct_UEnum_OGameEngine_EOEFleetMission_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EOEFleetMission.InnerSingleton;
}
// ********** End Enum EOEFleetMission *************************************************************

// ********** Begin Enum EOEPlanetType *************************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EOEPlanetType;
static UEnum* EOEPlanetType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EOEPlanetType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EOEPlanetType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_OGameEngine_EOEPlanetType, (UObject*)Z_Construct_UPackage__Script_OGameEngine(), TEXT("EOEPlanetType"));
	}
	return Z_Registration_Info_UEnum_EOEPlanetType.OuterSingleton;
}
template<> OGAMEENGINE_NON_ATTRIBUTED_API UEnum* StaticEnum<EOEPlanetType>()
{
	return EOEPlanetType_StaticEnum();
}
struct Z_Construct_UEnum_OGameEngine_EOEPlanetType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "DebrisField.Name", "EOEPlanetType::DebrisField" },
		{ "EmptySlot.Name", "EOEPlanetType::EmptySlot" },
		{ "ExpeditionSlot.Name", "EOEPlanetType::ExpeditionSlot" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
		{ "Moon.Name", "EOEPlanetType::Moon" },
		{ "Planet.Name", "EOEPlanetType::Planet" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EOEPlanetType::Planet", (int64)EOEPlanetType::Planet },
		{ "EOEPlanetType::Moon", (int64)EOEPlanetType::Moon },
		{ "EOEPlanetType::DebrisField", (int64)EOEPlanetType::DebrisField },
		{ "EOEPlanetType::ExpeditionSlot", (int64)EOEPlanetType::ExpeditionSlot },
		{ "EOEPlanetType::EmptySlot", (int64)EOEPlanetType::EmptySlot },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_OGameEngine_EOEPlanetType_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_OGameEngine_EOEPlanetType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_OGameEngine,
	nullptr,
	"EOEPlanetType",
	"EOEPlanetType",
	Z_Construct_UEnum_OGameEngine_EOEPlanetType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_OGameEngine_EOEPlanetType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_OGameEngine_EOEPlanetType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_OGameEngine_EOEPlanetType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_OGameEngine_EOEPlanetType()
{
	if (!Z_Registration_Info_UEnum_EOEPlanetType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EOEPlanetType.InnerSingleton, Z_Construct_UEnum_OGameEngine_EOEPlanetType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EOEPlanetType.InnerSingleton;
}
// ********** End Enum EOEPlanetType ***************************************************************

// ********** Begin Enum EOEQueueType **************************************************************
static FEnumRegistrationInfo Z_Registration_Info_UEnum_EOEQueueType;
static UEnum* EOEQueueType_StaticEnum()
{
	if (!Z_Registration_Info_UEnum_EOEQueueType.OuterSingleton)
	{
		Z_Registration_Info_UEnum_EOEQueueType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_OGameEngine_EOEQueueType, (UObject*)Z_Construct_UPackage__Script_OGameEngine(), TEXT("EOEQueueType"));
	}
	return Z_Registration_Info_UEnum_EOEQueueType.OuterSingleton;
}
template<> OGAMEENGINE_NON_ATTRIBUTED_API UEnum* StaticEnum<EOEQueueType>()
{
	return EOEQueueType_StaticEnum();
}
struct Z_Construct_UEnum_OGameEngine_EOEQueueType_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Building.Name", "EOEQueueType::Building" },
		{ "Defense.Name", "EOEQueueType::Defense" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
		{ "Research.Name", "EOEQueueType::Research" },
		{ "Shipyard.Name", "EOEQueueType::Shipyard" },
	};
#endif // WITH_METADATA
	static constexpr UECodeGen_Private::FEnumeratorParam Enumerators[] = {
		{ "EOEQueueType::Building", (int64)EOEQueueType::Building },
		{ "EOEQueueType::Research", (int64)EOEQueueType::Research },
		{ "EOEQueueType::Shipyard", (int64)EOEQueueType::Shipyard },
		{ "EOEQueueType::Defense", (int64)EOEQueueType::Defense },
	};
	static const UECodeGen_Private::FEnumParams EnumParams;
}; // struct Z_Construct_UEnum_OGameEngine_EOEQueueType_Statics 
const UECodeGen_Private::FEnumParams Z_Construct_UEnum_OGameEngine_EOEQueueType_Statics::EnumParams = {
	(UObject*(*)())Z_Construct_UPackage__Script_OGameEngine,
	nullptr,
	"EOEQueueType",
	"EOEQueueType",
	Z_Construct_UEnum_OGameEngine_EOEQueueType_Statics::Enumerators,
	RF_Public|RF_Transient|RF_MarkAsNative,
	UE_ARRAY_COUNT(Z_Construct_UEnum_OGameEngine_EOEQueueType_Statics::Enumerators),
	EEnumFlags::None,
	(uint8)UEnum::ECppForm::EnumClass,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UEnum_OGameEngine_EOEQueueType_Statics::Enum_MetaDataParams), Z_Construct_UEnum_OGameEngine_EOEQueueType_Statics::Enum_MetaDataParams)
};
UEnum* Z_Construct_UEnum_OGameEngine_EOEQueueType()
{
	if (!Z_Registration_Info_UEnum_EOEQueueType.InnerSingleton)
	{
		UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EOEQueueType.InnerSingleton, Z_Construct_UEnum_OGameEngine_EOEQueueType_Statics::EnumParams);
	}
	return Z_Registration_Info_UEnum_EOEQueueType.InnerSingleton;
}
// ********** End Enum EOEQueueType ****************************************************************

// ********** Begin ScriptStruct FOEResourceSet ****************************************************
struct Z_Construct_UScriptStruct_FOEResourceSet_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FOEResourceSet); }
	static inline consteval int16 GetStructAlignment() { return alignof(FOEResourceSet); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Metal_MetaData[] = {
		{ "Category", "OEResourceSet" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Crystal_MetaData[] = {
		{ "Category", "OEResourceSet" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Deuterium_MetaData[] = {
		{ "Category", "OEResourceSet" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Energy_MetaData[] = {
		{ "Category", "OEResourceSet" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DarkMatter_MetaData[] = {
		{ "Category", "OEResourceSet" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FOEResourceSet constinit property declarations ********************
	static const UECodeGen_Private::FDoublePropertyParams NewProp_Metal;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_Crystal;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_Deuterium;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_Energy;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_DarkMatter;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FOEResourceSet constinit property declarations **********************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FOEResourceSet>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FOEResourceSet_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FOEResourceSet;
class UScriptStruct* FOEResourceSet::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FOEResourceSet.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FOEResourceSet.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FOEResourceSet, (UObject*)Z_Construct_UPackage__Script_OGameEngine(), TEXT("OEResourceSet"));
	}
	return Z_Registration_Info_UScriptStruct_FOEResourceSet.OuterSingleton;
	}

// ********** Begin ScriptStruct FOEResourceSet Property Definitions *******************************
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FOEResourceSet_Statics::NewProp_Metal = { "Metal", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEResourceSet, Metal), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Metal_MetaData), NewProp_Metal_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FOEResourceSet_Statics::NewProp_Crystal = { "Crystal", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEResourceSet, Crystal), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Crystal_MetaData), NewProp_Crystal_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FOEResourceSet_Statics::NewProp_Deuterium = { "Deuterium", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEResourceSet, Deuterium), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Deuterium_MetaData), NewProp_Deuterium_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FOEResourceSet_Statics::NewProp_Energy = { "Energy", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEResourceSet, Energy), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Energy_MetaData), NewProp_Energy_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FOEResourceSet_Statics::NewProp_DarkMatter = { "DarkMatter", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEResourceSet, DarkMatter), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DarkMatter_MetaData), NewProp_DarkMatter_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FOEResourceSet_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEResourceSet_Statics::NewProp_Metal,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEResourceSet_Statics::NewProp_Crystal,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEResourceSet_Statics::NewProp_Deuterium,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEResourceSet_Statics::NewProp_Energy,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEResourceSet_Statics::NewProp_DarkMatter,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOEResourceSet_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FOEResourceSet Property Definitions *********************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FOEResourceSet_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_OGameEngine,
	nullptr,
	&NewStructOps,
	"OEResourceSet",
	Z_Construct_UScriptStruct_FOEResourceSet_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOEResourceSet_Statics::PropPointers),
	sizeof(FOEResourceSet),
	alignof(FOEResourceSet),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOEResourceSet_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FOEResourceSet_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FOEResourceSet()
{
	if (!Z_Registration_Info_UScriptStruct_FOEResourceSet.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FOEResourceSet.InnerSingleton, Z_Construct_UScriptStruct_FOEResourceSet_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FOEResourceSet.InnerSingleton);
}
// ********** End ScriptStruct FOEResourceSet ******************************************************

// ********** Begin ScriptStruct FOECoordinates ****************************************************
struct Z_Construct_UScriptStruct_FOECoordinates_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FOECoordinates); }
	static inline consteval int16 GetStructAlignment() { return alignof(FOECoordinates); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Galaxy_MetaData[] = {
		{ "Category", "OECoordinates" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_System_MetaData[] = {
		{ "Category", "OECoordinates" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Position_MetaData[] = {
		{ "Category", "OECoordinates" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FOECoordinates constinit property declarations ********************
	static const UECodeGen_Private::FIntPropertyParams NewProp_Galaxy;
	static const UECodeGen_Private::FIntPropertyParams NewProp_System;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Position;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FOECoordinates constinit property declarations **********************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FOECoordinates>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FOECoordinates_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FOECoordinates;
class UScriptStruct* FOECoordinates::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FOECoordinates.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FOECoordinates.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FOECoordinates, (UObject*)Z_Construct_UPackage__Script_OGameEngine(), TEXT("OECoordinates"));
	}
	return Z_Registration_Info_UScriptStruct_FOECoordinates.OuterSingleton;
	}

// ********** Begin ScriptStruct FOECoordinates Property Definitions *******************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FOECoordinates_Statics::NewProp_Galaxy = { "Galaxy", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOECoordinates, Galaxy), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Galaxy_MetaData), NewProp_Galaxy_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FOECoordinates_Statics::NewProp_System = { "System", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOECoordinates, System), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_System_MetaData), NewProp_System_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FOECoordinates_Statics::NewProp_Position = { "Position", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOECoordinates, Position), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Position_MetaData), NewProp_Position_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FOECoordinates_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOECoordinates_Statics::NewProp_Galaxy,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOECoordinates_Statics::NewProp_System,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOECoordinates_Statics::NewProp_Position,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOECoordinates_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FOECoordinates Property Definitions *********************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FOECoordinates_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_OGameEngine,
	nullptr,
	&NewStructOps,
	"OECoordinates",
	Z_Construct_UScriptStruct_FOECoordinates_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOECoordinates_Statics::PropPointers),
	sizeof(FOECoordinates),
	alignof(FOECoordinates),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOECoordinates_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FOECoordinates_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FOECoordinates()
{
	if (!Z_Registration_Info_UScriptStruct_FOECoordinates.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FOECoordinates.InnerSingleton, Z_Construct_UScriptStruct_FOECoordinates_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FOECoordinates.InnerSingleton);
}
// ********** End ScriptStruct FOECoordinates ******************************************************

// ********** Begin ScriptStruct FOEProductionSnapshot *********************************************
struct Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FOEProductionSnapshot); }
	static inline consteval int16 GetStructAlignment() { return alignof(FOEProductionSnapshot); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MetalPerHour_MetaData[] = {
		{ "Category", "OEProductionSnapshot" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CrystalPerHour_MetaData[] = {
		{ "Category", "OEProductionSnapshot" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DeuteriumPerHour_MetaData[] = {
		{ "Category", "OEProductionSnapshot" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EnergyProduced_MetaData[] = {
		{ "Category", "OEProductionSnapshot" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EnergyConsumed_MetaData[] = {
		{ "Category", "OEProductionSnapshot" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ProductionRatio_MetaData[] = {
		{ "Category", "OEProductionSnapshot" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LastCalculatedUnix_MetaData[] = {
		{ "Category", "OEProductionSnapshot" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FOEProductionSnapshot constinit property declarations *************
	static const UECodeGen_Private::FDoublePropertyParams NewProp_MetalPerHour;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_CrystalPerHour;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_DeuteriumPerHour;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_EnergyProduced;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_EnergyConsumed;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_ProductionRatio;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_LastCalculatedUnix;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FOEProductionSnapshot constinit property declarations ***************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FOEProductionSnapshot>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FOEProductionSnapshot;
class UScriptStruct* FOEProductionSnapshot::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FOEProductionSnapshot.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FOEProductionSnapshot.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FOEProductionSnapshot, (UObject*)Z_Construct_UPackage__Script_OGameEngine(), TEXT("OEProductionSnapshot"));
	}
	return Z_Registration_Info_UScriptStruct_FOEProductionSnapshot.OuterSingleton;
	}

// ********** Begin ScriptStruct FOEProductionSnapshot Property Definitions ************************
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics::NewProp_MetalPerHour = { "MetalPerHour", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEProductionSnapshot, MetalPerHour), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MetalPerHour_MetaData), NewProp_MetalPerHour_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics::NewProp_CrystalPerHour = { "CrystalPerHour", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEProductionSnapshot, CrystalPerHour), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CrystalPerHour_MetaData), NewProp_CrystalPerHour_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics::NewProp_DeuteriumPerHour = { "DeuteriumPerHour", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEProductionSnapshot, DeuteriumPerHour), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DeuteriumPerHour_MetaData), NewProp_DeuteriumPerHour_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics::NewProp_EnergyProduced = { "EnergyProduced", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEProductionSnapshot, EnergyProduced), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EnergyProduced_MetaData), NewProp_EnergyProduced_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics::NewProp_EnergyConsumed = { "EnergyConsumed", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEProductionSnapshot, EnergyConsumed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EnergyConsumed_MetaData), NewProp_EnergyConsumed_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics::NewProp_ProductionRatio = { "ProductionRatio", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEProductionSnapshot, ProductionRatio), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ProductionRatio_MetaData), NewProp_ProductionRatio_MetaData) };
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics::NewProp_LastCalculatedUnix = { "LastCalculatedUnix", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEProductionSnapshot, LastCalculatedUnix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LastCalculatedUnix_MetaData), NewProp_LastCalculatedUnix_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics::NewProp_MetalPerHour,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics::NewProp_CrystalPerHour,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics::NewProp_DeuteriumPerHour,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics::NewProp_EnergyProduced,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics::NewProp_EnergyConsumed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics::NewProp_ProductionRatio,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics::NewProp_LastCalculatedUnix,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FOEProductionSnapshot Property Definitions **************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_OGameEngine,
	nullptr,
	&NewStructOps,
	"OEProductionSnapshot",
	Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics::PropPointers),
	sizeof(FOEProductionSnapshot),
	alignof(FOEProductionSnapshot),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FOEProductionSnapshot()
{
	if (!Z_Registration_Info_UScriptStruct_FOEProductionSnapshot.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FOEProductionSnapshot.InnerSingleton, Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FOEProductionSnapshot.InnerSingleton);
}
// ********** End ScriptStruct FOEProductionSnapshot ***********************************************

// ********** Begin ScriptStruct FOEBuildQueueItem *************************************************
struct Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FOEBuildQueueItem); }
	static inline consteval int16 GetStructAlignment() { return alignof(FOEBuildQueueItem); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_QueueID_MetaData[] = {
		{ "Category", "OEBuildQueueItem" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ItemID_MetaData[] = {
		{ "Category", "OEBuildQueueItem" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentLevel_MetaData[] = {
		{ "Category", "OEBuildQueueItem" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetLevel_MetaData[] = {
		{ "Category", "OEBuildQueueItem" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StartTimeUnix_MetaData[] = {
		{ "Category", "OEBuildQueueItem" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EndTimeUnix_MetaData[] = {
		{ "Category", "OEBuildQueueItem" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlanetID_MetaData[] = {
		{ "Category", "OEBuildQueueItem" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FOEBuildQueueItem constinit property declarations *****************
	static const UECodeGen_Private::FStrPropertyParams NewProp_QueueID;
	static const UECodeGen_Private::FNamePropertyParams NewProp_ItemID;
	static const UECodeGen_Private::FIntPropertyParams NewProp_CurrentLevel;
	static const UECodeGen_Private::FIntPropertyParams NewProp_TargetLevel;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_StartTimeUnix;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_EndTimeUnix;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PlanetID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FOEBuildQueueItem constinit property declarations *******************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FOEBuildQueueItem>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FOEBuildQueueItem;
class UScriptStruct* FOEBuildQueueItem::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FOEBuildQueueItem.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FOEBuildQueueItem.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FOEBuildQueueItem, (UObject*)Z_Construct_UPackage__Script_OGameEngine(), TEXT("OEBuildQueueItem"));
	}
	return Z_Registration_Info_UScriptStruct_FOEBuildQueueItem.OuterSingleton;
	}

// ********** Begin ScriptStruct FOEBuildQueueItem Property Definitions ****************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics::NewProp_QueueID = { "QueueID", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEBuildQueueItem, QueueID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_QueueID_MetaData), NewProp_QueueID_MetaData) };
const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics::NewProp_ItemID = { "ItemID", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEBuildQueueItem, ItemID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ItemID_MetaData), NewProp_ItemID_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics::NewProp_CurrentLevel = { "CurrentLevel", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEBuildQueueItem, CurrentLevel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentLevel_MetaData), NewProp_CurrentLevel_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics::NewProp_TargetLevel = { "TargetLevel", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEBuildQueueItem, TargetLevel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetLevel_MetaData), NewProp_TargetLevel_MetaData) };
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics::NewProp_StartTimeUnix = { "StartTimeUnix", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEBuildQueueItem, StartTimeUnix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StartTimeUnix_MetaData), NewProp_StartTimeUnix_MetaData) };
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics::NewProp_EndTimeUnix = { "EndTimeUnix", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEBuildQueueItem, EndTimeUnix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EndTimeUnix_MetaData), NewProp_EndTimeUnix_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics::NewProp_PlanetID = { "PlanetID", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEBuildQueueItem, PlanetID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlanetID_MetaData), NewProp_PlanetID_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics::NewProp_QueueID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics::NewProp_ItemID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics::NewProp_CurrentLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics::NewProp_TargetLevel,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics::NewProp_StartTimeUnix,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics::NewProp_EndTimeUnix,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics::NewProp_PlanetID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FOEBuildQueueItem Property Definitions ******************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_OGameEngine,
	nullptr,
	&NewStructOps,
	"OEBuildQueueItem",
	Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics::PropPointers),
	sizeof(FOEBuildQueueItem),
	alignof(FOEBuildQueueItem),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FOEBuildQueueItem()
{
	if (!Z_Registration_Info_UScriptStruct_FOEBuildQueueItem.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FOEBuildQueueItem.InnerSingleton, Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FOEBuildQueueItem.InnerSingleton);
}
// ********** End ScriptStruct FOEBuildQueueItem ***************************************************

// ********** Begin ScriptStruct FOEShipQueueItem **************************************************
struct Z_Construct_UScriptStruct_FOEShipQueueItem_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FOEShipQueueItem); }
	static inline consteval int16 GetStructAlignment() { return alignof(FOEShipQueueItem); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_QueueID_MetaData[] = {
		{ "Category", "OEShipQueueItem" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_UnitID_MetaData[] = {
		{ "Category", "OEShipQueueItem" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Count_MetaData[] = {
		{ "Category", "OEShipQueueItem" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CompletedCount_MetaData[] = {
		{ "Category", "OEShipQueueItem" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StartTimeUnix_MetaData[] = {
		{ "Category", "OEShipQueueItem" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_EndTimeUnix_MetaData[] = {
		{ "Category", "OEShipQueueItem" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PerUnitDuration_MetaData[] = {
		{ "Category", "OEShipQueueItem" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlanetID_MetaData[] = {
		{ "Category", "OEShipQueueItem" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_QueueType_MetaData[] = {
		{ "Category", "OEShipQueueItem" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FOEShipQueueItem constinit property declarations ******************
	static const UECodeGen_Private::FStrPropertyParams NewProp_QueueID;
	static const UECodeGen_Private::FNamePropertyParams NewProp_UnitID;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Count;
	static const UECodeGen_Private::FIntPropertyParams NewProp_CompletedCount;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_StartTimeUnix;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_EndTimeUnix;
	static const UECodeGen_Private::FIntPropertyParams NewProp_PerUnitDuration;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PlanetID;
	static const UECodeGen_Private::FBytePropertyParams NewProp_QueueType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_QueueType;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FOEShipQueueItem constinit property declarations ********************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FOEShipQueueItem>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FOEShipQueueItem_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FOEShipQueueItem;
class UScriptStruct* FOEShipQueueItem::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FOEShipQueueItem.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FOEShipQueueItem.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FOEShipQueueItem, (UObject*)Z_Construct_UPackage__Script_OGameEngine(), TEXT("OEShipQueueItem"));
	}
	return Z_Registration_Info_UScriptStruct_FOEShipQueueItem.OuterSingleton;
	}

// ********** Begin ScriptStruct FOEShipQueueItem Property Definitions *****************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::NewProp_QueueID = { "QueueID", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEShipQueueItem, QueueID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_QueueID_MetaData), NewProp_QueueID_MetaData) };
const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::NewProp_UnitID = { "UnitID", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEShipQueueItem, UnitID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_UnitID_MetaData), NewProp_UnitID_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::NewProp_Count = { "Count", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEShipQueueItem, Count), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Count_MetaData), NewProp_Count_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::NewProp_CompletedCount = { "CompletedCount", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEShipQueueItem, CompletedCount), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CompletedCount_MetaData), NewProp_CompletedCount_MetaData) };
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::NewProp_StartTimeUnix = { "StartTimeUnix", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEShipQueueItem, StartTimeUnix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StartTimeUnix_MetaData), NewProp_StartTimeUnix_MetaData) };
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::NewProp_EndTimeUnix = { "EndTimeUnix", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEShipQueueItem, EndTimeUnix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_EndTimeUnix_MetaData), NewProp_EndTimeUnix_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::NewProp_PerUnitDuration = { "PerUnitDuration", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEShipQueueItem, PerUnitDuration), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PerUnitDuration_MetaData), NewProp_PerUnitDuration_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::NewProp_PlanetID = { "PlanetID", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEShipQueueItem, PlanetID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlanetID_MetaData), NewProp_PlanetID_MetaData) };
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::NewProp_QueueType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::NewProp_QueueType = { "QueueType", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEShipQueueItem, QueueType), Z_Construct_UEnum_OGameEngine_EOEQueueType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_QueueType_MetaData), NewProp_QueueType_MetaData) }; // 3955905726
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::NewProp_QueueID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::NewProp_UnitID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::NewProp_Count,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::NewProp_CompletedCount,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::NewProp_StartTimeUnix,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::NewProp_EndTimeUnix,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::NewProp_PerUnitDuration,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::NewProp_PlanetID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::NewProp_QueueType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::NewProp_QueueType,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FOEShipQueueItem Property Definitions *******************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_OGameEngine,
	nullptr,
	&NewStructOps,
	"OEShipQueueItem",
	Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::PropPointers),
	sizeof(FOEShipQueueItem),
	alignof(FOEShipQueueItem),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FOEShipQueueItem()
{
	if (!Z_Registration_Info_UScriptStruct_FOEShipQueueItem.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FOEShipQueueItem.InnerSingleton, Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FOEShipQueueItem.InnerSingleton);
}
// ********** End ScriptStruct FOEShipQueueItem ****************************************************

// ********** Begin ScriptStruct FOEPlanetData *****************************************************
struct Z_Construct_UScriptStruct_FOEPlanetData_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FOEPlanetData); }
	static inline consteval int16 GetStructAlignment() { return alignof(FOEPlanetData); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlanetID_MetaData[] = {
		{ "Category", "OEPlanetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlanetName_MetaData[] = {
		{ "Category", "OEPlanetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OwnerPlayerID_MetaData[] = {
		{ "Category", "OEPlanetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Coordinates_MetaData[] = {
		{ "Category", "OEPlanetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlanetType_MetaData[] = {
		{ "Category", "OEPlanetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TemperatureMin_MetaData[] = {
		{ "Category", "OEPlanetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TemperatureMax_MetaData[] = {
		{ "Category", "OEPlanetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FieldsUsed_MetaData[] = {
		{ "Category", "OEPlanetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FieldsMax_MetaData[] = {
		{ "Category", "OEPlanetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Resources_MetaData[] = {
		{ "Category", "OEPlanetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_StorageCap_MetaData[] = {
		{ "Category", "OEPlanetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Production_MetaData[] = {
		{ "Category", "OEPlanetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_LastResourceUpdateUnix_MetaData[] = {
		{ "Category", "OEPlanetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Buildings_MetaData[] = {
		{ "Category", "OEPlanetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Ships_MetaData[] = {
		{ "Category", "OEPlanetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Defenses_MetaData[] = {
		{ "Category", "OEPlanetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BuildQueue_MetaData[] = {
		{ "Category", "OEPlanetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ShipQueue_MetaData[] = {
		{ "Category", "OEPlanetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DefenseQueue_MetaData[] = {
		{ "Category", "OEPlanetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FOEPlanetData constinit property declarations *********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_PlanetID;
	static const UECodeGen_Private::FStrPropertyParams NewProp_PlanetName;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OwnerPlayerID;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Coordinates;
	static const UECodeGen_Private::FBytePropertyParams NewProp_PlanetType_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_PlanetType;
	static const UECodeGen_Private::FIntPropertyParams NewProp_TemperatureMin;
	static const UECodeGen_Private::FIntPropertyParams NewProp_TemperatureMax;
	static const UECodeGen_Private::FIntPropertyParams NewProp_FieldsUsed;
	static const UECodeGen_Private::FIntPropertyParams NewProp_FieldsMax;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Resources;
	static const UECodeGen_Private::FStructPropertyParams NewProp_StorageCap;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Production;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_LastResourceUpdateUnix;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Buildings_ValueProp;
	static const UECodeGen_Private::FNamePropertyParams NewProp_Buildings_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Buildings;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Ships_ValueProp;
	static const UECodeGen_Private::FNamePropertyParams NewProp_Ships_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Ships;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Defenses_ValueProp;
	static const UECodeGen_Private::FNamePropertyParams NewProp_Defenses_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Defenses;
	static const UECodeGen_Private::FStructPropertyParams NewProp_BuildQueue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_BuildQueue;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ShipQueue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ShipQueue;
	static const UECodeGen_Private::FStructPropertyParams NewProp_DefenseQueue_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_DefenseQueue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FOEPlanetData constinit property declarations ***********************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FOEPlanetData>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FOEPlanetData_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FOEPlanetData;
class UScriptStruct* FOEPlanetData::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FOEPlanetData.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FOEPlanetData.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FOEPlanetData, (UObject*)Z_Construct_UPackage__Script_OGameEngine(), TEXT("OEPlanetData"));
	}
	return Z_Registration_Info_UScriptStruct_FOEPlanetData.OuterSingleton;
	}

// ********** Begin ScriptStruct FOEPlanetData Property Definitions ********************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_PlanetID = { "PlanetID", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEPlanetData, PlanetID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlanetID_MetaData), NewProp_PlanetID_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_PlanetName = { "PlanetName", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEPlanetData, PlanetName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlanetName_MetaData), NewProp_PlanetName_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_OwnerPlayerID = { "OwnerPlayerID", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEPlanetData, OwnerPlayerID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OwnerPlayerID_MetaData), NewProp_OwnerPlayerID_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_Coordinates = { "Coordinates", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEPlanetData, Coordinates), Z_Construct_UScriptStruct_FOECoordinates, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Coordinates_MetaData), NewProp_Coordinates_MetaData) }; // 2936644443
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_PlanetType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_PlanetType = { "PlanetType", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEPlanetData, PlanetType), Z_Construct_UEnum_OGameEngine_EOEPlanetType, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlanetType_MetaData), NewProp_PlanetType_MetaData) }; // 3852298260
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_TemperatureMin = { "TemperatureMin", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEPlanetData, TemperatureMin), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TemperatureMin_MetaData), NewProp_TemperatureMin_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_TemperatureMax = { "TemperatureMax", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEPlanetData, TemperatureMax), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TemperatureMax_MetaData), NewProp_TemperatureMax_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_FieldsUsed = { "FieldsUsed", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEPlanetData, FieldsUsed), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FieldsUsed_MetaData), NewProp_FieldsUsed_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_FieldsMax = { "FieldsMax", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEPlanetData, FieldsMax), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FieldsMax_MetaData), NewProp_FieldsMax_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_Resources = { "Resources", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEPlanetData, Resources), Z_Construct_UScriptStruct_FOEResourceSet, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Resources_MetaData), NewProp_Resources_MetaData) }; // 524678368
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_StorageCap = { "StorageCap", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEPlanetData, StorageCap), Z_Construct_UScriptStruct_FOEResourceSet, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_StorageCap_MetaData), NewProp_StorageCap_MetaData) }; // 524678368
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_Production = { "Production", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEPlanetData, Production), Z_Construct_UScriptStruct_FOEProductionSnapshot, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Production_MetaData), NewProp_Production_MetaData) }; // 3927982357
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_LastResourceUpdateUnix = { "LastResourceUpdateUnix", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEPlanetData, LastResourceUpdateUnix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_LastResourceUpdateUnix_MetaData), NewProp_LastResourceUpdateUnix_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_Buildings_ValueProp = { "Buildings", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_Buildings_Key_KeyProp = { "Buildings_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_Buildings = { "Buildings", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEPlanetData, Buildings), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Buildings_MetaData), NewProp_Buildings_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_Ships_ValueProp = { "Ships", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_Ships_Key_KeyProp = { "Ships_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_Ships = { "Ships", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEPlanetData, Ships), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Ships_MetaData), NewProp_Ships_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_Defenses_ValueProp = { "Defenses", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_Defenses_Key_KeyProp = { "Defenses_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_Defenses = { "Defenses", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEPlanetData, Defenses), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Defenses_MetaData), NewProp_Defenses_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_BuildQueue_Inner = { "BuildQueue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FOEBuildQueueItem, METADATA_PARAMS(0, nullptr) }; // 2883559115
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_BuildQueue = { "BuildQueue", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEPlanetData, BuildQueue), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BuildQueue_MetaData), NewProp_BuildQueue_MetaData) }; // 2883559115
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_ShipQueue_Inner = { "ShipQueue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FOEShipQueueItem, METADATA_PARAMS(0, nullptr) }; // 4223871966
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_ShipQueue = { "ShipQueue", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEPlanetData, ShipQueue), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ShipQueue_MetaData), NewProp_ShipQueue_MetaData) }; // 4223871966
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_DefenseQueue_Inner = { "DefenseQueue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FOEShipQueueItem, METADATA_PARAMS(0, nullptr) }; // 4223871966
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_DefenseQueue = { "DefenseQueue", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEPlanetData, DefenseQueue), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DefenseQueue_MetaData), NewProp_DefenseQueue_MetaData) }; // 4223871966
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FOEPlanetData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_PlanetID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_PlanetName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_OwnerPlayerID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_Coordinates,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_PlanetType_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_PlanetType,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_TemperatureMin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_TemperatureMax,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_FieldsUsed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_FieldsMax,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_Resources,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_StorageCap,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_Production,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_LastResourceUpdateUnix,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_Buildings_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_Buildings_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_Buildings,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_Ships_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_Ships_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_Ships,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_Defenses_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_Defenses_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_Defenses,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_BuildQueue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_BuildQueue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_ShipQueue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_ShipQueue,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_DefenseQueue_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewProp_DefenseQueue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOEPlanetData_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FOEPlanetData Property Definitions **********************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FOEPlanetData_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_OGameEngine,
	nullptr,
	&NewStructOps,
	"OEPlanetData",
	Z_Construct_UScriptStruct_FOEPlanetData_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOEPlanetData_Statics::PropPointers),
	sizeof(FOEPlanetData),
	alignof(FOEPlanetData),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOEPlanetData_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FOEPlanetData_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FOEPlanetData()
{
	if (!Z_Registration_Info_UScriptStruct_FOEPlanetData.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FOEPlanetData.InnerSingleton, Z_Construct_UScriptStruct_FOEPlanetData_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FOEPlanetData.InnerSingleton);
}
// ********** End ScriptStruct FOEPlanetData *******************************************************

// ********** Begin ScriptStruct FOEFleetData ******************************************************
struct Z_Construct_UScriptStruct_FOEFleetData_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FOEFleetData); }
	static inline consteval int16 GetStructAlignment() { return alignof(FOEFleetData); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FleetID_MetaData[] = {
		{ "Category", "OEFleetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OwnerPlayerID_MetaData[] = {
		{ "Category", "OEFleetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OriginPlanetID_MetaData[] = {
		{ "Category", "OEFleetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OriginCoordinates_MetaData[] = {
		{ "Category", "OEFleetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DestinationCoordinates_MetaData[] = {
		{ "Category", "OEFleetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Ships_MetaData[] = {
		{ "Category", "OEFleetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CargoResources_MetaData[] = {
		{ "Category", "OEFleetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Mission_MetaData[] = {
		{ "Category", "OEFleetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SpeedPercent_MetaData[] = {
		{ "Category", "OEFleetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Distance_MetaData[] = {
		{ "Category", "OEFleetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_FuelConsumption_MetaData[] = {
		{ "Category", "OEFleetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DepartureTimeUnix_MetaData[] = {
		{ "Category", "OEFleetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ArrivalTimeUnix_MetaData[] = {
		{ "Category", "OEFleetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ReturnTimeUnix_MetaData[] = {
		{ "Category", "OEFleetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_HoldUntilUnix_MetaData[] = {
		{ "Category", "OEFleetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bReturning_MetaData[] = {
		{ "Category", "OEFleetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_bResolved_MetaData[] = {
		{ "Category", "OEFleetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetPlayerID_MetaData[] = {
		{ "Category", "OEFleetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TargetPlanetID_MetaData[] = {
		{ "Category", "OEFleetData" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FOEFleetData constinit property declarations **********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_FleetID;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OwnerPlayerID;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OriginPlanetID;
	static const UECodeGen_Private::FStructPropertyParams NewProp_OriginCoordinates;
	static const UECodeGen_Private::FStructPropertyParams NewProp_DestinationCoordinates;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Ships_ValueProp;
	static const UECodeGen_Private::FNamePropertyParams NewProp_Ships_Key_KeyProp;
	static const UECodeGen_Private::FMapPropertyParams NewProp_Ships;
	static const UECodeGen_Private::FStructPropertyParams NewProp_CargoResources;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Mission_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Mission;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SpeedPercent;
	static const UECodeGen_Private::FIntPropertyParams NewProp_Distance;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_FuelConsumption;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_DepartureTimeUnix;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_ArrivalTimeUnix;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_ReturnTimeUnix;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_HoldUntilUnix;
	static void NewProp_bReturning_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bReturning;
	static void NewProp_bResolved_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_bResolved;
	static const UECodeGen_Private::FStrPropertyParams NewProp_TargetPlayerID;
	static const UECodeGen_Private::FStrPropertyParams NewProp_TargetPlanetID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FOEFleetData constinit property declarations ************************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FOEFleetData>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FOEFleetData_Statics
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FOEFleetData;
class UScriptStruct* FOEFleetData::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FOEFleetData.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FOEFleetData.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FOEFleetData, (UObject*)Z_Construct_UPackage__Script_OGameEngine(), TEXT("OEFleetData"));
	}
	return Z_Registration_Info_UScriptStruct_FOEFleetData.OuterSingleton;
	}

// ********** Begin ScriptStruct FOEFleetData Property Definitions *********************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_FleetID = { "FleetID", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEFleetData, FleetID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FleetID_MetaData), NewProp_FleetID_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_OwnerPlayerID = { "OwnerPlayerID", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEFleetData, OwnerPlayerID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OwnerPlayerID_MetaData), NewProp_OwnerPlayerID_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_OriginPlanetID = { "OriginPlanetID", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEFleetData, OriginPlanetID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OriginPlanetID_MetaData), NewProp_OriginPlanetID_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_OriginCoordinates = { "OriginCoordinates", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEFleetData, OriginCoordinates), Z_Construct_UScriptStruct_FOECoordinates, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OriginCoordinates_MetaData), NewProp_OriginCoordinates_MetaData) }; // 2936644443
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_DestinationCoordinates = { "DestinationCoordinates", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEFleetData, DestinationCoordinates), Z_Construct_UScriptStruct_FOECoordinates, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DestinationCoordinates_MetaData), NewProp_DestinationCoordinates_MetaData) }; // 2936644443
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_Ships_ValueProp = { "Ships", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 1, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_Ships_Key_KeyProp = { "Ships_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FMapPropertyParams Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_Ships = { "Ships", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEFleetData, Ships), EMapPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Ships_MetaData), NewProp_Ships_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_CargoResources = { "CargoResources", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEFleetData, CargoResources), Z_Construct_UScriptStruct_FOEResourceSet, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CargoResources_MetaData), NewProp_CargoResources_MetaData) }; // 524678368
const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_Mission_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_Mission = { "Mission", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEFleetData, Mission), Z_Construct_UEnum_OGameEngine_EOEFleetMission, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Mission_MetaData), NewProp_Mission_MetaData) }; // 1202125391
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_SpeedPercent = { "SpeedPercent", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEFleetData, SpeedPercent), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SpeedPercent_MetaData), NewProp_SpeedPercent_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_Distance = { "Distance", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEFleetData, Distance), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Distance_MetaData), NewProp_Distance_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_FuelConsumption = { "FuelConsumption", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEFleetData, FuelConsumption), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_FuelConsumption_MetaData), NewProp_FuelConsumption_MetaData) };
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_DepartureTimeUnix = { "DepartureTimeUnix", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEFleetData, DepartureTimeUnix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DepartureTimeUnix_MetaData), NewProp_DepartureTimeUnix_MetaData) };
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_ArrivalTimeUnix = { "ArrivalTimeUnix", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEFleetData, ArrivalTimeUnix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ArrivalTimeUnix_MetaData), NewProp_ArrivalTimeUnix_MetaData) };
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_ReturnTimeUnix = { "ReturnTimeUnix", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEFleetData, ReturnTimeUnix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ReturnTimeUnix_MetaData), NewProp_ReturnTimeUnix_MetaData) };
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_HoldUntilUnix = { "HoldUntilUnix", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEFleetData, HoldUntilUnix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_HoldUntilUnix_MetaData), NewProp_HoldUntilUnix_MetaData) };
void Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_bReturning_SetBit(void* Obj)
{
	((FOEFleetData*)Obj)->bReturning = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_bReturning = { "bReturning", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FOEFleetData), &Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_bReturning_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bReturning_MetaData), NewProp_bReturning_MetaData) };
void Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_bResolved_SetBit(void* Obj)
{
	((FOEFleetData*)Obj)->bResolved = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_bResolved = { "bResolved", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(FOEFleetData), &Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_bResolved_SetBit, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_bResolved_MetaData), NewProp_bResolved_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_TargetPlayerID = { "TargetPlayerID", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEFleetData, TargetPlayerID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetPlayerID_MetaData), NewProp_TargetPlayerID_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_TargetPlanetID = { "TargetPlanetID", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEFleetData, TargetPlanetID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TargetPlanetID_MetaData), NewProp_TargetPlanetID_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FOEFleetData_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_FleetID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_OwnerPlayerID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_OriginPlanetID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_OriginCoordinates,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_DestinationCoordinates,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_Ships_ValueProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_Ships_Key_KeyProp,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_Ships,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_CargoResources,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_Mission_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_Mission,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_SpeedPercent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_Distance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_FuelConsumption,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_DepartureTimeUnix,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_ArrivalTimeUnix,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_ReturnTimeUnix,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_HoldUntilUnix,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_bReturning,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_bResolved,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_TargetPlayerID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEFleetData_Statics::NewProp_TargetPlanetID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOEFleetData_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FOEFleetData Property Definitions ***********************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FOEFleetData_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_OGameEngine,
	nullptr,
	&NewStructOps,
	"OEFleetData",
	Z_Construct_UScriptStruct_FOEFleetData_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOEFleetData_Statics::PropPointers),
	sizeof(FOEFleetData),
	alignof(FOEFleetData),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOEFleetData_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FOEFleetData_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FOEFleetData()
{
	if (!Z_Registration_Info_UScriptStruct_FOEFleetData.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FOEFleetData.InnerSingleton, Z_Construct_UScriptStruct_FOEFleetData_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FOEFleetData.InnerSingleton);
}
// ********** End ScriptStruct FOEFleetData ********************************************************

// ********** Begin ScriptStruct FOEBuildingRow ****************************************************
struct Z_Construct_UScriptStruct_FOEBuildingRow_Statics
{
	static inline consteval int32 GetStructSize() { return sizeof(FOEBuildingRow); }
	static inline consteval int16 GetStructAlignment() { return alignof(FOEBuildingRow); }
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ID_MetaData[] = {
		{ "Category", "OEBuildingRow" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_DisplayName_MetaData[] = {
		{ "Category", "OEBuildingRow" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Description_MetaData[] = {
		{ "Category", "OEBuildingRow" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BaseMetal_MetaData[] = {
		{ "Category", "OEBuildingRow" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BaseCrystal_MetaData[] = {
		{ "Category", "OEBuildingRow" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BaseDeuterium_MetaData[] = {
		{ "Category", "OEBuildingRow" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BaseEnergy_MetaData[] = {
		{ "Category", "OEBuildingRow" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CostFactor_MetaData[] = {
		{ "Category", "OEBuildingRow" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_BaseBuildTime_MetaData[] = {
		{ "Category", "OEBuildingRow" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_TimeFactor_MetaData[] = {
		{ "Category", "OEBuildingRow" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_MaxLevel_MetaData[] = {
		{ "Category", "OEBuildingRow" },
		{ "ModuleRelativePath", "Public/Data/OEDataTypes.h" },
	};
#endif // WITH_METADATA

// ********** Begin ScriptStruct FOEBuildingRow constinit property declarations ********************
	static const UECodeGen_Private::FNamePropertyParams NewProp_ID;
	static const UECodeGen_Private::FTextPropertyParams NewProp_DisplayName;
	static const UECodeGen_Private::FTextPropertyParams NewProp_Description;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_BaseMetal;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_BaseCrystal;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_BaseDeuterium;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_BaseEnergy;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_CostFactor;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_BaseBuildTime;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_TimeFactor;
	static const UECodeGen_Private::FIntPropertyParams NewProp_MaxLevel;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End ScriptStruct FOEBuildingRow constinit property declarations **********************
	static void* NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FOEBuildingRow>();
	}
	static const UECodeGen_Private::FStructParams StructParams;
}; // struct Z_Construct_UScriptStruct_FOEBuildingRow_Statics
static_assert(std::is_polymorphic<FOEBuildingRow>() == std::is_polymorphic<FTableRowBase>(), "USTRUCT FOEBuildingRow cannot be polymorphic unless super FTableRowBase is polymorphic");
static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_FOEBuildingRow;
class UScriptStruct* FOEBuildingRow::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_FOEBuildingRow.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_FOEBuildingRow.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FOEBuildingRow, (UObject*)Z_Construct_UPackage__Script_OGameEngine(), TEXT("OEBuildingRow"));
	}
	return Z_Registration_Info_UScriptStruct_FOEBuildingRow.OuterSingleton;
	}

// ********** Begin ScriptStruct FOEBuildingRow Property Definitions *******************************
const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FOEBuildingRow_Statics::NewProp_ID = { "ID", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEBuildingRow, ID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ID_MetaData), NewProp_ID_MetaData) };
const UECodeGen_Private::FTextPropertyParams Z_Construct_UScriptStruct_FOEBuildingRow_Statics::NewProp_DisplayName = { "DisplayName", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEBuildingRow, DisplayName), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_DisplayName_MetaData), NewProp_DisplayName_MetaData) };
const UECodeGen_Private::FTextPropertyParams Z_Construct_UScriptStruct_FOEBuildingRow_Statics::NewProp_Description = { "Description", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEBuildingRow, Description), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Description_MetaData), NewProp_Description_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FOEBuildingRow_Statics::NewProp_BaseMetal = { "BaseMetal", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEBuildingRow, BaseMetal), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BaseMetal_MetaData), NewProp_BaseMetal_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FOEBuildingRow_Statics::NewProp_BaseCrystal = { "BaseCrystal", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEBuildingRow, BaseCrystal), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BaseCrystal_MetaData), NewProp_BaseCrystal_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FOEBuildingRow_Statics::NewProp_BaseDeuterium = { "BaseDeuterium", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEBuildingRow, BaseDeuterium), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BaseDeuterium_MetaData), NewProp_BaseDeuterium_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FOEBuildingRow_Statics::NewProp_BaseEnergy = { "BaseEnergy", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEBuildingRow, BaseEnergy), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BaseEnergy_MetaData), NewProp_BaseEnergy_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FOEBuildingRow_Statics::NewProp_CostFactor = { "CostFactor", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEBuildingRow, CostFactor), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CostFactor_MetaData), NewProp_CostFactor_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FOEBuildingRow_Statics::NewProp_BaseBuildTime = { "BaseBuildTime", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEBuildingRow, BaseBuildTime), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_BaseBuildTime_MetaData), NewProp_BaseBuildTime_MetaData) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FOEBuildingRow_Statics::NewProp_TimeFactor = { "TimeFactor", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEBuildingRow, TimeFactor), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_TimeFactor_MetaData), NewProp_TimeFactor_MetaData) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FOEBuildingRow_Statics::NewProp_MaxLevel = { "MaxLevel", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(FOEBuildingRow, MaxLevel), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_MaxLevel_MetaData), NewProp_MaxLevel_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FOEBuildingRow_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEBuildingRow_Statics::NewProp_ID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEBuildingRow_Statics::NewProp_DisplayName,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEBuildingRow_Statics::NewProp_Description,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEBuildingRow_Statics::NewProp_BaseMetal,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEBuildingRow_Statics::NewProp_BaseCrystal,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEBuildingRow_Statics::NewProp_BaseDeuterium,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEBuildingRow_Statics::NewProp_BaseEnergy,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEBuildingRow_Statics::NewProp_CostFactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEBuildingRow_Statics::NewProp_BaseBuildTime,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEBuildingRow_Statics::NewProp_TimeFactor,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FOEBuildingRow_Statics::NewProp_MaxLevel,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOEBuildingRow_Statics::PropPointers) < 2048);
// ********** End ScriptStruct FOEBuildingRow Property Definitions *********************************
const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FOEBuildingRow_Statics::StructParams = {
	(UObject* (*)())Z_Construct_UPackage__Script_OGameEngine,
	Z_Construct_UScriptStruct_FTableRowBase,
	&NewStructOps,
	"OEBuildingRow",
	Z_Construct_UScriptStruct_FOEBuildingRow_Statics::PropPointers,
	UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOEBuildingRow_Statics::PropPointers),
	sizeof(FOEBuildingRow),
	alignof(FOEBuildingRow),
	RF_Public|RF_Transient|RF_MarkAsNative,
	EStructFlags(0x00000001),
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FOEBuildingRow_Statics::Struct_MetaDataParams), Z_Construct_UScriptStruct_FOEBuildingRow_Statics::Struct_MetaDataParams)
};
UScriptStruct* Z_Construct_UScriptStruct_FOEBuildingRow()
{
	if (!Z_Registration_Info_UScriptStruct_FOEBuildingRow.InnerSingleton)
	{
		UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_FOEBuildingRow.InnerSingleton, Z_Construct_UScriptStruct_FOEBuildingRow_Statics::StructParams);
	}
	return CastChecked<UScriptStruct>(Z_Registration_Info_UScriptStruct_FOEBuildingRow.InnerSingleton);
}
// ********** End ScriptStruct FOEBuildingRow ******************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Data_OEDataTypes_h__Script_OGameEngine_Statics
{
	static constexpr FEnumRegisterCompiledInInfo EnumInfo[] = {
		{ EOEResourceType_StaticEnum, TEXT("EOEResourceType"), &Z_Registration_Info_UEnum_EOEResourceType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1223087854U) },
		{ EOEFleetMission_StaticEnum, TEXT("EOEFleetMission"), &Z_Registration_Info_UEnum_EOEFleetMission, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1202125391U) },
		{ EOEPlanetType_StaticEnum, TEXT("EOEPlanetType"), &Z_Registration_Info_UEnum_EOEPlanetType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3852298260U) },
		{ EOEQueueType_StaticEnum, TEXT("EOEQueueType"), &Z_Registration_Info_UEnum_EOEQueueType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3955905726U) },
	};
	static constexpr FStructRegisterCompiledInInfo ScriptStructInfo[] = {
		{ FOEResourceSet::StaticStruct, Z_Construct_UScriptStruct_FOEResourceSet_Statics::NewStructOps, TEXT("OEResourceSet"),&Z_Registration_Info_UScriptStruct_FOEResourceSet, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FOEResourceSet), 524678368U) },
		{ FOECoordinates::StaticStruct, Z_Construct_UScriptStruct_FOECoordinates_Statics::NewStructOps, TEXT("OECoordinates"),&Z_Registration_Info_UScriptStruct_FOECoordinates, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FOECoordinates), 2936644443U) },
		{ FOEProductionSnapshot::StaticStruct, Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics::NewStructOps, TEXT("OEProductionSnapshot"),&Z_Registration_Info_UScriptStruct_FOEProductionSnapshot, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FOEProductionSnapshot), 3927982357U) },
		{ FOEBuildQueueItem::StaticStruct, Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics::NewStructOps, TEXT("OEBuildQueueItem"),&Z_Registration_Info_UScriptStruct_FOEBuildQueueItem, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FOEBuildQueueItem), 2883559115U) },
		{ FOEShipQueueItem::StaticStruct, Z_Construct_UScriptStruct_FOEShipQueueItem_Statics::NewStructOps, TEXT("OEShipQueueItem"),&Z_Registration_Info_UScriptStruct_FOEShipQueueItem, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FOEShipQueueItem), 4223871966U) },
		{ FOEPlanetData::StaticStruct, Z_Construct_UScriptStruct_FOEPlanetData_Statics::NewStructOps, TEXT("OEPlanetData"),&Z_Registration_Info_UScriptStruct_FOEPlanetData, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FOEPlanetData), 2481168984U) },
		{ FOEFleetData::StaticStruct, Z_Construct_UScriptStruct_FOEFleetData_Statics::NewStructOps, TEXT("OEFleetData"),&Z_Registration_Info_UScriptStruct_FOEFleetData, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FOEFleetData), 1288046618U) },
		{ FOEBuildingRow::StaticStruct, Z_Construct_UScriptStruct_FOEBuildingRow_Statics::NewStructOps, TEXT("OEBuildingRow"),&Z_Registration_Info_UScriptStruct_FOEBuildingRow, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FOEBuildingRow), 3044923256U) },
	};
}; // Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Data_OEDataTypes_h__Script_OGameEngine_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Data_OEDataTypes_h__Script_OGameEngine_3221252882{
	TEXT("/Script/OGameEngine"),
	nullptr, 0,
	Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Data_OEDataTypes_h__Script_OGameEngine_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Data_OEDataTypes_h__Script_OGameEngine_Statics::ScriptStructInfo),
	Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Data_OEDataTypes_h__Script_OGameEngine_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Data_OEDataTypes_h__Script_OGameEngine_Statics::EnumInfo),
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
