// WidgetBlueprintGeneratedClass W_WeaponButton.W_WeaponButton_C
// Reflected property span: 0x0540 (Inherited: 0x0250)
struct UW_WeaponButton_C : UUserWidget
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x0250(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	UButton* ButtonGive; // 0x0260(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UTextBlock* Text_Name; // 0x0268(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	FName ItemID; // 0x0270(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash)
	FString ButtonText; // 0x0278(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash)
	F_3b4c8deed2 ClassVar; // 0x0288(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_Transient, CPF_NoDestructor, CPF_ExposeOnSpawn)
	FButtonStyle ButtonStyle; // 0x0290(0x02A8)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExposeOnSpawn)
	UW_WeaponMenu_C* MenuRef; // 0x0538(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash)

	void BndEvt__ButtonGive_K2Node_ComponentBoundEvent_65_OnButtonClickedEvent__DelegateSignature(); // Function BndEvt__ButtonGive_K2Node_ComponentBoundEvent_65_OnButtonClickedEvent__DelegateSignature // flags 0x08000000  (FUNC_BlueprintEvent)
	void Construct(); // Function Construct // flags 0x08020808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void ExecuteUbergraph_W_WeaponButton(int32_t EntryPoint); // Function ExecuteUbergraph_W_WeaponButton // flags 0x00800000  (FUNC_HasDefaults)
};

