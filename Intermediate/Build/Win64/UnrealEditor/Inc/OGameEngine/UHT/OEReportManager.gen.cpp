// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Reports/OEReportManager.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeOEReportManager() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor();
OGAMEENGINE_API UClass* Z_Construct_UClass_AOEReportManager();
OGAMEENGINE_API UClass* Z_Construct_UClass_AOEReportManager_NoRegister();
UPackage* Z_Construct_UPackage__Script_OGameEngine();
// ********** End Cross Module References **********************************************************

// ********** Begin Class AOEReportManager *********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_AOEReportManager;
UClass* AOEReportManager::GetPrivateStaticClass()
{
	using TClass = AOEReportManager;
	if (!Z_Registration_Info_UClass_AOEReportManager.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("OEReportManager"),
			Z_Registration_Info_UClass_AOEReportManager.InnerSingleton,
			StaticRegisterNativesAOEReportManager,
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
	return Z_Registration_Info_UClass_AOEReportManager.InnerSingleton;
}
UClass* Z_Construct_UClass_AOEReportManager_NoRegister()
{
	return AOEReportManager::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AOEReportManager_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "Reports/OEReportManager.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Reports/OEReportManager.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class AOEReportManager constinit property declarations *************************
// ********** End Class AOEReportManager constinit property declarations ***************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AOEReportManager>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_AOEReportManager_Statics
UObject* (*const Z_Construct_UClass_AOEReportManager_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_OGameEngine,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AOEReportManager_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AOEReportManager_Statics::ClassParams = {
	&AOEReportManager::StaticClass,
	"Engine",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AOEReportManager_Statics::Class_MetaDataParams), Z_Construct_UClass_AOEReportManager_Statics::Class_MetaDataParams)
};
void AOEReportManager::StaticRegisterNativesAOEReportManager()
{
}
UClass* Z_Construct_UClass_AOEReportManager()
{
	if (!Z_Registration_Info_UClass_AOEReportManager.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AOEReportManager.OuterSingleton, Z_Construct_UClass_AOEReportManager_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AOEReportManager.OuterSingleton;
}
AOEReportManager::AOEReportManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, AOEReportManager);
AOEReportManager::~AOEReportManager() {}
// ********** End Class AOEReportManager ***********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Reports_OEReportManager_h__Script_OGameEngine_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AOEReportManager, AOEReportManager::StaticClass, TEXT("AOEReportManager"), &Z_Registration_Info_UClass_AOEReportManager, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AOEReportManager), 468904374U) },
	};
}; // Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Reports_OEReportManager_h__Script_OGameEngine_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Reports_OEReportManager_h__Script_OGameEngine_3394400743{
	TEXT("/Script/OGameEngine"),
	Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Reports_OEReportManager_h__Script_OGameEngine_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Reports_OEReportManager_h__Script_OGameEngine_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
