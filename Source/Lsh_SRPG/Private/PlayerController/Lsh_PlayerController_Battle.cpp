// Fill out your copyright notice in the Description page of Project Settings.


#include "PlayerController/Lsh_PlayerController_Battle.h"

#include "Components/Lsh_GridSystemComponent.h"
#include "Grid/Lsh_GridPointPawn.h"
#include "Lsh_SRPG/Lsh_SRPG.h"

ALsh_PlayerController_Battle::ALsh_PlayerController_Battle()
{
	GridSystemComponent = CreateDefaultSubobject<ULsh_GridSystemComponent>("GridSystemComponent");
}

void ALsh_PlayerController_Battle::BeginPlay()
{
	Super::BeginPlay();

	//todo : PC 에서 직접생성 Or GM 에서 생성 후 전달 Or GridComponent 에서 관리 정해서 변경
	//현재 예정 : 게임 시작 시 GM 에 요청해 받은걸 GridComponent 에 저장 후 사용
	FVector Location = FVector(0.f, 0.f, 0.01f);
	FRotator Rotation = FRotator::ZeroRotator;
	FActorSpawnParameters SpawnParameters;
	GridPointPawn = GetWorld()->SpawnActor<ALsh_GridPointPawn>(GridPointPawnClass, Location, Rotation, SpawnParameters);
	GridPointPawn->SetActorHiddenInGame(true);
}

void ALsh_PlayerController_Battle::Tick(float DeltaSeconds)
{
	Super::Tick(DeltaSeconds);
	
	FHitResult HitResult;
	if (GetHitResultUnderCursor(CURSOR_TRACE_CHANNEL, false, HitResult))
	{
		GridPointPawn->SetActorHiddenInGame(false);
		auto GridPoint = GridSystemComponent->GetGridPosition(HitResult.ImpactPoint);
		//UE_LOG(LogTemp, Warning, TEXT("X : %d, Y : %d"), GridPoint.Key, GridPoint.Value);
		FVector WorldPosition = GridSystemComponent->GetWorldPosition(GridPoint);
		//UE_LOG(LogTemp, Warning, TEXT("X : %f, Y : %f, Z : %f"), WorldPosition.X, WorldPosition.Y, WorldPosition.Z);
		WorldPosition.Z = 0.01f;
		GridPointPawn->SetActorLocation(WorldPosition);
	}
	else
	{
		GridPointPawn->SetActorHiddenInGame(true);
		//UE_LOG(LogTemp, Warning, TEXT("No Collision"));
	}
}
