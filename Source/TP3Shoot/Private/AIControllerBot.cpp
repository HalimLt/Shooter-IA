// Fill out your copyright notice in the Description page of Project Settings.


#include "TP3Shoot/Public/AIControllerBot.h"

#include "BehaviorTree/BehaviorTreeComponent.h"
#include "BehaviorTree/BehaviorTree.h"
#include "BehaviorTree/BlackboardData.h"
#include "BehaviorTree/BlackboardComponent.h"


AAIControllerBot::AAIControllerBot(const FObjectInitializer& ObjectInitializer)
{
	// Create BehaviorTree Component
	BehaviorTreeComponent = CreateDefaultSubobject<UBehaviorTreeComponent>(TEXT("BehaviorTree Component"));
	// Create BlackBoard Component
	MyBlackboard = CreateDefaultSubobject<UBlackboardComponent>(TEXT("Blackboard"));
}

void AAIControllerBot::OnPossess(APawn* InPawn)
{
	Super::OnPossess(InPawn);
	
	if (TreeAsset && TreeAsset->BlackboardAsset)
	{
		RunBehaviorTree(TreeAsset);
		MyBlackboard->InitializeBlackboard(*TreeAsset->BlackboardAsset);
		UE_LOG(LogTemp, Warning, TEXT("BehaviorTree lancé avec succès !"));
	}
	else
	{
		UE_LOG(LogTemp, Error, TEXT("TreeAsset non assigné au contrôleur !"));
	}
	
}


