// Fill out your copyright notice in the Description page of Project Settings.


#include "RandomForestBlueprintLibrary.h"
#include "Engine/World.h"
#include "LandscapeProxy.h"
#include "Kismet/KismetMathLibrary.h"
#include "EngineUtils.h"
#include "GameFramework/Actor.h"

void URandomForestBlueprintLibrary::SpawnRandomTrees(UObject* WorldContextObject, int32 NumTrees, TSubclassOf<AActor> TreeClass)
{
    UWorld* World = GEngine->GetWorldFromContextObjectChecked(WorldContextObject);
    if (!World || !*TreeClass) return;

    ALandscapeProxy* Landscape = nullptr;
    for (TActorIterator<ALandscapeProxy> It(World); It; ++It)
    {
        Landscape = *It;
        break;
    }
    if (!Landscape) return;

    FBox Bounds = Landscape->GetComponentsBoundingBox();

    for (int32 i = 0; i < NumTrees; ++i)
    {
        FVector RandomLocation = UKismetMathLibrary::RandomPointInBoundingBox(Bounds.GetCenter(), Bounds.GetExtent());
        float Height = Landscape->GetHeightAtLocation(RandomLocation).Get(0.f);
        RandomLocation.Z = Height;

        FActorSpawnParameters SpawnParams;
        World->SpawnActor<AActor>(TreeClass, RandomLocation, FRotator::ZeroRotator, SpawnParams);
    }
}

void URandomForestBlueprintLibrary::RemoveAllClass(UObject* WorldContextObject, TSubclassOf<AActor> TreeClass)
{
    UWorld* World = GEngine->GetWorldFromContextObjectChecked(WorldContextObject);
    if (!World || !*TreeClass) return;

    ALandscapeProxy* Landscape = nullptr;
    for (TActorIterator<ALandscapeProxy> It(World); It; ++It)
    {
        Landscape = *It;
        break;
    }
    if (!Landscape) return;

    FBox Bounds = Landscape->GetComponentsBoundingBox();

    for (TActorIterator<AActor> It(World, TreeClass); It; ++It)
    {
        AActor* TreeActor = *It;
        if (TreeActor && Bounds.IsInside(TreeActor->GetActorLocation()))
        {
            TreeActor->Destroy();
        }
    }
}