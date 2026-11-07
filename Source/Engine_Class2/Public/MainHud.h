// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Blueprint/UserWidget.h"
#include "MainHud.generated.h"

/**
 * 
 */
class UTextBlock;
class UCanvasPanel;

UCLASS()
class ENGINE_CLASS2_API UMainHud : public UUserWidget
{
	GENERATED_BODY()

private:

protected:
	UPROPERTY(BlueprintReadWrite, Category = "Score", meta = (BindWidget))
	TObjectPtr<UTextBlock> Score;

	UPROPERTY(BlueprintReadWrite, Category = "Score", meta = (BindWidget))
	TObjectPtr<UCanvasPanel> CanvasPanel;

public:
	virtual void NativeOnInitialized() override;

	UFUNCTION(BlueprintCallable, Category = "Score")
	void UpdateMyScore(int32 newScore);
};
