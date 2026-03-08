// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Utils/OEFormulaLibrary.h"
#include "Data/OEDataTypes.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeOEFormulaLibrary() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
OGAMEENGINE_API UClass* Z_Construct_UClass_UOEFormulaLibrary();
OGAMEENGINE_API UClass* Z_Construct_UClass_UOEFormulaLibrary_NoRegister();
OGAMEENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FOECoordinates();
UPackage* Z_Construct_UPackage__Script_OGameEngine();
// ********** End Cross Module References **********************************************************

// ********** Begin Class UOEFormulaLibrary Function CalculateCrystalMineOutput ********************
struct Z_Construct_UFunction_UOEFormulaLibrary_CalculateCrystalMineOutput_Statics
{
	struct OEFormulaLibrary_eventCalculateCrystalMineOutput_Parms
	{
		int32 Level;
		double ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "OE|Economy" },
		{ "ModuleRelativePath", "Public/Utils/OEFormulaLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CalculateCrystalMineOutput constinit property declarations ************
	static const UECodeGen_Private::FIntPropertyParams NewProp_Level;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CalculateCrystalMineOutput constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CalculateCrystalMineOutput Property Definitions ***********************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UOEFormulaLibrary_CalculateCrystalMineOutput_Statics::NewProp_Level = { "Level", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEFormulaLibrary_eventCalculateCrystalMineOutput_Parms, Level), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_UOEFormulaLibrary_CalculateCrystalMineOutput_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEFormulaLibrary_eventCalculateCrystalMineOutput_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UOEFormulaLibrary_CalculateCrystalMineOutput_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UOEFormulaLibrary_CalculateCrystalMineOutput_Statics::NewProp_Level,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UOEFormulaLibrary_CalculateCrystalMineOutput_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UOEFormulaLibrary_CalculateCrystalMineOutput_Statics::PropPointers) < 2048);
// ********** End Function CalculateCrystalMineOutput Property Definitions *************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UOEFormulaLibrary_CalculateCrystalMineOutput_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UOEFormulaLibrary, nullptr, "CalculateCrystalMineOutput", 	Z_Construct_UFunction_UOEFormulaLibrary_CalculateCrystalMineOutput_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UOEFormulaLibrary_CalculateCrystalMineOutput_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UOEFormulaLibrary_CalculateCrystalMineOutput_Statics::OEFormulaLibrary_eventCalculateCrystalMineOutput_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UOEFormulaLibrary_CalculateCrystalMineOutput_Statics::Function_MetaDataParams), Z_Construct_UFunction_UOEFormulaLibrary_CalculateCrystalMineOutput_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UOEFormulaLibrary_CalculateCrystalMineOutput_Statics::OEFormulaLibrary_eventCalculateCrystalMineOutput_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UOEFormulaLibrary_CalculateCrystalMineOutput()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UOEFormulaLibrary_CalculateCrystalMineOutput_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UOEFormulaLibrary::execCalculateCrystalMineOutput)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_Level);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(double*)Z_Param__Result=UOEFormulaLibrary::CalculateCrystalMineOutput(Z_Param_Level);
	P_NATIVE_END;
}
// ********** End Class UOEFormulaLibrary Function CalculateCrystalMineOutput **********************

// ********** Begin Class UOEFormulaLibrary Function CalculateDeuteriumOutput **********************
struct Z_Construct_UFunction_UOEFormulaLibrary_CalculateDeuteriumOutput_Statics
{
	struct OEFormulaLibrary_eventCalculateDeuteriumOutput_Parms
	{
		int32 Level;
		int32 TemperatureMax;
		double ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "OE|Economy" },
		{ "ModuleRelativePath", "Public/Utils/OEFormulaLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CalculateDeuteriumOutput constinit property declarations **************
	static const UECodeGen_Private::FIntPropertyParams NewProp_Level;
	static const UECodeGen_Private::FIntPropertyParams NewProp_TemperatureMax;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CalculateDeuteriumOutput constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CalculateDeuteriumOutput Property Definitions *************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UOEFormulaLibrary_CalculateDeuteriumOutput_Statics::NewProp_Level = { "Level", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEFormulaLibrary_eventCalculateDeuteriumOutput_Parms, Level), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UOEFormulaLibrary_CalculateDeuteriumOutput_Statics::NewProp_TemperatureMax = { "TemperatureMax", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEFormulaLibrary_eventCalculateDeuteriumOutput_Parms, TemperatureMax), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_UOEFormulaLibrary_CalculateDeuteriumOutput_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEFormulaLibrary_eventCalculateDeuteriumOutput_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UOEFormulaLibrary_CalculateDeuteriumOutput_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UOEFormulaLibrary_CalculateDeuteriumOutput_Statics::NewProp_Level,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UOEFormulaLibrary_CalculateDeuteriumOutput_Statics::NewProp_TemperatureMax,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UOEFormulaLibrary_CalculateDeuteriumOutput_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UOEFormulaLibrary_CalculateDeuteriumOutput_Statics::PropPointers) < 2048);
