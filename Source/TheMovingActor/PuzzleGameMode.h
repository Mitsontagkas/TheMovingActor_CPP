// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/GameModeBase.h"
#include "PuzzleGameMode.generated.h"

/**
 * 
 */
UCLASS()
class THEMOVINGACTOR_API APuzzleGameMode : public AGameModeBase
{
	GENERATED_BODY()
	
	
public:
	APuzzleGameMode();
	void PickupCollected();
	void PlayerDied();
	UPROPERTY(BlueprintReadOnly, Category = "Gameplay")
	int TotalPickupsNeeded;

protected:
	virtual void BeginPlay() override;

	UFUNCTION(BlueprintImplementableEvent, Category = "Gameplay")
	void OnVictory();
};
