// AnimBlueprintGeneratedClass ABP_Weapon_SCAR_RD.ABP_Weapon_SCAR_RD_C
// Reflected property span: 0x09F4 (Inherited: 0x04B0)
struct UABP_Weapon_SCAR_RD_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_5E4E76794EE9E85EB9269287E9ABBF05; // 0x04C0(0x0050)
	FAnimNode_RefPose _9140b31c5b_58F36EE440097F0264F8D9A1710C3813; // 0x0510(0x0038)
	FAnimNode_ConvertLocalToComponentSpace _a8d0cdf66c_845F8E72419FC91B9F86BF97E4FE8CC3; // 0x0548(0x0048)
	FAnimNode_ModifyBone _56d3ca7756_D93E8B51425068DA8D3A1FBC24EDB3EF; // 0x0590(0x0140)
	FAnimNode_ModifyBone _56d3ca7756_EAAA825D46EF0E84EB81E7B09D7E8B1D; // 0x06D0(0x0140)
	FAnimNode_ConvertComponentToLocalSpace _aca9ddcaee_94839F9740A8823EFAA5D6A4450B370A; // 0x0810(0x0048)
	FAnimNode_Slot _f3d889fbd5_9505E61941C0E46404569D8796EC2DCE; // 0x0858(0x0070)
	FAnimNode_Slot _f3d889fbd5_C35D219B4E68D892D005C69B58D6266F; // 0x08C8(0x0070)
	FAnimNode_Slot _f3d889fbd5_FDE208644F6AFEFBEBEFECB74FFB5886; // 0x0938(0x0070)
	ATslWeapon_Gun* ActorRef; // 0x09A8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float SightAlpha; // 0x09B0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_9B4[0x4]; // 0x09B4(0x0004)
	FWeaponAttachmentAssetData SightSlot; // 0x09B8(0x0038)  (CPF_Edit, CPF_BlueprintVisible, CPF_DisableEditOnInstance)
	int32_t AmmoCount; // 0x09F0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void BlueprintUpdateAnimation(float DeltaTimeX); // Function BlueprintUpdateAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void CancelReload_Event_0(); // Function CancelReload_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Weapon_SCAR_RD__56d3ca7756_D93E8B51425068DA8D3A1FBC24EDB3EF(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Weapon_SCAR_RD__56d3ca7756_D93E8B51425068DA8D3A1FBC24EDB3EF // flags 0x08000000  (FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Weapon_SCAR_RD__56d3ca7756_EAAA825D46EF0E84EB81E7B09D7E8B1D(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Weapon_SCAR_RD__56d3ca7756_EAAA825D46EF0E84EB81E7B09D7E8B1D // flags 0x08000000  (FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_Weapon_SCAR_RD(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_Weapon_SCAR_RD // flags 0x00000000
	void FireSelect_Event_0(); // Function FireSelect_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Handle_Fire(); // Function Handle_Fire // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload1_Event_0(); // Function Reload1_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload2_Event_0(); // Function Reload2_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFire_Event_0(); // Function WeaponFire_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

