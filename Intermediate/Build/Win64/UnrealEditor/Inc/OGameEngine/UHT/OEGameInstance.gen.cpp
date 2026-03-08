// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Core/OEGameInstance.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeOEGameInstance() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UGameInstance();
OGAMEENGINE_API UClass* Z_Construct_UClass_UOEGameInstance();
OGAMEENGINE_API UClass* Z_Construct_UClass_UOEGameInstance_NoRegister();
UPackage* Z_Construct_UPackage__Script_OGameEngine();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UOEGameInstance Function GetSelectedPlanetID *****************************
struct Z_Construct_UFunction_UOEGameInstance_GetSelectedPlanetID_Statics
{
	struct OEGameInstance_eventGetSelectedPlanetID_Parms
	{
		FString ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "OE|State" },
		{ "ModuleRelativePath", "Public/Core/OEGameInstance.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetSelectedPlanetID constinit property declarations *******************
	static const UECodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetSelectedPlanetID constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetSelectedPlanetID Property Definitions ******************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UOEGameInstance_GetSelectedPlanetID_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEGameInstance_eventGetSelectedPlanetID_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UOEGameInstance_GetSelectedPlanetID_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UOEGameInstance_GetSelectedPlanetID_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UOEGameInstance_GetSelectedPlanetID_Statics::PropPointers) < 2048);
// ********** End Function GetSelectedPlanetID Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UOEGameInstance_GetSelectedPlanetID_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UOEGameInstance, nullptr, "GetSelectedPlanetID", 	Z_Construct_UFunction_UOEGameInstance_GetSelectedPlanetID_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UOEGameInstance_GetSelectedPlanetID_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UOEGameInstance_GetSelectedPlanetID_Statics::OEGameInstance_eventGetSelectedPlanetID_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UOEGameInstance_GetSelectedPlanetID_Statics::Function_MetaDataParams), Z_Construct_UFunction_UOEGameInstance_GetSelectedPlanetID_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UOEGameInstance_GetSelectedPlanetID_Statics::OEGameInstance_eventGetSelectedPlanetID_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UOEGameInstance_GetSelectedPlanetID()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UOEGameInstance_GetSelectedPlanetID_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UOEGameInstance::execGetSelectedPlanetID)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FString*)Z_Param__Result=P_THIS->GetSelectedPlanetID();
	P_NATIVE_END;
}
// ********** End Class UOEGameInstance Function GetSelectedPlanetID *******************************

