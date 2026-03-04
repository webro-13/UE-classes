// Fill out your copyright notice in the Description page of Project Settings.


#include "Lock.h"

// Sets default values
ALock::ALock()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

	Rootcomp = CreateDefaultSubobject<USceneComponent>(TEXT("RootComp"));
	SetRootComponent(Rootcomp);

	Triggercomp = CreateDefaultSubobject<Utriggercomp>(TEXT("Triggercomp"));
	Triggercomp->SetupAttachment(Rootcomp);

	KeyItemMesh = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("KeyItemMesh"));
	KeyItemMesh->SetupAttachment(Rootcomp);
	
	Tags.Add("Lock");

}

// Called when the game starts or when spawned
void ALock::BeginPlay()
{
	Super::BeginPlay();

	SetIsPlaced(false);
	
}

// Called every frame
void ALock::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

bool ALock::GetIsPlaced(){
	return IsPlaced;
};

void ALock::SetIsPlaced(bool NewIsPlaced){
   IsPlaced = NewIsPlaced;

   Triggercomp->Trigger(NewIsPlaced);
   KeyItemMesh->SetVisibility(NewIsPlaced);
};
