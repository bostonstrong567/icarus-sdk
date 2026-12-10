// /Game/BP/Objects/World/Items/Deployables/Decorations/BP_Birdhouse_Floor.BP_Birdhouse_Floor_C
// Derives from: ABP_DeployableBase_C > ADeployable > AIcarusItem > AIcarusActor > AActor > UObject
// size 0x750, a blueprint class, blueprint

UCLASS(Config=Engine)
class ABP_Birdhouse_Floor_C : public ABP_DeployableBase_C
{
public:
    UPROPERTY(Transient) FPointerToUberGraphFrame UberGraphFrame;  // 0x0728, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) USkeletalMeshComponent* SK_Bird_Small;  // 0x0730, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UPaintableComponent* Paintable;  // 0x0738, size 0x8
    UPROPERTY(EditAnywhere, SaveGame, BlueprintReadWrite) FName PaintName;  // 0x0740, size 0x8
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FTimerHandle AnimHandle;  // 0x0748, size 0x8

    UFUNCTION() void ExecuteUbergraph_BP_Birdhouse_Floor(int32 EntryPoint);  // parameters 0x4
    UFUNCTION(BlueprintAuthorityOnly, BlueprintImplementableEvent) void IcarusBeginPlay();
    UFUNCTION(BlueprintCallable) void OnBlendOut_8783DC41408C0BD91C852BBA38C6482F(FName NotifyName, UAnimNotify* Notify);  // parameters 0x10
    UFUNCTION(BlueprintCallable) void OnCompleted_8783DC41408C0BD91C852BBA38C6482F(FName NotifyName, UAnimNotify* Notify);  // parameters 0x10
    UFUNCTION(BlueprintCallable) void OnInterrupted_8783DC41408C0BD91C852BBA38C6482F(FName NotifyName, UAnimNotify* Notify);  // parameters 0x10
    UFUNCTION(BlueprintCallable) void OnNotifyBegin_8783DC41408C0BD91C852BBA38C6482F(FName NotifyName, UAnimNotify* Notify);  // parameters 0x10
    UFUNCTION(BlueprintCallable) void OnNotifyEnd_8783DC41408C0BD91C852BBA38C6482F(FName NotifyName, UAnimNotify* Notify);  // parameters 0x10
    UFUNCTION(BlueprintCallable) void OnPaintColourChange(FPaintColoursRowHandle NewColour);  // parameters 0x18
    UFUNCTION(BlueprintCallable) void PlayEffects();
    UFUNCTION(BlueprintImplementableEvent) void ReceiveBeginPlay();
};
