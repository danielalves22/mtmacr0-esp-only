// AnimBlueprintGeneratedClass ABP_Weapon_Winchester_RD.ABP_Weapon_Winchester_RD_C
// Reflected property span: 0x0AB0 (Inherited: 0x04B0)
struct UABP_Weapon_Winchester_RD_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_4D77CA3B41376DF4E397078950812B6D; // 0x04C0(0x0050)
	FAnimNode_RefPose _9140b31c5b_95FF1D38426EF7F456AA5F8FDA9B530E; // 0x0510(0x0038)
	FAnimNode_Slot _f3d889fbd5_AFED97FA47486DB5813E20BB7E8C0768; // 0x0548(0x0070)
	FAnimNode_Slot _f3d889fbd5_1219C715433B16A05BE111901DFC2A7A; // 0x05B8(0x0070)
	FAnimNode_Slot _f3d889fbd5_F5EF82244F5A056DDF7DFCB7E3B664B2; // 0x0628(0x0070)
	FAnimNode_AnimDynamics _9e966d94b1_CCEC56EF4C6AE2B58FEC688B6A11F0AA; // 0x0698(0x0388)
	FAnimNode_ConvertLocalToComponentSpace _a8d0cdf66c_E1967D544E15B4DB737D978E4B4D83EC; // 0x0A20(0x0048)
	FAnimNode_ConvertComponentToLocalSpace _aca9ddcaee_26B6AEE1446971DE46637EA9710357BE; // 0x0A68(0x0048)

	void AnimNotify_WinchesterCycle(); // Function AnimNotify_WinchesterCycle // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void CancelReload_Event_0(); // Function CancelReload_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_Weapon_Winchester_RD(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_Weapon_Winchester_RD // flags 0x00800000  (FUNC_HasDefaults)
	void ReloadByOneEnd_Event_0(); // Function ReloadByOneEnd_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ReloadByOneSingle_Event_0(); // Function ReloadByOneSingle_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ReloadByOneStart_Event_0(int32_t AmmoToReload); // Function ReloadByOneStart_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFireCycle_Event_0(); // Function WeaponFireCycle_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFire_Event_0(); // Function WeaponFire_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

