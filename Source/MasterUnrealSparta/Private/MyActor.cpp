#include "MyActor.h"

AMyActor::AMyActor()
{
	PrimaryActorTick.bCanEverTick = false;

}

void AMyActor::BeginPlay()
{
	Super::BeginPlay();

	TArray<int32> MyArray;
	
	while (MyArray.Num() < 30)
	{
		int32 RandomValue = FMath::RandRange(0, 1000);
		if (RandomValue <= 100)
		{
			MyArray.Add(RandomValue);
		}
	}
	MyArray.RemoveAll([](int32 Val){return Val < 50;});

	MyArray.Sort([](int32 A, int32 B) {return A < B; });
	for (int32 Num : MyArray)
	{
		UE_LOG(LogTemp, Warning, TEXT("남은 숫자: %d"), Num);
	}
}

void AMyActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

