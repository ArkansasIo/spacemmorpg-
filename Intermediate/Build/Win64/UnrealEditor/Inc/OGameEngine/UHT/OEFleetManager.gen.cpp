// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Fleet/OEFleetManager.h"
#include "Data/OEDataTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeOEFleetManager() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor();
OGAMEENGINE_API UClass* Z_Construct_UClass_AOEFleetManager();
OGAMEENGINE_API UClass* Z_Construct_UClass_AOEFleetManager_NoRegister();
OGAMEENGINE_API UEnum* Z_Construct_UEnum_OGameEngine_EOEFleetMission();
OGAMEENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FOECoordinates();
OGAMEENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FOEFleetData();
UPackage* Z_Construct_UPackage__Script_OGameEngine();
// ********** End Cross Module References **********************************************************

// ********** Begin Class AOEFleetManager Function CreateFleetOrder ********************************
struct Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics
{
	struct OEFleetManager_eventCreateFleetOrder_Parms
	{
		FString OwnerPlayerID;
		FString OriginPlanetID;
		FOECoordinates Origin;
		FOECoordinates Destination;
		EOEFleetMission Mission;
		FOEFleetData ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "OE|Fleet" },
		{ "ModuleRelativePath", "Public/Fleet/OEFleetManager.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OwnerPlayerID_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_OriginPlanetID_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Origin_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Destination_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function CreateFleetOrder constinit property declarations **********************
	static const UECodeGen_Private::FStrPropertyParams NewProp_OwnerPlayerID;
	static const UECodeGen_Private::FStrPropertyParams NewProp_OriginPlanetID;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Origin;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Destination;
	static const UECodeGen_Private::FBytePropertyParams NewProp_Mission_Underlying;
	static const UECodeGen_Private::FEnumPropertyParams NewProp_Mission;
	static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CreateFleetOrder constinit property declarations ************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CreateFleetOrder Property Definitions *********************************
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics::NewProp_OwnerPlayerID = { "OwnerPlayerID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEFleetManager_eventCreateFleetOrder_Parms, OwnerPlayerID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OwnerPlayerID_MetaData), NewProp_OwnerPlayerID_MetaData) };
const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics::NewProp_OriginPlanetID = { "OriginPlanetID", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEFleetManager_eventCreateFleetOrder_Parms, OriginPlanetID), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_OriginPlanetID_MetaData), NewProp_OriginPlanetID_MetaData) };
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics::NewProp_Origin = { "Origin", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEFleetManager_eventCreateFleetOrder_Parms, Origin), Z_Construct_UScriptStruct_FOECoordinates, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Origin_MetaData), NewProp_Origin_MetaData) }; // 2936644443
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics::NewProp_Destination = { "Destination", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEFleetManager_eventCreateFleetOrder_Parms, Destination), Z_Construct_UScriptStruct_FOECoordinates, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Destination_MetaData), NewProp_Destination_MetaData) }; // 2936644443
const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics::NewProp_Mission_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, nullptr, METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics::NewProp_Mission = { "Mission", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEFleetManager_eventCreateFleetOrder_Parms, Mission), Z_Construct_UEnum_OGameEngine_EOEFleetMission, METADATA_PARAMS(0, nullptr) }; // 1202125391
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEFleetManager_eventCreateFleetOrder_Parms, ReturnValue), Z_Construct_UScriptStruct_FOEFleetData, METADATA_PARAMS(0, nullptr) }; // 1288046618
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics::NewProp_OwnerPlayerID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics::NewProp_OriginPlanetID,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics::NewProp_Origin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics::NewProp_Destination,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics::NewProp_Mission_Underlying,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics::NewProp_Mission,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics::PropPointers) < 2048);
// ********** End Function CreateFleetOrder Property Definitions ***********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AOEFleetManager, nullptr, "CreateFleetOrder", 	Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics::OEFleetManager_eventCreateFleetOrder_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics::Function_MetaDataParams), Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics::OEFleetManager_eventCreateFleetOrder_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AOEFleetManager::execCreateFleetOrder)
{
	P_GET_PROPERTY(FStrProperty,Z_Param_OwnerPlayerID);
	P_GET_PROPERTY(FStrProperty,Z_Param_OriginPlanetID);
	P_GET_STRUCT_REF(FOECoordinates,Z_Param_Out_Origin);
	P_GET_STRUCT_REF(FOECoordinates,Z_Param_Out_Destination);
	P_GET_ENUM(EOEFleetMission,Z_Param_Mission);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(FOEFleetData*)Z_Param__Result=P_THIS->CreateFleetOrder(Z_Param_OwnerPlayerID,Z_Param_OriginPlanetID,Z_Param_Out_Origin,Z_Param_Out_Destination,EOEFleetMission(Z_Param_Mission));
	P_NATIVE_END;
}
// ********** End Class AOEFleetManager Function CreateFleetOrder **********************************

