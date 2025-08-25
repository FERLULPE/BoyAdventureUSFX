// Copyright Epic Games, Inc. All Rights Reserved.

#include "BoyAdventureUSFXGameMode.h"
#include "BoyAdventureUSFXCharacter.h"
#include "UObject/ConstructorHelpers.h"
#include "ObstaculoPinchos.h"

ABoyAdventureUSFXGameMode::ABoyAdventureUSFXGameMode()
{
	// set default pawn class to our Blueprinted character
	static ConstructorHelpers::FClassFinder<APawn> PlayerPawnBPClass(TEXT("/Game/ThirdPersonCPP/Blueprints/ThirdPersonCharacter"));
	if (PlayerPawnBPClass.Class != NULL)
	{
		DefaultPawnClass = PlayerPawnBPClass.Class;
	}
}

void ABoyAdventureUSFXGameMode::SpawnActor()
{
	if (GetWorld() && AObstaculoPinchos::StaticClass())
	{
		GetWorld()->SpawnActor<AObstaculoPinchos>(
			AObstaculoPinchos::StaticClass(),
			FVector(-730.0f, 660.0f, 150.0f),
			FRotator(0, 0, 0)
		);
	}
}
