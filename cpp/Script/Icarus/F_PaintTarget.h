// /Script/Icarus.PaintTarget
// size 0x28, declared in Icarus/Source/Icarus/Paintings/PaintableComponent.h

USTRUCT()
struct FPaintTarget
{
public:
    UPROPERTY(Transient, Instanced) UMeshComponent* Mesh;  // 0x0000, size 0x8
    UPROPERTY(Transient) int32 MaterialIndex;  // 0x0008, size 0x4
    UPROPERTY(Transient) FName ParameterName;  // 0x000C, size 0x8
    UPROPERTY(Transient) UMaterialInterface* OriginalMaterial;  // 0x0018, size 0x8
    UPROPERTY(Transient) UMaterialInstanceDynamic* PaintMaterial;  // 0x0020, size 0x8
};
