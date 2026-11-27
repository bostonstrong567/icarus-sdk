// /Game/BP/Behaviours/Interactable/BP_Interactable_Security_Door_Powered.BP_Interactable_Security_Door_Powered_C
// Derives from: UBP_Interactable_Security_Door_C > UInteractableBehaviour > UTraitBehaviour > UActorComponent > UObject
// size 0x140, a blueprint class, blueprint

UCLASS(Transient, EditInlineNew, Config=Engine)
class UBP_Interactable_Security_Door_Powered_C : public UBP_Interactable_Security_Door_C
{
public:
    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent) bool CanInteract(AActor* Instigator, FHitResult HitResult);  // parameters 0x91
};
