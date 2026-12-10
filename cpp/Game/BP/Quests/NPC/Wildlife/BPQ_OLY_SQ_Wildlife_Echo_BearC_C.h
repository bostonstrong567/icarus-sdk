// /Game/BP/Quests/NPC/Wildlife/BPQ_OLY_SQ_Wildlife_Echo_BearC.BPQ_OLY_SQ_Wildlife_Echo_BearC_C
// Derives from: ABPQ_Common_Arrival_Subquests_C > AQuest > AIcarusActor > AActor > UObject
// size 0x489, a blueprint class, blueprint

UCLASS(Config=Engine)
class ABPQ_OLY_SQ_Wildlife_Echo_BearC_C : public ABPQ_Common_Arrival_Subquests_C
{
public:
    UPROPERTY(Transient) FPointerToUberGraphFrame UberGraphFrame;  // 0x0480, size 0x8
    UPROPERTY(EditAnywhere, SaveGame, BlueprintReadWrite) bool Triggered;  // 0x0488, size 0x1

    UFUNCTION() void ExecuteUbergraph_BPQ_OLY_SQ_Wildlife_Echo_BearC(int32 EntryPoint);  // parameters 0x4
    UFUNCTION(BlueprintCallable) void LocationReached();
    UFUNCTION(BlueprintCallable) void MountCheck();
    UFUNCTION(BlueprintCallable) void RunSubQuests();
    UFUNCTION(BlueprintImplementableEvent) void Setup(bool bFirstTime);  // parameters 0x1
};
