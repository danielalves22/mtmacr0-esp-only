// WidgetBlueprintGeneratedClass UI_GameOption_ItemDropDown.UI_GameOption_ItemDropDown_C
// Reflected property span: 0x0970 (Inherited: 0x0940)
struct UUI_GameOption_ItemDropDown_C : UTslGameOptionItemDropDownListWidget
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x0940(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	UTslUniversalInputComboBoxString* ComboBox; // 0x0950(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UImage* ImageDownArrow; // 0x0958(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	FMulticastScriptDelegate OnSelectionChanged; // 0x0960(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_BlueprintAssignable, CPF_BlueprintCallable)

	void BndEvt__ComboBox_K2Node_ComponentBoundEvent_21_OnSelectionChangedEvent__DelegateSignature(FString SelectedItem, ESelectInfo SelectionType); // Function BndEvt__ComboBox_K2Node_ComponentBoundEvent_21_OnSelectionChangedEvent__DelegateSignature // flags 0x08000000  (FUNC_BlueprintEvent)
	void ExecuteUbergraph_UI_GameOption_ItemDropDown(int32_t EntryPoint); // Function ExecuteUbergraph_UI_GameOption_ItemDropDown // flags 0x00000000
	void OnSelectionChanged__DelegateSignature(FString KeyStr, ESelectInfo SelectionType); // Function OnSelectionChanged__DelegateSignature // flags 0x0C120000  (FUNC_Public, FUNC_Delegate, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

