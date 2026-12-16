
#pragma once

#include "CoreMinimal.h"
#include "NemesisBaseCharacter.h"
#include "NemesisHeroCharacter.generated.h"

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
	
private:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components", meta=(AllowPrivateAccess = "true"))
	TObjectPtr<USpringArmComponent> SpringArm;
	
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components", meta=(AllowPrivateAccess = "true"))
	TObjectPtr<UCameraComponent> Camera;
};
