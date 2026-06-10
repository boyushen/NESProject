// Fill out your copyright notice in the Description page of Project Settings.


#include "UI/Subsystem/NESUIManagerSubsystem.h"


#include UE_INLINE_GENERATED_CPP_BY_NAME(NESUIManagerSubsystem)
class FSubsystemCollectionBase;

UNESUIManagerSubsystem::UNESUIManagerSubsystem()
	: Super()
{
}

void UNESUIManagerSubsystem::Initialize(FSubsystemCollectionBase& Collection)
{
	Super::Initialize(Collection);
	TickHandle = FTSTicker::GetCoreTicker().AddTicker(FTickerDelegate::CreateUObject(this, &UNESUIManagerSubsystem::Tick), 0.0f);
}

void UNESUIManagerSubsystem::Deinitialize()
{
	Super::Deinitialize();
	FTSTicker::GetCoreTicker().RemoveTicker(TickHandle);
}

bool UNESUIManagerSubsystem::Tick(float DeltaTime)
{
	SyncRootLayoutVisibilityToShowHUD();
	
	return true;
}

void UNESUIManagerSubsystem::SyncRootLayoutVisibilityToShowHUD()
{
	//UE_LOG(LogTemp, Log, TEXT("MyIntValue"));
	return;
}
