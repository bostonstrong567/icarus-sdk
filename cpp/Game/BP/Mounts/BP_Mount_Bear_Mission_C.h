// /Game/BP/Mounts/BP_Mount_Bear_Mission.BP_Mount_Bear_Mission_C
// Derives from: ABP_Mount_Bear_C > ABP_Mount_Base_C > AIcarusMountCharacter > AIcarusNPCGOAPCharacter > AIcarusNPCCharacter > AIcarusCharacter > ACharacter > APawn > AActor > UObject
// size 0xF61, a blueprint class, blueprint

UCLASS(Config=Game)
class ABP_Mount_Bear_Mission_C : public ABP_Mount_Bear_C
{
public:
    UPROPERTY(Transient) FPointerToUberGraphFrame UberGraphFrame;  // 0x0F48, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UIcarusMapIconComponent* IcarusMapIcon;  // 0x0F50, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UBPC_RecoveryBeacon_C* BPC_RecoveryBeacon;  // 0x0F58, size 0x8
    UPROPERTY(EditAnywhere, Replicated, ReplicatedUsing, SaveGame, BlueprintReadWrite) bool bShowMapIcon;  // 0x0F60, size 0x1

    UFUNCTION() void ExecuteUbergraph_BP_Mount_Bear_Mission(int32 EntryPoint);  // parameters 0x4
    UFUNCTION(BlueprintCallable) void OnRep_bShowMapIcon();
    UFUNCTION(BlueprintImplementableEvent) void ReceiveBeginPlay();
};
