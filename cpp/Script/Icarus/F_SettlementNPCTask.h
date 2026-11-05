// /Script/Icarus.SettlementNPCTask
// size 0x80, declared in Icarus/Source/Icarus/Settlement/SettlementDataStructs.h

USTRUCT()
struct FSettlementNPCTask : public FFastArraySerializerItem
{
public:
    UPROPERTY(BlueprintReadWrite) FGuid TaskId;  // 0x000C, size 0x10
    UPROPERTY(BlueprintReadWrite) FSettlementNPCTaskTypesRowHandle ActiveTaskType;  // 0x001C, size 0x18
    UPROPERTY(BlueprintReadWrite) TWeakObjectPtr<AActor> Target;  // 0x0034, size 0x8
    UPROPERTY(BlueprintReadWrite) TWeakObjectPtr<AActor> Source;  // 0x003C, size 0x8
    UPROPERTY(BlueprintReadWrite) float Progress;  // 0x0044, size 0x4
    UPROPERTY(BlueprintReadWrite) uint8 Priority;  // 0x0048, size 0x1
    UPROPERTY(BlueprintReadWrite) FGuid AssignedNpcId;  // 0x004C, size 0x10
    UPROPERTY(BlueprintReadWrite) ESettlementTaskOrigin Origin;  // 0x005C, size 0x1
    UPROPERTY(BlueprintReadWrite) FSettlementTasksRowHandle Task;  // 0x0060, size 0x18
    UPROPERTY(BlueprintReadWrite) bool bAutoAssign;  // 0x0078, size 0x1
    UPROPERTY(BlueprintReadOnly) int32 Sequence;  // 0x007C, size 0x4
};
