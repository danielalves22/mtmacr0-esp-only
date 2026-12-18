// WidgetBlueprintGeneratedClass W_WeaponMenuScrollButton.W_WeaponMenuScrollButton_C
// Reflected property span: 0x0720 (Inherited: 0x0430)
struct UW_WeaponMenuScrollButton_C : UTslWeaponButtonWidget
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x0430(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	UButton* WeaponButton; // 0x0440(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UTextBlock* WeaponNameText; // 0x0448(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	FName ItemID; // 0x0450(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash)
	FString ButtonText; // 0x0458(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash)
	F_3b4c8deed2 ClassVar; // 0x0468(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_Transient, CPF_NoDestructor, CPF_ExposeOnSpawn)
	FButtonStyle ButtonStyle; // 0x0470(0x02A8)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExposeOnSpawn)
	UW_WeaponMenu_C* MenuRef; // 0x0718(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash)

	void BndEvt__ButtonGive_K2Node_ComponentBoundEvent_65_OnButtonClickedEvent__DelegateSignature(); // Function BndEvt__ButtonGive_K2Node_ComponentBoundEvent_65_OnButtonClickedEvent__DelegateSignature // flags 0x08000000  (FUNC_BlueprintEvent)
	void ExecuteUbergraph_W_WeaponMenuScrollButton(int32_t EntryPoint); // Function ExecuteUbergraph_W_WeaponMenuScrollButton // flags 0x00800000  (FUNC_HasDefaults)
	void OnUpdateWeaponItem(FName InWeaponItemId); // Function OnUpdateWeaponItem // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
};

