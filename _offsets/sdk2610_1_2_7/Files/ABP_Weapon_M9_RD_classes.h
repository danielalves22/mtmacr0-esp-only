// AnimBlueprintGeneratedClass ABP_Weapon_M9_RD.ABP_Weapon_M9_RD_C
// Reflected property span: 0x05C8 (Inherited: 0x04B0)
struct UABP_Weapon_M9_RD_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_A45402B34061F4BFBE6DD7A37BE7EAC9; // 0x04C0(0x0050)
	FAnimNode_Slot _f3d889fbd5_BA4123E648265EF03DF19D9D72A86C9D; // 0x0510(0x0070)
	FAnimNode_RefPose _9140b31c5b_16D5F5F14C834DDA26C9E690AB5FF5CC; // 0x0580(0x0038)
	ATslWeapon_Gun* ActorRef; // 0x05B8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	int32_t CurrentAmmo; // 0x05C0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float ReleaseCatchDelay; // 0x05C4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void BlueprintUpdateAnimation(float DeltaTimeX); // Function BlueprintUpdateAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_Weapon_M9_RD(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_Weapon_M9_RD // flags 0x00000000
	void Handle_Fire(); // Function Handle_Fire // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Handle_SlideRelease(); // Function Handle_SlideRelease // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload2_Event_0(); // Function Reload2_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void SlideReleaseFunc(); // Function SlideReleaseFunc // flags 0x0C820000  (FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFire_Event_0(); // Function WeaponFire_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

