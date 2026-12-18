// AnimBlueprintGeneratedClass ABP_Weapon_Nagant_RD.ABP_Weapon_Nagant_RD_C
// Reflected property span: 0x0630 (Inherited: 0x04B0)
struct UABP_Weapon_Nagant_RD_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_30B8556F46DD42417457A495D1A543D8; // 0x04C0(0x0050)
	FAnimNode_RefPose _9140b31c5b_1AE318424624D9FFAA36B58D3AFA5F6C; // 0x0510(0x0038)
	FAnimNode_Slot _f3d889fbd5_26A012084FA6248AFF80479652B869B5; // 0x0548(0x0070)
	FAnimNode_Slot _f3d889fbd5_32383BD541A32B77FA6E20859F225E00; // 0x05B8(0x0070)
	ATslWeapon_Gun* ActorRef; // 0x0628(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void AnimNotify_ShellEject(); // Function AnimNotify_ShellEject // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void CancelReload_Event_0(); // Function CancelReload_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_Weapon_Nagant_RD(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_Weapon_Nagant_RD // flags 0x00800000  (FUNC_HasDefaults)
	void ReloadByOneEnd_Event_0(); // Function ReloadByOneEnd_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ReloadByOneSingle_Event_0(); // Function ReloadByOneSingle_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ReloadByOneStart_Event_0(int32_t AmmoToReload); // Function ReloadByOneStart_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFire_Event_0(); // Function WeaponFire_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