// ********** End Function CalculateDeuteriumOutput Property Definitions ***************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UOEFormulaLibrary_CalculateDeuteriumOutput_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UOEFormulaLibrary, nullptr, "CalculateDeuteriumOutput", 	Z_Construct_UFunction_UOEFormulaLibrary_CalculateDeuteriumOutput_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UOEFormulaLibrary_CalculateDeuteriumOutput_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UOEFormulaLibrary_CalculateDeuteriumOutput_Statics::OEFormulaLibrary_eventCalculateDeuteriumOutput_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UOEFormulaLibrary_CalculateDeuteriumOutput_Statics::Function_MetaDataParams), Z_Construct_UFunction_UOEFormulaLibrary_CalculateDeuteriumOutput_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UOEFormulaLibrary_CalculateDeuteriumOutput_Statics::OEFormulaLibrary_eventCalculateDeuteriumOutput_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UOEFormulaLibrary_CalculateDeuteriumOutput()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UOEFormulaLibrary_CalculateDeuteriumOutput_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UOEFormulaLibrary::execCalculateDeuteriumOutput)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_Level);
	P_GET_PROPERTY(FIntProperty,Z_Param_TemperatureMax);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(double*)Z_Param__Result=UOEFormulaLibrary::CalculateDeuteriumOutput(Z_Param_Level,Z_Param_TemperatureMax);
	P_NATIVE_END;
}
// ********** End Class UOEFormulaLibrary Function CalculateDeuteriumOutput ************************

// ********** Begin Class UOEFormulaLibrary Function CalculateDistance *****************************
struct Z_Construct_UFunction_UOEFormulaLibrary_CalculateDistance_Statics
{
	struct OEFormulaLibrary_eventCalculateDistance_Parms
	{
		FOECoordinates Origin;
		FOECoordinates Destination;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "OE|Fleet" },
		{ "ModuleRelativePath", "Public/Utils/OEFormulaLibrary.h" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Origin_MetaData[] = {
		{ "NativeConst", "" },
	};
	static constexpr UECodeGen_Private::FMetaDataPairParam NewProp_Destination_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif // WITH_METADATA

// ********** Begin Function CalculateDistance constinit property declarations *********************
	static const UECodeGen_Private::FStructPropertyParams NewProp_Origin;
	static const UECodeGen_Private::FStructPropertyParams NewProp_Destination;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CalculateDistance constinit property declarations ***********************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CalculateDistance Property Definitions ********************************
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UOEFormulaLibrary_CalculateDistance_Statics::NewProp_Origin = { "Origin", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEFormulaLibrary_eventCalculateDistance_Parms, Origin), Z_Construct_UScriptStruct_FOECoordinates, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Origin_MetaData), NewProp_Origin_MetaData) }; // 2936644443
const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UOEFormulaLibrary_CalculateDistance_Statics::NewProp_Destination = { "Destination", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEFormulaLibrary_eventCalculateDistance_Parms, Destination), Z_Construct_UScriptStruct_FOECoordinates, METADATA_PARAMS(UE_ARRAY_COUNT(NewProp_Destination_MetaData), NewProp_Destination_MetaData) }; // 2936644443
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UOEFormulaLibrary_CalculateDistance_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEFormulaLibrary_eventCalculateDistance_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UOEFormulaLibrary_CalculateDistance_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UOEFormulaLibrary_CalculateDistance_Statics::NewProp_Origin,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UOEFormulaLibrary_CalculateDistance_Statics::NewProp_Destination,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UOEFormulaLibrary_CalculateDistance_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UOEFormulaLibrary_CalculateDistance_Statics::PropPointers) < 2048);
// ********** End Function CalculateDistance Property Definitions **********************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UOEFormulaLibrary_CalculateDistance_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UOEFormulaLibrary, nullptr, "CalculateDistance", 	Z_Construct_UFunction_UOEFormulaLibrary_CalculateDistance_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UOEFormulaLibrary_CalculateDistance_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UOEFormulaLibrary_CalculateDistance_Statics::OEFormulaLibrary_eventCalculateDistance_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14422401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UOEFormulaLibrary_CalculateDistance_Statics::Function_MetaDataParams), Z_Construct_UFunction_UOEFormulaLibrary_CalculateDistance_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UOEFormulaLibrary_CalculateDistance_Statics::OEFormulaLibrary_eventCalculateDistance_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UOEFormulaLibrary_CalculateDistance()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UOEFormulaLibrary_CalculateDistance_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UOEFormulaLibrary::execCalculateDistance)
{
	P_GET_STRUCT_REF(FOECoordinates,Z_Param_Out_Origin);
	P_GET_STRUCT_REF(FOECoordinates,Z_Param_Out_Destination);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=UOEFormulaLibrary::CalculateDistance(Z_Param_Out_Origin,Z_Param_Out_Destination);
	P_NATIVE_END;
}
// ********** End Class UOEFormulaLibrary Function CalculateDistance *******************************

