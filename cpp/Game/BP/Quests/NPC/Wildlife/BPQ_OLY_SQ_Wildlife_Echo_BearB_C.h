// /Game/BP/Quests/NPC/Wildlife/BPQ_OLY_SQ_Wildlife_Echo_BearB.BPQ_OLY_SQ_Wildlife_Echo_BearB_C
// Derives from: ABPQ_Common_Arrival_Subquests_C > AQuest > AIcarusActor > AActor > UObject
// size 0x4A0, a blueprint class, blueprint

UCLASS(Config=Engine)
class ABPQ_OLY_SQ_Wildlife_Echo_BearB_C : public ABPQ_Common_Arrival_Subquests_C
{
public:
    UPROPERTY(Transient) FPointerToUberGraphFrame UberGraphFrame;  // 0x0480, size 0x8
    UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<AIcarusPlayerCharacter*> Players;  // 0x0488, size 0x10
    UPROPERTY(EditAnywhere, BlueprintReadWrite) AActor* Spawned_AI;  // 0x0498, size 0x8, named "Spawned AI"

    UFUNCTION(BlueprintCallable) void AIKilled();
    UFUNCTION(BlueprintCallable) void AISpawned(AActor* SpawnedAI);  // parameters 0x8
    UFUNCTION() void ExecuteUbergraph_BPQ_OLY_SQ_Wildlife_Echo_BearB(int32 EntryPoint);  // parameters 0x4
    UFUNCTION(BlueprintCallable, BlueprintPure) void GetCreatureToSpawn(FEpicCreaturesRowHandle& Epic, FAISetupRowHandle& AISetup);  // parameters 0x30
    UFUNCTION(BlueprintCallable, BlueprintPure) void GetTarget(AActor*& Player);  // parameters 0x8
    UFUNCTION(BlueprintCallable) void PlayerEntered(AIcarusPlayerCharacter* PlayerCharacter);  // parameters 0x8
    UFUNCTION(BlueprintCallable) void PlayerLeft(AIcarusPlayerCharacter* PlayerCharacter);  // parameters 0x8
    UFUNCTION(BlueprintImplementableEvent) void ReceiveQuestEnded(bool bWasAbandoned);  // parameters 0x1
    UFUNCTION(BlueprintImplementableEvent) void RunOperations(float DeltaSeconds);  // parameters 0x4
    UFUNCTION(BlueprintCallable) void RunSubQuests();
    UFUNCTION(BlueprintImplementableEvent) void Setup(bool bFirstTime);  // parameters 0x1
    UFUNCTION(BlueprintCallable) void TriggerAttack();
};
