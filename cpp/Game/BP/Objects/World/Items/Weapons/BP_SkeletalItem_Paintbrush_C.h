// /Game/BP/Objects/World/Items/Weapons/BP_SkeletalItem_Paintbrush.BP_SkeletalItem_Paintbrush_C
// Derives from: ASkeletalItem > AIcarusItem > AIcarusActor > AActor > UObject
// size 0x598, a blueprint class, blueprint

UCLASS(Config=Engine)
class ABP_SkeletalItem_Paintbrush_C : public ASkeletalItem
{
public:
    UPROPERTY(Transient) FPointerToUberGraphFrame UberGraphFrame;  // 0x0580, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UBP_UIProjectionComponent_Building_C* BP_UIProjectionComponent_Building;  // 0x0588, size 0x8
    UPROPERTY(EditAnywhere, BlueprintReadWrite) UMaterialInstanceDynamic* MaterialInstance;  // 0x0590, size 0x8

    UFUNCTION(BlueprintCallable) EViewTraceResultPriority BP_SkeletalItem_BuildingHammer_AutoGenFunc(const FViewTraceResult& Result);  // parameters 0x8D
    UFUNCTION() void ExecuteUbergraph_BP_SkeletalItem_Paintbrush(int32 EntryPoint);  // parameters 0x4
    UFUNCTION(BlueprintCallable) void OnColourUpdated(FPaintColoursRowHandle Colour);  // parameters 0x18
    UFUNCTION(BlueprintImplementableEvent) void ReceiveBeginPlay();
};
