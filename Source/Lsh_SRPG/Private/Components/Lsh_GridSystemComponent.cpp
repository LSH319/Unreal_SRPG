// Fill out your copyright notice in the Description page of Project Settings.


#include "Components/Lsh_GridSystemComponent.h"

ULsh_GridSystemComponent::ULsh_GridSystemComponent()
{
	PrimaryComponentTick.bCanEverTick = false;
}

void ULsh_GridSystemComponent::SetGridSystemInfo(float InCellSize)
{
	CellSize = InCellSize;
}

TPair<int32, int32> ULsh_GridSystemComponent::GetGridPosition(FVector WorldPosition)
{
	int32 Position_X = FMath::RoundToInt(WorldPosition.X / CellSize);
	int32 Position_Y = FMath::RoundToInt(WorldPosition.Y / CellSize);
	
	return TPair<int32, int32>(Position_X, Position_Y);
}

FVector ULsh_GridSystemComponent::GetWorldPosition(TPair<int32, int32> GridPosition)
{
	FVector Result = FVector::ZeroVector;
	Result.X = GridPosition.Key * CellSize;
	Result.Y = GridPosition.Value * CellSize;
	
	return Result;
}
