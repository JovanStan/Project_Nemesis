
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Character.h"
#include "AbilitySystemInterface.h"
#include "NemesisBaseCharacter.generated.h"


class UStartupDataBase;
class UNemesisAttributeSet;
class UNemesisAbilitySystemComponent;

UCLASS()
class PROJECT_NEMESIS_API ANemesisBaseCharacter : public ACharacter, public IAbilitySystemInterface
{
	GENERATED_BODY()

public:
	ANemesisBaseCharacter();
	
	// Begin IAbilitySystemInterface 
	virtual UAbilitySystemComponent* GetAbilitySystemComponent() const override;
	// End IAbilitySystemInterface 

protected:
	// Begin APawn Interface
	virtual void PossessedBy(AController* NewController) override;
	// End APawn Interface
	
	UPROPERTY(VisibleDefaultsOnly, BlueprintReadOnly, Category = "AbilitySystem")
	TObjectPtr<UNemesisAbilitySystemComponent> AbilitySystemComponent;
	UPROPERTY(VisibleDefaultsOnly, BlueprintReadOnly, Category = "AbilitySystem")
	TObjectPtr<UNemesisAttributeSet> AttributeSet;
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "CharacterData")
	TSoftObjectPtr<UStartupDataBase> CharacterStartupData;
	
public:
	FORCEINLINE UNemesisAttributeSet* GetAttributeSet() const { return AttributeSet; }
};
