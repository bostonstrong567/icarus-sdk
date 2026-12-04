// /Game/BP/Behaviours/Interactable/BP_Interactable_Cub_Cage.BP_Interactable_Cub_Cage_C
// Derives from: UBP_Interactable_Stasis_Bag_C > UInteractableBehaviour > UTraitBehaviour > UActorComponent > UObject
// size 0x118, a blueprint class, blueprint

UCLASS(Transient, EditInlineNew, Config=Engine)
class UBP_Interactable_Cub_Cage_C : public UBP_Interactable_Stasis_Bag_C
{
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent) bool CanInteract(AActor* Instigator, FHitResult HitResult);  // parameters 0x91
};
