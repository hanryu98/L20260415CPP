// Fill out your copyright notice in the Description page of Project Settings.


#include "Rocket.h"

// Sets default values
ARocket::ARocket()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void ARocket::BeginPlay()
{
	Super::BeginPlay();

	FLatentActionInfo F;
	F.CallbackTarget = this;
	F.ExecutionFunction = FName(TEXT(""));
	F.Linkage = 1;
	F.UUID = 0;

	
	UKismetSystemLibrary::Delay(GetWorld(), 3.0f, F);
	

}

void ARocket::DelayFunction()
{
	UE_Log(LogTemp, Warning, TEXT("DelayFunction"));
}




// Called every frame
void ARocket::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

