// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Core/OEPlayerController.h"

#ifdef OGAMEENGINE_OEPlayerController_generated_h
#error "OEPlayerController.generated.h already included, missing '#pragma once' in OEPlayerController.h"
#endif
#define OGAMEENGINE_OEPlayerController_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class AOEPlayerController ******************************************************
struct Z_Construct_UClass_AOEPlayerController_Statics;
OGAMEENGINE_API UClass* Z_Construct_UClass_AOEPlayerController_NoRegister();

#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEPlayerController_h_10_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAOEPlayerController(); \
	friend struct ::Z_Construct_UClass_AOEPlayerController_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend OGAMEENGINE_API UClass* ::Z_Construct_UClass_AOEPlayerController_NoRegister(); \
public: \
	DECLARE_CLASS2(AOEPlayerController, APlayerController, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/OGameEngine"), Z_Construct_UClass_AOEPlayerController_NoRegister) \
	DECLARE_SERIALIZER(AOEPlayerController)


#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEPlayerController_h_10_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AOEPlayerController(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	AOEPlayerController(AOEPlayerController&&) = delete; \
	AOEPlayerController(const AOEPlayerController&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AOEPlayerController); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AOEPlayerController); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AOEPlayerController) \
	NO_API virtual ~AOEPlayerController();


#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEPlayerController_h_7_PROLOG
#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEPlayerController_h_10_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEPlayerController_h_10_INCLASS_NO_PURE_DECLS \
	FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEPlayerController_h_10_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class AOEPlayerController;

// ********** End Class AOEPlayerController ********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEPlayerController_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
