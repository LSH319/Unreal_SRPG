// Fill out your copyright notice in the Description page of Project Settings.


#include "Grid/Lsh_GridPointPawn.h"

#include "Components/InstancedStaticMeshComponent.h"

ALsh_GridPointPawn::ALsh_GridPointPawn()
{
 	PrimaryActorTick.bCanEverTick = false;

	GridPointMesh = CreateDefaultSubobject<UInstancedStaticMeshComponent>("GridPointMesh");
	GridPointMesh->SetupAttachment(RootComponent);

	//todo : 하드코딩 하둔거 수정 필요
	FTransform Transform;
	Transform.SetLocation(FVector(0, 0, 0));
	Transform.SetRotation(FQuat::Identity);
	Transform.SetScale3D(FVector(1, 1, 1));
	GridPointMesh->AddInstance(Transform);
}
