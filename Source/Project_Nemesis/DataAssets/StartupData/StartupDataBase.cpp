
#include "StartupDataBase.h"
#include "GameplayAbilitySpec.h"
#include "Project_Nemesis/AbilitySystem/NemesisAbilitySystemComponent.h"
#include "Project_Nemesis/AbilitySystem/Abilities/NemesisGameplayAbility.h"


void UStartupDataBase::GiveToAbilitySystemComponent(UNemesisAbilitySystemComponent* AbilitySystemComponent, int32 Level)
{
	check(AbilitySystemComponent);
	
	GrandAbilities(ActivateOnGivenAbilities, AbilitySystemComponent, Level);
	GrandAbilities(ReactiveAbilities, AbilitySystemComponent, Level);
}

void UStartupDataBase::GrandAbilities(const TArray<TSubclassOf<UNemesisGameplayAbility>>& AbilitiesToGive, UNemesisAbilitySystemComponent* AbilitySystemComponent, int32 Level)
{
	if (AbilitiesToGive.IsEmpty()) return;
	
	for (const TSubclassOf<UNemesisGameplayAbility>& Ability : AbilitiesToGive)
	{
		if (!Ability) continue;
		
		FGameplayAbilitySpec AbilitySpec(Ability);
		AbilitySpec.SourceObject = AbilitySystemComponent->GetAvatarActor();
		AbilitySpec.Level = Level;
		
		AbilitySystemComponent->GiveAbility(AbilitySpec);
	}
}
