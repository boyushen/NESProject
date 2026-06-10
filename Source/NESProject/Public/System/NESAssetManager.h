// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Engine/AssetManager.h"
#include "NESAssetManager.generated.h"

struct FNESBundles
{
	static const FName Equipped;
};
/**
 * 
 */
UCLASS()
class UNESAssetManager : public UAssetManager
{
	GENERATED_BODY()
public:

	NESPROJECT_API UNESAssetManager();

	// Returns the AssetManager singleton object.
	static NESPROJECT_API UNESAssetManager& Get();
};
