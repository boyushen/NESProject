// Fill out your copyright notice in the Description page of Project Settings.


#include "System/NESAssetManager.h"

#include UE_INLINE_GENERATED_CPP_BY_NAME(NESAssetManager)
const FName FNESBundles::Equipped("Equipped");

UNESAssetManager::UNESAssetManager()
	:Super()
{
}

UNESAssetManager& UNESAssetManager::Get()
{
	check(GEngine);

	if (UNESAssetManager* Singleton = Cast<UNESAssetManager>(GEngine->AssetManager))
	{
		return *Singleton;
	}

	//UE_LOG(LogLyra, Fatal, TEXT("Invalid AssetManagerClassName in DefaultEngine.ini.  It must be set to LyraAssetManager!"));
	UE_LOG(LogTemp, Fatal, TEXT("Invalid AssetManagerClassName in DefaultEngine.ini.  It must be set to LyraAssetManager!"));
	
	// Fatal error above prevents this from being called.
	return *NewObject<UNESAssetManager>();
}
