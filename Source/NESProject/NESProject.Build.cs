// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class NESProject : ModuleRules
{
	public NESProject(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PrivateDependencyModuleNames.AddRange(new string[] {  });
        PublicDependencyModuleNames.AddRange(new string[] {
            "Core",
            "CoreUObject",
            "Engine",
            "InputCore",
            "EnhancedInput" });
        PublicDependencyModuleNames.AddRange(new string[] {
            "ControlFlows",
            "GameplayTags",
            "GameplayAbilities",
            "ModularGameplay",
            "ModularGameplayActors",
            "CommonLoadingScreen",
            "GameplayTasks",
            "GameFeatures" });

        PrivateDependencyModuleNames.AddRange(new string[] { });
        PrivateDependencyModuleNames.AddRange(new string[] {
            "Slate",
            "SlateCore",
            "RenderCore",
            "CommonInput",
            "CommonUI",
            "AudioMixer",
            "AudioModulation",
            "EngineSettings",
            "UMG",
        });
        PrivateDependencyModuleNames.AddRange(new string[] {
            "CommonGame",
        });
        // Uncomment if you are using Slate UI
        // PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

        // Uncomment if you are using online features
        // PrivateDependencyModuleNames.Add("OnlineSubsystem");

        // To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
    }
}
