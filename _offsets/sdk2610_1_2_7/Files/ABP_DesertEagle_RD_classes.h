// AnimBlueprintGeneratedClass ABP_DesertEagle_RD.ABP_DesertEagle_RD_C
// Reflected property span: 0x05C8 (Inherited: 0x04B0)
struct UABP_DesertEagle_RD_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_24AB80744E4DB6E6206C9CAA52E020B8; // 0x04C0(0x0050)
	FAnimNode_RefPose _9140b31c5b_90502657457AD86599ED23B68F258E3C; // 0x0510(0x0038)
	FAnimNode_Slot _f3d889fbd5_6847793B49E5CE6AD56C61AF92DB2710; // 0x0548(0x0070)
	ATslWeapon_Gun* ActorRef; // 0x05B8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	int32_t CurrentAmmo; // 0x05C0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float ReleaseCatchDelay; // 0x05C4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void BlueprintUpdateAnimation(float DeltaTimeX); // Function BlueprintUpdateAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_DesertEagle_RD(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_DesertEagle_RD // flags 0x00000000
	void ReleaseCatch(); // Function ReleaseCatch // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFire_Event_0(); // Function WeaponFire_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

