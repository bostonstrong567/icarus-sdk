// /Game/UI/UMG_MountTrade.UMG_MountTrade_C
// Derives from: UUMG_IcarusLinkedActorPanel_C > UIcarusLinkedActorPanelBase > UUserWidget > UWidget > UVisual > UObject
// size 0x340, a blueprint class, widget

UCLASS(EditInlineNew, Config=Engine)
class UUMG_MountTrade_C : public UUMG_IcarusLinkedActorPanel_C
{
public:
    UPROPERTY(Transient) FPointerToUberGraphFrame UberGraphFrame;  // 0x0280, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UUMG_BasicButton_2_C* Close_Button;  // 0x0288, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UImage* Image;  // 0x0290, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UImage* Image_89;  // 0x0298, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UTextBlock* RenText;  // 0x02A0, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UBorder* SellContainer;  // 0x02A8, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UUMG_BasicButton_2_C* SellCreatures;  // 0x02B0, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UTextBlock* Text_NoMountAvailable;  // 0x02B8, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UTextBlock* TitleText;  // 0x02C0, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UTextBlock* TraderRen;  // 0x02C8, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UBorder* TraderRenContainer;  // 0x02D0, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UUMG_DeviceInventory_C* UMG_DeviceInventory;  // 0x02D8, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UUMG_IcarusGrid_C* UMG_IcarusGrid;  // 0x02E0, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UUMG_PlayerInventory_C* UMG_PlayerInventory;  // 0x02E8, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UUMG_ScaleableFrame_C* UMG_ScaleableFrame;  // 0x02F0, size 0x8
    UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<FMountSaveData> LoadedData;  // 0x02F8, size 0x10
    UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<UTextureRenderTarget2D*> GeneratedIcons;  // 0x0308, size 0x10
    UPROPERTY(EditAnywhere, BlueprintReadWrite) TArray<UUMG_MountTradeInfo_C*> Mount_Trade_Info;  // 0x0318, size 0x10, named "Mount Trade Info"
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 CurrentCount;  // 0x0328, size 0x4
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FString SellCreatureDescription;  // 0x0330, size 0x10

    UFUNCTION(BlueprintCallable) void AreMountsReadyToSell(bool& Ready);  // parameters 0x1
    UFUNCTION() void BndEvt__UMG_MountTrade_Close_Button_K2Node_ComponentBoundEvent_1_Clicked__DelegateSignature(UUMG_ButtonBase_C* Button);  // parameters 0x8
    UFUNCTION() void BndEvt__UMG_MountTrade_UMG_BasicButton_2_K2Node_ComponentBoundEvent_0_Clicked__DelegateSignature(UUMG_ButtonBase_C* Button);  // parameters 0x8
    UFUNCTION(BlueprintCallable) void CancelMounts();
    UFUNCTION(BlueprintCallable) void CheckCreatures();
    UFUNCTION(BlueprintCosmetic, BlueprintImplementableEvent) void Construct();
    UFUNCTION(BlueprintCallable) void DoNothing();
    UFUNCTION(BlueprintCallable) void EmptyMountInventories();
    UFUNCTION() void ExecuteUbergraph_UMG_MountTrade(int32 EntryPoint);  // parameters 0x4
    UFUNCTION(BlueprintCallable) TArray<FMountSaveData> GenerateNearbyMountData(TArray<UTextureRenderTarget2D*>& MountIcons);  // parameters 0x20
    UFUNCTION(BlueprintCallable, BlueprintPure) void GetSelectedMountActors(TArray<ABP_Mount_Base_C*>& SelectedMounts);  // parameters 0x10
    UFUNCTION(BlueprintCallable, BlueprintPure) void GetSelectedMounts(TArray<FMountSaveData>& SelectedMountData) const;  // parameters 0x10
    UFUNCTION(BlueprintCallable, BlueprintPure) void GetSelectedTotal(int32& Ren);  // parameters 0x4
    UFUNCTION(BlueprintCallable, BlueprintPure) void GetTraderCurrent(int32& Ren);  // parameters 0x4
    UFUNCTION(BlueprintCallable) void InventoryUpdated();
    UFUNCTION(BlueprintCallable) void OnMountSelected(UUMG_MountTradeInfo_C* MountTradeInfo, bool Selected);  // parameters 0x9
    UFUNCTION(BlueprintCallable) void OnYes();
    UFUNCTION(BlueprintCallable) void RefreshMounts();
    UFUNCTION(BlueprintCallable) void SellMounts();
    UFUNCTION(BlueprintCallable) void TraderRenUpdated();
    UFUNCTION(BlueprintCallable) void TriggerRefresh();
};
