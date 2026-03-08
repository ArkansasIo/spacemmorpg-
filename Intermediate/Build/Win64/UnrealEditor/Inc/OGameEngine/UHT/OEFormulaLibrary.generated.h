// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Utils/OEFormulaLibrary.h"

#ifdef OGAMEENGINE_OEFormulaLibrary_generated_h
#error "OEFormulaLibrary.generated.h already included, missing '#pragma once' in OEFormulaLibrary.h"
#endif
#define OGAMEENGINE_OEFormulaLibrary_generated_h

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FOECoordinates;

// ********** Begin Class UOEFormulaLibrary ********************************************************
#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Utils_OEFormulaLibrary_h_11_RPC_WRAPPERS_NO_PURE_DECLS \
	DECLARE_FUNCTION(execCalculateTravelTimeSeconds); \
	DECLARE_FUNCTION(execCalculateDistance); \
	DECLARE_FUNCTION(execCalculateProductionRatio); \
	DECLARE_FUNCTION(execCalculateDeuteriumOutput); \
	DECLARE_FUNCTION(execCalculateCrystalMineOutput); \
	DECLARE_FUNCTION(execCalculateMetalMineOutput);


struct Z_Construct_UClass_UOEFormulaLibrary_Statics;
OGAMEENGINE_API UClass* Z_Construct_UClass_UOEFormulaLibrary_NoRegister();

#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Utils_OEFormulaLibrary_h_11_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUOEFormulaLibrary(); \
	friend struct ::Z_Construct_UClass_UOEFormulaLibrary_Statics; \
	static UClass* GetPrivateStaticClass(); \
	friend OGAMEENGINE_API UClass* ::Z_Construct_UClass_UOEFormulaLibrary_NoRegister(); \
public: \
	DECLARE_CLASS2(UOEFormulaLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/OGameEngine"), Z_Construct_UClass_UOEFormulaLibrary_NoRegister) \
	DECLARE_SERIALIZER(UOEFormulaLibrary)


#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Utils_OEFormulaLibrary_h_11_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UOEFormulaLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	/** Deleted move- and copy-constructors, should never be used */ \
	UOEFormulaLibrary(UOEFormulaLibrary&&) = delete; \
	UOEFormulaLibrary(const UOEFormulaLibrary&) = delete; \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UOEFormulaLibrary); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UOEFormulaLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UOEFormulaLibrary) \
	NO_API virtual ~UOEFormulaLibrary();


#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Utils_OEFormulaLibrary_h_8_PROLOG
#define FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Utils_OEFormulaLibrary_h_11_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Utils_OEFormulaLibrary_h_11_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Utils_OEFormulaLibrary_h_11_INCLASS_NO_PURE_DECLS \
	FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Utils_OEFormulaLibrary_h_11_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


class UOEFormulaLibrary;

// ********** End Class UOEFormulaLibrary **********************************************************

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Utils_OEFormulaLibrary_h

PRAGMA_ENABLE_DEPRECATION_WARNINGS
