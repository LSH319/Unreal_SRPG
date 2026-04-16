// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Lsh_SRPG : ModuleRules
{
	public Lsh_SRPG(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "EnhancedInput" });
	}
}
