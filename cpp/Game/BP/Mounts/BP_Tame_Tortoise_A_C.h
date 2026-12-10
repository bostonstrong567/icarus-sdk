// /Game/BP/Mounts/BP_Tame_Tortoise_A.BP_Tame_Tortoise_A_C
// Derives from: ABP_Tame_Base_C > ABP_Mount_Base_C > AIcarusMountCharacter > AIcarusNPCGOAPCharacter > AIcarusNPCCharacter > AIcarusCharacter > ACharacter > APawn > AActor > UObject
// size 0xF58, a blueprint class, blueprint

UCLASS(Config=Game)
class ABP_Tame_Tortoise_A_C : public ABP_Tame_Base_C
{
public:
    UPROPERTY(Instanced, BlueprintReadWrite) USceneComponent* PetTarget;  // 0x0F50, size 0x8

    UFUNCTION(BlueprintCallable) void UpdateCosmeticMaterials();
};