// ********** Begin Class UOEFormulaLibrary Function CalculateMetalMineOutput **********************
struct Z_Construct_UFunction_UOEFormulaLibrary_CalculateMetalMineOutput_Statics
{
	struct OEFormulaLibrary_eventCalculateMetalMineOutput_Parms
	{
		int32 Level;
		double ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "OE|Economy" },
		{ "ModuleRelativePath", "Public/Utils/OEFormulaLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CalculateMetalMineOutput constinit property declarations **************
	static const UECodeGen_Private::FIntPropertyParams NewProp_Level;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CalculateMetalMineOutput constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CalculateMetalMineOutput Property Definitions *************************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UOEFormulaLibrary_CalculateMetalMineOutput_Statics::NewProp_Level = { "Level", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEFormulaLibrary_eventCalculateMetalMineOutput_Parms, Level), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_UOEFormulaLibrary_CalculateMetalMineOutput_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEFormulaLibrary_eventCalculateMetalMineOutput_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UOEFormulaLibrary_CalculateMetalMineOutput_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UOEFormulaLibrary_CalculateMetalMineOutput_Statics::NewProp_Level,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UOEFormulaLibrary_CalculateMetalMineOutput_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UOEFormulaLibrary_CalculateMetalMineOutput_Statics::PropPointers) < 2048);
// ********** End Function CalculateMetalMineOutput Property Definitions ***************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UOEFormulaLibrary_CalculateMetalMineOutput_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UOEFormulaLibrary, nullptr, "CalculateMetalMineOutput", 	Z_Construct_UFunction_UOEFormulaLibrary_CalculateMetalMineOutput_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UOEFormulaLibrary_CalculateMetalMineOutput_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UOEFormulaLibrary_CalculateMetalMineOutput_Statics::OEFormulaLibrary_eventCalculateMetalMineOutput_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UOEFormulaLibrary_CalculateMetalMineOutput_Statics::Function_MetaDataParams), Z_Construct_UFunction_UOEFormulaLibrary_CalculateMetalMineOutput_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UOEFormulaLibrary_CalculateMetalMineOutput_Statics::OEFormulaLibrary_eventCalculateMetalMineOutput_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UOEFormulaLibrary_CalculateMetalMineOutput()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UOEFormulaLibrary_CalculateMetalMineOutput_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UOEFormulaLibrary::execCalculateMetalMineOutput)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_Level);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(double*)Z_Param__Result=UOEFormulaLibrary::CalculateMetalMineOutput(Z_Param_Level);
	P_NATIVE_END;
}
// ********** End Class UOEFormulaLibrary Function CalculateMetalMineOutput ************************

