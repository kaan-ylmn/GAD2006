// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "COAAvatar.generated.h"

UCLASS()
class DEMOGAME1_API ACOAAvatar : public ACharacter
{
	GENERATED_BODY()

public:
	// Sets default values for this character's properties
	ACOAAvatar();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:

	virtual void Tick(float DeltaTime) override;

	virtual void SetupPlayerInputComponent(class UInputComponent* PlayerInputComponent) override;

	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Stamina")
	float MaxStamina = 100.0f;

	
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Stamina")
	float StaminaDrainRate = 15.0f;


	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Stamina")
	float StaminaGainRate = 10.0f;


	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Stamina")
	float CurrentStamina;

	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Stamina")
	bool bIsStaminaDrained;


	bool bIsWalking;
};