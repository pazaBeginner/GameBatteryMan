// Fill out your copyright notice in the Description page of Project Settings.


#include "MyCharacter_GameModeBase.h"
#include "GameFramework/Actor.h"

AMyCharacter_GameModeBase::AMyCharacter_GameModeBase() {

	PrimaryActorTick.bCanEverTick = true;

}

void AMyCharacter_GameModeBase::BeginPlay() {

	Super::BeginPlay();

	FTimerHandle UnusedHandle;
	GetWorldTimerManager().SetTimer(UnusedHandle, this, &AMyCharacter_GameModeBase::SpawnPlayerRecharge, FMath::RandRange(2, 5), true);

}

void AMyCharacter_GameModeBase::Tick(float DeltaTime) {

	Super::Tick(DeltaTime);

}

void AMyCharacter_GameModeBase::SpawnPlayerRecharge()
{
	float RandX = FMath::RandRange(SpawnXMin, SpawnXMax);
	float RandY = FMath::RandRange(SpawnYMin, SpawnYMax);

	FVector SpawnPosition = FVector(RandX, RandY, SpawnZ);
	FRotator SpawnRotation = FRotator(0.0f, 0.0f, 0.0f);

	GetWorld()->SpawnActor(PlayerRecharge, &SpawnPosition, &SpawnRotation);
}

