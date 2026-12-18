// AnimBlueprintGeneratedClass ABP_K2_RD.ABP_K2_RD_C
// Reflected property span: 0x09CC (Inherited: 0x04B0)
struct UABP_K2_RD_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_E841916C4B9975E13D4F169CD70C4D91; // 0x04C0(0x0050)
	FAnimNode_Slot _f3d889fbd5_C4C15B2B4145F4E2D6E2709FEA995C9B; // 0x0510(0x0070)
	FAnimNode_Slot _f3d889fbd5_1F60A17E4287A4FEB5F6DCA9AD3B6892; // 0x0580(0x0070)
	FAnimNode_Slot _f3d889fbd5_55BC91494EA2FB66747171BFE2A11C0F; // 0x05F0(0x0070)
	FAnimNode_RefPose _9140b31c5b_AE7EC58B4EE575AFD4F54EA03FC864C8; // 0x0660(0x0038)
	FAnimNode_ModifyBone _56d3ca7756_13C2B5A24A8C9B9EF50203A3F458EE1F; // 0x0698(0x0140)
	FAnimNode_ConvertLocalToComponentSpace _a8d0cdf66c_63952D4342B2714D99D0BFBE04A5B662; // 0x07D8(0x0048)
	FAnimNode_ConvertComponentToLocalSpace _aca9ddcaee_ABE70627447031DDE22C34BE790461BA; // 0x0820(0x0048)
	FAnimNode_ModifyBone _56d3ca7756_C0914A9F41DA61BACFA23297D83CE175; // 0x0868(0x0140)
	AActor* Actor; // 0x09A8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float ADSOpticsAlpha; // 0x09B0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_9B4[0x4]; // 0x09B4(0x0004)
	ATslWeapon_Gun* Gun; // 0x09B8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	ATslCharacter* PawnOwner; // 0x09C0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	int32_t AmmoCount; // 0x09C8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void BlueprintUpdateAnimation(float DeltaTimeX); // Function BlueprintUpdateAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void CancelReload_Event_0(); // Function CancelReload_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_K2_RD__56d3ca7756_13C2B5A24A8C9B9EF50203A3F458EE1F(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_K2_RD__56d3ca7756_13C2B5A24A8C9B9EF50203A3F458EE1F // flags 0x08000000  (FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_K2_RD__56d3ca7756_C0914A9F41DA61BACFA23297D83CE175(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_K2_RD__56d3ca7756_C0914A9F41DA61BACFA23297D83CE175 // flags 0x08000000  (FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_K2_RD(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_K2_RD // flags 0x00800000  (FUNC_HasDefaults)
	void FireSelect_Event_0(); // Function FireSelect_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void HandleFire(); // Function HandleFire // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload1_Event_0(); // Function Reload1_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload2_Event_0(); // Function Reload2_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFire_Event_0(); // Function WeaponFire_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

