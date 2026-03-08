// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Social/OEAllianceManager.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeOEAllianceManager() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AActor();
OGAMEENGINE_API UClass* Z_Construct_UClass_AOEAllianceManager();
OGAMEENGINE_API UClass* Z_Construct_UClass_AOEAllianceManager_NoRegister();
UPackage* Z_Construct_UPackage__Script_OGameEngine();
// ********** End Cross Module References **********************************************************

// ********** Begin Class AOEAllianceManager *******************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_AOEAllianceManager;
UClass* AOEAllianceManager::GetPrivateStaticClass()
{
	using TClass = AOEAllianceManager;
	if (!Z_Registration_Info_UClass_AOEAllianceManager.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("OEAllianceManager"),
			Z_Registration_Info_UClass_AOEAllianceManager.InnerSingleton,
			StaticRegisterNativesAOEAllianceManager,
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
	return Z_Registration_Info_UClass_AOEAllianceManager.InnerSingleton;
}
UClass* Z_Construct_UClass_AOEAllianceManager_NoRegister()
{
	return AOEAllianceManager::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AOEAllianceManager_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "Social/OEAllianceManager.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Social/OEAllianceManager.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class AOEAllianceManager constinit property declarations ***********************
// ********** End Class AOEAllianceManager constinit property declarations *************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AOEAllianceManager>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_AOEAllianceManager_Statics
UObject* (*const Z_Construct_UClass_AOEAllianceManager_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AActor,
	(UObject* (*)())Z_Construct_UPackage__Script_OGameEngine,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AOEAllianceManager_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AOEAllianceManager_Statics::ClassParams = {
	&AOEAllianceManager::StaticClass,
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
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AOEAllianceManager_Statics::Class_MetaDataParams), Z_Construct_UClass_AOEAllianceManager_Statics::Class_MetaDataParams)
};
void AOEAllianceManager::StaticRegisterNativesAOEAllianceManager()
{
}
UClass* Z_Construct_UClass_AOEAllianceManager()
{
	if (!Z_Registration_Info_UClass_AOEAllianceManager.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AOEAllianceManager.OuterSingleton, Z_Construct_UClass_AOEAllianceManager_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AOEAllianceManager.OuterSingleton;
}
AOEAllianceManager::AOEAllianceManager(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, AOEAllianceManager);
AOEAllianceManager::~AOEAllianceManager() {}
// ********** End Class AOEAllianceManager *********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Social_OEAllianceManager_h__Script_OGameEngine_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AOEAllianceManager, AOEAllianceManager::StaticClass, TEXT("AOEAllianceManager"), &Z_Registration_Info_UClass_AOEAllianceManager, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AOEAllianceManager), 1196090794U) },
	};
}; // Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Social_OEAllianceManager_h__Script_OGameEngine_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Social_OEAllianceManager_h__Script_OGameEngine_3016569372{
	TEXT("/Script/OGameEngine"),
	Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Social_OEAllianceManager_h__Script_OGameEngine_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Social_OEAllianceManager_h__Script_OGameEngine_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
