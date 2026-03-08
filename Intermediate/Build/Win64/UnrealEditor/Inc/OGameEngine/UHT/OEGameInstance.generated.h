// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Core/OEGameInstance.h"

#ifdef OGAMEENGINE_OEGameInstance_generated_h
#error "OEGameInstance.generated.h already included, missing '#pragma once' in OEGameInstance.h"
#endif
#define OGAMEENGINE_OEGameInstance_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS

// ********** Begin Class UOEGameInstance **********************************************************
#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameInstance_h_11_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execGetSelectedPlanetID); \
	DECLARE_FUNCTION(execSetSelectedPlanetID);


struct Z_Construct_UClass_UOEGameInstance_Statics;
OGAMEENGINE_API UClass* Z_Construct_UClass_UOEGameInstance_NoRegister();

#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameInstance_h_11_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUOEGameInstance(); \
	friend struct ::Z_Construct_UClass_UOEGameInstance_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend OGAMEENGINE_API UClass* ::Z_Construct_UClass_UOEGameInstance_NoRegister(); \
public: \
	DECLARE_CLASS2(UOEGameInstance, UGameInstance, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/OGameEngine"), Z_Construct_UClass_UOEGameInstance_NoRegister) \
	DECLARE_SERIALIZER(UOEGameInstance)


#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameInstance_h_11_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UOEGameInstance(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UOEGameInstance(UOEGameInstance&&) = delete; \
	UOEGameInstance(const UOEGameInstance&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UOEGameInstance); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UOEGameInstance); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UOEGameInstance) \
	NO_API virtual ~UOEGameInstance();


#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameInstance_h_8_PROLOG
#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameInstance_h_11_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameInstance_h_11_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameInstance_h_11_INCLASS_NO_PURE_DECLS \
	FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameInstance_h_11_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UOEGameInstance;

// ********** End Class UOEGameInstance ************************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameInstance_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
