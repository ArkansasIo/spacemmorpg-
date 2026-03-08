// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Empire/OEPlanetComponent.h"
#include "Data/OEDataTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeOEPlanetComponent() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
OGAMEENGINE_API UClass* Z_Construct_UClass_UOEPlanetComponent();
OGAMEENGINE_API UClass* Z_Construct_UClass_UOEPlanetComponent_NoRegister();
OGAMEENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FOEPlanetData();
OGAMEENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FOEResourceSet();
UPackage* Z_Construct_UPackage__Script_OGameEngine();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UOEPlanetComponent Function ApplyOfflineProduction ***********************
struct Z_Construct_UFunction_UOEPlanetComponent_ApplyOfflineProduction_Statics
{
	struct OEPlanetComponent_eventApplyOfflineProduction_Parms
	{
		int64 CurrentUnix;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "OE|Planet" },
		{ "ModuleRelativePath", "Public/Empire/OEPlanetComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function ApplyOfflineProduction constinit property declarations ****************
	static const UECodeGen_Private::FInt64PropertyParams NewProp_CurrentUnix;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function ApplyOfflineProduction constinit property declarations ******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function ApplyOfflineProduction Property Definitions ***************************
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_UOEPlanetComponent_ApplyOfflineProduction_Statics::NewProp_CurrentUnix = { "CurrentUnix", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEPlanetComponent_eventApplyOfflineProduction_Parms, CurrentUnix), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UOEPlanetComponent_ApplyOfflineProduction_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UOEPlanetComponent_ApplyOfflineProduction_Statics::NewProp_CurrentUnix,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UOEPlanetComponent_ApplyOfflineProduction_Statics::PropPointers) < 2048);
// ********** End Function ApplyOfflineProduction Property Definitions *****************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UOEPlanetComponent_ApplyOfflineProduction_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UOEPlanetComponent, nullptr, "ApplyOfflineProduction", 	Z_Construct_UFunction_UOEPlanetComponent_ApplyOfflineProduction_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UOEPlanetComponent_ApplyOfflineProduction_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UOEPlanetComponent_ApplyOfflineProduction_Statics::OEPlanetComponent_eventApplyOfflineProduction_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UOEPlanetComponent_ApplyOfflineProduction_Statics::Function_MetaDataParams), Z_Construct_UFunction_UOEPlanetComponent_ApplyOfflineProduction_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UOEPlanetComponent_ApplyOfflineProduction_Statics::OEPlanetComponent_eventApplyOfflineProduction_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UOEPlanetComponent_ApplyOfflineProduction()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UOEPlanetComponent_ApplyOfflineProduction_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UOEPlanetComponent::execApplyOfflineProduction)
{
	P_GET_PROPERTY(FInt64Property,Z_Param_CurrentUnix);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->ApplyOfflineProduction(Z_Param_CurrentUnix);
	P_NATIVE_END;
}
// ********** End Class UOEPlanetComponent Function ApplyOfflineProduction *************************

// ********** Begin Class UOEPlanetComponent Function CanAfford ************************************
struct Z_Construct_UFunction_UOEPlanetComponent_CanAfford_Statics
{
	struct OEPlanetComponent_eventCanAfford_Parms
	{
		FOEResourceSet Cost;
		bool ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "OE|Planet" },
		{ "ModuleRelativePath", "Public/Empire/OEPlanetComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Cost_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function CanAfford constinit property declarations *****************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Cost;
	static void NewProp_ReturnValue_SetBit(void* Obj);
	static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CanAfford constinit property declarations *******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CanAfford Property Definitions ****************************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UOEPlanetComponent_CanAfford_Statics::NewProp_Cost = { "Cost", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEPlanetComponent_eventCanAfford_Parms, Cost), Z_Construct_UScriptStruct_FOEResourceSet, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Cost_MetaData), NewProp_Cost_MetaData) }; // 524678368
