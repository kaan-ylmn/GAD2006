// Fill out your copyright notice in the Description page of Project Settings.

#include "COAAvatar.h"
#include "GameFramework/CharacterMovementComponent.h" // Hareket hýzýný kontrol etmek istersek lazým olabilir

// Sets default values
ACOAAvatar::ACOAAvatar()
{
	// Set this character to call Tick() every frame.
	PrimaryActorTick.bCanEverTick = true;

	// Degiskenlerin varsayilan degerlerini burada da garantiye alabiliriz
	MaxStamina = 100.0f;
	StaminaDrainRate = 15.0f;
	StaminaGainRate = 10.0f;
	bIsStaminaDrained = false;
}

// Called when the game starts or when spawned
void ACOAAvatar::BeginPlay()
{
	Super::BeginPlay();

	// 1. Oyuncu MaxStamina ile baslar
	CurrentStamina = MaxStamina;
	bIsStaminaDrained = false;
}

// Called every frame
void ACOAAvatar::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	
	bIsWalking = GetVelocity().Size() > 0.0f;

	
	if (bIsWalking && !bIsStaminaDrained)
	{
		CurrentStamina -= StaminaDrainRate * DeltaTime;

		if (CurrentStamina <= 0.0f)
		{
			CurrentStamina = 0.0f;
			bIsStaminaDrained = true;

		}
	}

	else if (!bIsWalking)
	{
		CurrentStamina += StaminaGainRate * DeltaTime;


		if (CurrentStamina >= MaxStamina)
		{
			CurrentStamina = MaxStamina;

			if (bIsStaminaDrained)
			{
				bIsStaminaDrained = false;

			}
		}
	}
}

// Called to bind functionality to input
void ACOAAvatar::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);
}