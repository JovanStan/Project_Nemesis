
#pragma once

#include "CoreMinimal.h"
#include "NemesisWeaponBase.h"
#include "NemesisHeroWeapon.generated.h"

UCLASS()
class PROJECT_NEMESIS_API ANemesisHeroWeapon : public ANemesisWeaponBase
{
	GENERATED_BODY()

public:
	ANemesisHeroWeapon();

protected:
	virtual void BeginPlay() override;

public:
	virtual void Tick(float DeltaTime) override;
};
