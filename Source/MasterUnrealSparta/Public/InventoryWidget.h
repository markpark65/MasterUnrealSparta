#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "Components/ScrollBox.h"
#include "InventoryWidget.generated.h"

UCLASS()
class MASTERUNREALSPARTA_API UInventoryWidget : public UUserWidget
{
	GENERATED_BODY()

public:
	UFUNCTION(BlueprintCallable)
	void UpdateInventoryUI();

	UPROPERTY(meta = (BindWidget))
	UScrollBox* InventoryScroll;

	UPROPERTY(EditAnywhere, Category = "UI")
	TSubclassOf<UUserWidget> SlotWidgetClass;
};