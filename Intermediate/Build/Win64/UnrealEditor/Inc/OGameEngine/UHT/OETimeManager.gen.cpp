// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Core/OETimeManager.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeOETimeManager() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor();
OGAMEENGINE_API UClass* Z_Construct_UClass_AOETimeManager();
OGAMEENGINE_API UClass* Z_Construct_UClass_AOETimeManager_NoRegister();
UPackage* Z_Construct_UPackage__Script_OGameEngine();
// ********** End Cross Module References **********************************************************

// ********** Begin Class AOETimeManager Function GetServerTimeUnix ********************************
struct Z_Construct_UFunction_AOETimeManager_GetServerTimeUnix_Statics
{
	struct OETimeManager_eventGetServerTimeUnix_Parms
	{
		int64 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "OE|Time" },
		{ "ModuleRelativePath", "Public/Core/OETimeManager.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function GetServerTimeUnix constinit property declarations *********************
	static const UECodeGen_Private::FInt64PropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function GetServerTimeUnix constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function GetServerTimeUnix Property Definitions ********************************
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UFunction_AOETimeManager_GetServerTimeUnix_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OETimeManager_eventGetServerTimeUnix_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AOETimeManager_GetServerTimeUnix_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AOETimeManager_GetServerTimeUnix_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_AOETimeManager_GetServerTimeUnix_Statics::PropPointers) < 2048);
// ********** End Function GetServerTimeUnix Property Definitions **********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AOETimeManager_GetServerTimeUnix_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AOETimeManager, nullptr, "GetServerTimeUnix", 	Z_Construct_UFunction_AOETimeManager_GetServerTimeUnix_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_AOETimeManager_GetServerTimeUnix_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_AOETimeManager_GetServerTimeUnix_Statics::OETimeManager_eventGetServerTimeUnix_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AOETimeManager_GetServerTimeUnix_Statics::Function_MetaDataParams), Z_Construct_UFunction_AOETimeManager_GetServerTimeUnix_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_AOETimeManager_GetServerTimeUnix_Statics::OETimeManager_eventGetServerTimeUnix_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_AOETimeManager_GetServerTimeUnix()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AOETimeManager_GetServerTimeUnix_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AOETimeManager::execGetServerTimeUnix)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int64*)Z_Param__Result=P_THIS->GetServerTimeUnix();
	P_NATIVE_END;
}
// ********** End Class AOETimeManager Function GetServerTimeUnix **********************************

// ********** Begin Class AOETimeManager Function SyncServerTime ***********************************
struct Z_Construct_UFunction_AOETimeManager_SyncServerTime_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "OE|Time" },
		{ "ModuleRelativePath", "Public/Core/OETimeManager.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function SyncServerTime constinit property declarations ************************
// ********** End Function SyncServerTime constinit property declarations **************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AOETimeManager_SyncServerTime_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_AOETimeManager, nullptr, "SyncServerTime", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_AOETimeManager_SyncServerTime_Statics::Function_MetaDataParams), Z_Construct_UFunction_AOETimeManager_SyncServerTime_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_AOETimeManager_SyncServerTime()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AOETimeManager_SyncServerTime_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(AOETimeManager::execSyncServerTime)
{
	P_FINISH;
	P_NATIVE_BEGIN;
	P_THIS->SyncServerTime();
	P_NATIVE_END;
}
// ********** End Class AOETimeManager Function SyncServerTime *************************************

// ********** Begin Class AOETimeManager ***********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_AOETimeManager;
UClass* AOETimeManager::GetPrivateStaticClass()
{
	using TClass = AOETimeManager;
	if (!Z_Registration_Info_UClass_AOETimeManager.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("OETimeManager"),
			Z_Registration_Info_UClass_AOETimeManager.InnerSingleton,
			StaticRegisterNativesAOETimeManager,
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
	return Z_Registration_Info_UClass_AOETimeManager.InnerSingleton;
}
UClass* Z_Construct_UClass_AOETimeManager_NoRegister()
{
	return AOETimeManager::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AOETimeManager_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "Core/OETimeManager.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Core/OETimeManager.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_CurrentServerTimeUnix_MetaData[] = {
		{ "Category", "OE|Time" },
		{ "ModuleRelativePath", "Public/Core/OETimeManager.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class AOETimeManager constinit property declarations ***************************
	static const UECodeGen_Private::FInt64PropertyParams NewProp_CurrentServerTimeUnix;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Class AOETimeManager constinit property declarations *****************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("GetServerTimeUnix"), .Pointer = &AOETimeManager::execGetServerTimeUnix },
		{ .NameUTF8 = UTF8TEXT("SyncServerTime"), .Pointer = &AOETimeManager::execSyncServerTime },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_AOETimeManager_GetServerTimeUnix, "GetServerTimeUnix" }, // 1759007362
		{ &Z_Construct_UFunction_AOETimeManager_SyncServerTime, "SyncServerTime" }, // 94216309
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AOETimeManager>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_AOETimeManager_Statics

// ********** Begin Class AOETimeManager Property Definitions **************************************
const UECodeGen_Private::FInt64PropertyParams Z_Construct_UClass_AOETimeManager_Statics::NewProp_CurrentServerTimeUnix = { "CurrentServerTimeUnix", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(AOETimeManager, CurrentServerTimeUnix), METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_CurrentServerTimeUnix_MetaData), NewProp_CurrentServerTimeUnix_MetaData) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AOETimeManager_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AOETimeManager_Statics::NewProp_CurrentServerTimeUnix,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AOETimeManager_Statics::PropPointers) < 2048);
// ********** End Class AOETimeManager Property Definitions ****************************************
UObject* (*const Z_Construct_UClass_AOETimeManager_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_OGameEngine,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AOETimeManager_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AOETimeManager_Statics::ClassParams = {
	&AOETimeManager::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	Z_Construct_UClass_AOETimeManager_Statics::PropPointers,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	UE_ARRAY_COUNT(Z_Construct_UClass_AOETimeManager_Statics::PropPointers),
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AOETimeManager_Statics::Class_MetaDataParams), Z_Construct_UClass_AOETimeManager_Statics::Class_MetaDataParams)
};
void AOETimeManager::StaticRegisterNativesAOETimeManager()
{
	UClass* Class = AOETimeManager::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_AOETimeManager_Statics::Funcs));
}
UClass* Z_Construct_UClass_AOETimeManager()
{
	if (!Z_Registration_Info_UClass_AOETimeManager.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AOETimeManager.OuterSingleton, Z_Construct_UClass_AOETimeManager_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AOETimeManager.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, AOETimeManager);
AOETimeManager::~AOETimeManager() {}
// ********** End Class AOETimeManager *************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OETimeManager_h__Script_OGameEngine_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AOETimeManager, AOETimeManager::StaticClass, TEXT("AOETimeManager"), &Z_Registration_Info_UClass_AOETimeManager, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AOETimeManager), 2546434504U) },
	};
}; // Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OETimeManager_h__Script_OGameEngine_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OETimeManager_h__Script_OGameEngine_3350623181{
	TEXT("/Script/OGameEngine"),
	Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OETimeManager_h__Script_OGameEngine_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OETimeManager_h__Script_OGameEngine_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
