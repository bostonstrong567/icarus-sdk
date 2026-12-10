// /Game/BP/Quests/NPC/Wildlife/BPQ_OLY_SQ_Wildlife_Echo_BearA.BPQ_OLY_SQ_Wildlife_Echo_BearA_C
// Derives from: ABPQ_Common_Arrival_Subquests_C > AQuest > AIcarusActor > AActor > UObject
// size 0x488, a blueprint class, blueprint

UCLASS(Config=Engine)
class ABPQ_OLY_SQ_Wildlife_Echo_BearA_C : public ABPQ_Common_Arrival_Subquests_C
{
public:
    UPROPERTY(Transient) FPointerToUberGraphFrame UberGraphFrame;  // 0x0480, size 0x8

    UFUNCTION() void ExecuteUbergraph_BPQ_OLY_SQ_Wildlife_Echo_BearA(int32 EntryPoint);  // parameters 0x4
    UFUNCTION(BlueprintCallable) void PlayerEntered(AIcarusPlayerCharacter* PlayerCharacter);  // parameters 0x8
    UFUNCTION(BlueprintImplementableEvent) void ReceiveQuestEnded(bool bWasAbandoned);  // parameters 0x1
    UFUNCTION(BlueprintCallable) void RunSubQuests();
    UFUNCTION(BlueprintImplementableEvent) void Setup(bool bFirstTime);  // parameters 0x1
};
