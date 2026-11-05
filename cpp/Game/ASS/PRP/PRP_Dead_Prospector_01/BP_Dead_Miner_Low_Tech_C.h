// /Game/ASS/PRP/PRP_Dead_Prospector_01/BP_Dead_Miner_Low_Tech.BP_Dead_Miner_Low_Tech_C
// Derives from: ABP_ContainerBase_C > ABP_WorldObject_C > AIcarusActor > AActor > UObject
// size 0x398, a blueprint class, blueprint

UCLASS(Config=Engine)
class ABP_Dead_Miner_Low_Tech_C : public ABP_ContainerBase_C
{
public:
    UPROPERTY(Transient) FPointerToUberGraphFrame UberGraphFrame;  // 0x0338, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UBP_IcarusPointLight_C* BP_IcarusPointLight;  // 0x0340, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UStaticMeshComponent* SM_TorchRag_FireShell;  // 0x0348, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) USkeletalMeshComponent* Shovel;  // 0x0350, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) USkeletalMeshComponent* Pickaxe;  // 0x0358, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) USkeletalMeshComponent* Latern;  // 0x0360, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) USkeletalMeshComponent* Backpack;  // 0x0368, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UDecalComponent* Decal_Dirt;  // 0x0370, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UDecalComponent* Decal_Blood;  // 0x0378, size 0x8
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FItemsStaticRowHandle LastItemRemoved;  // 0x0380, size 0x18

    UFUNCTION() void ExecuteUbergraph_BP_Dead_Miner_Low_Tech(int32 EntryPoint);  // parameters 0x4
    UFUNCTION(BlueprintCallable) void OnRemoveUpdateVisibility(UInventory* Inventory, int32 Location, const FItemData& Item);  // parameters 0x200
    UFUNCTION(BlueprintCallable) void OnRep_UpdateVisibility();
    UFUNCTION(BlueprintImplementableEvent) void ReceiveBeginPlay();
    UFUNCTION(BlueprintCallable) void UpdateHighlightables(UHighlightableComponent* Highlightable, UPrimitiveComponent* Component, bool bHighlighted);  // parameters 0x11
    UFUNCTION(BlueprintCallable, NetMulticast) void UpdateVisibilityOnPickup(USkeletalMeshComponent* MeshToInvis);  // parameters 0x8
};
