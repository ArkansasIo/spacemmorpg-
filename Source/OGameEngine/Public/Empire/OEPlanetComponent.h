#pragma once

#include "CoreMinimal.h"
#include "Components/ActorComponent.h"
#include "Data/OEDataTypes.h"
#include "OEPlanetComponent.generated.h"

UCLASS(ClassGroup=(OE), meta=(BlueprintSpawnableComponent))
class OGAMEENGINE_API UOEPlanetComponent : public UActorComponent
{
    GENERATED_BODY()

public:
    UOEPlanetComponent();

    UPROPERTY(EditAnywhere, BlueprintReadWrite, Category="OE|Planet")
    FOEPlanetData PlanetData;

    UFUNCTION(BlueprintCallable, Category="OE|Planet")
    void ApplyOfflineProduction(int64 CurrentUnix);

    UFUNCTION(BlueprintCallable, Category="OE|Planet")
    void RecalculateProduction();

    UFUNCTION(BlueprintPure, Category="OE|Planet")
    bool CanAfford(const FOEResourceSet& Cost) const;

    UFUNCTION(BlueprintCallable, Category="OE|Planet")
    void SpendResources(const FOEResourceSet& Cost);
};
