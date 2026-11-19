// /Script/Icarus.PaintableComponent
// Derives from: UActorComponent > UObject
// size 0xE8, declared in Icarus/Source/Icarus/Paintings/PaintableComponent.h

UCLASS(Config=Engine)
class UPaintableComponent : public UActorComponent
{
    // C++ access is how this was written. A UPROPERTY stays visible to the engine's scripting either way.
public:
    UPROPERTY(BlueprintAssignable) FOnPaintColourChanged OnPaintColourChanged;  // 0x00B0, size 0x10
protected:
    UPROPERTY(EditAnywhere, Replicated, ReplicatedUsing, BlueprintReadOnly) FPaintColoursRowHandle PaintColour;  // 0x00C0, size 0x18
private:
    UPROPERTY(Transient) TArray<FPaintTarget> PaintTargets;  // 0x00D8, size 0x10
public:
    UFUNCTION(BlueprintCallable, BlueprintAuthorityOnly) bool ApplyPaint(FPaintColoursRowHandle NewColour);  // parameters 0x19
    UFUNCTION(BlueprintCallable, BlueprintPure) bool CanApplyPaint(FPaintColoursRowHandle NewColour) const;  // parameters 0x19
    UFUNCTION(BlueprintCallable, BlueprintAuthorityOnly) bool ClearPaint();  // parameters 0x1
    UFUNCTION(BlueprintCallable) void ClearPaintTargets();
    UFUNCTION(BlueprintCallable, BlueprintPure) static UPaintableComponent* FindPaintableComponent(AActor* Actor);  // parameters 0x10
    UFUNCTION(BlueprintCallable, BlueprintPure) static TArray<FPaintColoursRowHandle> GetAvailablePaintColours();  // parameters 0x10
    UFUNCTION(BlueprintCallable, BlueprintPure) FPaintColoursRowHandle GetPaintColour() const;  // parameters 0x18
    UFUNCTION(BlueprintCallable, BlueprintPure) bool HasPaintTargets() const;  // parameters 0x1
    UFUNCTION(BlueprintCallable, BlueprintPure) bool IsPainted() const;  // parameters 0x1
    UFUNCTION() void OnRep_PaintColour();
    UFUNCTION(BlueprintCallable) void RefreshPaintMaterial();
    UFUNCTION(BlueprintCallable) bool RegisterPaintTarget(UMeshComponent* Mesh, int32 MaterialIndex, FName ColourParameterName);  // parameters 0x15
    UFUNCTION(BlueprintCallable) void UnregisterPaintTarget(UMeshComponent* Mesh, int32 MaterialIndex);  // parameters 0xC
};
