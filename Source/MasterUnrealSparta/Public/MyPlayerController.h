#pragma once

#include "CoreMinimal.h"
#include "GameFramework/PlayerController.h"
#include "InputMappingContext.h"
#include "MyPlayerController.generated.h"

UCLASS()
class MASTERUNREALSPARTA_API AMyPlayerController : public APlayerController
{
	GENERATED_BODY()
public:
    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Input")
    UInputMappingContext* DefaultMappingContext;
    virtual void SetupInputComponent() override;
    virtual void BeginPlay() override;
protected:
    void OnCheckInventory();
    void OnUseTestItem();
};
