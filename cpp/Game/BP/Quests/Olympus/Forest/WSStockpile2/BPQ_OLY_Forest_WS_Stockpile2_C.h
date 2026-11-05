// /Game/BP/Quests/Olympus/Forest/WSStockpile2/BPQ_OLY_Forest_WS_Stockpile2.BPQ_OLY_Forest_WS_Stockpile2_C
// Derives from: ABPQ_Stockpile_ShipContainer_C > AQuest > AIcarusActor > AActor > UObject
// size 0x490, a blueprint class, blueprint

UCLASS(Config=Engine)
class ABPQ_OLY_Forest_WS_Stockpile2_C : public ABPQ_Stockpile_ShipContainer_C
{
public:
    UPROPERTY(Transient) FPointerToUberGraphFrame UberGraphFrame;  // 0x0478, size 0x8
    UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<ABP_VoxelRock_C*> Voxel_Rocks;  // 0x0480, size 0x10, named "Voxel Rocks"

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent) bool Check();  // parameters 0x1
    UFUNCTION() void ExecuteUbergraph_BPQ_OLY_Forest_WS_Stockpile2(int32 EntryPoint);  // parameters 0x4
    UFUNCTION(BlueprintCallable) void OnReady(APrebuiltStructure* Structure);  // parameters 0x8
    UFUNCTION(BlueprintImplementableEvent) void ReceiveQuestEnded(bool bWasAbandoned);  // parameters 0x1
    UFUNCTION(BlueprintImplementableEvent) void RunFlow();
    UFUNCTION(BlueprintImplementableEvent) void RunOperations(float DeltaSeconds);  // parameters 0x4
    UFUNCTION(BlueprintImplementableEvent) void Setup(bool bFirstTime);  // parameters 0x1
};
