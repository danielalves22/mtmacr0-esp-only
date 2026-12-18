// AnimBlueprintGeneratedClass ABP_Weapon_Crossbow_RD.ABP_Weapon_Crossbow_RD_C
// Reflected property span: 0x0880 (Inherited: 0x04B0)
struct UABP_Weapon_Crossbow_RD_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_B597EDE64EB83122D4C2D98CBAED8D36; // 0x04C0(0x0050)
	FAnimNode_Slot _f3d889fbd5_DAFA7C01450790B182E13BB5E7600D64; // 0x0510(0x0070)
	FAnimNode_Slot _f3d889fbd5_59BAC649419A437456DDDCA43BED6945; // 0x0580(0x0070)
	FAnimNode_SequencePlayer _0bf25a87a3_868BEEE049D84568D7CA8EB415BC29FB; // 0x05F0(0x0070)
	FAnimNode_ModifyBone _56d3ca7756_4464D7A540A7B2F48ACC9A8F34ECBF2E; // 0x0660(0x0140)
	FAnimNode_ConvertLocalToComponentSpace _a8d0cdf66c_82F46DE34E62B9196368F09228FFF132; // 0x07A0(0x0048)
	FAnimNode_ConvertComponentToLocalSpace _aca9ddcaee_E33B2F4A4DBAC6BA6BA9688BB5AAD2D4; // 0x07E8(0x0048)
	UAnimMontage* LoadMontage; // 0x0830(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	ATslCharacter* CharRef; // 0x0838(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	ATslWeapon_Gun* GunRef; // 0x0840(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float FollowLHandAlpha; // 0x0848(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_84C[0x4]; // 0x084C(0x0004)
	FTransform ItemLPosition; // 0x0850(0x0030)  (CPF_Edit, CPF_BlueprintVisible, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)

	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void BlueprintUpdateAnimation(float DeltaTimeX); // Function BlueprintUpdateAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void CancelReload_Event_0(); // Function CancelReload_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Weapon_Crossbow_RD__56d3ca7756_4464D7A540A7B2F48ACC9A8F34ECBF2E(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Weapon_Crossbow_RD__56d3ca7756_4464D7A540A7B2F48ACC9A8F34ECBF2E // flags 0x08000000  (FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_Weapon_Crossbow_RD(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_Weapon_Crossbow_RD // flags 0x00000000
	void HandleLoadOnEnteredProcessor(); // Function HandleLoadOnEnteredProcessor // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Handle_Reloads(); // Function Handle_Reloads // flags 0x0C820000  (FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void OnEnteredProcessor(); // Function OnEnteredProcessor // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload_Event_0(); // Function Reload_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFire_Event_0(); // Function WeaponFire_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

