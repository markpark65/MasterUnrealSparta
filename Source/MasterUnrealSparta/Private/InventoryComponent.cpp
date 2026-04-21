#include "InventoryComponent.h"

UInventoryComponent::UInventoryComponent()
{
	PrimaryComponentTick.bCanEverTick = false;

}

void UInventoryComponent::BeginPlay()
{
	Super::BeginPlay();
	InitializeMockData();
	
}
void UInventoryComponent::InitializeMockData()
{
    FMasterItemData Sword;
    Sword.ItemID = TEXT("Sword_01");
    Sword.ItemName = TEXT("낡은 검");
    Sword.RequiredTitle = TEXT("용사");

    ItemDataTable.Add(Sword.ItemID, Sword);
    InventoryArray.Add(TEXT("Sword_01"));
    AcquiredTitles.Add(TEXT("모험가"));
}

void UInventoryComponent::UseItem(FName ItemID)
{
    if (!ItemDataTable.Contains(ItemID)) return;

    FMasterItemData TargetItem = ItemDataTable[ItemID];

    if (AcquiredTitles.Contains(TargetItem.RequiredTitle))
    {
        // 화면에 성공 메시지 (파란색)
        GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Cyan,
            FString::Printf(TEXT("%s 사용 성공!"), *TargetItem.ItemName));
    }
    else
    {
        // 화면에 실패 메시지 (빨간색)
        FString FailMsg = FString::Printf(TEXT("'%s' 칭호가 없어서 사용 못함"), *TargetItem.RequiredTitle.ToString());

        GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Red, FailMsg);

        UE_LOG(LogTemp, Error, TEXT("%s"), *FailMsg);
    }
}