// ********** Begin Class UOEFormulaLibrary Function CalculateProductionRatio **********************
struct Z_Construct_UFunction_UOEFormulaLibrary_CalculateProductionRatio_Statics
{
	struct OEFormulaLibrary_eventCalculateProductionRatio_Parms
	{
		double EnergyProduced;
		double EnergyConsumed;
		double ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "OE|Economy" },
		{ "ModuleRelativePath", "Public/Utils/OEFormulaLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CalculateProductionRatio constinit property declarations **************
	static const UECodeGen_Private::FDoublePropertyParams NewProp_EnergyProduced;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_EnergyConsumed;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CalculateProductionRatio constinit property declarations ****************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CalculateProductionRatio Property Definitions *************************
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_UOEFormulaLibrary_CalculateProductionRatio_Statics::NewProp_EnergyProduced = { "EnergyProduced", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEFormulaLibrary_eventCalculateProductionRatio_Parms, EnergyProduced), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_UOEFormulaLibrary_CalculateProductionRatio_Statics::NewProp_EnergyConsumed = { "EnergyConsumed", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEFormulaLibrary_eventCalculateProductionRatio_Parms, EnergyConsumed), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_UOEFormulaLibrary_CalculateProductionRatio_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEFormulaLibrary_eventCalculateProductionRatio_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UOEFormulaLibrary_CalculateProductionRatio_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UOEFormulaLibrary_CalculateProductionRatio_Statics::NewProp_EnergyProduced,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UOEFormulaLibrary_CalculateProductionRatio_Statics::NewProp_EnergyConsumed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UOEFormulaLibrary_CalculateProductionRatio_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UOEFormulaLibrary_CalculateProductionRatio_Statics::PropPointers) < 2048);
// ********** End Function CalculateProductionRatio Property Definitions ***************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UOEFormulaLibrary_CalculateProductionRatio_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UOEFormulaLibrary, nullptr, "CalculateProductionRatio", 	Z_Construct_UFunction_UOEFormulaLibrary_CalculateProductionRatio_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UOEFormulaLibrary_CalculateProductionRatio_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UOEFormulaLibrary_CalculateProductionRatio_Statics::OEFormulaLibrary_eventCalculateProductionRatio_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UOEFormulaLibrary_CalculateProductionRatio_Statics::Function_MetaDataParams), Z_Construct_UFunction_UOEFormulaLibrary_CalculateProductionRatio_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UOEFormulaLibrary_CalculateProductionRatio_Statics::OEFormulaLibrary_eventCalculateProductionRatio_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UOEFormulaLibrary_CalculateProductionRatio()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UOEFormulaLibrary_CalculateProductionRatio_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UOEFormulaLibrary::execCalculateProductionRatio)
{
	P_GET_PROPERTY(FDoubleProperty,Z_Param_EnergyProduced);
	P_GET_PROPERTY(FDoubleProperty,Z_Param_EnergyConsumed);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(double*)Z_Param__Result=UOEFormulaLibrary::CalculateProductionRatio(Z_Param_EnergyProduced,Z_Param_EnergyConsumed);
	P_NATIVE_END;
}
// ********** End Class UOEFormulaLibrary Function CalculateProductionRatio ************************

