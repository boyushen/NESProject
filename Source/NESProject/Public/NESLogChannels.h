// Copyright Epic Games, Inc. All Rights Reserved.

#pragma once

#include "Logging/LogMacros.h"

class UObject;

NESPROJECT_API DECLARE_LOG_CATEGORY_EXTERN(LogNES, Log, All);
NESPROJECT_API DECLARE_LOG_CATEGORY_EXTERN(LogNESExperience, Log, All);
NESPROJECT_API DECLARE_LOG_CATEGORY_EXTERN(LogNESAbilitySystem, Log, All);
NESPROJECT_API DECLARE_LOG_CATEGORY_EXTERN(LogNESTeams, Log, All);

NESPROJECT_API FString GetClientServerContextString(UObject* ContextObject = nullptr);
