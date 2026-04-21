#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MyActor.generated.h"

UCLASS()
class MASTERUNREALSPARTA_API AMyActor : public AActor
{
	GENERATED_BODY()
	
public:
	AMyActor();

protected:
	virtual void BeginPlay() override;

	TArray<int32> IntArray;


public:
	virtual void Tick(float DeltaTime) override;

};
