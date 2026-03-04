// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "ProjectCPP/MyCharacter_GameModeBase.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMyCharacter_GameModeBase() {}
// Cross Module References
	PROJECTCPP_API UClass* Z_Construct_UClass_AMyCharacter_GameModeBase_NoRegister();
	PROJECTCPP_API UClass* Z_Construct_UClass_AMyCharacter_GameModeBase();
	ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
	UPackage* Z_Construct_UPackage__Script_ProjectCPP();
	COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
	ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
// End Cross Module References
	void AMyCharacter_GameModeBase::StaticRegisterNativesAMyCharacter_GameModeBase()
	{
	}
	UClass* Z_Construct_UClass_AMyCharacter_GameModeBase_NoRegister()
	{
		return AMyCharacter_GameModeBase::StaticClass();
	}
	struct Z_Construct_UClass_AMyCharacter_GameModeBase_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_PlayerRecharge_MetaData[];
#endif
		static const UE4CodeGen_Private::FClassPropertyParams NewProp_PlayerRecharge;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_SpawnXMin_MetaData[];
#endif
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_SpawnXMin;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_SpawnXMax_MetaData[];
#endif
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_SpawnXMax;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_SpawnYMin_MetaData[];
#endif
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_SpawnYMin;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_SpawnYMax_MetaData[];
#endif
		static const UE4CodeGen_Private::FFloatPropertyParams NewProp_SpawnYMax;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AGameModeBase,
		(UObject* (*)())Z_Construct_UPackage__Script_ProjectCPP,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering Utilities|Transformation" },
		{ "IncludePath", "MyCharacter_GameModeBase.h" },
		{ "ModuleRelativePath", "MyCharacter_GameModeBase.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_PlayerRecharge_MetaData[] = {
		{ "Category", "MyCharacter_GameModeBase" },
		{ "ModuleRelativePath", "MyCharacter_GameModeBase.h" },
	};
#endif
	const UE4CodeGen_Private::FClassPropertyParams Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_PlayerRecharge = { "PlayerRecharge", nullptr, (EPropertyFlags)0x0044000000000001, UE4CodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AMyCharacter_GameModeBase, PlayerRecharge), Z_Construct_UClass_AActor_NoRegister, Z_Construct_UClass_UClass, METADATA_PARAMS(Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_PlayerRecharge_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_PlayerRecharge_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_SpawnXMin_MetaData[] = {
		{ "Category", "MyCharacter_GameModeBase" },
		{ "ModuleRelativePath", "MyCharacter_GameModeBase.h" },
	};
#endif
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_SpawnXMin = { "SpawnXMin", nullptr, (EPropertyFlags)0x0040000000000001, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AMyCharacter_GameModeBase, SpawnXMin), METADATA_PARAMS(Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_SpawnXMin_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_SpawnXMin_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_SpawnXMax_MetaData[] = {
		{ "Category", "MyCharacter_GameModeBase" },
		{ "ModuleRelativePath", "MyCharacter_GameModeBase.h" },
	};
#endif
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_SpawnXMax = { "SpawnXMax", nullptr, (EPropertyFlags)0x0040000000000001, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AMyCharacter_GameModeBase, SpawnXMax), METADATA_PARAMS(Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_SpawnXMax_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_SpawnXMax_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_SpawnYMin_MetaData[] = {
		{ "Category", "MyCharacter_GameModeBase" },
		{ "ModuleRelativePath", "MyCharacter_GameModeBase.h" },
	};
#endif
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_SpawnYMin = { "SpawnYMin", nullptr, (EPropertyFlags)0x0040000000000001, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AMyCharacter_GameModeBase, SpawnYMin), METADATA_PARAMS(Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_SpawnYMin_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_SpawnYMin_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_SpawnYMax_MetaData[] = {
		{ "Category", "MyCharacter_GameModeBase" },
		{ "ModuleRelativePath", "MyCharacter_GameModeBase.h" },
	};
#endif
	const UE4CodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_SpawnYMax = { "SpawnYMax", nullptr, (EPropertyFlags)0x0040000000000001, UE4CodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(AMyCharacter_GameModeBase, SpawnYMax), METADATA_PARAMS(Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_SpawnYMax_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_SpawnYMax_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_PlayerRecharge,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_SpawnXMin,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_SpawnXMax,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_SpawnYMin,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::NewProp_SpawnYMax,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMyCharacter_GameModeBase>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::ClassParams = {
		&AMyCharacter_GameModeBase::StaticClass,
		"Game",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::PropPointers),
		0,
		0x009002ACu,
		METADATA_PARAMS(Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AMyCharacter_GameModeBase()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AMyCharacter_GameModeBase_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AMyCharacter_GameModeBase, 899300922);
	template<> PROJECTCPP_API UClass* StaticClass<AMyCharacter_GameModeBase>()
	{
		return AMyCharacter_GameModeBase::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AMyCharacter_GameModeBase(Z_Construct_UClass_AMyCharacter_GameModeBase, &AMyCharacter_GameModeBase::StaticClass, TEXT("/Script/ProjectCPP"), TEXT("AMyCharacter_GameModeBase"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AMyCharacter_GameModeBase);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
