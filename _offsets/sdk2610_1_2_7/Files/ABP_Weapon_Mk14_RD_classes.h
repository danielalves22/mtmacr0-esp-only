// AnimBlueprintGeneratedClass ABP_Weapon_Mk14_RD.ABP_Weapon_Mk14_RD_C
// Reflected property span: 0x094C (Inherited: 0x04B0)
struct UABP_Weapon_Mk14_RD_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_8751257440E995BC21CA4DB07A89D956; // 0x04C0(0x0050)
	FAnimNode_Slot _f3d889fbd5_1667A1BB4544152731D9598FAF354CFB; // 0x0510(0x0070)
	FAnimNode_Slot _f3d889fbd5_18AE2B5B42F7A9BEE84F8F9C5CCCB536; // 0x0580(0x0070)
	FAnimNode_RefPose _9140b31c5b_5F8E3B0544B077566CF0D6AA1124B58D; // 0x05F0(0x0038)
	FAnimNode_ModifyBone _56d3ca7756_2C066CB9433B3C47A951198C3CA9FD05; // 0x0628(0x0140)
	FAnimNode_ModifyBone _56d3ca7756_16FFC0514A5AF9F23BD5C5A085AEE399; // 0x0768(0x0140)
	FAnimNode_ConvertLocalToComponentSpace _a8d0cdf66c_591AD7AC45177BF7A42956824B432790; // 0x08A8(0x0048)
	FAnimNode_ConvertComponentToLocalSpace _aca9ddcaee_1BD5C1744A52FDCD2BC0C08BC6247A5A; // 0x08F0(0x0048)
	ATslWeapon_Gun* GunRef; // 0x0938(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	ATslCharacter* CharRef; // 0x0940(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float BipodAlpha; // 0x0948(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void BlueprintUpdateAnimation(float DeltaTimeX); // Function BlueprintUpdateAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void CancelReload_Event_0(); // Function CancelReload_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Weapon_Mk14_RD__56d3ca7756_16FFC0514A5AF9F23BD5C5A085AEE399(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Weapon_Mk14_RD__56d3ca7756_16FFC0514A5AF9F23BD5C5A085AEE399 // flags 0x08000000  (FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Weapon_Mk14_RD__56d3ca7756_2C066CB9433B3C47A951198C3CA9FD05(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Weapon_Mk14_RD__56d3ca7756_2C066CB9433B3C47A951198C3CA9FD05 // flags 0x08000000  (FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_Weapon_Mk14_RD(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_Weapon_Mk14_RD // flags 0x00000000
	void FireSelect_Event_0(); // Function FireSelect_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void HandleBipod(); // Function HandleBipod // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload1_Event_0(); // Function Reload1_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload2_Event_0(); // Function Reload2_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFire_Event_0(); // Function WeaponFire_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

