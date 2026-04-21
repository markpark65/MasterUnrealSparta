#include "InventoryWidget.h"
#include "MyCharacter.h"
#include "Blueprint/UserWidget.h"
#include "InventoryComponent.h"
#include "ItemStruct.h"
#include "Components/TextBlock.h"
void UInventoryWidget::UpdateInventoryUI()
{
    if (!InventoryScroll) return;
    InventoryScroll->ClearChildren();

    AMyCharacter* MyChar = Cast<AMyCharacter>(GetOwningPlayerPawn());
    if (MyChar && MyChar->InventoryComp)
    {
        for (const FName& ItemID : MyChar->InventoryComp->InventoryArray)
        {
            if (MyChar->InventoryComp->ItemDataTable.Contains(ItemID))
            {
                FMasterItemData Data = MyChar->InventoryComp->ItemDataTable[ItemID];

                if (SlotWidgetClass)
                {
                    UUserWidget* NewSlot = CreateWidget<UUserWidget>(this, SlotWidgetClass);
                    if (NewSlot)
                    {
                        UTextBlock* NameText = Cast<UTextBlock>(NewSlot->GetWidgetFromName(TEXT("ItemNameText")));
                        if (NameText)
                        {
                            FString FormattedName = FString::Printf(TEXT("현재 인벤토리 내의 아이템: (%s)"), *Data.ItemName);
                            NameText->SetText(FText::FromString(FormattedName));
                        }
                        InventoryScroll->AddChild(NewSlot);
                    }
                }
            }
        }
    }
}