void Z_Construct_UFunction_UOEPlanetComponent_CanAfford_Statics::NewProp_ReturnValue_SetBit(void* Obj)
{
	((OEPlanetComponent_eventCanAfford_Parms*)Obj)->ReturnValue = 1;
}
const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UOEPlanetComponent_CanAfford_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, sizeof(bool), sizeof(OEPlanetComponent_eventCanAfford_Parms), &Z_Construct_UFunction_UOEPlanetComponent_CanAfford_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UOEPlanetComponent_CanAfford_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UOEPlanetComponent_CanAfford_Statics::NewProp_Cost,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UOEPlanetComponent_CanAfford_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UOEPlanetComponent_CanAfford_Statics::PropPointers) < 2048);
// ********** End Function CanAfford Property Definitions ******************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UOEPlanetComponent_CanAfford_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UOEPlanetComponent, nullptr, "CanAfford", 	Z_Construct_UFunction_UOEPlanetComponent_CanAfford_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UOEPlanetComponent_CanAfford_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UOEPlanetComponent_CanAfford_Statics::OEPlanetComponent_eventCanAfford_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UOEPlanetComponent_CanAfford_Statics::Function_MetaDataParams), Z_Construct_UFunction_UOEPlanetComponent_CanAfford_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UOEPlanetComponent_CanAfford_Statics::OEPlanetComponent_eventCanAfford_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UOEPlanetComponent_CanAfford()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UOEPlanetComponent_CanAfford_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UOEPlanetComponent::execCanAfford)
{
	P_GET_STRUCT_REF(FOEResourceSet,Z_Param_Out_Cost);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(bool*)Z_Param__Result=P_THIS->CanAfford(Z_Param_Out_Cost);
	P_NATIVE_END;
}
// ********** End Class UOEPlanetComponent Function CanAfford **************************************

// ********** Begin Class UOEPlanetComponent Function RecalculateProduction ************************
struct Z_Construct_UFunction_UOEPlanetComponent_RecalculateProduction_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "OE|Planet" },
		{ "ModuleRelativePath", "Public/Empire/OEPlanetComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function RecalculateProduction constinit property declarations *****************
// ********** End Function RecalculateProduction constinit property declarations *******************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UOEPlanetComponent_RecalculateProduction_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UOEPlanetComponent, nullptr, "RecalculateProduction", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UOEPlanetComponent_RecalculateProduction_Statics::Function_MetaDataParams), Z_Construct_UFunction_UOEPlanetComponent_RecalculateProduction_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UOEPlanetComponent_RecalculateProduction()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UOEPlanetComponent_RecalculateProduction_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UOEPlanetComponent::execRecalculateProduction)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->RecalculateProduction();
	P_NATIVE_END;
}
// ********** End Class UOEPlanetComponent Function RecalculateProduction **************************

// ********** Begin Class UOEPlanetComponent Function SpendResources *******************************
struct Z_Construct_UFunction_UOEPlanetComponent_SpendResources_Statics
{
	struct OEPlanetComponent_eventSpendResources_Parms
	{
		FOEResourceSet Cost;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "OE|Planet" },
		{ "ModuleRelativePath", "Public/Empire/OEPlanetComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Cost_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function SpendResources constinit property declarations ************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Cost;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function SpendResources constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function SpendResources Property Definitions ***********************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UOEPlanetComponent_SpendResources_Statics::NewProp_Cost = { "Cost", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEPlanetComponent_eventSpendResources_Parms, Cost), Z_Construct_UScriptStruct_FOEResourceSet, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Cost_MetaData), NewProp_Cost_MetaData) }; // 524678368
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UOEPlanetComponent_SpendResources_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UOEPlanetComponent_SpendResources_Statics::NewProp_Cost,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UOEPlanetComponent_SpendResources_Statics::PropPointers) < 2048);
// ********** End Function SpendResources Property Definitions *************************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UOEPlanetComponent_SpendResources_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UOEPlanetComponent, nullptr, "SpendResources", 	Z_Construct_UFunction_UOEPlanetComponent_SpendResources_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UOEPlanetComponent_SpendResources_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UOEPlanetComponent_SpendResources_Statics::OEPlanetComponent_eventSpendResources_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UOEPlanetComponent_SpendResources_Statics::Function_MetaDataParams), Z_Construct_UFunction_UOEPlanetComponent_SpendResources_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UOEPlanetComponent_SpendResources_Statics::OEPlanetComponent_eventSpendResources_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UOEPlanetComponent_SpendResources()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UOEPlanetComponent_SpendResources_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UOEPlanetComponent::execSpendResources)
{
	P_GET_STRUCT_REF(FOEResourceSet,Z_Param_Out_Cost);
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SpendResources(Z_Param_Out_Cost);
	P_NATIVE_END;
}
// ********** End Class UOEPlanetComponent Function SpendResources *********************************

