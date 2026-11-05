// /Script/Icarus.CaveCreatureConfig
// size 0x40, declared in Icarus/Intermediate/Build/Win64/IcarusServer/Inc/Icarus/CaveCreatureConfigLibrary.generated.h

USTRUCT()
struct FCaveCreatureConfig : public FIcarusTableRowBase
{
public:
    UPROPERTY(EditAnywhere, BlueprintReadWrite) TSubclassOf<AActor> CreatureActor;  // 0x0018, size 0x8
    UPROPERTY(EditAnywhere, BlueprintReadWrite) UStaticMesh* PreviewMesh;  // 0x0020, size 0x8
    UPROPERTY(EditAnywhere, BlueprintReadWrite) UMaterialInterface* PreviewMaterial;  // 0x0028, size 0x8
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FVector CreatureScale;  // 0x0030, size 0xC
};
