// /Game/ThirdPartyAssets/AnimalsVol01/Bear/Meshes/SK-Bear_Mount_AnimBP.SK-Bear_Mount_AnimBP_C
// Derives from: UIcarusCreatureAnimInstance > UIcarusAnimInstance > UAnimInstance > UObject
// size 0x153C, a blueprint class, anim

UCLASS(Transient, Config=Engine)
class USK_Bear_Mount_AnimBP_C : public UIcarusCreatureAnimInstance
{
public:
    UPROPERTY(Transient) FPointerToUberGraphFrame UberGraphFrame;  // 0x03D0, size 0x8
    UPROPERTY() FAnimNode_Root AnimGraphNode_Root;  // 0x03D8, size 0x30
    UPROPERTY() FAnimNode_BlendListByEnum AnimGraphNode_BlendListByEnum;  // 0x0408, size 0xB0
    UPROPERTY() FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer_1;  // 0x04B8, size 0x80
    UPROPERTY() FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool_1;  // 0x0538, size 0xA0
    UPROPERTY() FAnimNode_BlendSpacePlayer AnimGraphNode_BlendSpacePlayer_1;  // 0x05D8, size 0xE8
    UPROPERTY() FAnimNode_SequencePlayer AnimGraphNode_SequencePlayer;  // 0x06C0, size 0x80
    UPROPERTY() FAnimNode_BlendListByBool AnimGraphNode_BlendListByBool;  // 0x0740, size 0xA0
    UPROPERTY() FAnimNode_ConvertComponentToLocalSpace AnimGraphNode_ComponentToLocalSpace;  // 0x07E0, size 0x20
    UPROPERTY() FAnimNode_ModifyBone AnimGraphNode_ModifyBone;  // 0x0800, size 0x108
    UPROPERTY() FAnimNode_ConvertLocalToComponentSpace AnimGraphNode_LocalToComponentSpace;  // 0x0908, size 0x20
    UPROPERTY() FAnimNode_BlendSpacePlayer AnimGraphNode_BlendSpacePlayer;  // 0x0928, size 0xE8
    UPROPERTY() FAnimNode_StateResult AnimGraphNode_StateResult;  // 0x0A10, size 0x30
    UPROPERTY() FAnimNode_StateMachine AnimGraphNode_StateMachine;  // 0x0A40, size 0xB0
    UPROPERTY() FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose_1;  // 0x0AF0, size 0x158
    UPROPERTY() FAnimNode_Slot AnimGraphNode_Slot;  // 0x0C48, size 0x48
    UPROPERTY() FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose_1;  // 0x0C90, size 0x28
    UPROPERTY() FAnimNode_SaveCachedPose AnimGraphNode_SaveCachedPose;  // 0x0CB8, size 0x158
    UPROPERTY() FAnimNode_ControlRig AnimGraphNode_ControlRig_1;  // 0x0E10, size 0x368
    UPROPERTY() FAnimNode_UseCachedPose AnimGraphNode_UseCachedPose;  // 0x1178, size 0x28
    UPROPERTY() FAnimNode_ControlRig AnimGraphNode_ControlRig;  // 0x11A0, size 0x368
    UPROPERTY() float __CustomProperty_LookAtInterpSpeedWithoutTarget_7D7DD4DA45C6AE0E09C80E8BAFC6953C;  // 0x1508, size 0x4
    UPROPERTY() float __CustomProperty_LookAtInterpSpeedWithTarget_7D7DD4DA45C6AE0E09C80E8BAFC6953C;  // 0x150C, size 0x4
    UPROPERTY() float __CustomProperty_AdditionalTargetHeight_7D7DD4DA45C6AE0E09C80E8BAFC6953C;  // 0x1510, size 0x4
    UPROPERTY() FVector __CustomProperty_LookAtTargetLocation_7D7DD4DA45C6AE0E09C80E8BAFC6953C;  // 0x1514, size 0xC
    UPROPERTY() bool __CustomProperty_DoLookAt_7D7DD4DA45C6AE0E09C80E8BAFC6953C;  // 0x1520, size 0x1
    UPROPERTY() FVector __CustomProperty_Trace_Length_539D603E4FA184AC0E292AAD37A8182D;  // 0x1524, size 0xC
    UPROPERTY() float __CustomProperty_Trace_Offset_539D603E4FA184AC0E292AAD37A8182D;  // 0x1530, size 0x4
    UPROPERTY() float __CustomProperty_Pelvis_Speed_Inc_539D603E4FA184AC0E292AAD37A8182D;  // 0x1534, size 0x4
    UPROPERTY() float __CustomProperty_Pelvis_Speed_Dec_539D603E4FA184AC0E292AAD37A8182D;  // 0x1538, size 0x4

    UFUNCTION(BlueprintCallable) void AnimGraph(FPoseLink& AnimGraph);  // parameters 0x10
    UFUNCTION() void EvaluateGraphExposedInputs_ExecuteUbergraph_SK_Bear_Mount_AnimBP_AnimGraphNode_BlendListByBool_49D6929B4391B40B4097DEA2072897CD();  // named "EvaluateGraphExposedInputs_ExecuteUbergraph_SK-Bear_Mount_AnimBP_AnimGraphNode_BlendListByBool_49D6929B4391B40B4097DEA2072897CD"
    UFUNCTION() void EvaluateGraphExposedInputs_ExecuteUbergraph_SK_Bear_Mount_AnimBP_AnimGraphNode_BlendSpacePlayer_714E6CD141CA2E01D35FEDBB6579867C();  // named "EvaluateGraphExposedInputs_ExecuteUbergraph_SK-Bear_Mount_AnimBP_AnimGraphNode_BlendSpacePlayer_714E6CD141CA2E01D35FEDBB6579867C"
    UFUNCTION() void EvaluateGraphExposedInputs_ExecuteUbergraph_SK_Bear_Mount_AnimBP_AnimGraphNode_BlendSpacePlayer_AEC90B834C1D9A236D0E2ABA68AD5641();  // named "EvaluateGraphExposedInputs_ExecuteUbergraph_SK-Bear_Mount_AnimBP_AnimGraphNode_BlendSpacePlayer_AEC90B834C1D9A236D0E2ABA68AD5641"
    UFUNCTION() void ExecuteUbergraph_SK_Bear_Mount_AnimBP(int32 EntryPoint);  // parameters 0x4, named "ExecuteUbergraph_SK-Bear_Mount_AnimBP"
};
