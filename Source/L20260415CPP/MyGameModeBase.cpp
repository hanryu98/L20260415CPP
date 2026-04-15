// Fill out your copyright notice in the Description page of Project Settings.

#include "MyPlayerController.h"
#include "MyPawn.h"
#include "MyGameModeBase.h"

//CDO 기본값 초기화용
AMyGameModeBase::AMyGameModeBase()
{
	/*UE_LOG(LogTemp, Warning, TEXT("안녕하세요"));
	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Red, TEXT("안녕하세요"));
	}*/

	DefaultPawnClass = AMyPawn::StaticClass(); // mean  AmyPawn의 이름
	//C++에서는 클래스 이름 가르치는 방법이 없어서 CD0의 포인터를 가르침
	PlayerControllerClass = AMyPlayerController::StaticClass();
}