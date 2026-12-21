
#include "NemesisHeroAnimInstance.h"

#include "../../Characters/NemesisHeroCharacter.h"

void UNemesisHeroAnimInstance::NativeInitializeAnimation()
{
	Super::NativeInitializeAnimation();
	
	if (OwningCharacter)
	{
		OwningHeroCharacter = Cast<ANemesisHeroCharacter>(OwningCharacter);
	}
}

void UNemesisHeroAnimInstance::NativeThreadSafeUpdateAnimation(float DeltaSeconds)
{
	Super::NativeThreadSafeUpdateAnimation(DeltaSeconds);
	
	if (bHasAcceleration)
	{
		IdleElapsedTime = 0.f;
		bShouldEnterRelaxState = false;
	}
	else
	{
		IdleElapsedTime += DeltaSeconds;
		if (IdleElapsedTime > EnterRelaxStateThreshold)
		{
			bShouldEnterRelaxState = true;
		}
	}
}
