// Fill out your copyright notice in the Description page of Project Settings.


#include "Mover.h"
#include "Math/UnrealMathUtility.h"

// Sets default values for this component's properties
UMover::UMover()
{
	// Set this component to be initialized when the game starts, and to be ticked every frame.  You can turn these features
	// off to improve performance if you don't need them.
	PrimaryComponentTick.bCanEverTick = true;

	// ...
}


// Called when the game starts
void UMover::BeginPlay()
{
	Super::BeginPlay();

	StartLoca = GetOwner()->GetActorLocation();
	SetShouldMove(false);
}


// Called every frame
void UMover::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	
	
	    FVector currloca = GetOwner()->GetActorLocation();

		ReachedTarget = currloca.Equals(TargetLoca);

		if(!ReachedTarget){
			float Speed = MoveSpeed;
	    
		    FVector NewLoca = FMath::VInterpConstantTo(currloca, TargetLoca, DeltaTime, Speed);

		    GetOwner()->SetActorLocation(NewLoca);
		}

		
}

bool UMover::GetShouldMove(){
    return ShouldMove;
};

void UMover::SetShouldMove(bool NewShouldMove){
	ShouldMove = NewShouldMove;
	if (ShouldMove == true){
		TargetLoca = StartLoca + MoveOffset;
	}else{
		TargetLoca = StartLoca;
	}
}
