// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Core/OETimeManager.h"

#ifdef OGAMEENGINE_OETimeManager_generated_h
#error "OETimeManager.generated.h already included, missing '#pragma once' in OETimeManager.h"
#endif
#define OGAMEENGINE_OETimeManager_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class AOETimeManager ***********************************************************
#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OETimeManager_h_10_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetServerTimeUnix); \
	DECLARE_FUNCTION(execSyncServerTime);


struct Z_Construct_UClass_AOETimeManager_Statics;
OGAMEENGINE_API UClass* Z_Construct_UClass_AOETimeManager_NoRegister();

#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OETimeManager_h_10_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAOETimeManager(); \
	friend struct ::Z_Construct_UClass_AOETimeManager_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend OGAMEENGINE_API UClass* ::Z_Construct_UClass_AOETimeManager_NoRegister(); \
public: \
	DECLARE_CLASS2(AOETimeManager, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/OGameEngine"), Z_Construct_UClass_AOETimeManager_NoRegister) \
	DECLARE_SERIALIZER(AOETimeManager)


#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OETimeManager_h_10_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AOETimeManager(AOETimeManager&&) = delete; \
	AOETimeManager(const AOETimeManager&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AOETimeManager); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AOETimeManager); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AOETimeManager) \
	NO_API virtual ~AOETimeManager();


#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OETimeManager_h_7_PROLOG
#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OETimeManager_h_10_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OETimeManager_h_10_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OETimeManager_h_10_INCLASS_NO_PURE_DECLS \
	FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OETimeManager_h_10_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AOETimeManager;

// ********** End Class AOETimeManager *************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OETimeManager_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
