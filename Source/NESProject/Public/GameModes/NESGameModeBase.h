// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ModularGameMode.h"
#include "NESGameModeBase.generated.h"

/**
 * 
 */
UCLASS()
class ANESGameModeBase : public AModularGameModeBase
{
	GENERATED_BODY()
	
public:
	NESPROJECT_API ANESGameModeBase(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get());

	//UFUNCTION(BlueprintCallable, Category = "Lyra|Pawn")
	//NESPROJECT_API const ULyraPawnData* GetPawnDataForController(const AController* InController) const;

	//~AGameModeBase interface
	NESPROJECT_API virtual void InitGame(const FString& MapName, const FString& Options, FString& ErrorMessage) override;

protected:
	NESPROJECT_API void HandleMatchAssignmentIfNotExpectingOne();
	
	NESPROJECT_API void OnMatchAssignmentGiven(FPrimaryAssetId ExperienceId, const FString& ExperienceIdSource);
};
