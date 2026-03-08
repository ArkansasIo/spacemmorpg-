// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Core/OEPlayerController.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeOEPlayerController() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_APlayerController();
OGAMEENGINE_API UClass* Z_Construct_UClass_AOEPlayerController();
OGAMEENGINE_API UClass* Z_Construct_UClass_AOEPlayerController_NoRegister();
UPackage* Z_Construct_UPackage__Script_OGameEngine();
// ********** End Cross Module References **********************************************************

// ********** Begin Class AOEPlayerController ******************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_AOEPlayerController;
UClass* AOEPlayerController::GetPrivateStaticClass()
{
	using TClass = AOEPlayerController;
	if (!Z_Registration_Info_UClass_AOEPlayerController.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("OEPlayerController"),
			Z_Registration_Info_UClass_AOEPlayerController.InnerSingleton,
			StaticRegisterNativesAOEPlayerController,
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
	return Z_Registration_Info_UClass_AOEPlayerController.InnerSingleton;
}
UClass* Z_Construct_UClass_AOEPlayerController_NoRegister()
{
	return AOEPlayerController::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AOEPlayerController_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Collision Rendering Transformation" },
		{ "IncludePath", "Core/OEPlayerController.h" },
		{ "ModuleRelativePath", "Public/Core/OEPlayerController.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class AOEPlayerController constinit property declarations **********************
// ********** End Class AOEPlayerController constinit property declarations ************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AOEPlayerController>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_AOEPlayerController_Statics
UObject* (*const Z_Construct_UClass_AOEPlayerController_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_APlayerController,
	(UObject* (*)())Z_Construct_UPackage__Script_OGameEngine,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AOEPlayerController_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AOEPlayerController_Statics::ClassParams = {
	&AOEPlayerController::StaticClass,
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
	0x009002A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AOEPlayerController_Statics::Class_MetaDataParams), Z_Construct_UClass_AOEPlayerController_Statics::Class_MetaDataParams)
};
void AOEPlayerController::StaticRegisterNativesAOEPlayerController()
{
}
UClass* Z_Construct_UClass_AOEPlayerController()
{
	if (!Z_Registration_Info_UClass_AOEPlayerController.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AOEPlayerController.OuterSingleton, Z_Construct_UClass_AOEPlayerController_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AOEPlayerController.OuterSingleton;
}
AOEPlayerController::AOEPlayerController(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, AOEPlayerController);
AOEPlayerController::~AOEPlayerController() {}
// ********** End Class AOEPlayerController ********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEPlayerController_h__Script_OGameEngine_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AOEPlayerController, AOEPlayerController::StaticClass, TEXT("AOEPlayerController"), &Z_Registration_Info_UClass_AOEPlayerController, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AOEPlayerController), 3222950761U) },
	};
}; // Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEPlayerController_h__Script_OGameEngine_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEPlayerController_h__Script_OGameEngine_1148483543{
	TEXT("/Script/OGameEngine"),
	Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEPlayerController_h__Script_OGameEngine_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Core_OEPlayerController_h__Script_OGameEngine_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
