// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "UI/OEMainHUDWidget.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeOEMainHUDWidget() {}

// ********** Begin Cross Module References ********************************************************
OGAMEENGINE_API UClass* Z_Construct_UClass_UOEMainHUDWidget();
OGAMEENGINE_API UClass* Z_Construct_UClass_UOEMainHUDWidget_NoRegister();
UMG_API UClass* Z_Construct_UClass_UUserWidget();
UPackage* Z_Construct_UPackage__Script_OGameEngine();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UOEMainHUDWidget Function RefreshHUD *************************************
static FName NAME_UOEMainHUDWidget_RefreshHUD = FName(TEXT("RefreshHUD"));
void UOEMainHUDWidget::RefreshHUD()
{
	UFunction* Func = FindFunctionChecked(NAME_UOEMainHUDWidget_RefreshHUD);
	ProcessEvent(Func,NULL);
}
struct Z_Construct_UFunction_UOEMainHUDWidget_RefreshHUD_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "OE|UI" },
		{ "ModuleRelativePath", "Public/UI/OEMainHUDWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function RefreshHUD constinit property declarations ****************************
// ********** End Function RefreshHUD constinit property declarations ******************************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UOEMainHUDWidget_RefreshHUD_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UOEMainHUDWidget, nullptr, "RefreshHUD", 	nullptr, 
	0, 
0,
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08020800, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UOEMainHUDWidget_RefreshHUD_Statics::Function_MetaDataParams), Z_Construct_UFunction_UOEMainHUDWidget_RefreshHUD_Statics::Function_MetaDataParams)},  };
UFunction* Z_Construct_UFunction_UOEMainHUDWidget_RefreshHUD()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UOEMainHUDWidget_RefreshHUD_Statics::FuncParams);
	}
	return ReturnFunction;
}
// ********** End Class UOEMainHUDWidget Function RefreshHUD ***************************************

// ********** Begin Class UOEMainHUDWidget *********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UOEMainHUDWidget;
UClass* UOEMainHUDWidget::GetPrivateStaticClass()
{
	using TClass = UOEMainHUDWidget;
	if (!Z_Registration_Info_UClass_UOEMainHUDWidget.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("OEMainHUDWidget"),
			Z_Registration_Info_UClass_UOEMainHUDWidget.InnerSingleton,
			StaticRegisterNativesUOEMainHUDWidget,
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
	return Z_Registration_Info_UClass_UOEMainHUDWidget.InnerSingleton;
}
UClass* Z_Construct_UClass_UOEMainHUDWidget_NoRegister()
{
	return UOEMainHUDWidget::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UOEMainHUDWidget_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "UI/OEMainHUDWidget.h" },
		{ "ModuleRelativePath", "Public/UI/OEMainHUDWidget.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UOEMainHUDWidget constinit property declarations *************************
// ********** End Class UOEMainHUDWidget constinit property declarations ***************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UOEMainHUDWidget_RefreshHUD, "RefreshHUD" }, // 2348697
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UOEMainHUDWidget>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UOEMainHUDWidget_Statics
UObject* (*const Z_Construct_UClass_UOEMainHUDWidget_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UUserWidget,
	(UObject* (*)())Z_Construct_UPackage__Script_OGameEngine,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UOEMainHUDWidget_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UOEMainHUDWidget_Statics::ClassParams = {
	&UOEMainHUDWidget::StaticClass,
	nullptr,
	&StaticCppClassTypeInfo,
	DependentSingletons,
	FuncInfo,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	UE_ARRAY_COUNT(FuncInfo),
	0,
	0,
	0x00B010A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UOEMainHUDWidget_Statics::Class_MetaDataParams), Z_Construct_UClass_UOEMainHUDWidget_Statics::Class_MetaDataParams)
};
void UOEMainHUDWidget::StaticRegisterNativesUOEMainHUDWidget()
{
}
UClass* Z_Construct_UClass_UOEMainHUDWidget()
{
	if (!Z_Registration_Info_UClass_UOEMainHUDWidget.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UOEMainHUDWidget.OuterSingleton, Z_Construct_UClass_UOEMainHUDWidget_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UOEMainHUDWidget.OuterSingleton;
}
UOEMainHUDWidget::UOEMainHUDWidget(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UOEMainHUDWidget);
UOEMainHUDWidget::~UOEMainHUDWidget() {}
// ********** End Class UOEMainHUDWidget ***********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_UI_OEMainHUDWidget_h__Script_OGameEngine_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UOEMainHUDWidget, UOEMainHUDWidget::StaticClass, TEXT("UOEMainHUDWidget"), &Z_Registration_Info_UClass_UOEMainHUDWidget, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UOEMainHUDWidget), 3254630330U) },
	};
}; // Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_UI_OEMainHUDWidget_h__Script_OGameEngine_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_UI_OEMainHUDWidget_h__Script_OGameEngine_1613230843{
	TEXT("/Script/OGameEngine"),
	Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_UI_OEMainHUDWidget_h__Script_OGameEngine_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_UI_OEMainHUDWidget_h__Script_OGameEngine_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
