// /Game/BP/Objects/World/Items/Deployables/Fishing/BP_Fish_Pond.BP_Fish_Pond_C
// Derives from: ABP_Aquarium_C > ABP_Deployable_PowerToggleableBase_C > ABP_DeployableBase_C > ADeployable > AIcarusItem > AIcarusActor > AActor > UObject
// size 0x894, a blueprint class, blueprint

UCLASS(Config=Engine)
class ABP_Fish_Pond_C : public ABP_Aquarium_C
{
public:
    UPROPERTY(Transient) FPointerToUberGraphFrame UberGraphFrame;  // 0x0840, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UStaticMeshComponent* FoliageCull;  // 0x0848, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UFMODAudioComponent* FMODAudio;  // 0x0850, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UStaticMeshComponent* SM_SW_ReedA_03;  // 0x0858, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UStaticMeshComponent* SM_SW_ReedA_01;  // 0x0860, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UStaticMeshComponent* SM_CF_LilyPad_01;  // 0x0868, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UStaticMeshComponent* SM_SW_ReedA_02;  // 0x0870, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UNiagaraComponent* NS_WaterMoving;  // 0x0878, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UStaticMeshComponent* SM_DCO_Fish_Pond_Water;  // 0x0880, size 0x8
    UPROPERTY(EditAnywhere, Instanced, BlueprintReadWrite) UInventory* FuelInventory;  // 0x0888, size 0x8
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 WaterfallMaterialIndex;  // 0x0890, size 0x4

    UFUNCTION() void ExecuteUbergraph_BP_Fish_Pond(int32 EntryPoint);  // parameters 0x4
    UFUNCTION(BlueprintAuthorityOnly, BlueprintImplementableEvent) void IcarusBeginPlay();
    UFUNCTION(BlueprintCallable) void UpdateEffectsState();
};
