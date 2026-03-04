// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"

#include "triggercomp.h"
#include "Components/StaticMeshComponent.h"

#include "Lock.generated.h"

UCLASS()
class DUNGEONESCAPEC_API ALock : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	ALock();

protected:
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

	UPROPERTY(VisibleAnywhere)
	USceneComponent* Rootcomp;

	UPROPERTY(VisibleAnywhere)
	Utriggercomp* Triggercomp;

	UPROPERTY(VisibleAnywhere)
	UStaticMeshComponent* KeyItemMesh;

	UPROPERTY(EditAnywhere)
	FString KeyItemName;
    
	void SetIsPlaced(bool NewIsPlaced);
	bool GetIsPlaced();
	

	private:
	UPROPERTY(VisibleAnywhere)
	bool IsPlaced = false;
};
