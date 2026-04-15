// Fill out your copyright notice in the Description page of Project Settings.

#include "MyPlayerController.h"
#include "MyPawn.h"
#include "MyGameModeBase.h"

AMyGameModeBase::AMyGameModeBase()
{
	/*UE_LOG(LogTemp, Warning, TEXT("안녕하세요"));
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Red, TEXT("안녕하세요"));
	}*/

	DefaultPawnClass = AMyPawn::StaticClass();
	PlayerControllerClass = AMyPlayerController::StaticClass();
}