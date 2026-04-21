#pragma once

#include "CoreMinimal.h"
#include "GameFramework/HUD.h"
#include "MyHUD.generated.h"

UCLASS()
class MASTERUNREALSPARTA_API AMyHUD : public AHUD
{
	GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, Category = "UI")
    TSubclassOf<class UUserWidget> InventoryWidgetClass;

    UPROPERTY()
    class UUserWidget* InventoryWidget;
    virtual void BeginPlay() override;

};
