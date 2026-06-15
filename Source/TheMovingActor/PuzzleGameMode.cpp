// Fill out your copyright notice in the Description page of Project Settings.

#include "Kismet/GameplayStatics.h"
#include "PuzzleGameMode.h"
#include "CustomPickupItem.h"

APuzzleGameMode::APuzzleGameMode() {
	TotalPickupsNeeded = 0;

}
void APuzzleGameMode::BeginPlay() {
	Super::BeginPlay();
	TArray<AActor*> FoundPickups;
	UGameplayStatics::GetAllActorsOfClass(GetWorld(), ACustomPickupItem::StaticClass(), FoundPickups);
	TotalPickupsNeeded = FoundPickups.Num();
}
void APuzzleGameMode::PickupCollected() {
	TotalPickupsNeeded--;
	if (TotalPickupsNeeded <= 0) {
		GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Cyan, FString::Printf(TEXT("VICTORY! All pickups collected!")));
		OnVictory();
	}
}

void APuzzleGameMode::PlayerDied()
{
	GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Red, TEXT("GAME OVER! Restarting Level..."));

	// Παίρνουμε το όνομα του τρέχοντος επιπέδου και το ξανανοίγουμε (Restart)
	UGameplayStatics::OpenLevel(GetWorld(), FName(*GetWorld()->GetName()));
}