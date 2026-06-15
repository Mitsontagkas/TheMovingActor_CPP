// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MovingPlatform.generated.h"

UCLASS()
class THEMOVINGACTOR_API AMovingPlatform : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AMovingPlatform();



protected:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Moving Platform")
	FVector PlatformVelocity = FVector(100.0f, 0.0f, 0.0f);

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Moving Platform")
	float MoveDistance = 500.0f;
	UPROPERTY(EditAnywhere, Category = "Moving Platform")
	bool bShouldMove = false;


	FVector StartLocation;
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;
	void ActivatePlatform();
};
