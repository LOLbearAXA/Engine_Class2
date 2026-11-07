// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/HUD.h"
#include "PlayerHUD.generated.h"

class UMainHud;

/**
 * 
 */
UCLASS()
class ENGINE_CLASS2_API APlayerHUD : public AHUD
{
	GENERATED_BODY()

public:
	UFUNCTION(BlueprintCallable)
	void updateScore(int32 score);

private:

protected:
	virtual void BeginPlay() override;

	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "PlayerHud")
	TSubclassOf<UMainHud> MainPlayerHud;

	UPROPERTY(VisibleAnywhere, BlueprintReadWrite, Category = "PlayerHud")
	TObjectPtr<UMainHud> HudRef;
};
