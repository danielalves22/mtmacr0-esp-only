// WidgetBlueprintGeneratedClass W_AIWeaponButton.W_AIWeaponButton_C
// Reflected property span: 0x0530 (Inherited: 0x0250)
struct UW_AIWeaponButton_C : UUserWidget
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x0250(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	UButton* ButtonGive; // 0x0260(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UTextBlock* Text_Name; // 0x0268(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	FName ItemID; // 0x0270(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash)
	FButtonStyle ButtonStyle; // 0x0278(0x02A8)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExposeOnSpawn)
	UW_AIItemMenu_C* MenuRef; // 0x0520(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash)
	ECastableItemType MedType; // 0x0528(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_529[0x3]; // 0x0529(0x0003)
	int32_t WeaponIndex; // 0x052C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void BndEvt__ButtonGive_K2Node_ComponentBoundEvent_65_OnButtonClickedEvent__DelegateSignature(); // Function BndEvt__ButtonGive_K2Node_ComponentBoundEvent_65_OnButtonClickedEvent__DelegateSignature // flags 0x08000000  (FUNC_BlueprintEvent)
	void Construct(); // Function Construct // flags 0x08020808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void ExecuteUbergraph_W_AIWeaponButton(int32_t EntryPoint); // Function ExecuteUbergraph_W_AIWeaponButton // flags 0x00800000  (FUNC_HasDefaults)
	void SetMedType(FString medTypeStr, ECastableItemType MedType); // Function SetMedType // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

