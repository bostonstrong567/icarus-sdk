// /Game/BP/Quests/NPC/Wildlife/BPQ_OLY_SQ_Wildlife_Echo_BearB_Eliminate.BPQ_OLY_SQ_Wildlife_Echo_BearB_Eliminate_C
// Derives from: AQuest > AIcarusActor > AActor > UObject
// size 0x468, a blueprint class, blueprint

UCLASS(Config=Engine)
class ABPQ_OLY_SQ_Wildlife_Echo_BearB_Eliminate_C : public AQuest
{
public:
    UPROPERTY(Instanced, BlueprintReadWrite) USceneComponent* DefaultSceneRoot;  // 0x0460, size 0x8

    UFUNCTION(BlueprintCallable, BlueprintImplementableEvent) bool Check();  // parameters 0x1
};
