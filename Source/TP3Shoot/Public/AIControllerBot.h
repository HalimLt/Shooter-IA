// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "AIController.h"
#include "AIControllerBot.generated.h"

UCLASS()
class TP3SHOOT_API AAIControllerBot : public AAIController
{
	GENERATED_BODY()
	
public:
	
	AAIControllerBot(const FObjectInitializer& ObjectInitializer);
	
	virtual void OnPossess(APawn* InPawn) override;

	UPROPERTY(Transient)
	class UBehaviorTreeComponent* BehaviorTreeComponent;

	UPROPERTY(EditAnywhere, Category = "AI")
	class UBehaviorTree* TreeAsset;

	UPROPERTY(Transient)
	class UBlackboardComponent* MyBlackboard;
	
};
