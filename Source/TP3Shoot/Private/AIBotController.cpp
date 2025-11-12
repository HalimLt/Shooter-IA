// Fill out your copyright notice in the Description page of Project Settings.


#include "TP3Shoot/Public/AIBotController.h"
#include "BehaviorTree/BehaviorTreeComponent.h"
#include "BehaviorTree/BehaviorTree.h"

AAIBotController::AAIBotController(const FObjectInitializer& ObjectInitializer)
{
	BehaviorTreeComponent = CreateDefaultSubobject<UBehaviorTreeComponent>(TEXT("BehaviorTree Component"));
}

void AAIBotController::BeginPlay()
{
	Super::BeginPlay();
}

void AAIBotController::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
}

void AAIBotController::OnPossess(APawn* InPawn)
{
	Super::OnPossess(InPawn);
		if (TreeAsset) {
			// Run the behavior tree
			BehaviorTreeComponent->StartTree(*TreeAsset);
		}
}



