
#pragma once

#include "CoreMinimal.h"
#include "NemesisBaseCharacter.h"
#include "NemesisHeroCharacter.generated.h"

struct FInputActionValue;
class UInputConfigDataAsset;
class UCameraComponent;
class USpringArmComponent;

UCLASS()
class PROJECT_NEMESIS_API ANemesisHeroCharacter : public ANemesisBaseCharacter
{
	GENERATED_BODY()

public:
	ANemesisHeroCharacter();

protected:
	virtual void BeginPlay() override;
	virtual void PossessedBy(AController* NewController) override;
	virtual void SetupPlayerInputComponent(UInputComponent* PlayerInputComponent) override;
	
private:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components", meta=(AllowPrivateAccess = "true"))
	TObjectPtr<USpringArmComponent> SpringArm;
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components", meta=(AllowPrivateAccess = "true"))
	TObjectPtr<UCameraComponent> Camera;
	
	// This data asset stores IMC and InputActions that are based of InputAction and Tag 
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "CharacterData", meta=(AllowPrivateAccess = "true"))
	TObjectPtr<UInputConfigDataAsset> InputConfigDataAsset;
	
	void Input_Move(const FInputActionValue& Value);
	void Input_Look(const FInputActionValue& Value);
};
