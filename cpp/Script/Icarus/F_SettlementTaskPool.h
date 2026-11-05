// /Script/Icarus.SettlementTaskPool
// size 0x120, declared in Icarus/Source/Icarus/Settlement/SettlementDataStructs.h

USTRUCT()
struct FSettlementTaskPool : public FFastArraySerializer
{
public:
    UPROPERTY(BlueprintReadOnly) TArray<FSettlementNPCTask> Items;  // 0x0108, size 0x10
    TWeakObjectPtr<ASettlement,FWeakObjectPtr> OwningSettlement;  // 0x0118, not reflected
};
