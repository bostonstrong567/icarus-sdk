// /Game/UI/Windows/UMG_MountTradeInfo.UMG_MountTradeInfo_C
// Derives from: UUserWidget > UWidget > UVisual > UObject
// size 0x36C, a blueprint class, widget

UCLASS(EditInlineNew, Config=Engine)
class UUMG_MountTradeInfo_C : public UUserWidget
{
public:
    UPROPERTY(Transient) FPointerToUberGraphFrame UberGraphFrame;  // 0x0260, size 0x8
    UPROPERTY(Transient, BlueprintReadOnly) UWidgetAnimation* OnSelected;  // 0x0268, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UImage* Background;  // 0x0270, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UBorder* Border_Selected;  // 0x0278, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UBorder* BorderSelected;  // 0x0280, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UButton* Button_SelectMount;  // 0x0288, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UTextBlock* Cost;  // 0x0290, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UImage* Image_89;  // 0x0298, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UImage* Image_MountPreview;  // 0x02A0, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UImage* Phenotype;  // 0x02A8, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UTextBlock* TextBlock_MountLevelAndType;  // 0x02B0, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UTextBlock* TextBlock_MountName;  // 0x02B8, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UImage* TopGlow;  // 0x02C0, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UUmg_GeneticLineage_C* Umg_GeneticLineage;  // 0x02C8, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UUmg_GeneticValues_C* Umg_GeneticValues;  // 0x02D0, size 0x8
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FMountSaveData PersistentMountData;  // 0x02D8, size 0x70
    UPROPERTY(EditAnywhere, BlueprintReadWrite) bool IsSelected;  // 0x0348, size 0x1
    UPROPERTY(EditAnywhere, BlueprintAssignable, BlueprintReadWrite) FSelectedStateUpdated SelectedStateUpdated;  // 0x0350, size 0x10
    UPROPERTY(EditAnywhere, BlueprintReadWrite) UMaterialInstanceDynamic* DynamicPreviewMaterial;  // 0x0360, size 0x8
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 TradeCost;  // 0x0368, size 0x4

    UFUNCTION() void BndEvt__UMG_PersistentMountInfo_Button_SelectMount_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature();
    UFUNCTION(BlueprintCosmetic, BlueprintImplementableEvent) void Construct();
    UFUNCTION() void ExecuteUbergraph_UMG_MountTradeInfo(int32 EntryPoint);  // parameters 0x4
    UFUNCTION(BlueprintCallable, BlueprintPure) void GetCost(int32& Cost);  // parameters 0x4
    UFUNCTION(BlueprintCallable) void Initialise(FMountSaveData PersistentMountData);  // parameters 0x70
    UFUNCTION(BlueprintCosmetic, BlueprintImplementableEvent) void OnMouseEnter(FGeometry MyGeometry, const FPointerEvent& MouseEvent);  // parameters 0xA8
    UFUNCTION(BlueprintCosmetic, BlueprintImplementableEvent) void OnMouseLeave(const FPointerEvent& MouseEvent);  // parameters 0x70
    UFUNCTION(BlueprintCallable) void SelectedStateUpdated__DelegateSignature(UUMG_MountTradeInfo_C* MountTradeInfo, bool Selected);  // parameters 0x9
    UFUNCTION(BlueprintCallable) void SetMountTexture(UTexture* Value);  // parameters 0x8
};
