#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "ItemStruct.h"
#include "InventoryComponent.generated.h"


UCLASS( ClassGroup=(Custom), meta=(BlueprintSpawnableComponent) )
class MASTERUNREALSPARTA_API UInventoryComponent : public UActorComponent
{
	GENERATED_BODY()

public:	
	UInventoryComponent();

protected:
	virtual void BeginPlay() override;

public:	
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Inventory")
    TArray<FName> InventoryArray;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Inventory")
    TMap<FName, FMasterItemData> ItemDataTable;

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Inventory")
    TSet<FName> AcquiredTitles;

    UFUNCTION(BlueprintCallable)
    void UseItem(FName ItemID);

    void InitializeMockData();

		
};