// ********** Begin Class UOEGameInstance Function SetSelectedPlanetID *****************************
struct Z_Construct_UFunction_UOEGameInstance_SetSelectedPlanetID_Statics
{
	struct OEGameInstance_eventSetSelectedPlanetID_Parms
	{
		FString InPlanetID;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "OE|State" },
		{ "ModuleRelativePath", "Public/Core/OEGameInstance.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_InPlanetID_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SetSelectedPlanetID constinit property declarations *******************
	static const UECodeGen_Private::FStrPropertyParams NewProp_InPlanetID;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SetSelectedPlanetID constinit property declarations *********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SetSelectedPlanetID Property Definitions ******************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UOEGameInstance_SetSelectedPlanetID_Statics::NewProp_InPlanetID = { "InPlanetID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEGameInstance_eventSetSelectedPlanetID_Parms, InPlanetID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_InPlanetID_MetaData), NewProp_InPlanetID_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UOEGameInstance_SetSelectedPlanetID_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UOEGameInstance_SetSelectedPlanetID_Statics::NewProp_InPlanetID,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UOEGameInstance_SetSelectedPlanetID_Statics::PropPointers) < 2048);
// ********** End Function SetSelectedPlanetID Property Definitions ********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UOEGameInstance_SetSelectedPlanetID_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UOEGameInstance, nullptr, "SetSelectedPlanetID", 	Z_Construct_UFunction_UOEGameInstance_SetSelectedPlanetID_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UOEGameInstance_SetSelectedPlanetID_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UOEGameInstance_SetSelectedPlanetID_Statics::OEGameInstance_eventSetSelectedPlanetID_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UOEGameInstance_SetSelectedPlanetID_Statics::Function_MetaDataParams), Z_Construct_UFunction_UOEGameInstance_SetSelectedPlanetID_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UOEGameInstance_SetSelectedPlanetID_Statics::OEGameInstance_eventSetSelectedPlanetID_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UOEGameInstance_SetSelectedPlanetID()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UOEGameInstance_SetSelectedPlanetID_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UOEGameInstance::execSetSelectedPlanetID)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_InPlanetID);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SetSelectedPlanetID(Z_Param_InPlanetID);
	P_NATIVE_END;
}
// ********** End Class UOEGameInstance Function SetSelectedPlanetID *******************************

// ********** Begin Class UOEGameInstance **********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UOEGameInstance;
UClass* UOEGameInstance::GetPrivateStaticClass()
{
	using TClass = UOEGameInstance;
	if (!Z_Registration_Info_UClass_UOEGameInstance.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("OEGameInstance"),
			Z_Registration_Info_UClass_UOEGameInstance.InnerSingleton,
			StaticRegisterNativesUOEGameInstance,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_UOEGameInstance.InnerSingleton;
}
UClass* Z_Construct_UClass_UOEGameInstance_NoRegister()
{
	return UOEGameInstance::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UOEGameInstance_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Core/OEGameInstance.h" },
		{ "ModuleRelativePath", "Public/Core/OEGameInstance.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_SelectedPlanetID_MetaData[] = {
		{ "Category", "OE|State" },
		{ "ModuleRelativePath", "Public/Core/OEGameInstance.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CachedServerTimeUnix_MetaData[] = {
		{ "Category", "OE|State" },
		{ "ModuleRelativePath", "Public/Core/OEGameInstance.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UOEGameInstance constinit property declarations **************************
	static const UECodeGen_Private::FStrPropertyParams NewProp_SelectedPlanetID;
	static const UECodeGen_Private::FInt64PropertyParams NewProp_CachedServerTimeUnix;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UOEGameInstance constinit property declarations ****************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetSelectedPlanetID"), .Pointer = &UOEGameInstance::execGetSelectedPlanetID },
		{ .NameUTF8 = UTF8TEXT("SetSelectedPlanetID"), .Pointer = &UOEGameInstance::execSetSelectedPlanetID },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UOEGameInstance_GetSelectedPlanetID, "GetSelectedPlanetID" }, // 3339949515
		{ &Z_Construct_UFunction_UOEGameInstance_SetSelectedPlanetID, "SetSelectedPlanetID" }, // 1886825540
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UOEGameInstance>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UOEGameInstance_Statics

// ********** Begin Class UOEGameInstance Property Definitions *************************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UOEGameInstance_Statics::NewProp_SelectedPlanetID = { "SelectedPlanetID", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UOEGameInstance, SelectedPlanetID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_SelectedPlanetID_MetaData), NewProp_SelectedPlanetID_MetaData) };
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UClass_UOEGameInstance_Statics::NewProp_CachedServerTimeUnix = { "CachedServerTimeUnix", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UOEGameInstance, CachedServerTimeUnix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CachedServerTimeUnix_MetaData), NewProp_CachedServerTimeUnix_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UOEGameInstance_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UOEGameInstance_Statics::NewProp_SelectedPlanetID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UOEGameInstance_Statics::NewProp_CachedServerTimeUnix,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UOEGameInstance_Statics::PropPointers) < 2048);
// ********** End Class UOEGameInstance Property Definitions ***************************************
UObject* (*const Z_Construct_UClass_UOEGameInstance_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UGameInstance,
	(UObject* (*)())Z_Construct_UPackage__Script_OGameEngine,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UOEGameInstance_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UOEGameInstance_Statics::ClassParams = {
	&UOEGameInstance::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UOEGameInstance_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UOEGameInstance_Statics::PropPointers),
	0,
	0x009000A8u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UOEGameInstance_Statics::Class_MetaDataParams), Z_Construct_UClass_UOEGameInstance_Statics::Class_MetaDataParams)
};
void UOEGameInstance::StaticRegisterNativesUOEGameInstance()
{
	UClass* Class = UOEGameInstance::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UOEGameInstance_Statics::Funcs));
}
UClass* Z_Construct_UClass_UOEGameInstance()
{
	if (!Z_Registration_Info_UClass_UOEGameInstance.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UOEGameInstance.OuterSingleton, Z_Construct_UClass_UOEGameInstance_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UOEGameInstance.OuterSingleton;
}
UOEGameInstance::UOEGameInstance(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UOEGameInstance);
UOEGameInstance::~UOEGameInstance() {}
// ********** End Class UOEGameInstance ************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameInstance_h__Script_OGameEngine_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UOEGameInstance, UOEGameInstance::StaticClass, TEXT("UOEGameInstance"), &Z_Registration_Info_UClass_UOEGameInstance, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UOEGameInstance), 3958995740U) },
	};
}; // Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameInstance_h__Script_OGameEngine_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameInstance_h__Script_OGameEngine_411617848{
	TEXT("/Script/OGameEngine"),
	Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameInstance_h__Script_OGameEngine_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameInstance_h__Script_OGameEngine_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
