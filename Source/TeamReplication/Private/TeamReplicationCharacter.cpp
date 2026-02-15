// Fill out your copyright notice in the Description page of Project Settings.

#include "TeamReplicationCharacter.h"

void ATeamReplicationCharacter::BeginPlay()
{
	Super::BeginPlay();
}

void ATeamReplicationCharacter::PostNetReceive()
{
	Super::PostNetReceive();
}

void ATeamReplicationCharacter::OnRep_PlayerState()
{
	Super::OnRep_PlayerState();

	OnPlayerStateChanged.Broadcast(GetPlayerState());
}