// Fill out your copyright notice in the Description page of Project Settings.

#include "TeamReplicationPlayerState.h" 
#include "TeamReplicationGraph.h"
#include "Net/UnrealNetwork.h"

void ATeamReplicationPlayerState::BeginPlay()
{
	Super::BeginPlay();

	if (HasAuthority())
	{
		Team = FMath::RandBool() ? 0 : 1;
		
		if (const UWorld* World = GetWorld())
		{
			if (const UNetDriver* NetworkDriver = World->GetNetDriver())
			{
				// 修改为 UTeamReplicationGraph
				if (UTeamReplicationGraph* RepGraph = NetworkDriver->GetReplicationDriver<UTeamReplicationGraph>())
				{
					RepGraph->SetTeamForPlayerController(GetPlayerController(), Team);
				}
			}
		}
	}
}

void ATeamReplicationPlayerState::GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const
{
	Super::GetLifetimeReplicatedProps(OutLifetimeProps);

	DOREPLIFETIME(ThisClass, Team);
}