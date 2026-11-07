// Fill out your copyright notice in the Description page of Project Settings.


#include "PlayerHUD.h"
#include "MainHud.h"

APlayerHUD::APlayerHUD()
{
	APlayerController* PC = GetOwningPlayerController();
	HudRef = CreateWidget<UMainHud>(PC, MainPlayerHud, "PlayerHud");
	
	if (IsValid(HudRef)) {
		HudRef->AddToViewport();
	}
}

void APlayerHUD::updateScore(int32 score)
{
	if (HudRef) {
		HudRef->UpdateMyScore(score);
	}
}
