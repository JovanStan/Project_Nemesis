
#include "NemesisBaseCharacter.h"


ANemesisBaseCharacter::ANemesisBaseCharacter()
{
	PrimaryActorTick.bCanEverTick = false;
	PrimaryActorTick.bStartWithTickEnabled = false;
	
	GetMesh()->bReceivesDecals = false;
}


