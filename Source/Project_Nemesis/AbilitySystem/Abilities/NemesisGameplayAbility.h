
#pragma once

#include "CoreMinimal.h"
#include "Abilities/GameplayAbility.h"
#include "NemesisGameplayAbility.generated.h"

UENUM(BlueprintType)
enum class ENemesisAbilityActivationPolicy : uint8
{
	ActivateOnTriggered,
	ActivateOnGiven
};

UCLASS()
class PROJECT_NEMESIS_API UNemesisGameplayAbility : public UGameplayAbility
{
	GENERATED_BODY()
	
protected:
	virtual void OnGiveAbility(const FGameplayAbilityActorInfo* ActorInfo, const FGameplayAbilitySpec& Spec) override;
	virtual void EndAbility(const FGameplayAbilitySpecHandle Handle, const FGameplayAbilityActorInfo* ActorInfo, const FGameplayAbilityActivationInfo ActivationInfo, bool bReplicateEndAbility, bool bWasCancelled) override;
	
	UPROPERTY(EditDefaultsOnly, Category = "NemesisAbility")
	ENemesisAbilityActivationPolicy AbilityActivationPolicy = ENemesisAbilityActivationPolicy::ActivateOnTriggered;
};
