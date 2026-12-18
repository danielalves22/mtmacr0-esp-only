// AnimBlueprintGeneratedClass ABP_Weapon_G36C_RD.ABP_Weapon_G36C_RD_C
// Reflected property span: 0x06D0 (Inherited: 0x04B0)
struct UABP_Weapon_G36C_RD_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_381F851F47D7B5B3FDEA11AA3161E1C0; // 0x04C0(0x0050)
	FAnimNode_SequencePlayer _0bf25a87a3_B3F9CB5E4D583AA7DCEFCEB533157225; // 0x0510(0x0070)
	FAnimNode_Slot _f3d889fbd5_D08D35614C902FE48376A8B93DDA83FA; // 0x0580(0x0070)
	FAnimNode_Slot _f3d889fbd5_5C6D63494F75FB2F699BA4BB0A17927F; // 0x05F0(0x0070)
	FAnimNode_Slot _f3d889fbd5_78E8E3994FF1F5A776819BADFCB6CD7D; // 0x0660(0x0070)

	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void CancelReload_Event_0(); // Function CancelReload_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_Weapon_G36C_RD(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_Weapon_G36C_RD // flags 0x00000000
	void FireSelect_Event(); // Function FireSelect_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload1_Event(); // Function Reload1_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload2_Event(); // Function Reload2_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFire_Event(); // Function WeaponFire_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

