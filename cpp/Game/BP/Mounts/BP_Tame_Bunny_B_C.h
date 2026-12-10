// /Game/BP/Mounts/BP_Tame_Bunny_B.BP_Tame_Bunny_B_C
// Derives from: ABP_Tame_Base_C > ABP_Mount_Base_C > AIcarusMountCharacter > AIcarusNPCGOAPCharacter > AIcarusNPCCharacter > AIcarusCharacter > ACharacter > APawn > AActor > UObject
// size 0xF58, a blueprint class, blueprint

UCLASS(Config=Game)
class ABP_Tame_Bunny_B_C : public ABP_Tame_Base_C
{
public:
    UPROPERTY(Instanced, BlueprintReadWrite) USceneComponent* PetTarget;  // 0x0F50, size 0x8
};
