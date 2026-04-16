// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class demoGame1 : ModuleRules
{
	public demoGame1(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput" });
	}
}
