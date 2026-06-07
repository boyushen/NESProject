// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameUIManagerSubsystem.h"
#include "Containers/Ticker.h"
#include "NESUIManagerSubsystem.generated.h"

class FSubsystemCollectionBase;
class UObject;

/**
 * 
 */
UCLASS()
class NESPROJECT_API UNESUIManagerSubsystem : public UGameUIManagerSubsystem
{
	GENERATED_BODY()
	
public:

	UNESUIManagerSubsystem();

	virtual void Initialize(FSubsystemCollectionBase& Collection) override;
	virtual void Deinitialize() override;

private:
	bool Tick(float DeltaTime);
	void SyncRootLayoutVisibilityToShowHUD();
	
	FTSTicker::FDelegateHandle TickHandle;
};
