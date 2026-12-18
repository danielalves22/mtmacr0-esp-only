// AnimBlueprintGeneratedClass ABP_Weapon_M16_RD.ABP_Weapon_M16_RD_C
// Reflected property span: 0x0C00 (Inherited: 0x04B0)
struct UABP_Weapon_M16_RD_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_D6F74D5B41A3233CF6A89195CAB3F255; // 0x04C0(0x0050)
	FAnimNode_RefPose _9140b31c5b_FCA48CD74AD0034F2AE890A9C54A5CA2; // 0x0510(0x0038)
	FAnimNode_Slot _f3d889fbd5_79E4A4BB401147D3550250BE6DBD997D; // 0x0548(0x0070)
	FAnimNode_Slot _f3d889fbd5_1F4D85124D6919FD2CAE82A0CE68D708; // 0x05B8(0x0070)
	FAnimNode_Slot _f3d889fbd5_7138E0F542DAC939723CFD8A66279F3B; // 0x0628(0x0070)
	FAnimNode_AnimDynamics _9e966d94b1_08EA19CF4E880E184BBADBB32F89FDC9; // 0x0698(0x0388)
	FAnimNode_ConvertLocalToComponentSpace _a8d0cdf66c_9D12B0A64BEAC98B6E66759CC678484C; // 0x0A20(0x0048)
	FAnimNode_ConvertComponentToLocalSpace _aca9ddcaee_17FDDD02433E9F5CF98C21BFAC13318F; // 0x0A68(0x0048)
	FAnimNode_ModifyBone _56d3ca7756_E0711DF2463B2070C094189CC023C816; // 0x0AB0(0x0140)
	float ADSOpticsAlpha; // 0x0BF0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_BF4[0x4]; // 0x0BF4(0x0004)
	ATslWeapon_Gun* Gun; // 0x0BF8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void BlueprintUpdateAnimation(float DeltaTimeX); // Function BlueprintUpdateAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void CancelReload_Event_0(); // Function CancelReload_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Weapon_M16_RD__56d3ca7756_E0711DF2463B2070C094189CC023C816(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Weapon_M16_RD__56d3ca7756_E0711DF2463B2070C094189CC023C816 // flags 0x08000000  (FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_Weapon_M16_RD(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_Weapon_M16_RD // flags 0x00800000  (FUNC_HasDefaults)
	void FireSelect_Event(); // Function FireSelect_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void HandleFireSelector(); // Function HandleFireSelector // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload1_Event(); // Function Reload1_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload2_Event(); // Function Reload2_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFire_Event(); // Function WeaponFire_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

