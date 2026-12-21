
#pragma once

#include "CoreMinimal.h"
#include "NemesisBaseAnimInstance.h"
#include "NemesisCharacterAnimInstance.generated.h"


class UCharacterMovementComponent;
class ANemesisBaseCharacter;

UCLASS()
class PROJECT_NEMESIS_API UNemesisCharacterAnimInstance : public UNemesisBaseAnimInstance
{
	GENERATED_BODY()
	
public:
	virtual void NativeInitializeAnimation() override;
	virtual void NativeThreadSafeUpdateAnimation(float DeltaSeconds) override;
	
protected:
	UPROPERTY()
	TObjectPtr<ANemesisBaseCharacter> OwningCharacter;
	UPROPERTY()
	TObjectPtr<UCharacterMovementComponent> OwningCharacterMovementComponent;
	
	UPROPERTY(VisibleDefaultsOnly, BlueprintReadOnly, Category = "AnimData|LocalomotionData")
	float GroundSpeed;
	UPROPERTY(VisibleDefaultsOnly, BlueprintReadOnly, Category = "AnimData|LocalomotionData")
	bool bHasAcceleration;
};
