// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Lsh_GridSystemComponent.generated.h"


UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class LSH_SRPG_API ULsh_GridSystemComponent : public UActorComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	ULsh_GridSystemComponent();

	void SetGridSystemInfo(float InCellSize);
	TPair<int32, int32> GetGridPosition(FVector WorldPosition);
	FVector GetWorldPosition(TPair<int32, int32> GridPosition);
	
private:
	float CellSize = 100.f;
};
