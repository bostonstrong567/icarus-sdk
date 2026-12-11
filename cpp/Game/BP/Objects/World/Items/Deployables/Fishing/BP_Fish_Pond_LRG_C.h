// /Game/BP/Objects/World/Items/Deployables/Fishing/BP_Fish_Pond_LRG.BP_Fish_Pond_LRG_C
// Derives from: ABP_Fish_Pond_C > ABP_Aquarium_C > ABP_Deployable_PowerToggleableBase_C > ABP_DeployableBase_C > ADeployable > AIcarusItem > AIcarusActor > AActor > UObject
// size 0x8C0, a blueprint class, blueprint

UCLASS(Config=Engine)
class ABP_Fish_Pond_LRG_C : public ABP_Fish_Pond_C
{
public:
    UPROPERTY(Instanced, BlueprintReadWrite) UFMODAudioComponent* Creek;  // 0x0898, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UStaticMeshComponent* SM_SW_ReedA_05;  // 0x08A0, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UStaticMeshComponent* SM_SW_ReedA_04;  // 0x08A8, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UStaticMeshComponent* SM_CF_LilyPad_02;  // 0x08B0, size 0x8
    UPROPERTY(EditAnywhere, Instanced, BlueprintReadWrite) UInventory* FuelInventory_0;  // 0x08B8, size 0x8
};
