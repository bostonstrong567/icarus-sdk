// /Game/UI/Components/UMG_Titlebar.UMG_Titlebar_C
// Derives from: UUserWidget > UWidget > UVisual > UObject
// size 0x289, a blueprint class, widget

UCLASS(EditInlineNew, Config=Engine)
class UUMG_Titlebar_C : public UUserWidget
{
public:
    UPROPERTY(Transient) FPointerToUberGraphFrame UberGraphFrame;  // 0x0260, size 0x8
    UPROPERTY(Instanced, BlueprintReadWrite) UTextBlock* TitleText;  // 0x0268, size 0x8
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FText Text;  // 0x0270, size 0x18
    UPROPERTY(EditAnywhere, BlueprintReadWrite) bool DisplayWeight;  // 0x0288, size 0x1

    UFUNCTION() void ExecuteUbergraph_UMG_Titlebar(int32 EntryPoint);  // parameters 0x4
    UFUNCTION(BlueprintCosmetic, BlueprintImplementableEvent) void PreConstruct(bool IsDesignTime);  // parameters 0x1
    UFUNCTION(BlueprintCosmetic, BlueprintImplementableEvent) void Tick(FGeometry MyGeometry, float InDeltaTime);  // parameters 0x3C
    UFUNCTION(BlueprintCallable) void UpdateText(FText Text);  // parameters 0x18
};
