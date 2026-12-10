// /Game/BP/Objects/World/Items/WorldObjects/Missions/BP_Wildlife_Cage_Door.BP_Wildlife_Cage_Door_C
// Derives from: ABP_SecurityDoor_C > ABP_LockedDoor_C > ABP_WorldObject_C > AIcarusActor > AActor > UObject
// size 0x3C0, a blueprint class, blueprint

UCLASS(Config=Engine)
class ABP_Wildlife_Cage_Door_C : public ABP_SecurityDoor_C
{
public:
    UPROPERTY(Instanced, BlueprintReadWrite) UStaticMeshComponent* StaticMesh3;  // 0x0398, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UStaticMeshComponent* SphereHelper_Electric;  // 0x03A0, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UBP_IcarusSplineConnectionComponent_Electric_C* BP_IcarusSplineConnectionComponent_Electric;  // 0x03A8, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) USceneComponent* SplineConnectors;  // 0x03B0, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UResourceComponent* ResourceComponent;  // 0x03B8, size 0x8
};
