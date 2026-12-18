// AnimBlueprintGeneratedClass ABP_Sawnoff_RD.ABP_Sawnoff_RD_C
// Reflected property span: 0x093C (Inherited: 0x04B0)
struct UABP_Sawnoff_RD_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_A60E43254883B564ACDDD8A8DC60231B; // 0x04C0(0x0050)
	FAnimNode_RefPose _9140b31c5b_425C29394CA5D7CBB50B07895E96A52C; // 0x0510(0x0038)
	FAnimNode_Slot _f3d889fbd5_6D1E411247F209AF34D17EA1FE29FE1A; // 0x0548(0x0070)
	FAnimNode_Slot _f3d889fbd5_AC24AA834A8D13E2C169208089018DF8; // 0x05B8(0x0070)
	FAnimNode_ModifyBone _56d3ca7756_68F7AED34101D5150BB3339CE3FF207B; // 0x0628(0x0140)
	FAnimNode_ConvertLocalToComponentSpace _a8d0cdf66c_8BCCA09B444A76D005C9F0A2713CD98A; // 0x0768(0x0048)
	FAnimNode_ModifyBone _56d3ca7756_EC96BD34483A18A68B3FF287C7FD9144; // 0x07B0(0x0140)
	FAnimNode_ConvertComponentToLocalSpace _aca9ddcaee_7464850F4435FF0BED6AD88B597C66B9; // 0x08F0(0x0048)
	float ShellAlpha; // 0x0938(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void AnimNotify_ShellEject(); // Function AnimNotify_ShellEject // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void AnimNotify_ShellShow(); // Function AnimNotify_ShellShow // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void CancelReload_Event_0(); // Function CancelReload_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Sawnoff_RD__56d3ca7756_68F7AED34101D5150BB3339CE3FF207B(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Sawnoff_RD__56d3ca7756_68F7AED34101D5150BB3339CE3FF207B // flags 0x08000000  (FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Sawnoff_RD__56d3ca7756_EC96BD34483A18A68B3FF287C7FD9144(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Sawnoff_RD__56d3ca7756_EC96BD34483A18A68B3FF287C7FD9144 // flags 0x08000000  (FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_Sawnoff_RD(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_Sawnoff_RD // flags 0x00800000  (FUNC_HasDefaults)
	void Reload1_Event_0(); // Function Reload1_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload2_Event_0(); // Function Reload2_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFire_Event_0(); // Function WeaponFire_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

