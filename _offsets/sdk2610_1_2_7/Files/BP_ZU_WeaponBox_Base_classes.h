// BlueprintGeneratedClass BP_ZU_WeaponBox_Base.BP_ZU_WeaponBox_Base_C
// Reflected property span: 0x0520 (Inherited: 0x04A0)
struct ABP_ZU_WeaponBox_Base_C : AZuluWeaponBox
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04A0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	UStaticMeshComponent* Gun4; // 0x04B0(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UStaticMeshComponent* Gun3; // 0x04B8(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UStaticMeshComponent* Gun2; // 0x04C0(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UStaticMeshComponent* Gun1; // 0x04C8(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UStaticMeshComponent* Lid; // 0x04D0(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UStaticMeshComponent* Box; // 0x04D8(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	USceneComponent* Scene; // 0x04E0(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UArrowComponent* Arrow; // 0x04E8(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float Timeline_Teardown_Rotation_0157C47F468B8B667B08178B85BE16F7; // 0x04F0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	ETimelineDirection Timeline_Teardown__Direction_0157C47F468B8B667B08178B85BE16F7; // 0x04F4(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_4F5[0x3]; // 0x04F5(0x0003)
	UTimelineComponent* Timeline_Teardown; // 0x04F8(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float Timeline_Setup_Rotation_32522FEC47ECF0F5A77519B05B3F2D95; // 0x0500(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	ETimelineDirection Timeline_Setup__Direction_32522FEC47ECF0F5A77519B05B3F2D95; // 0x0504(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_505[0x3]; // 0x0505(0x0003)
	UTimelineComponent* Timeline_Setup; // 0x0508(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	TArray<UStaticMeshComponent*> GunMeshes; // 0x0510(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance)

	void BP_OnRemainingUsesUpdated(const int32_t RemainingUses); // Function BP_OnRemainingUsesUpdated // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ExecuteUbergraph_BP_ZU_WeaponBox_Base(int32_t EntryPoint); // Function ExecuteUbergraph_BP_ZU_WeaponBox_Base // flags 0x00800000  (FUNC_HasDefaults)
	void OnActivate(); // Function OnActivate // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void OnSetupStarted(float Duration); // Function OnSetupStarted // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void OnTeardownStarted(float Duration); // Function OnTeardownStarted // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveBeginPlay(); // Function ReceiveBeginPlay // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void Timeline_Setup__FinishedFunc(); // Function Timeline_Setup__FinishedFunc // flags 0x08000000  (FUNC_BlueprintEvent)
	void Timeline_Setup__UpdateFunc(); // Function Timeline_Setup__UpdateFunc // flags 0x08000000  (FUNC_BlueprintEvent)
	void Timeline_Teardown__FinishedFunc(); // Function Timeline_Teardown__FinishedFunc // flags 0x08000000  (FUNC_BlueprintEvent)
	void Timeline_Teardown__UpdateFunc(); // Function Timeline_Teardown__UpdateFunc // flags 0x08000000  (FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

