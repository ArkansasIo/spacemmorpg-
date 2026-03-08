// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeOGameEngine_init() {}
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_OGameEngine;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_OGameEngine()
	{
		if (!Z_Registration_Info_UPackage__Script_OGameEngine.OuterSingleton)
		{
		static const UECodeGen_Private::FPackageParams PackageParams = {
			"/Script/OGameEngine",
			nullptr,
			0,
			PKG_CompiledIn | 0x00000000,
			0xA900ECDF,
			0x1C82CCD0,
			METADATA_PARAMS(0, nullptr)
		};
		UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_OGameEngine.OuterSingleton, PackageParams);
	}
	return Z_Registration_Info_UPackage__Script_OGameEngine.OuterSingleton;
}
static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_OGameEngine(Z_Construct_UPackage__Script_OGameEngine, TEXT("/Script/OGameEngine"), Z_Registration_Info_UPackage__Script_OGameEngine, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0xA900ECDF, 0x1C82CCD0));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
