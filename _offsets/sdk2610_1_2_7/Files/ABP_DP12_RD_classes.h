// AnimBlueprintGeneratedClass ABP_DP12_RD.ABP_DP12_RD_C
// Reflected property span: 0x0A84 (Inherited: 0x04B0)
struct UABP_DP12_RD_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_89E7690441CB2B49B4013EBCD0913E6D; // 0x04C0(0x0050)
	FAnimNode_RefPose _9140b31c5b_0C1451194B728E35A7C9C5ABB6E818A9; // 0x0510(0x0038)
	FAnimNode_Slot _f3d889fbd5_5AFB058E4DE912F9911288848C9508C6; // 0x0548(0x0070)
	FAnimNode_ModifyBone _56d3ca7756_404C237B4D8D9DFB94006A93DFD6C77F; // 0x05B8(0x0140)
	FAnimNode_ConvertLocalToComponentSpace _a8d0cdf66c_2FD95A99494C4BB6A3F043B4C0AD6E6C; // 0x06F8(0x0048)
	FAnimNode_ConvertComponentToLocalSpace _aca9ddcaee_FA4217DF47AB03211124388C386AF6BF; // 0x0740(0x0048)
	FAnimNode_ModifyBone _56d3ca7756_A0719D3D4FA9FEA3976781A5E4B3A59C; // 0x0788(0x0140)
	FAnimNode_Slot _f3d889fbd5_41884ABE4D66C7D73B8927AAD72596B7; // 0x08C8(0x0070)
	FAnimNode_ModifyBone _56d3ca7756_0252A5B6434233BEFBAC5DB1CF57035F; // 0x0938(0x0140)
	ATslWeapon_Gun* ActorRef; // 0x0A78(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float SightAlpha; // 0x0A80(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void AnimNotify_EjectFX(); // Function AnimNotify_EjectFX // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void BlueprintUpdateAnimation(float DeltaTimeX); // Function BlueprintUpdateAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void CancelReload_Event_0(); // Function CancelReload_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_DP12_RD__56d3ca7756_404C237B4D8D9DFB94006A93DFD6C77F(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_DP12_RD__56d3ca7756_404C237B4D8D9DFB94006A93DFD6C77F // flags 0x08000000  (FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_DP12_RD__56d3ca7756_A0719D3D4FA9FEA3976781A5E4B3A59C(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_DP12_RD__56d3ca7756_A0719D3D4FA9FEA3976781A5E4B3A59C // flags 0x08000000  (FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_DP12_RD(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_DP12_RD // flags 0x00800000  (FUNC_HasDefaults)
	void ReloadByOneEnd_Event_0(); // Function ReloadByOneEnd_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ReloadByOneSingle_Event_0(); // Function ReloadByOneSingle_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ReloadByOneStart_Event_0(int32_t AmmoToReload); // Function ReloadByOneStart_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFireCycle_Event_0(); // Function WeaponFireCycle_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

