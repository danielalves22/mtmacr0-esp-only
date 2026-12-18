// AnimBlueprintGeneratedClass ABP_Weapon_AKM_RD.ABP_Weapon_AKM_RD_C
// Reflected property span: 0x06D0 (Inherited: 0x04B0)
struct UABP_Weapon_AKM_RD_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_647CB61F41D2E6D5EC9AAEA95DB64FCD; // 0x04C0(0x0050)
	FAnimNode_Slot _f3d889fbd5_AC34577F432383302E7426A1052C993B; // 0x0510(0x0070)
	FAnimNode_Slot _f3d889fbd5_4D7A05F440E3E6D055E95383925A1458; // 0x0580(0x0070)
	FAnimNode_Slot _f3d889fbd5_987A40D44223AF83C38B94AAFA2AF594; // 0x05F0(0x0070)
	FAnimNode_SequencePlayer _0bf25a87a3_29979665471CAE1005B2B68E8DDC2B15; // 0x0660(0x0070)

	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void CancelReload_Event_0(); // Function CancelReload_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_Weapon_AKM_RD(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_Weapon_AKM_RD // flags 0x00000000
	void FireSelect_Event(); // Function FireSelect_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void HandleFireSelector(); // Function HandleFireSelector // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void HandleReloadCharge(); // Function HandleReloadCharge // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void HandleReloadTactical(); // Function HandleReloadTactical // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload1_Event(); // Function Reload1_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload2_Event(); // Function Reload2_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFire_Event(); // Function WeaponFire_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

