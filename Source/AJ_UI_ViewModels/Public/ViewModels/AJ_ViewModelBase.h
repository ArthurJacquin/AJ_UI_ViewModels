#pragma once

#include "CoreMinimal.h"
#include "GameplayTagContainer.h"
#include "MVVMViewModelBase.h"

#include "AJ_ViewModelBase.generated.h"

/**
 * Base class for all view models
 */
UCLASS()
class AJ_UI_VIEWMODELS_API UAJ_ViewModelBase : public UMVVMViewModelBase
{
	GENERATED_BODY()

public:
	virtual void InitializeViewModel(FSubsystemCollectionBase& Collection) {}

	/**
	 * Use this to use setup anything that references another World subsystems
	 */
	virtual void PostInitializeViewModel() {}
	virtual void DeinitializeViewModel() {}
	
	/**
	 * Set this to false if a view model as Blueprint children
	 */
	virtual bool ShouldInitializeViewModel() const { return true; }

	/**
	 * Gets a unique Gameplay Tag for this view model
	 */
	virtual FGameplayTag GetViewModelTag() const { PURE_VIRTUAL("GetViewModelTag needs to be implemented") return FGameplayTag::EmptyTag; }
};
