// Fill out your copyright notice in the Description page of Project Settings.


#include "PlayerHUD.h"
#include "MainHud.h"
#include "Engine/Engine.h"

void APlayerHUD::BeginPlay() {
	Super::BeginPlay();

	APlayerController* PC = GetOwningPlayerController();
	HudRef = CreateWidget<UMainHud>(PC, MainPlayerHud, "PlayerHud");

	if (IsValid(HudRef)) {
		HudRef->AddToPlayerScreen();
	}
}

void APlayerHUD::updateScore(int32 score)
{
	if (IsValid(HudRef)) {
		HudRef->UpdateMyScore(score);
		
	}
}
