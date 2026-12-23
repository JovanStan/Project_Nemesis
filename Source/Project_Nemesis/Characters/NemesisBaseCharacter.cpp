
#include "NemesisBaseCharacter.h"

#include "Project_Nemesis/AbilitySystem/NemesisAbilitySystemComponent.h"
#include "Project_Nemesis/AbilitySystem/NemesisAttributeSet.h"


ANemesisBaseCharacter::ANemesisBaseCharacter()
{
	PrimaryActorTick.bCanEverTick = false;
	PrimaryActorTick.bStartWithTickEnabled = false;
	
	GetMesh()->bReceivesDecals = false;
	
	AbilitySystemComponent = CreateDefaultSubobject<UNemesisAbilitySystemComponent>("Ability System Component");
	AttributeSet = CreateDefaultSubobject<UNemesisAttributeSet>("Attribute Set");
} 

void ANemesisBaseCharacter::PossessedBy(AController* NewController)
{
	Super::PossessedBy(NewController);
	
	if (AbilitySystemComponent)
	{
		AbilitySystemComponent->InitAbilityActorInfo(this, this);
	}
}

UAbilitySystemComponent* ANemesisBaseCharacter::GetAbilitySystemComponent() const
{
	return AbilitySystemComponent;
}


