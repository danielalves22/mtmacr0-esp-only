// AnimBlueprintGeneratedClass ABP_Weapon_HK416.ABP_Weapon_HK416_C
// Reflected property span: 0x0698 (Inherited: 0x04B0)
struct UABP_Weapon_HK416_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_0D1F0558453F079CC6BB0298BABED874; // 0x04C0(0x0050)
	FAnimNode_RefPose _9140b31c5b_456D5618470478F75380C497E73636AF; // 0x0510(0x0038)
	FAnimNode_Slot _f3d889fbd5_57145B474E8AD73A19B236B868A9AFAA; // 0x0548(0x0070)
	FAnimNode_Slot _f3d889fbd5_E3F96AF34B67CA1B27A0BAA573C598AC; // 0x05B8(0x0070)
	FAnimNode_Slot _f3d889fbd5_02A6DA194BCCFBC1661D11B82CFCEA73; // 0x0628(0x0070)

	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void CancelReload_Event_0(); // Function CancelReload_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void CustomEvent(); // Function CustomEvent // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_Weapon_HK416(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_Weapon_HK416 // flags 0x00000000
	void FireSelect_Event(); // Function FireSelect_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload1_Event(); // Function Reload1_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload2_Event(); // Function Reload2_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFire_Event(); // Function WeaponFire_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

