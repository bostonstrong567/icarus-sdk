// /Script/Icarus.PaintColourData
// size 0x40, declared in Icarus/Intermediate/Build/Win64/IcarusServer/Inc/Icarus/PaintColoursLibrary.generated.h

USTRUCT()
struct FPaintColourData : public FIcarusTableRowBase
{
public:
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText DisplayName;  // 0x0018, size 0x18
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FLinearColor Colour;  // 0x0030, size 0x10
};
