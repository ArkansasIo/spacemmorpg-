// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Reports/OEReportManager.h"

#ifdef OGAMEENGINE_OEReportManager_generated_h
#error "OEReportManager.generated.h already included, missing '#pragma once' in OEReportManager.h"
#endif
#define OGAMEENGINE_OEReportManager_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class AOEReportManager *********************************************************
struct Z_Construct_UClass_AOEReportManager_Statics;
OGAMEENGINE_API UClass* Z_Construct_UClass_AOEReportManager_NoRegister();

#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Reports_OEReportManager_h_10_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAOEReportManager(); \
	friend struct ::Z_Construct_UClass_AOEReportManager_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend OGAMEENGINE_API UClass* ::Z_Construct_UClass_AOEReportManager_NoRegister(); \
public: \
	DECLARE_CLASS2(AOEReportManager, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/OGameEngine"), Z_Construct_UClass_AOEReportManager_NoRegister) \
	DECLARE_SERIALIZER(AOEReportManager)


#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Reports_OEReportManager_h_10_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AOEReportManager(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	AOEReportManager(AOEReportManager&&) = delete; \
	AOEReportManager(const AOEReportManager&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AOEReportManager); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AOEReportManager); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AOEReportManager) \
	NO_API virtual ~AOEReportManager();


#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Reports_OEReportManager_h_7_PROLOG
#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Reports_OEReportManager_h_10_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Reports_OEReportManager_h_10_INCLASS_NO_PURE_DECLS \
	FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Reports_OEReportManager_h_10_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AOEReportManager;

// ********** End Class AOEReportManager ***********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Reports_OEReportManager_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
