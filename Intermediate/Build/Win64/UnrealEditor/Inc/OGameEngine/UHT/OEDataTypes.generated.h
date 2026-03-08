// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Data/OEDataTypes.h"

#ifdef OGAMEENGINE_OEDataTypes_generated_h
#error "OEDataTypes.generated.h already included, missing '#pragma once' in OEDataTypes.h"
#endif
#define OGAMEENGINE_OEDataTypes_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin ScriptStruct FOEResourceSet ****************************************************
struct Z_Construct_UScriptStruct_FOEResourceSet_Statics;
#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Data_OEDataTypes_h_55_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FOEResourceSet_Statics; \
	OGAMEENGINE_API static class UScriptStruct* StaticStruct();


struct FOEResourceSet;
// ********** End ScriptStruct FOEResourceSet ******************************************************

// ********** Begin ScriptStruct FOECoordinates ****************************************************
struct Z_Construct_UScriptStruct_FOECoordinates_Statics;
#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Data_OEDataTypes_h_67_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FOECoordinates_Statics; \
	OGAMEENGINE_API static class UScriptStruct* StaticStruct();


struct FOECoordinates;
// ********** End ScriptStruct FOECoordinates ******************************************************

// ********** Begin ScriptStruct FOEProductionSnapshot *********************************************
struct Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics;
#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Data_OEDataTypes_h_77_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FOEProductionSnapshot_Statics; \
	OGAMEENGINE_API static class UScriptStruct* StaticStruct();


struct FOEProductionSnapshot;
// ********** End ScriptStruct FOEProductionSnapshot ***********************************************

// ********** Begin ScriptStruct FOEBuildQueueItem *************************************************
struct Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics;
#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Data_OEDataTypes_h_91_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FOEBuildQueueItem_Statics; \
	OGAMEENGINE_API static class UScriptStruct* StaticStruct();


struct FOEBuildQueueItem;
// ********** End ScriptStruct FOEBuildQueueItem ***************************************************

// ********** Begin ScriptStruct FOEShipQueueItem **************************************************
struct Z_Construct_UScriptStruct_FOEShipQueueItem_Statics;
#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Data_OEDataTypes_h_105_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FOEShipQueueItem_Statics; \
	OGAMEENGINE_API static class UScriptStruct* StaticStruct();


struct FOEShipQueueItem;
// ********** End ScriptStruct FOEShipQueueItem ****************************************************

// ********** Begin ScriptStruct FOEPlanetData *****************************************************
struct Z_Construct_UScriptStruct_FOEPlanetData_Statics;
#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Data_OEDataTypes_h_121_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FOEPlanetData_Statics; \
	OGAMEENGINE_API static class UScriptStruct* StaticStruct();


struct FOEPlanetData;
// ********** End ScriptStruct FOEPlanetData *******************************************************

// ********** Begin ScriptStruct FOEFleetData ******************************************************
struct Z_Construct_UScriptStruct_FOEFleetData_Statics;
#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Data_OEDataTypes_h_147_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FOEFleetData_Statics; \
	OGAMEENGINE_API static class UScriptStruct* StaticStruct();


struct FOEFleetData;
// ********** End ScriptStruct FOEFleetData ********************************************************

// ********** Begin ScriptStruct FOEBuildingRow ****************************************************
struct Z_Construct_UScriptStruct_FOEBuildingRow_Statics;
#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Data_OEDataTypes_h_173_GENERATED_BODY \
	friend struct ::Z_Construct_UScriptStruct_FOEBuildingRow_Statics; \
	OGAMEENGINE_API static class UScriptStruct* StaticStruct(); \
	typedef FTableRowBase Super;


struct FOEBuildingRow;
// ********** End ScriptStruct FOEBuildingRow ******************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Data_OEDataTypes_h

// ********** Begin Enum EOEResourceType ***********************************************************
#define FOREACH_ENUM_EOERESOURCETYPE(op) \
	op(EOEResourceType::Metal) \
	op(EOEResourceType::Crystal) \
	op(EOEResourceType::Deuterium) \
	op(EOEResourceType::Energy) \
	op(EOEResourceType::DarkMatter) 

enum class EOEResourceType : uint8;
template<> struct TIsUEnumClass<EOEResourceType> { enum { Value = true }; };
template<> OGAMEENGINE_NON_ATTRIBUTED_API UEnum* StaticEnum<EOEResourceType>();
// ********** End Enum EOEResourceType *************************************************************

// ********** Begin Enum EOEFleetMission ***********************************************************
#define FOREACH_ENUM_EOEFLEETMISSION(op) \
	op(EOEFleetMission::Attack) \
	op(EOEFleetMission::Transport) \
	op(EOEFleetMission::Deploy) \
	op(EOEFleetMission::Espionage) \
	op(EOEFleetMission::Colonize) \
	op(EOEFleetMission::Recycle) \
	op(EOEFleetMission::ACSAttack) \
	op(EOEFleetMission::ACSDefend) \
	op(EOEFleetMission::Expedition) \
	op(EOEFleetMission::MoonDestroy) \
	op(EOEFleetMission::HoldPosition) 

enum class EOEFleetMission : uint8;
template<> struct TIsUEnumClass<EOEFleetMission> { enum { Value = true }; };
template<> OGAMEENGINE_NON_ATTRIBUTED_API UEnum* StaticEnum<EOEFleetMission>();
// ********** End Enum EOEFleetMission *************************************************************

// ********** Begin Enum EOEPlanetType *************************************************************
#define FOREACH_ENUM_EOEPLANETTYPE(op) \
	op(EOEPlanetType::Planet) \
	op(EOEPlanetType::Moon) \
	op(EOEPlanetType::DebrisField) \
	op(EOEPlanetType::ExpeditionSlot) \
	op(EOEPlanetType::EmptySlot) 

enum class EOEPlanetType : uint8;
template<> struct TIsUEnumClass<EOEPlanetType> { enum { Value = true }; };
template<> OGAMEENGINE_NON_ATTRIBUTED_API UEnum* StaticEnum<EOEPlanetType>();
// ********** End Enum EOEPlanetType ***************************************************************

// ********** Begin Enum EOEQueueType **************************************************************
#define FOREACH_ENUM_EOEQUEUETYPE(op) \
	op(EOEQueueType::Building) \
	op(EOEQueueType::Research) \
	op(EOEQueueType::Shipyard) \
	op(EOEQueueType::Defense) 

enum class EOEQueueType : uint8;
template<> struct TIsUEnumClass<EOEQueueType> { enum { Value = true }; };
template<> OGAMEENGINE_NON_ATTRIBUTED_API UEnum* StaticEnum<EOEQueueType>();
// ********** End Enum EOEQueueType ****************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
