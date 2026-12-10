// /Game/BP/Objects/World/Items/Deployables/CraftingBenches/BP_NPC_Rancher.BP_NPC_Rancher_C
// Derives from: ABP_NPC_Trader_C > ABP_ProcessorBase_C > ABP_DeployableBase_C > ADeployable > AIcarusItem > AIcarusActor > AActor > UObject
// size 0xA48, a blueprint class, blueprint

UCLASS(Config=Engine)
class ABP_NPC_Rancher_C : public ABP_NPC_Trader_C
{
public:
    UPROPERTY(Transient) FPointerToUberGraphFrame UberGraphFrame;  // 0x09E0, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) USkeletalMeshComponent* SkeletalMesh;  // 0x09E8, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UBP_GFur_3RD_BrownBear_Chest_C* BP_GFur_3RD_BrownBear_Chest;  // 0x09F0, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UBP_GFur_3RD_BrownBear_Feet_C* BP_GFur_3RD_BrownBear_Feet;  // 0x09F8, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UBP_GFur_3RD_BrownBear_Arms_C* BP_GFur_3RD_BrownBear_Arms;  // 0x0A00, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) USkeletalMeshComponent* Armour_Chest;  // 0x0A08, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) USkeletalMeshComponent* Armour_Feet;  // 0x0A10, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) USkeletalMeshComponent* Armour_Legs;  // 0x0A18, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) USkeletalMeshComponent* Armour_Arms;  // 0x0A20, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) USkeletalMeshComponent* Armour_Head;  // 0x0A28, size 0x8
    UPROPERTY(EditAnywhere, Replicated, ReplicatedUsing, SaveGame, BlueprintReadWrite) int32 Ren_Current;  // 0x0A30, size 0x4
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 Ren_Max;  // 0x0A34, size 0x4
    UPROPERTY(EditAnywhere, BlueprintAssignable, BlueprintReadWrite) FRenUpdated RenUpdated;  // 0x0A38, size 0x10

    UFUNCTION(BlueprintCallable) void Add_Ren(int32 Ren_Current);  // parameters 0x4, named "Add Ren"
    UFUNCTION(BlueprintCallable) void AddRenTick();
    UFUNCTION(BlueprintCallable) void Cleanup();
    UFUNCTION() void ExecuteUbergraph_BP_NPC_Rancher(int32 EntryPoint);  // parameters 0x4
    UFUNCTION(BlueprintAuthorityOnly, BlueprintImplementableEvent) void IcarusBeginPlay();
    UFUNCTION() void InpActEvt_AltInteract_K2Node_InputActionEvent_0(FKey Key);  // parameters 0x18
    UFUNCTION(BlueprintCallable) void Invite();
    UFUNCTION(BlueprintCallable) void OnBecomeInteractedWith();
    UFUNCTION(BlueprintCallable) void OnProcessingCompleted(FProcessingItem Item);  // parameters 0x24
    UFUNCTION(BlueprintCallable) void OnRep_Ren_Current();
    UFUNCTION(BlueprintCallable) void RenUpdated__DelegateSignature();
};
