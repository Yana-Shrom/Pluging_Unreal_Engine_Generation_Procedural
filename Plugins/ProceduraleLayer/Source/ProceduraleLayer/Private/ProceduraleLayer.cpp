// Copyright Epic Games, Inc. All Rights Reserved.

#include "ProceduraleLayer.h"
#include "Engine/World.h"
#include "LandscapeProxy.h"
#include "Kismet/KismetMathLibrary.h"
#include "GameFramework/Actor.h"
#include "EngineUtils.h"

#define LOCTEXT_NAMESPACE "FProceduraleLayerModule"

IMPLEMENT_MODULE(FProceduraleLayerModule, ProceduraleLayer)

void FProceduraleLayerModule::StartupModule()
{
	// This code will execute after your module is loaded into memory; the exact timing is specified in the .uplugin file per-module
}

void FProceduraleLayerModule::ShutdownModule()
{
	// This function may be called during shutdown to clean up your module.  For modules that support dynamic reloading,
	// we call this function before unloading the module.
}

#undef LOCTEXT_NAMESPACE