// ********** Begin Class UOEFormulaLibrary Function CalculateTravelTimeSeconds ********************
struct Z_Construct_UFunction_UOEFormulaLibrary_CalculateTravelTimeSeconds_Statics
{
	struct OEFormulaLibrary_eventCalculateTravelTimeSeconds_Parms
	{
		int32 Distance;
		double FleetSpeed;
		int32 SpeedPercent;
		int32 ReturnValue;
	};
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[] = {
		{ "Category", "OE|Fleet" },
		{ "ModuleRelativePath", "Public/Utils/OEFormulaLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Function CalculateTravelTimeSeconds constinit property declarations ************
	static const UECodeGen_Private::FIntPropertyParams NewProp_Distance;
	static const UECodeGen_Private::FDoublePropertyParams NewProp_FleetSpeed;
	static const UECodeGen_Private::FIntPropertyParams NewProp_SpeedPercent;
	static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
	static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
// ********** End Function CalculateTravelTimeSeconds constinit property declarations **************
	static const UECodeGen_Private::FFunctionParams FuncParams;
};

// ********** Begin Function CalculateTravelTimeSeconds Property Definitions ***********************
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UOEFormulaLibrary_CalculateTravelTimeSeconds_Statics::NewProp_Distance = { "Distance", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEFormulaLibrary_eventCalculateTravelTimeSeconds_Parms, Distance), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_UOEFormulaLibrary_CalculateTravelTimeSeconds_Statics::NewProp_FleetSpeed = { "FleetSpeed", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEFormulaLibrary_eventCalculateTravelTimeSeconds_Parms, FleetSpeed), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UOEFormulaLibrary_CalculateTravelTimeSeconds_Statics::NewProp_SpeedPercent = { "SpeedPercent", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEFormulaLibrary_eventCalculateTravelTimeSeconds_Parms, SpeedPercent), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UOEFormulaLibrary_CalculateTravelTimeSeconds_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, nullptr, nullptr, 1, STRUCT_OFFSET(OEFormulaLibrary_eventCalculateTravelTimeSeconds_Parms, ReturnValue), METADATA_PARAMS(0, nullptr) };
const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UOEFormulaLibrary_CalculateTravelTimeSeconds_Statics::PropPointers[] = {
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UOEFormulaLibrary_CalculateTravelTimeSeconds_Statics::NewProp_Distance,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UOEFormulaLibrary_CalculateTravelTimeSeconds_Statics::NewProp_FleetSpeed,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UOEFormulaLibrary_CalculateTravelTimeSeconds_Statics::NewProp_SpeedPercent,
	(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UOEFormulaLibrary_CalculateTravelTimeSeconds_Statics::NewProp_ReturnValue,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UFunction_UOEFormulaLibrary_CalculateTravelTimeSeconds_Statics::PropPointers) < 2048);
// ********** End Function CalculateTravelTimeSeconds Property Definitions *************************
const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UOEFormulaLibrary_CalculateTravelTimeSeconds_Statics::FuncParams = { { (UObject*(*)())Z_Construct_UClass_UOEFormulaLibrary, nullptr, "CalculateTravelTimeSeconds", 	Z_Construct_UFunction_UOEFormulaLibrary_CalculateTravelTimeSeconds_Statics::PropPointers, 
	UE_ARRAY_COUNT(Z_Construct_UFunction_UOEFormulaLibrary_CalculateTravelTimeSeconds_Statics::PropPointers), 
sizeof(Z_Construct_UFunction_UOEFormulaLibrary_CalculateTravelTimeSeconds_Statics::OEFormulaLibrary_eventCalculateTravelTimeSeconds_Parms),
RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UFunction_UOEFormulaLibrary_CalculateTravelTimeSeconds_Statics::Function_MetaDataParams), Z_Construct_UFunction_UOEFormulaLibrary_CalculateTravelTimeSeconds_Statics::Function_MetaDataParams)},  };
static_assert(sizeof(Z_Construct_UFunction_UOEFormulaLibrary_CalculateTravelTimeSeconds_Statics::OEFormulaLibrary_eventCalculateTravelTimeSeconds_Parms) < MAX_uint16);
UFunction* Z_Construct_UFunction_UOEFormulaLibrary_CalculateTravelTimeSeconds()
{
	static UFunction* ReturnFunction = nullptr;
	if (!ReturnFunction)
	{
		UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UOEFormulaLibrary_CalculateTravelTimeSeconds_Statics::FuncParams);
	}
	return ReturnFunction;
}
DEFINE_FUNCTION(UOEFormulaLibrary::execCalculateTravelTimeSeconds)
{
	P_GET_PROPERTY(FIntProperty,Z_Param_Distance);
	P_GET_PROPERTY(FDoubleProperty,Z_Param_FleetSpeed);
	P_GET_PROPERTY(FIntProperty,Z_Param_SpeedPercent);
	P_FINISH;
	P_NATIVE_BEGIN;
	*(int32*)Z_Param__Result=UOEFormulaLibrary::CalculateTravelTimeSeconds(Z_Param_Distance,Z_Param_FleetSpeed,Z_Param_SpeedPercent);
	P_NATIVE_END;
}
// ********** End Class UOEFormulaLibrary Function CalculateTravelTimeSeconds **********************

