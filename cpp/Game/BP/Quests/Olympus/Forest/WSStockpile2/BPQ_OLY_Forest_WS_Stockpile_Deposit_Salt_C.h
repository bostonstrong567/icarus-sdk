// /Game/BP/Quests/Olympus/Forest/WSStockpile2/BPQ_OLY_Forest_WS_Stockpile_Deposit_Salt.BPQ_OLY_Forest_WS_Stockpile_Deposit_Salt_C
// Derives from: ABPQ_Common_Deliver_C > AQuest > AIcarusActor > AActor > UObject
// size 0x4C8, a blueprint class, blueprint

UCLASS(Config=Engine)
class ABPQ_OLY_Forest_WS_Stockpile_Deposit_Salt_C : public ABPQ_Common_Deliver_C
{
public:
    UPROPERTY(Transient) FPointerToUberGraphFrame UberGraphFrame;  // 0x04B8, size 0x8
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 RequiredCount;  // 0x04C0, size 0x4
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 AmountConsumed;  // 0x04C4, size 0x4

    UFUNCTION() void ExecuteUbergraph_BPQ_OLY_Forest_WS_Stockpile_Deposit_Salt(int32 EntryPoint);  // parameters 0x4
    UFUNCTION(BlueprintImplementableEvent) void Setup(bool bFirstTime);  // parameters 0x1
};
