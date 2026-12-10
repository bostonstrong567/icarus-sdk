// /Game/BP/AI/Bosses/Misc/BP_PlantMinion_Ranged_Spores.BP_PlantMinion_Ranged_Spores_C
// Derives from: ASkeletalProjectile > ASkeletalItem > AIcarusItem > AIcarusActor > AActor > UObject
// size 0x590, a blueprint class, blueprint

UCLASS(Config=Engine)
class ABP_PlantMinion_Ranged_Spores_C : public ASkeletalProjectile
{
public:
    UPROPERTY(Transient) FPointerToUberGraphFrame UberGraphFrame;  // 0x0580, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UNiagaraComponent* NS_Sandworm_SpitProjectile_FX;  // 0x0588, size 0x8

    UFUNCTION() void ExecuteUbergraph_BP_PlantMinion_Ranged_Spores(int32 EntryPoint);  // parameters 0x4
    UFUNCTION(BlueprintImplementableEvent) void OnProjectileActivated();
    UFUNCTION(BlueprintImplementableEvent) void OnProjectileDeactivated();
};
