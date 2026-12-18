// AnimBlueprintGeneratedClass ABP_Weapon_M762_RD.ABP_Weapon_M762_RD_C
// Reflected property span: 0x0698 (Inherited: 0x04B0)
struct UABP_Weapon_M762_RD_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_0D4337D14004367EF1A36882FD551BD1; // 0x04C0(0x0050)
	FAnimNode_RefPose _9140b31c5b_76A1182D4A743CBBCC9698A07093A10F; // 0x0510(0x0038)
	FAnimNode_Slot _f3d889fbd5_941E0FF147564EAC9AE4139AF4D55D82; // 0x0548(0x0070)
	FAnimNode_Slot _f3d889fbd5_C1871E5648C34E1580816DA9F2E82CD8; // 0x05B8(0x0070)
	FAnimNode_Slot _f3d889fbd5_FDBE24864E5CA60D979840817C01EC14; // 0x0628(0x0070)

	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void CancelReload_Event_0(); // Function CancelReload_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_Weapon_M762_RD(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_Weapon_M762_RD // flags 0x00000000
	void FireSelect_Event(); // Function FireSelect_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload1_Event(); // Function Reload1_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload2_Event(); // Function Reload2_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFire_Event(); // Function WeaponFire_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

