// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Kismet/BlueprintFunctionLibrary.h"
#include "RandomForestBlueprintLibrary.generated.h"

/**
 * 
 */
UCLASS()
class PROCEDURALELAYER_API URandomForestBlueprintLibrary : public UBlueprintFunctionLibrary
{
	GENERATED_BODY()
	
public: 
	UFUNCTION(BlueprintCallable, Category = "Procedural Layer", meta = (WorldContext = "WorldContextObject"))
	static void SpawnRandomTrees(UObject* WorldContextObject, int32 NumTrees, TSubclassOf<AActor> TreeClass);

	UFUNCTION(BlueprintCallable, Category = "Procedural Layer", meta = (WorldContext = "WorldContextObject"))
	static void RemoveAllClass(UObject* WorldContextObject,TSubclassOf<AActor> TreeClass);
};
