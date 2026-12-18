// AnimBlueprintGeneratedClass ABP_Weapon_Tommygun_RD.ABP_Weapon_Tommygun_RD_C
// Reflected property span: 0x0870 (Inherited: 0x04B0)
struct UABP_Weapon_Tommygun_RD_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_416353274456B27478E074A67FBE497B; // 0x04C0(0x0050)
	FAnimNode_RefPose _9140b31c5b_BBACBEA84FB60D3F02C0768DA4A55CF7; // 0x0510(0x0038)
	FAnimNode_Slot _f3d889fbd5_24106C06432A360DD2431B858F3F9EC1; // 0x0548(0x0070)
	FAnimNode_Slot _f3d889fbd5_B9E537D14FA53BF6DD46E590F1E0925F; // 0x05B8(0x0070)
	FAnimNode_Slot _f3d889fbd5_25BF921B48FE55367FFB8E8C583E51A4; // 0x0628(0x0070)
	FAnimNode_ModifyBone _56d3ca7756_4F0DA36E4CE544C4C68B5AAB6BD57478; // 0x0698(0x0140)
	FAnimNode_ConvertLocalToComponentSpace _a8d0cdf66c_483AE4C542A1731EEB26758761B44ED3; // 0x07D8(0x0048)
	FAnimNode_ConvertComponentToLocalSpace _aca9ddcaee_ADFF27B448530F0D99162588448C4DC3; // 0x0820(0x0048)
	ATslWeapon_Gun* ActorRef; // 0x0868(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void BlueprintUpdateAnimation(float DeltaTimeX); // Function BlueprintUpdateAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void CancelReload_Event_0(); // Function CancelReload_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_Weapon_Tommygun_RD(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_Weapon_Tommygun_RD // flags 0x00000000
	void FireSelect_Event_0(); // Function FireSelect_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload1_Event_0(); // Function Reload1_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload2_Event_0(); // Function Reload2_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFire_Event_0(); // Function WeaponFire_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

