// /Script/Icarus.CaveCreatureConfigLibrary
// Derives from: URowLibrary > UBlueprintFunctionLibrary > UObject
// size 0x28, declared in Icarus/Source/Icarus/IcarusGenerated/CaveCreatureConfig/CaveCreatureConfigLibrary.h

UCLASS()
class UCaveCreatureConfigLibrary : public URowLibrary
{
public:
    UFUNCTION(BlueprintCallable) static void AddRowToCaveCreatureConfigTable(FName Name, FCaveCreatureConfig Data, FCaveCreatureConfigRowHandle& NewRow, bool bOverrideExistingRow);  // parameters 0x61
    UFUNCTION(BlueprintCallable, BlueprintPure) static void BreakCaveCreatureConfigEnum(FCaveCreatureConfigEnum Enum, FName& Name, int32& Index);  // parameters 0x1C
    UFUNCTION(BlueprintCallable) static FCaveCreatureConfigRowHandle CastToCaveCreatureConfigRowHandle(FRowHandle RowHandle, EValid& Paths);  // parameters 0x34
    UFUNCTION(BlueprintCallable, BlueprintPure) static bool EqualEqual_EnumEnum(FCaveCreatureConfigEnum A, FCaveCreatureConfigEnum B);  // parameters 0x21
    UFUNCTION(BlueprintCallable, BlueprintPure) static bool EqualEqual_FCaveCreatureConfigRowHandleFCaveCreatureConfigRowHandle(FCaveCreatureConfigRowHandle RowHandleA, FCaveCreatureConfigRowHandle RowHandleB);  // parameters 0x31
    UFUNCTION(BlueprintCallable) static void GetCaveCreatureConfigStruct(FCaveCreatureConfigRowHandle RowHandle, FCaveCreatureConfig& CaveCreatureConfig, EValid& Paths);  // parameters 0x59
    UFUNCTION() static FName IntToName(int32 IntValue);  // parameters 0xC
    UFUNCTION(BlueprintCallable, BlueprintPure) static FCaveCreatureConfigEnum IntToStruct(int32 IntValue);  // parameters 0x18
    UFUNCTION() static bool IsValidName(FName NameValue);  // parameters 0x9
    UFUNCTION(BlueprintCallable, BlueprintPure) static FCaveCreatureConfigRowHandle MakeCaveCreatureConfig(FName RowName);  // parameters 0x20
    UFUNCTION(BlueprintCallable, BlueprintPure) static FCaveCreatureConfigEnum MakeCaveCreatureConfigEnum(FCaveCreatureConfigEnum Enum);  // parameters 0x20
    UFUNCTION(BlueprintCallable, BlueprintPure) static FCaveCreatureConfigRowHandle MakeCaveCreatureConfigFromIndex(int32 Index);  // parameters 0x1C
    UFUNCTION(BlueprintCallable, BlueprintPure) static FCaveCreatureConfigRowHandle MakeLiteralCaveCreatureConfig(FCaveCreatureConfigRowHandle RowHandle);  // parameters 0x30
    UFUNCTION() static int32 NameToInt(FName NameValue);  // parameters 0xC
    UFUNCTION(BlueprintCallable, BlueprintPure) static FCaveCreatureConfigEnum NameToStruct(FName NameValue);  // parameters 0x18
    UFUNCTION(BlueprintCallable, BlueprintPure) static bool NotEqual_EnumEnum(FCaveCreatureConfigEnum A, FCaveCreatureConfigEnum B);  // parameters 0x21
    UFUNCTION(BlueprintCallable, BlueprintPure) static bool NotEqual_EnumName(FCaveCreatureConfigEnum A, FName B);  // parameters 0x19
    UFUNCTION(BlueprintCallable, BlueprintPure) static int32 NumRows();  // parameters 0x4
    UFUNCTION() static void RefreshConstants();
    UFUNCTION(BlueprintCallable) static void RemoveRowFromCaveCreatureConfigTable(FName Name);  // parameters 0x8
    UFUNCTION(BlueprintCallable, BlueprintPure) static FCaveCreatureConfigEnum RowHandleToStruct(FCaveCreatureConfigRowHandle RowHandle);  // parameters 0x28
    UFUNCTION(BlueprintCallable, BlueprintPure) static int32 StructToInt(FCaveCreatureConfigEnum EnumValue);  // parameters 0x14
    UFUNCTION(BlueprintCallable, BlueprintPure) static FName StructToName(FCaveCreatureConfigEnum EnumValue);  // parameters 0x18
    UFUNCTION(BlueprintCallable, BlueprintPure) static FCaveCreatureConfigRowHandle StructToRowHandle(FCaveCreatureConfigEnum EnumValue);  // parameters 0x28
};