// ********** Begin Class UOEPlanetComponent *******************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UOEPlanetComponent;
UClass* UOEPlanetComponent::GetPrivateStaticClass()
{
	using TClass = UOEPlanetComponent;
	if (!Z_Registration_Info_UClass_UOEPlanetComponent.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("OEPlanetComponent"),
			Z_Registration_Info_UClass_UOEPlanetComponent.InnerSingleton,
			StaticRegisterNativesUOEPlanetComponent,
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
	return Z_Registration_Info_UClass_UOEPlanetComponent.InnerSingleton;
}
UClass* Z_Construct_UClass_UOEPlanetComponent_NoRegister()
{
	return UOEPlanetComponent::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UOEPlanetComponent_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "ClassGroupNames", "OE" },
		{ "IncludePath", "Empire/OEPlanetComponent.h" },
		{ "ModuleRelativePath", "Public/Empire/OEPlanetComponent.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_PlanetData_MetaData[] = {
		{ "Category", "OE|Planet" },
		{ "ModuleRelativePath", "Public/Empire/OEPlanetComponent.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UOEPlanetComponent constinit property declarations ***********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_PlanetData;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class UOEPlanetComponent constinit property declarations *************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("ApplyOfflineProduction"), .Pointer = &UOEPlanetComponent::execApplyOfflineProduction },
		{ .NameUTF8 = UTF8TEXT("CanAfford"), .Pointer = &UOEPlanetComponent::execCanAfford },
		{ .NameUTF8 = UTF8TEXT("RecalculateProduction"), .Pointer = &UOEPlanetComponent::execRecalculateProduction },
		{ .NameUTF8 = UTF8TEXT("SpendResources"), .Pointer = &UOEPlanetComponent::execSpendResources },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UOEPlanetComponent_ApplyOfflineProduction, "ApplyOfflineProduction" }, // 907343506
		{ &Z_Construct_UFunction_UOEPlanetComponent_CanAfford, "CanAfford" }, // 3161331146
		{ &Z_Construct_UFunction_UOEPlanetComponent_RecalculateProduction, "RecalculateProduction" }, // 1049731061
		{ &Z_Construct_UFunction_UOEPlanetComponent_SpendResources, "SpendResources" }, // 1028526745
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UOEPlanetComponent>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UOEPlanetComponent_Statics

// ********** Begin Class UOEPlanetComponent Property Definitions **********************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UOEPlanetComponent_Statics::NewProp_PlanetData = { "PlanetData", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(UOEPlanetComponent, PlanetData), Z_Construct_UScriptStruct_FOEPlanetData, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_PlanetData_MetaData), NewProp_PlanetData_MetaData) }; // 2481168984
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UOEPlanetComponent_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UOEPlanetComponent_Statics::NewProp_PlanetData,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UOEPlanetComponent_Statics::PropPointers) < 2048);
// ********** End Class UOEPlanetComponent Property Definitions ************************************
UObject* (*const Z_Construct_UClass_UOEPlanetComponent_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UActorComponent,
	(UObject* (*)())Z_Construct_UPackage__Script_OGameEngine,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UOEPlanetComponent_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UOEPlanetComponent_Statics::ClassParams = {
	&UOEPlanetComponent::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_UOEPlanetComponent_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_UOEPlanetComponent_Statics::PropPointers),
	0,
	0x00B000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UOEPlanetComponent_Statics::Class_MetaDataParams), Z_Construct_UClass_UOEPlanetComponent_Statics::Class_MetaDataParams)
};
void UOEPlanetComponent::StaticRegisterNativesUOEPlanetComponent()
{
	UClass* Class = UOEPlanetComponent::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UOEPlanetComponent_Statics::Funcs));
}
UClass* Z_Construct_UClass_UOEPlanetComponent()
{
	if (!Z_Registration_Info_UClass_UOEPlanetComponent.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UOEPlanetComponent.OuterSingleton, Z_Construct_UClass_UOEPlanetComponent_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UOEPlanetComponent.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UOEPlanetComponent);
UOEPlanetComponent::~UOEPlanetComponent() {}
// ********** End Class UOEPlanetComponent *********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Empire_OEPlanetComponent_h__Script_OGameEngine_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UOEPlanetComponent, UOEPlanetComponent::StaticClass, TEXT("UOEPlanetComponent"), &Z_Registration_Info_UClass_UOEPlanetComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UOEPlanetComponent), 1803817040U) },
	};
}; // Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Empire_OEPlanetComponent_h__Script_OGameEngine_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Empire_OEPlanetComponent_h__Script_OGameEngine_4280205500{
	TEXT("/Script/OGameEngine"),
	Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Empire_OEPlanetComponent_h__Script_OGameEngine_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Empire_OEPlanetComponent_h__Script_OGameEngine_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
