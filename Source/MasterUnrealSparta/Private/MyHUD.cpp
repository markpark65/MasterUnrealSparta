#include "MyHUD.h"
#include "Blueprint/UserWidget.h"
#include "InventoryWidget.h"

void AMyHUD::BeginPlay()
{
    Super::BeginPlay();
    if (InventoryWidgetClass)
    {
        InventoryWidget = CreateWidget<UUserWidget>(GetWorld(), InventoryWidgetClass);
        if (InventoryWidget)
        {
            InventoryWidget->AddToViewport();

            UInventoryWidget* InvWidget = Cast<UInventoryWidget>(InventoryWidget);
            if (InvWidget)
            {
                InvWidget->UpdateInventoryUI();
            }
        }
    }
}