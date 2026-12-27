
#pragma once
#include "CoreMinimal.h"
#include "Engine/DataAsset.h"
#include "StartupDataBase.generated.h"


class UNemesisGameplayAbility;
class UNemesisAbilitySystemComponent;

UCLASS()
class PROJECT_NEMESIS_API UStartupDataBase : public UDataAsset
{
	GENERATED_BODY()
	
public:
	virtual void GiveToAbilitySystemComponent(UNemesisAbilitySystemComponent* AbilitySystemComponent, int32 Level = 1);
	
protected:
	UPROPERTY(EditDefaultsOnly, Category="Startup Data")
	TArray<TSubclassOf<UNemesisGameplayAbility>> ActivateOnGivenAbilities;
	UPROPERTY(EditDefaultsOnly, Category="Startup Data")
	TArray<TSubclassOf<UNemesisGameplayAbility>> ReactiveAbilities;
	
	void GrandAbilities(const TArray<TSubclassOf<UNemesisGameplayAbility>>& AbilitiesToGive, UNemesisAbilitySystemComponent* AbilitySystemComponent, int32 Level);
};
