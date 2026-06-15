// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "CustomPickupItem.generated.h"

UCLASS()
class THEMOVINGACTOR_API ACustomPickupItem : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ACustomPickupItem();
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Pickup Properties")

	FRotator RotationSpeed = FRotator(0.0f, 0.0f, 0.0f);

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Pickup Properties")
	float HealingAmount = 25.0f;
	

	UPROPERTY(VisibleAnywhere, BlueprintReadWrite, Category = "Pickup Properties")
	class USphereComponent* CollisionSphere;
	UPROPERTY(VisibleAnywhere, BlueprintReadWrite, Category = "Pickup Properties")
	class UStaticMeshComponent* PickupMesh;
	UFUNCTION()
	void OnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult);
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Pickup Properties")
	class AMovingPlatform* TargetPlatform;
protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
