// /Game/BP/Quests/NPC/Wildlife/BPQ_OLY_SQ_Wildlife_Equipment_Echo.BPQ_OLY_SQ_Wildlife_Equipment_Echo_C
// Derives from: ABPQ_Collect_Item_C > AQuest > AIcarusActor > AActor > UObject
// size 0x4C0, a blueprint class, blueprint

UCLASS(Config=Engine)
class ABPQ_OLY_SQ_Wildlife_Equipment_Echo_C : public ABPQ_Collect_Item_C
{
public:
    UPROPERTY(Transient) FPointerToUberGraphFrame UberGraphFrame;  // 0x04A0, size 0x8
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FAccountFlagsRowHandle Recovery_Beacon_Tracker_Account_Flag;  // 0x04A8, size 0x18

    UFUNCTION() void ExecuteUbergraph_BPQ_OLY_SQ_Wildlife_Equipment_Echo(int32 EntryPoint);  // parameters 0x4
    UFUNCTION(BlueprintCallable) void GrantAccountFlag(const FConnectedPlayer& ConnectedPlayer);  // parameters 0x38
    UFUNCTION(BlueprintImplementableEvent) void Setup(bool bFirstTime);  // parameters 0x1
};
