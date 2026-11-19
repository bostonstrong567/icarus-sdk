// /Game/BP/Behaviours/Actionable/BP_ActionableBehaviour_PaintBrush.BP_ActionableBehaviour_PaintBrush_C
// Derives from: UBP_ActionableBehaviour_Radial_C > UBP_ActionableBehaviour_Base_C > UActionableBehaviour > UTraitBehaviour > UActorComponent > UObject
// size 0x364, a blueprint class, blueprint

UCLASS(Transient, Config=Engine)
class UBP_ActionableBehaviour_PaintBrush_C : public UBP_ActionableBehaviour_Radial_C
{
public:
    UPROPERTY(Transient) FPointerToUberGraphFrame UberGraphFrame;  // 0x0328, size 0x8
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FTimerHandle ReloadTimer;  // 0x0330, size 0x8
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FPaintColoursRowHandle SelectedColour;  // 0x0338, size 0x18
    UPROPERTY(EditAnywhere, BlueprintReadWrite) float HitTraceDistance;  // 0x0350, size 0x4
    UPROPERTY(EditAnywhere, BlueprintReadWrite) AIcarusPlayerCharacter* PlayerCharacter;  // 0x0358, size 0x8
    UPROPERTY(EditAnywhere, BlueprintReadWrite) int32 AmmoSlotIndex;  // 0x0360, size 0x4

    UFUNCTION(BlueprintCallable) EViewTraceResultPriority BP_ActionableBehaviour_PaintBrush_AutoGenFunc(const FViewTraceResult& Result);  // parameters 0x8D
    UFUNCTION(BlueprintCallable) void ConsumePaint();
    UFUNCTION() void ExecuteUbergraph_BP_ActionableBehaviour_PaintBrush(int32 EntryPoint);  // parameters 0x4
    UFUNCTION(BlueprintCallable) void GetContextMenuItems(TArray<FContextMenuItemData>& MenuItems);  // parameters 0x10
    UFUNCTION(BlueprintCallable) void GetPaintableActor(AActor*& HitActor);  // parameters 0x8
    UFUNCTION(BlueprintCallable, BlueprintPure) void HasPaint(bool& bHasPaint);  // parameters 0x1
    UFUNCTION(BlueprintCallable) void MenuItemSelected(FName ItemIdentifier, int32 ItemPayload);  // parameters 0xC
    UFUNCTION(BlueprintCallable) void OnContextMenuSegmentHighlightChanged(UUMG_ContextMenu_Radial_Item_C* Segment);  // parameters 0x8
    UFUNCTION(BlueprintCallable) void OpenRadialMenu();
    UFUNCTION(BlueprintImplementableEvent) void PerformAction(AActor* InvokingActor, EActionableEventType OnActionType, EActionableTrigger ActionTrigger);  // parameters 0xA
    UFUNCTION(BlueprintCallable) void PlayAnimation(AIcarusPlayerCharacter* TargetPlayer);  // parameters 0x8
    UFUNCTION(BlueprintImplementableEvent) void ReceiveBeginPlay();
    UFUNCTION(BlueprintCallable) void ReloadHeld();
};
