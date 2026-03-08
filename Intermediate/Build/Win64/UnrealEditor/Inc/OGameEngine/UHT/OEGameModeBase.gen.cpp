// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Core/OEGameModeBase.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeOEGameModeBase() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
OGAMEENGINE_API UClass* Z_Construct_UClass_AOEGameModeBase();
OGAMEENGINE_API UClass* Z_Construct_UClass_AOEGameModeBase_NoRegister();
UPackage* Z_Construct_UPackage__Script_OGameEngine();
// ********** End Cross Module References **********************************************************

// ********** Begin Class AOEGameModeBase **********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_AOEGameModeBase;
UClass* AOEGameModeBase::GetPrivateStaticClass()
{
	using TClass = AOEGameModeBase;
	if (!Z_Registration_Info_UClass_AOEGameModeBase.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("OEGameModeBase"),
			Z_Registration_Info_UClass_AOEGameModeBase.InnerSingleton,
			StaticRegisterNativesAOEGameModeBase,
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
	return Z_Registration_Info_UClass_AOEGameModeBase.InnerSingleton;
}
UClass* Z_Construct_UClass_AOEGameModeBase_NoRegister()
{
	return AOEGameModeBase::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AOEGameModeBase_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "Core/OEGameModeBase.h" },
		{ "ModuleRelativePath", "Public/Core/OEGameModeBase.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif // WITH_METADATA

// ********** Begin Class AOEGameModeBase constinit property declarations **************************
// ********** End Class AOEGameModeBase constinit property declarations ****************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AOEGameModeBase>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_AOEGameModeBase_Statics
UObject* (*const Z_Construct_UClass_AOEGameModeBase_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_AGameModeBase,
	(UObject* (*)())Z_Construct_UPackage__Script_OGameEngine,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AOEGameModeBase_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AOEGameModeBase_Statics::ClassParams = {
	&AOEGameModeBase::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009002ACu,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AOEGameModeBase_Statics::Class_MetaDataParams), Z_Construct_UClass_AOEGameModeBase_Statics::Class_MetaDataParams)
};
void AOEGameModeBase::StaticRegisterNativesAOEGameModeBase()
{
}
UClass* Z_Construct_UClass_AOEGameModeBase()
{
	if (!Z_Registration_Info_UClass_AOEGameModeBase.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AOEGameModeBase.OuterSingleton, Z_Construct_UClass_AOEGameModeBase_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AOEGameModeBase.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, AOEGameModeBase);
AOEGameModeBase::~AOEGameModeBase() {}
// ********** End Class AOEGameModeBase ************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameModeBase_h__Script_OGameEngine_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AOEGameModeBase, AOEGameModeBase::StaticClass, TEXT("AOEGameModeBase"), &Z_Registration_Info_UClass_AOEGameModeBase, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AOEGameModeBase), 3100932469U) },
	};
}; // Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameModeBase_h__Script_OGameEngine_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameModeBase_h__Script_OGameEngine_4061148905{
	TEXT("/Script/OGameEngine"),
	Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameModeBase_h__Script_OGameEngine_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEGameModeBase_h__Script_OGameEngine_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
