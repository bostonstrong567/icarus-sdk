// /Game/BP/Objects/World/Items/Deployables/Decorations/BP_Butterfly_Hutch.BP_Butterfly_Hutch_C
// Derives from: ABP_DeployableBase_C > ADeployable > AIcarusItem > AIcarusActor > AActor > UObject
// size 0x748, a blueprint class, blueprint

UCLASS(Config=Engine)
class ABP_Butterfly_Hutch_C : public ABP_DeployableBase_C
{
public:
    UPROPERTY(Transient) FPointerToUberGraphFrame UberGraphFrame;  // 0x0728, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UNiagaraComponent* NS_Butterfly;  // 0x0730, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UPaintableComponent* Paintable;  // 0x0738, size 0x8
    UPROPERTY(EditAnywhere, SaveGame, BlueprintReadWrite) FName PaintName;  // 0x0740, size 0x8

    UFUNCTION() void ExecuteUbergraph_BP_Butterfly_Hutch(int32 EntryPoint);  // parameters 0x4
    UFUNCTION(BlueprintAuthorityOnly, BlueprintImplementableEvent) void IcarusBeginPlay();
    UFUNCTION(BlueprintCallable) void OnPaintColourChange(FPaintColoursRowHandle NewColour);  // parameters 0x18
    UFUNCTION(BlueprintImplementableEvent) void ReceiveBeginPlay();
};
