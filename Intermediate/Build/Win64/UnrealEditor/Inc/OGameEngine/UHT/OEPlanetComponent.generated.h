// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Empire/OEPlanetComponent.h"

#ifdef OGAMEENGINE_OEPlanetComponent_generated_h
#error "OEPlanetComponent.generated.h already included, missing '#pragma once' in OEPlanetComponent.h"
#endif
#define OGAMEENGINE_OEPlanetComponent_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FOEResourceSet;

// ********** Begin Class UOEPlanetComponent *******************************************************
#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Empire_OEPlanetComponent_h_11_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execSpendResources); \
	DECLARE_FUNCTION(execCanAfford); \
	DECLARE_FUNCTION(execRecalculateProduction); \
	DECLARE_FUNCTION(execApplyOfflineProduction);


struct Z_Construct_UClass_UOEPlanetComponent_Statics;
OGAMEENGINE_API UClass* Z_Construct_UClass_UOEPlanetComponent_NoRegister();

#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Empire_OEPlanetComponent_h_11_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUOEPlanetComponent(); \
	friend struct ::Z_Construct_UClass_UOEPlanetComponent_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend OGAMEENGINE_API UClass* ::Z_Construct_UClass_UOEPlanetComponent_NoRegister(); \
public: \
	DECLARE_CLASS2(UOEPlanetComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/OGameEngine"), Z_Construct_UClass_UOEPlanetComponent_NoRegister) \
	DECLARE_SERIALIZER(UOEPlanetComponent)


#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Empire_OEPlanetComponent_h_11_ENHANCED_CONSTRUCTORS \
	/** Deleted move- and copy-constructors, should never be used */ \
	UOEPlanetComponent(UOEPlanetComponent&&) = delete; \
	UOEPlanetComponent(const UOEPlanetComponent&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UOEPlanetComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UOEPlanetComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UOEPlanetComponent) \
	NO_API virtual ~UOEPlanetComponent();


#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Empire_OEPlanetComponent_h_8_PROLOG
#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Empire_OEPlanetComponent_h_11_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Empire_OEPlanetComponent_h_11_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Empire_OEPlanetComponent_h_11_INCLASS_NO_PURE_DECLS \
	FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Empire_OEPlanetComponent_h_11_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UOEPlanetComponent;

// ********** End Class UOEPlanetComponent *********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Empire_OEPlanetComponent_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