// ********** Begin Class AOEFleetManager **********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_AOEFleetManager;
UClass* AOEFleetManager::GetPrivateStaticClass()
{
	using TClass = AOEFleetManager;
	if (!Z_Registration_Info_UClass_AOEFleetManager.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("OEFleetManager"),
			Z_Registration_Info_UClass_AOEFleetManager.InnerSingleton,
			StaticRegisterNativesAOEFleetManager,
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
	return Z_Registration_Info_UClass_AOEFleetManager.InnerSingleton;
}
UClass* Z_Construct_UClass_AOEFleetManager_NoRegister()
{
	return AOEFleetManager::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AOEFleetManager_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "Fleet/OEFleetManager.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Fleet/OEFleetManager.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_ActiveFleets_MetaData[] = {
		{ "Category", "OE|Fleet" },
		{ "ModuleRelativePath", "Public/Fleet/OEFleetManager.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class AOEFleetManager constinit property declarations **************************
	static const UECodeGen_Private::FStructPropertyParams NewProp_ActiveFleets_Inner;
	static const UECodeGen_Private::FArrayPropertyParams NewProp_ActiveFleets;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class AOEFleetManager constinit property declarations ****************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("CreateFleetOrder"), .Pointer = &AOEFleetManager::execCreateFleetOrder },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AOEFleetManager_CreateFleetOrder, "CreateFleetOrder" }, // 558318836
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AOEFleetManager>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_AOEFleetManager_Statics

// ********** Begin Class AOEFleetManager Property Definitions *************************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_AOEFleetManager_Statics::NewProp_ActiveFleets_Inner = { "ActiveFleets", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, 0, Z_Construct_UScriptStruct_FOEFleetData, METADATA_PARAMS(0, nullptr) }; // 1288046618
const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AOEFleetManager_Statics::NewProp_ActiveFleets = { "ActiveFleets", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AOEFleetManager, ActiveFleets), EArrayPropertyFlags::None, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_ActiveFleets_MetaData), NewProp_ActiveFleets_MetaData) }; // 1288046618
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AOEFleetManager_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AOEFleetManager_Statics::NewProp_ActiveFleets_Inner,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AOEFleetManager_Statics::NewProp_ActiveFleets,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AOEFleetManager_Statics::PropPointers) < 2048);
// ********** End Class AOEFleetManager Property Definitions ***************************************
UObject* (*const Z_Construct_UClass_AOEFleetManager_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_OGameEngine,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AOEFleetManager_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AOEFleetManager_Statics::ClassParams = {
	&AOEFleetManager::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AOEFleetManager_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AOEFleetManager_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AOEFleetManager_Statics::Class_MetaDataParams), Z_Construct_UClass_AOEFleetManager_Statics::Class_MetaDataParams)
};
void AOEFleetManager::StaticRegisterNativesAOEFleetManager()
{
	UClass* Class = AOEFleetManager::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_AOEFleetManager_Statics::Funcs));
}
UClass* Z_Construct_UClass_AOEFleetManager()
{
	if (!Z_Registration_Info_UClass_AOEFleetManager.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AOEFleetManager.OuterSingleton, Z_Construct_UClass_AOEFleetManager_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AOEFleetManager.OuterSingleton;
}
AOEFleetManager::AOEFleetManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, AOEFleetManager);
AOEFleetManager::~AOEFleetManager() {}
// ********** End Class AOEFleetManager ************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Fleet_OEFleetManager_h__Script_OGameEngine_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AOEFleetManager, AOEFleetManager::StaticClass, TEXT("AOEFleetManager"), &Z_Registration_Info_UClass_AOEFleetManager, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AOEFleetManager), 728161710U) },
	};
}; // Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Fleet_OEFleetManager_h__Script_OGameEngine_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Fleet_OEFleetManager_h__Script_OGameEngine_3562978807{
	TEXT("/Script/OGameEngine"),
	Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Fleet_OEFleetManager_h__Script_OGameEngine_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Fleet_OEFleetManager_h__Script_OGameEngine_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
