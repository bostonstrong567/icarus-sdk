// /Script/Icarus.SettlementNPCCharacter
// Derives from: AIcarusNPCCharacter > AIcarusCharacter > ACharacter > APawn > AActor > UObject
// size 0xB00, declared in Icarus/Source/Icarus/Settlement/SettlementNPCCharacter.h

UCLASS(Abstract, Config=Game)
class ASettlementNPCCharacter : public AIcarusNPCCharacter
{
    // C++ access is how this was written. A UPROPERTY stays visible to the engine's scripting either way.
public:
    UPROPERTY(Replicated, BlueprintReadWrite) FGuid NpcId;  // 0x0918, size 0x10
    UPROPERTY(Replicated, ReplicatedUsing, BlueprintReadOnly) ASettlement* OwningSettlement;  // 0x0928, size 0x8
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FSettlementNPCTaskTypesRowHandle DamageReactionTask;  // 0x0930, size 0x18
    UPROPERTY(EditAnywhere, BlueprintReadWrite) float DamageReactionDuration;  // 0x0948, size 0x4
protected:
    UPROPERTY(Transient) TArray<USkeletalMeshComponent*> ClothingComponents;  // 0x0950, size 0x10
    TSharedPtr<FStreamableHandle,0> ClothingStreamHandle;  // 0x0960, not reflected
    uint32 ClothingRefreshCounter;  // 0x0970, not reflected
    UPROPERTY(Replicated, ReplicatedUsing) FSettlementNPC CachedRecord;  // 0x0978, size 0x120
    FGuid LastNotifiedTaskId;  // 0x0A98, not reflected
    FSettlementTasksRowHandle LastNotifiedTaskRow;  // 0x0AA8, not reflected
    TWeakObjectPtr<ASettlement,FWeakObjectPtr> TaskPoolBoundSettlement;  // 0x0AC0, not reflected
    UPROPERTY(EditAnywhere, Replicated, ReplicatedUsing, BlueprintReadOnly) FSettlementNPCItemsRowHandle HeldItem;  // 0x0AC8, size 0x18
    UPROPERTY(EditAnywhere, Transient, Instanced, BlueprintReadOnly) UMeshComponent* HeldItemMesh;  // 0x0AE0, size 0x8
    TSharedPtr<FStreamableHandle,0> HeldItemStreamHandle;  // 0x0AE8, not reflected
public:
    UFUNCTION(BlueprintCallable, BlueprintAuthorityOnly) bool AddNPCToSettlement(ASettlement* Settlement);  // parameters 0x9
    UFUNCTION(BlueprintCallable, BlueprintPure) ASettlementBuilding* GetAssignedBuilding() const;  // parameters 0x8
    UFUNCTION(BlueprintCallable) TArray<FSettlementTaskInfo> GetAvailableTasks() const;  // parameters 0x10
    UFUNCTION(BlueprintCallable) bool GetCurrentTask(FSettlementNPCTask& OutTask) const;  // parameters 0x81
    UFUNCTION(BlueprintCallable, BlueprintPure) bool GetNPCData(FSettlementNPC& NPCData) const;  // parameters 0x121
    UFUNCTION(BlueprintCallable, BlueprintPure) FSettlementTasksRowHandle GetSlotTask() const;  // parameters 0x18
    UFUNCTION() void HandleNPCTaskingUpdated(FGuid ForNPC);  // parameters 0x10
    UFUNCTION() void HandleTaskPoolChanged();
    UFUNCTION() void InitialiseNewNPC();
    UFUNCTION(BlueprintNativeEvent) void OnAddedToSettlement(ASettlement* Settlement);  // parameters 0x8
    UFUNCTION(BlueprintNativeEvent) void OnCurrentTaskUpdated();
    UFUNCTION(BlueprintNativeEvent) void OnHeldItemUpdated();
    UFUNCTION(BlueprintNativeEvent) void OnOwningSettlementReady(ASettlement* Settlement);  // parameters 0x8
    UFUNCTION(BlueprintNativeEvent) void OnRecordUpdated();
    UFUNCTION() void OnRep_CachedRecord();
    UFUNCTION() void OnRep_HeldItem();
    UFUNCTION() void OnRep_OwningSettlement();
    UFUNCTION(BlueprintCallable, BlueprintAuthorityOnly) bool SetSlotTask(const FSettlementTasksRowHandle& Task);  // parameters 0x19
    UFUNCTION(BlueprintCallable, BlueprintAuthorityOnly) void UpdateHeldItem(const FSettlementNPCItemsRowHandle& NewItem);  // parameters 0x18

    // Virtual functions that start here:
    //   OnAddedToSettlement_Implementation
};
