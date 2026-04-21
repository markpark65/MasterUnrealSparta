#include "MyPlayerController.h"
#include "MyCharacter.h"
#include "InventoryComponent.h"
#include "ItemStruct.h"
#include "MyHUD.h"
#include "InventoryWidget.h"
#include "EnhancedInputSubsystems.h"
#include "EnhancedInputComponent.h"
#include "Components/SlateWrapperTypes.h"

void AMyPlayerController::BeginPlay()
{
    Super::BeginPlay();

    bShowMouseCursor = true;
    FInputModeGameAndUI InputMode;
    InputMode.SetLockMouseToViewportBehavior(EMouseLockMode::DoNotLock);
    SetInputMode(InputMode);

    if (DefaultMappingContext)
    {
        if (ULocalPlayer* LocalPlayer = GetLocalPlayer())
        {
            if (UEnhancedInputLocalPlayerSubsystem* Subsystem = LocalPlayer->GetSubsystem<UEnhancedInputLocalPlayerSubsystem>())
            {
                Subsystem->AddMappingContext(DefaultMappingContext, 0);
            }
        }
    }
}

void AMyPlayerController::SetupInputComponent()
{
    Super::SetupInputComponent();

    InputComponent->BindKey(EKeys::I, IE_Pressed, this, &AMyPlayerController::OnCheckInventory);
    InputComponent->BindKey(EKeys::U, IE_Pressed, this, &AMyPlayerController::OnUseTestItem);
}
void AMyPlayerController::OnCheckInventory()
{
    AMyHUD* CurrentHUD = Cast<AMyHUD>(GetHUD());

    if (CurrentHUD && CurrentHUD->InventoryWidget)
    {
        bool bIsVisible = CurrentHUD->InventoryWidget->IsVisible();

        ESlateVisibility NewVisibility = bIsVisible ? ESlateVisibility::Hidden : ESlateVisibility::Visible;
        CurrentHUD->InventoryWidget->SetVisibility(NewVisibility);

        if (NewVisibility == ESlateVisibility::Visible)
        {
            UInventoryWidget* InvWidget = Cast<UInventoryWidget>(CurrentHUD->InventoryWidget);
            if (InvWidget)
            {
                InvWidget->UpdateInventoryUI();
            }

            bShowMouseCursor = true;
            SetInputMode(FInputModeGameAndUI());
        }
        else
        {
            bShowMouseCursor = false;
            SetInputMode(FInputModeGameOnly());
        }
    }
}

void AMyPlayerController::OnUseTestItem()
{
    AMyCharacter* MyChar = Cast<AMyCharacter>(GetPawn());
    if (MyChar && MyChar->InventoryComp)
    {
        if (MyChar->InventoryComp->InventoryArray.Num() > 0)
        {
            FName FirstItemID = MyChar->InventoryComp->InventoryArray[0];
            MyChar->InventoryComp->UseItem(FirstItemID);
        }
    }
}