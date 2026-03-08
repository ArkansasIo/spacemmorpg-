// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Core/OEGameModeBase.h"

#ifdef OGAMEENGINE_OEGameModeBase_generated_h
#error "OEGameModeBase.generated.h already included, missing '#pragma once' in OEGameModeBase.h"
#endif
#define OGAMEENGINE_OEGameModeBase_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class AOEGameModeBase **********************************************************
struct Z_Construct_UClass_AOEGameModeBase_Statics;
OGAMEENGINE_API UClass* Z_Construct_UClass_AOEGameModeBase_NoRegister();

#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameModeBase_h_10_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAOEGameModeBase(); \
	friend struct ::Z_Construct_UClass_AOEGameModeBase_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend OGAMEENGINE_API UClass* ::Z_Construct_UClass_AOEGameModeBase_NoRegister(); \
public: \
	DECLARE_CLASS2(AOEGameModeBase, AGameModeBase, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/OGameEngine"), Z_Construct_UClass_AOEGameModeBase_NoRegister) \
	DECLARE_SERIALIZER(AOEGameModeBase)


#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameModeBase_h_10_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	AOEGameModeBase(AOEGameModeBase&&) = delete; \
	AOEGameModeBase(const AOEGameModeBase&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AOEGameModeBase); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AOEGameModeBase); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AOEGameModeBase) \
	NO_API virtual ~AOEGameModeBase();


#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameModeBase_h_7_PROLOG
#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameModeBase_h_10_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameModeBase_h_10_INCLASS_NO_PURE_DECLS \
	FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameModeBase_h_10_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AOEGameModeBase;

// ********** End Class AOEGameModeBase ************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameModeBase_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
