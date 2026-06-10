// Fill out your copyright notice in the Description page of Project Settings.


#include "GameModes/NESGameStateBase.h"
#include "GameModes/NESExperienceManagerComponent.h"
//#include "Net/UnrealNetwork.h"

extern ENGINE_API float GAverageFPS;

ANESGameStateBase::ANESGameStateBase(const FObjectInitializer& ObjectInitializer)
	: Super(ObjectInitializer)
{
	PrimaryActorTick.bCanEverTick = true;
	PrimaryActorTick.bStartWithTickEnabled = true;
	
	ExperienceManagerComponent = CreateDefaultSubobject<UNESExperienceManagerComponent>(TEXT("ExperienceManagerComponent"));
}

void ANESGameStateBase::PreInitializeComponents()
{
	Super::PreInitializeComponents();
}

void ANESGameStateBase::PostInitializeComponents()
{
	Super::PostInitializeComponents();
}

void ANESGameStateBase::EndPlay(const EEndPlayReason::Type EndPlayReason)
{
	Super::EndPlay(EndPlayReason);
}

void ANESGameStateBase::Tick(float DeltaSeconds)
{
	Super::Tick(DeltaSeconds);
}