// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Pawn.h"
#include "Lsh_GridPointPawn.generated.h"

UCLASS()
class LSH_SRPG_API ALsh_GridPointPawn : public APawn
{
	GENERATED_BODY()

public:
	ALsh_GridPointPawn();

private:
	UPROPERTY(EditDefaultsOnly)
	UInstancedStaticMeshComponent* GridPointMesh;
};
