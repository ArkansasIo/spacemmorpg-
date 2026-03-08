// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Social/OEAllianceManager.h"

#ifdef OGAMEENGINE_OEAllianceManager_generated_h
#error "OEAllianceManager.generated.h already included, missing '#pragma once' in OEAllianceManager.h"
#endif
#define OGAMEENGINE_OEAllianceManager_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class AOEAllianceManager *******************************************************
struct Z_Construct_UClass_AOEAllianceManager_Statics;
OGAMEENGINE_API UClass* Z_Construct_UClass_AOEAllianceManager_NoRegister();

#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Social_OEAllianceManager_h_10_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAOEAllianceManager(); \
	friend struct ::Z_Construct_UClass_AOEAllianceManager_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend OGAMEENGINE_API UClass* ::Z_Construct_UClass_AOEAllianceManager_NoRegister(); \
public: \
	DECLARE_CLASS2(AOEAllianceManager, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/OGameEngine"), Z_Construct_UClass_AOEAllianceManager_NoRegister) \
	DECLARE_SERIALIZER(AOEAllianceManager)


#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Social_OEAllianceManager_h_10_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AOEAllianceManager(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	AOEAllianceManager(AOEAllianceManager&&) = delete; \
	AOEAllianceManager(const AOEAllianceManager&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AOEAllianceManager); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AOEAllianceManager); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AOEAllianceManager) \
	NO_API virtual ~AOEAllianceManager();


#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Social_OEAllianceManager_h_7_PROLOG
#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Social_OEAllianceManager_h_10_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Social_OEAllianceManager_h_10_INCLASS_NO_PURE_DECLS \
	FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Social_OEAllianceManager_h_10_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AOEAllianceManager;

// ********** End Class AOEAllianceManager *********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Social_OEAllianceManager_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
