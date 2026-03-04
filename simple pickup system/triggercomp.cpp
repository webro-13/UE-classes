// Fill out your copyright notice in the Description page of Project Settings.


#include "triggercomp.h"

Utriggercomp::Utriggercomp()
{
	// Set this component to be initialized when the game starts, and to be ticked every frame.  You can turn these features
	// off to improve performance if you don't need them.
	PrimaryComponentTick.bCanEverTick = false;

	// ...
}

void Utriggercomp::BeginPlay()
{
	Super::BeginPlay();

	if(MoverActor){
		Mover = MoverActor->GetComponentByClass<UMover>();
	};

	if(IsPressurePlate){
	OnComponentBeginOverlap.AddDynamic(this, &Utriggercomp::OnOverlapBegin);
	OnComponentEndOverlap.AddDynamic(this, &Utriggercomp::OnOverlapEnd);
	};
	
}


// Called every frame
void Utriggercomp::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);

	// ...
};

void Utriggercomp::Trigger(bool NewTriggerVal){
    IsTriggered = NewTriggerVal;
	if(Mover){
	    Mover->SetShouldMove(IsTriggered);
	};
}

void Utriggercomp::OnOverlapBegin(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, const FHitResult& SweepResult){
    if(OtherActor && OtherActor->ActorHasTag("PressurePlateActivator")){
		ActiveCount++;
	if (!IsTriggered){
	Trigger(true);
	};
};
};

void Utriggercomp::OnOverlapEnd(UPrimitiveComponent* OverlappedComp, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex){
    if(OtherActor && OtherActor->ActorHasTag("PressurePlateActivator")){
		ActiveCount--;
	if (IsTriggered && ActiveCount == 0){
	Trigger(false);
	};
};
};
