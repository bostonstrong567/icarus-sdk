// /Game/ASS/CRE/Rabbit/Tame_Bunny_AnimBP.Tame_Bunny_AnimBP_C
// Derives from: UIcarusCreatureAnimInstance > UIcarusAnimInstance > UAnimInstance > UObject
// size 0x128E, a blueprint class, anim

UCLASS(Transient, Config=Engine)
class UTame_Bunny_AnimBP_C : public UIcarusCreatureAnimInstance
{
public:
    UPROPERTY(Transient) FPointerToUberGraphFrame UberGraphFrame;  // 0x03D0, size 0x8
    UPROPERTY() FAnimNode_Root AnimGraphNode_Root;  // 0x03D8, size 0x30
    UPROPERTY() FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer;  // 0x0408, size 0x80
    UPROPERTY() FAnimNode_BlendSpacePlayer AnimGraphNode_BlendSpacePlayer_1;  // 0x0488, size 0xE8
    UPROPERTY() FAnimNode_BlendSpacePlayer AnimGraphNode_BlendSpacePlayer;  // 0x0570, size 0xE8
    UPROPERTY() FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool_1;  // 0x0658, size 0xA0
    UPROPERTY() FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace_1;  // 0x06F8, size 0x20
    UPROPERTY() FAnimNode_ModifyBone AnimGraphNode_ModifyBone;  // 0x0718, size 0x108
    UPROPERTY() FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace_1;  // 0x0820, size 0x20
    UPROPERTY() FAnimNode_ApplyAdditive AnimGraphNode_ApplyAdditive;  // 0x0840, size 0xC8
    UPROPERTY() FAnimNode_StateResult AnimGraphNode_StateResult;  // 0x0908, size 0x30
    UPROPERTY() FAnimNode_StateMachine AnimGraphNode_StateMachine;  // 0x0938, size 0xB0
    UPROPERTY() FAnimNode_ControlRig AnimGraphNode_ControlRig;  // 0x09E8, size 0x368
    UPROPERTY() FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;  // 0x0D50, size 0x20
    UPROPERTY() FAnimNode_SpringBone AnimGraphNode_SpringBone_1;  // 0x0D70, size 0x128
    UPROPERTY() FAnimNode_SpringBone AnimGraphNode_SpringBone;  // 0x0E98, size 0x128
    UPROPERTY() FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_1;  // 0x0FC0, size 0x28
    UPROPERTY() FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool;  // 0x0FE8, size 0xA0
    UPROPERTY() FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose;  // 0x1088, size 0x158
    UPROPERTY() FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose;  // 0x11E0, size 0x28
    UPROPERTY() FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;  // 0x1208, size 0x20
    UPROPERTY() FAnimNode_Slot AnimGraphNode_Slot;  // 0x1228, size 0x48
    UPROPERTY() FVector __CustomProperty_LookAtTargetLocation_8108116B4A1A8D418C7856811B21CFD5;  // 0x1270, size 0xC
    UPROPERTY() bool __CustomProperty_DoLookAt_8108116B4A1A8D418C7856811B21CFD5;  // 0x127C, size 0x1
    UPROPERTY(EditAnywhere, BlueprintReadWrite) FVector ViewTargetLocation;  // 0x1280, size 0xC
    UPROPERTY(EditAnywhere, BlueprintReadWrite) bool HasViewTarget;  // 0x128C, size 0x1
    UPROPERTY(EditAnywhere, BlueprintReadWrite) bool UseSimulatedEars;  // 0x128D, size 0x1

    UFUNCTION(BlueprintCallable) void AnimGraph(FPoseLink& AnimGraph);  // parameters 0x10
    UFUNCTION(BlueprintImplementableEvent) void BlueprintUpdateAnimation(float DeltaTimeX);  // parameters 0x4
    UFUNCTION() void EvaluateGraphExposedInputs_ExecuteUbergraph_Tame_Bunny_AnimBP_AnimGraphNode_BlendSpacePlayer_E02D94234979747AB11BB1AC6009DA47();
    UFUNCTION() void EvaluateGraphExposedInputs_ExecuteUbergraph_Tame_Bunny_AnimBP_AnimGraphNode_ControlRig_8108116B4A1A8D418C7856811B21CFD5();
    UFUNCTION() void ExecuteUbergraph_Tame_Bunny_AnimBP(int32 EntryPoint);  // parameters 0x4
};
