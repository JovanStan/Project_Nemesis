
#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "NemesisWeaponBase.generated.h"

class UBoxComponent;

UCLASS()
class PROJECT_NEMESIS_API ANemesisWeaponBase : public AActor
{
	GENERATED_BODY()

public:
	ANemesisWeaponBase();
	
protected:
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Weapons")
	TObjectPtr<UStaticMeshComponent> WeaponMesh;
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Weapons")
	TObjectPtr<UBoxComponent> WeaponCollisionBox;
	
public:
	FORCEINLINE UBoxComponent* GetWeaponCollisionBox() const { return WeaponCollisionBox ;}
};
