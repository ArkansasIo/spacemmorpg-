// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Fleet/OEFleetManager.h"

#ifdef OGAMEENGINE_OEFleetManager_generated_h
#error "OEFleetManager.generated.h already included, missing '#pragma once' in OEFleetManager.h"
#endif
#define OGAMEENGINE_OEFleetManager_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
enum class EOEFleetMission : uint8;
struct FOECoordinates;
struct FOEFleetData;

// ********** Begin Class AOEFleetManager **********************************************************
#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Fleet_OEFleetManager_h_11_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execCreateFleetOrder);


struct Z_Construct_UClass_AOEFleetManager_Statics;
OGAMEENGINE_API UClass* Z_Construct_UClass_AOEFleetManager_NoRegister();

#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Fleet_OEFleetManager_h_11_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAOEFleetManager(); \
	friend struct ::Z_Construct_UClass_AOEFleetManager_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend OGAMEENGINE_API UClass* ::Z_Construct_UClass_AOEFleetManager_NoRegister(); \
public: \
	DECLARE_CLASS2(AOEFleetManager, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/OGameEngine"), Z_Construct_UClass_AOEFleetManager_NoRegister) \
	DECLARE_SERIALIZER(AOEFleetManager)


#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Fleet_OEFleetManager_h_11_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AOEFleetManager(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	AOEFleetManager(AOEFleetManager&&) = delete; \
	AOEFleetManager(const AOEFleetManager&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AOEFleetManager); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AOEFleetManager); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AOEFleetManager) \
	NO_API virtual ~AOEFleetManager();


#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Fleet_OEFleetManager_h_8_PROLOG
#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Fleet_OEFleetManager_h_11_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Fleet_OEFleetManager_h_11_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Fleet_OEFleetManager_h_11_INCLASS_NO_PURE_DECLS \
	FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Fleet_OEFleetManager_h_11_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AOEFleetManager;

// ********** End Class AOEFleetManager ************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Fleet_OEFleetManager_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
