// /Game/BP/Objects/World/Items/Deployables/AI/BP_Mount_Zebra_Corpse.BP_Mount_Zebra_Corpse_C
// Derives from: ABP_GOAP_Corpse_Mount_C > ABP_GOAP_Corpse_C > AIcarusGOAPCorpseBase > AIcarusCorpse > ASkeletalItem > AIcarusItem > AIcarusActor > AActor > UObject
// size 0x7D0, a blueprint class, blueprint

UCLASS(Config=Engine)
class ABP_Mount_Zebra_Corpse_C : public ABP_GOAP_Corpse_Mount_C
{
public:
    UPROPERTY(Instanced, BlueprintReadWrite) UGFurComponent* GFur;  // 0x07C8, size 0x8

    UFUNCTION(BlueprintCallable) void OnSkinnedStateUpdated();
};
