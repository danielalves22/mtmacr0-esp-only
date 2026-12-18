// AnimBlueprintGeneratedClass ABP_Weapon_M24_Rd.ABP_Weapon_M24_RD_C
// Reflected property span: 0x0629 (Inherited: 0x04B0)
struct UABP_Weapon_M24_RD_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_6311D6B5478D589DB71B85BB754C1926; // 0x04C0(0x0050)
	FAnimNode_Slot _f3d889fbd5_0993ABE74AEF0C8F8D95FCA5E088DDA1; // 0x0510(0x0070)
	FAnimNode_RefPose _9140b31c5b_5D0DF9234B96EC9C4DB0BEBA688DFED6; // 0x0580(0x0038)
	FAnimNode_Slot _f3d889fbd5_5118599A40FB22E39034DF8876E32840; // 0x05B8(0x0070)
	bool Used; // 0x0628(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)

	void AnimNotify_ShellEject(); // Function AnimNotify_ShellEject // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void CancelReload_Event_0(); // Function CancelReload_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_Weapon_M24_RD(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_Weapon_M24_RD // flags 0x00800000  (FUNC_HasDefaults)
	void Reload1_Event_0(); // Function Reload1_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload2_Event_0(); // Function Reload2_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFireCycle_Event_0(); // Function WeaponFireCycle_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

