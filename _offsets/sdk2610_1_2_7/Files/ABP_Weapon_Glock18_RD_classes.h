// AnimBlueprintGeneratedClass ABP_Weapon_Glock18_RD.ABP_Weapon_Glock18_RD_C
// Reflected property span: 0x0638 (Inherited: 0x04B0)
struct UABP_Weapon_Glock18_RD_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_22DCE3FF450FA965ED5376BBAE0EF2A4; // 0x04C0(0x0050)
	FAnimNode_RefPose _9140b31c5b_32EDE52A4CA6E53912FDEE9462FC367A; // 0x0510(0x0038)
	FAnimNode_Slot _f3d889fbd5_9934038B4564466E8995E0BE7DE9E04D; // 0x0548(0x0070)
	FAnimNode_Slot _f3d889fbd5_8EC5EC534A16309D1007179BFA58CA07; // 0x05B8(0x0070)
	ATslWeapon_Gun* ActorRef; // 0x0628(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	int32_t CurrentAmmo; // 0x0630(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float ReleaseCatchDelay; // 0x0634(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void BlueprintUpdateAnimation(float DeltaTimeX); // Function BlueprintUpdateAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_Weapon_Glock18_RD(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_Weapon_Glock18_RD // flags 0x00800000  (FUNC_HasDefaults)
	void FireSelect_Event(); // Function FireSelect_Event // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Handle_Fire(); // Function Handle_Fire // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Handle_FireSelector(); // Function Handle_FireSelector // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload2_Event_0(); // Function Reload2_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void SlideRelease(); // Function SlideRelease // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFire_Event_0(); // Function WeaponFire_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