// ********** Begin Class UOEFormulaLibrary ********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_UOEFormulaLibrary;
UClass* UOEFormulaLibrary::GetPrivateStaticClass()
{
	using TClass = UOEFormulaLibrary;
	if (!Z_Registration_Info_UClass_UOEFormulaLibrary.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("OEFormulaLibrary"),
			Z_Registration_Info_UClass_UOEFormulaLibrary.InnerSingleton,
			StaticRegisterNativesUOEFormulaLibrary,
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
	return Z_Registration_Info_UClass_UOEFormulaLibrary.InnerSingleton;
}
UClass* Z_Construct_UClass_UOEFormulaLibrary_NoRegister()
{
	return UOEFormulaLibrary::GetPrivateStaticClass();
}
struct Z_Construct_UClass_UOEFormulaLibrary_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "IncludePath", "Utils/OEFormulaLibrary.h" },
		{ "ModuleRelativePath", "Public/Utils/OEFormulaLibrary.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class UOEFormulaLibrary constinit property declarations ************************
// ********** End Class UOEFormulaLibrary constinit property declarations **************************
	static constexpr UE::CodeGen::FClassNativeFunction Funcs[] = {
		{ .NameUTF8 = UTF8TEXT("CalculateCrystalMineOutput"), .Pointer = &UOEFormulaLibrary::execCalculateCrystalMineOutput },
		{ .NameUTF8 = UTF8TEXT("CalculateDeuteriumOutput"), .Pointer = &UOEFormulaLibrary::execCalculateDeuteriumOutput },
		{ .NameUTF8 = UTF8TEXT("CalculateDistance"), .Pointer = &UOEFormulaLibrary::execCalculateDistance },
		{ .NameUTF8 = UTF8TEXT("CalculateMetalMineOutput"), .Pointer = &UOEFormulaLibrary::execCalculateMetalMineOutput },
		{ .NameUTF8 = UTF8TEXT("CalculateProductionRatio"), .Pointer = &UOEFormulaLibrary::execCalculateProductionRatio },
		{ .NameUTF8 = UTF8TEXT("CalculateTravelTimeSeconds"), .Pointer = &UOEFormulaLibrary::execCalculateTravelTimeSeconds },
	};
	static UObject* (*const DependentSingletons[])();
	static constexpr FClassFunctionLinkInfo FuncInfo[] = {
		{ &Z_Construct_UFunction_UOEFormulaLibrary_CalculateCrystalMineOutput, "CalculateCrystalMineOutput" }, // 103534666
		{ &Z_Construct_UFunction_UOEFormulaLibrary_CalculateDeuteriumOutput, "CalculateDeuteriumOutput" }, // 4178742949
		{ &Z_Construct_UFunction_UOEFormulaLibrary_CalculateDistance, "CalculateDistance" }, // 3396088847
		{ &Z_Construct_UFunction_UOEFormulaLibrary_CalculateMetalMineOutput, "CalculateMetalMineOutput" }, // 688725072
		{ &Z_Construct_UFunction_UOEFormulaLibrary_CalculateProductionRatio, "CalculateProductionRatio" }, // 3568808384
		{ &Z_Construct_UFunction_UOEFormulaLibrary_CalculateTravelTimeSeconds, "CalculateTravelTimeSeconds" }, // 265946763
	};
	static_assert(UE_ARRAY_COUNT(FuncInfo) < 2048);
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UOEFormulaLibrary>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_UOEFormulaLibrary_Statics
UObject* (*const Z_Construct_UClass_UOEFormulaLibrary_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
	(UObject* (*)())Z_Construct_UPackage__Script_OGameEngine,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_UOEFormulaLibrary_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_UOEFormulaLibrary_Statics::ClassParams = {
	&UOEFormulaLibrary::StaticClass,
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
	0x001000A0u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_UOEFormulaLibrary_Statics::Class_MetaDataParams), Z_Construct_UClass_UOEFormulaLibrary_Statics::Class_MetaDataParams)
};
void UOEFormulaLibrary::StaticRegisterNativesUOEFormulaLibrary()
{
	UClass* Class = UOEFormulaLibrary::StaticClass();
	FNativeFunctionRegistrar::RegisterFunctions(Class, MakeConstArrayView(Z_Construct_UClass_UOEFormulaLibrary_Statics::Funcs));
}
UClass* Z_Construct_UClass_UOEFormulaLibrary()
{
	if (!Z_Registration_Info_UClass_UOEFormulaLibrary.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UOEFormulaLibrary.OuterSingleton, Z_Construct_UClass_UOEFormulaLibrary_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_UOEFormulaLibrary.OuterSingleton;
}
UOEFormulaLibrary::UOEFormulaLibrary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, UOEFormulaLibrary);
UOEFormulaLibrary::~UOEFormulaLibrary() {}
// ********** End Class UOEFormulaLibrary **********************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Utils_OEFormulaLibrary_h__Script_OGameEngine_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_UOEFormulaLibrary, UOEFormulaLibrary::StaticClass, TEXT("UOEFormulaLibrary"), &Z_Registration_Info_UClass_UOEFormulaLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UOEFormulaLibrary), 2181499889U) },
	};
}; // Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Utils_OEFormulaLibrary_h__Script_OGameEngine_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Utils_OEFormulaLibrary_h__Script_OGameEngine_2921974452{
	TEXT("/Script/OGameEngine"),
	Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Utils_OEFormulaLibrary_h__Script_OGameEngine_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_OGameEngine_Full_Source_OGameEngine_Full_Source_Source_OGameEngine_Public_Utils_OEFormulaLibrary_h__Script_OGameEngine_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
