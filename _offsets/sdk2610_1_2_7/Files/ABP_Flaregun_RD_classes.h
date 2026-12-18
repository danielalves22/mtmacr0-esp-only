// AnimBlueprintGeneratedClass ABP_Flaregun_RD.ABP_Flaregun_RD_C
// Reflected property span: 0x07D0 (Inherited: 0x04B0)
struct UABP_Flaregun_RD_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_5D1B52EF4ED954C9206146AE177A091E; // 0x04C0(0x0050)
	FAnimNode_RefPose _9140b31c5b_59877C4040F773F800B3D2A47318B2D1; // 0x0510(0x0038)
	FAnimNode_Slot _f3d889fbd5_BE55576E46E2E7ACFF60D4B6F368AD3F; // 0x0548(0x0070)
	FAnimNode_ModifyBone _56d3ca7756_9C874442404D3BBD191C0CB1F6CA1D4F; // 0x05B8(0x0140)
	FAnimNode_ConvertLocalToComponentSpace _a8d0cdf66c_553153454B9BB6769AFB9C984164102D; // 0x06F8(0x0048)
	FAnimNode_ConvertComponentToLocalSpace _aca9ddcaee_9B26638F4DB906E8BB0A9F86BE4F65F6; // 0x0740(0x0048)
	float FollowLHandAlpha; // 0x0788(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_78C[0x4]; // 0x078C(0x0004)
	FTransform ItemLPosition; // 0x0790(0x0030)  (CPF_Edit, CPF_BlueprintVisible, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)
	ATslCharacter* CharRef; // 0x07C0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	ATslWeapon_Gun* GunRef; // 0x07C8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void BlueprintUpdateAnimation(float DeltaTimeX); // Function BlueprintUpdateAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void CancelReload_Event_0(); // Function CancelReload_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Flaregun_RD__56d3ca7756_9C874442404D3BBD191C0CB1F6CA1D4F(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Flaregun_RD__56d3ca7756_9C874442404D3BBD191C0CB1F6CA1D4F // flags 0x08000000  (FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_Flaregun_RD(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_Flaregun_RD // flags 0x00000000
	void Handle_Reloads(); // Function Handle_Reloads // flags 0x0C820000  (FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload1_Event_0(); // Function Reload1_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload2_Event_0(); // Function Reload2_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFire_Event_0(); // Function WeaponFire_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

