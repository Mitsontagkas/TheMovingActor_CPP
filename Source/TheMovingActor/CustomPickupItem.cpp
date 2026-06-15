// Fill out your copyright notice in the Description page of Project Settings.

#include "Components/SphereComponent.h"
#include "Components/StaticMeshComponent.h"
#include "CustomPickupItem.h"
#include "MovingPlatform.h"
#include "PuzzleGameMode.h"
#include "CustomPlayer.h"
#include "HealthComponent.h"

// Sets default values
ACustomPickupItem::ACustomPickupItem()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	CollisionSphere = CreateDefaultSubobject<USphereComponent>(TEXT("CollisionSphere"));
	RootComponent = CollisionSphere;
	CollisionSphere->SetCollisionProfileName(TEXT("Trigger"));
	PickupMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("PickupMesh"));
	PickupMesh->SetupAttachment(RootComponent);
}

// Called when the game starts or when spawned
void ACustomPickupItem::BeginPlay()
{
	Super::BeginPlay();
	CollisionSphere->OnComponentBeginOverlap.AddDynamic(this, &ACustomPickupItem::OnOverlapBegin);
	
}

// Called every frame
void ACustomPickupItem::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	
	AddActorLocalRotation(RotationSpeed * DeltaTime);

	
}
void ACustomPickupItem::OnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult)
{
	if (OtherActor && OtherActor != this)
	{
		ACustomPlayer* Player = Cast<ACustomPlayer>(OtherActor);
		if (Player)
		{
			UHealthComponent* HealthComp = Player->FindComponentByClass<UHealthComponent>();
			if (HealthComp)
			{
				HealthComp->CurrentHealth = FMath::Clamp(HealthComp->CurrentHealth + HealingAmount, 0.0f, HealthComp->MaxHealth);

				GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Green, FString::Printf(TEXT("Player healed for %f!"), HealingAmount));
			}

			APuzzleGameMode* MyGameMode = Cast<APuzzleGameMode>(GetWorld()->GetAuthGameMode());
			if (MyGameMode)
			{
				MyGameMode->PickupCollected();
			}

			if (TargetPlatform)
			{
				TargetPlatform->ActivatePlatform();
			}

			Destroy();
		}
	}
}

