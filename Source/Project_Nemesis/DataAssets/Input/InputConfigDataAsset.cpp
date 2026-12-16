
#include "InputConfigDataAsset.h"

UInputAction* UInputConfigDataAsset::FindNativeInputActionByTag(const FGameplayTag& InInputTag) const
{
	for (const auto& Action : NativeInputActions)
	{
		if (Action.InputTag == InInputTag && Action.InputAction)
		{
			return Action.InputAction;
		}
	}
	return nullptr;
}
