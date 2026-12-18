// AnimBlueprintGeneratedClass ABP_P90_RD.ABP_P90_RD_C
// Reflected property span: 0x09C0 (Inherited: 0x04B0)
struct UABP_P90_RD_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_AB2FC7DA45A59287A821E4A7422E8BE8; // 0x04C0(0x0050)
	FAnimNode_RefPose _9140b31c5b_32EF38A340C34144D6304B9B40FBA8E4; // 0x0510(0x0038)
	FAnimNode_ModifyBone _56d3ca7756_ACD9C25147737B4069DDCC9AD80AD972; // 0x0548(0x0140)
	FAnimNode_ConvertComponentToLocalSpace _aca9ddcaee_61FC039D432E787F9D115C9110310342; // 0x0688(0x0048)
	FAnimNode_ModifyBone _56d3ca7756_FECB02E948AF78836610E68BE8157930; // 0x06D0(0x0140)
	FAnimNode_Slot _f3d889fbd5_0DD7A08644117A550C32EB981287F7A0; // 0x0810(0x0070)
	FAnimNode_ConvertLocalToComponentSpace _a8d0cdf66c_79F2B4AC4DA3DBE6D6DA76BD8E592597; // 0x0880(0x0048)
	FAnimNode_Slot _f3d889fbd5_F784F1234F0A7F053B3FF587409E2D80; // 0x08C8(0x0070)
	FAnimNode_Slot _f3d889fbd5_D7DB73494781823982AA2A8FFD3B4015; // 0x0938(0x0070)
	float AngledAlpha; // 0x09A8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_9AC[0x4]; // 0x09AC(0x0004)
	ATslWeapon_Gun* GunActorRef; // 0x09B0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	ATslCharacter* CharActorRef; // 0x09B8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void CancelReload_Event_0(); // Function CancelReload_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_P90_RD__56d3ca7756_ACD9C25147737B4069DDCC9AD80AD972(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_P90_RD__56d3ca7756_ACD9C25147737B4069DDCC9AD80AD972 // flags 0x08000000  (FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_P90_RD__56d3ca7756_FECB02E948AF78836610E68BE8157930(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_P90_RD__56d3ca7756_FECB02E948AF78836610E68BE8157930 // flags 0x08000000  (FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_P90_RD(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_P90_RD // flags 0x00000000
	void FireSelect_Event(); // Function FireSelect_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload1_Event(); // Function Reload1_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload2_Event(); // Function Reload2_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFire_Event(); // Function WeaponFire_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

