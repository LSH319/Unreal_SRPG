// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "Lsh_PlayerController_Battle.generated.h"

class ALsh_GridPointPawn;
class ULsh_GridSystemComponent;
/**
 * 
 */
UCLASS()
class LSH_SRPG_API ALsh_PlayerController_Battle : public APlayerController
{
	GENERATED_BODY()
public:
	ALsh_PlayerController_Battle();

protected:
	virtual void BeginPlay() override;
	virtual void Tick(float DeltaSeconds) override;

private:
	UPROPERTY()
	ULsh_GridSystemComponent* GridSystemComponent;

	UPROPERTY(EditDefaultsOnly)
	TSubclassOf<ALsh_GridPointPawn> GridPointPawnClass;
	UPROPERTY()
	ALsh_GridPointPawn* GridPointPawn;
};
