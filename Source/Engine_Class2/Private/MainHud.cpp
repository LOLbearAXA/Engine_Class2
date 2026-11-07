// Fill out your copyright notice in the Description page of Project Settings.


#include "MainHud.h"
#include "Components/CanvasPanel.h"
#include "Components/TextBlock.h"
#include "Blueprint/WidgetTree.h"
#include "Engine/Engine.h"

void UMainHud::NativeOnInitialized()
{
	Super::NativeOnInitialized();

	UpdateMyScore(0);
}

void UMainHud::UpdateMyScore(int32 score)
{
	Score->SetText(FText::Format(FText::FromString(TEXT("Score: {0}")), score));
	if (GEngine) {
		GEngine->AddOnScreenDebugMessage(-1, 15.0f, FColor::Black, FString::Printf(TEXT("New Score is: %d"), score));
	}
}
