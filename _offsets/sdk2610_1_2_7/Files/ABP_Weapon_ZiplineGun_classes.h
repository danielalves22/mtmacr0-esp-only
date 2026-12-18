// AnimBlueprintGeneratedClass ABP_Weapon_ZiplineGun.ABP_Weapon_ZiplineGun_C
// Reflected property span: 0x0660 (Inherited: 0x04B0)
struct UABP_Weapon_ZiplineGun_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_7DA2555B4D34743B0158B99A0A972A08; // 0x04C0(0x0050)
	FAnimNode_Slot _f3d889fbd5_C7160260423731ACA3962580269910CD; // 0x0510(0x0070)
	FAnimNode_Slot _f3d889fbd5_13DF1B2C4D5355A9EA13E48685593764; // 0x0580(0x0070)
	FAnimNode_SequencePlayer _0bf25a87a3_ACB7190A437B8AEB79E748B9C74B9230; // 0x05F0(0x0070)

	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void CancelReload_Event_0(); // Function CancelReload_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_Weapon_ZiplineGun(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_Weapon_ZiplineGun // flags 0x00000000
	void Reload_Event_0(); // Function Reload_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFire_Event_0(); // Function WeaponFire_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

