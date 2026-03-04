// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "MyCharacter_GameModeBase.generated.h"

/**
 * 
 */
UCLASS()
class PROJECTCPP_API AMyCharacter_GameModeBase : public AGameModeBase
{
	GENERATED_BODY()

	AMyCharacter_GameModeBase();

	virtual void BeginPlay() override;
	virtual void Tick(float DeltaTime) override;

	UPROPERTY(EditAnywhere)
		TSubclassOf<AActor> PlayerRecharge;

	float SpawnZ = 500.0;

	UPROPERTY(EditAnywhere)
		float SpawnXMin;

	UPROPERTY(EditAnywhere)
		float SpawnXMax;

	UPROPERTY(EditAnywhere)
		float SpawnYMin;

	UPROPERTY(EditAnywhere)
		float SpawnYMax;

	void SpawnPlayerRecharge();

	
};
