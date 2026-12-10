// /Game/BP/Objects/World/Items/Deployables/AI/BP_TundraDeer_Corpse.BP_TundraDeer_Corpse_C
// Derives from: ABP_GOAP_Corpse_C > AIcarusGOAPCorpseBase > AIcarusCorpse > ASkeletalItem > AIcarusItem > AIcarusActor > AActor > UObject
// size 0x7C0, a blueprint class, blueprint

UCLASS(Config=Engine)
class ABP_TundraDeer_Corpse_C : public ABP_GOAP_Corpse_C
{
public:
    UPROPERTY(Instanced, BlueprintReadWrite) UGFurComponent* GFur_Long;  // 0x07B0, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UGFurComponent* GFur;  // 0x07B8, size 0x8

    UFUNCTION(BlueprintCallable) void OnSkinnedStateUpdated();
};
