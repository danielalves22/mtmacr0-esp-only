// AnimBlueprintGeneratedClass ABP_Weapon_Win94_RD.ABP_Weapon_Win94_RD_C
// Reflected property span: 0x0880 (Inherited: 0x04B0)
struct UABP_Weapon_Win94_RD_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_528EEEE64F07886AFCD272A2387FAFF5; // 0x04C0(0x0050)
	FAnimNode_RefPose _9140b31c5b_3562FF0443EAD7DDACD612892D42CB05; // 0x0510(0x0038)
	FAnimNode_Slot _f3d889fbd5_570E314B44C2E8F294542B97F553F85F; // 0x0548(0x0070)
	FAnimNode_Slot _f3d889fbd5_0311E2F247B73656501470A1FFBBB1B6; // 0x05B8(0x0070)
	FAnimNode_Slot _f3d889fbd5_E1DF07B64F0D857E6A8A8B9C71990BC9; // 0x0628(0x0070)
	FAnimNode_ModifyBone _56d3ca7756_C392821F45A66E6DB393E8B79ECCF5BC; // 0x0698(0x0140)
	FAnimNode_ConvertLocalToComponentSpace _a8d0cdf66c_D7E26AD04C712328FAC889826541A309; // 0x07D8(0x0048)
	FAnimNode_ConvertComponentToLocalSpace _aca9ddcaee_127B380441FDC2DBF463A4A94E76E8C4; // 0x0820(0x0048)
	bool bShellInChamber; // 0x0868(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)
	char pad_869[0x3]; // 0x0869(0x0003)
	float AngledAlpha; // 0x086C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	ATslWeapon_Gun* GunActorRef; // 0x0870(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	ATslCharacter* CharActorRef; // 0x0878(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void AnimNotify_ShellEject(); // Function AnimNotify_ShellEject // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void BlueprintUpdateAnimation(float DeltaTimeX); // Function BlueprintUpdateAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void CancelReload_Event_0(); // Function CancelReload_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Weapon_Win94_RD__56d3ca7756_C392821F45A66E6DB393E8B79ECCF5BC(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Weapon_Win94_RD__56d3ca7756_C392821F45A66E6DB393E8B79ECCF5BC // flags 0x08000000  (FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_Weapon_Win94_RD(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_Weapon_Win94_RD // flags 0x00800000  (FUNC_HasDefaults)
	void ReloadByOneEnd_Event_0(); // Function ReloadByOneEnd_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ReloadByOneSingle_Event_0(); // Function ReloadByOneSingle_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ReloadByOneStart_Event_0(int32_t AmmoToReload); // Function ReloadByOneStart_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFireCycle_Event_0(); // Function WeaponFireCycle_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFire_Event_0(); // Function WeaponFire_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

