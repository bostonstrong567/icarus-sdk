// /Script/Icarus.IcarusFoodType
// size 0x30, declared in Icarus/Source/Icarus/Inventory/ItemTypes/IcarusFoodType.h

USTRUCT()
struct FIcarusFoodType : public FIcarusTableRowBase
{
public:
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FTagQueriesRowHandle TagQuery;  // 0x0018, size 0x18
};
