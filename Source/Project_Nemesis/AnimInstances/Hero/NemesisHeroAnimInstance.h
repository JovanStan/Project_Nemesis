
#pragma once

#include "CoreMinimal.h"
#include "../NemesisCharacterAnimInstance.h"
#include "NemesisHeroAnimInstance.generated.h"


class ANemesisHeroCharacter;

UCLASS()
class PROJECT_NEMESIS_API UNemesisHeroAnimInstance : public UNemesisCharacterAnimInstance
{
	GENERATED_BODY()
	
public:
	virtual void NativeInitializeAnimation() override;
	virtual void NativeThreadSafeUpdateAnimation(float DeltaSeconds) override;
	
protected:
	UPROPERTY(VisibleDefaultsOnly, BlueprintReadOnly, Category = "AnimData|References")
	TObjectPtr<ANemesisHeroCharacter> OwningHeroCharacter;
	
	UPROPERTY(VisibleDefaultsOnly, BlueprintReadOnly, Category = "AnimData|LocalomotionData")
	bool bShouldEnterRelaxState;
	UPROPERTY(VisibleDefaultsOnly, BlueprintReadOnly, Category = "AnimData|LocalomotionData")
	float EnterRelaxStateThreshold = 5.f;
	UPROPERTY(VisibleDefaultsOnly, BlueprintReadOnly, Category = "AnimData|LocalomotionData")
	float IdleElapsedTime;
};
