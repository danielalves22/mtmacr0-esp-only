// WidgetBlueprintGeneratedClass UI_Mod_LoadPopupWidget.UI_Mod_LoadPopupWidget_C
// Reflected property span: 0x0680 (Inherited: 0x0638)
struct UUI_Mod_LoadPopupWidget_C : UModLoadPopupWidget
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x0638(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	UHorizontalBox* GamepadButtonCancel; // 0x0648(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UBP_GamepadMultipleKeyIconWidget_C* GamepadButtonCancelIcon; // 0x0650(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UHorizontalBox* GamepadButtonOK; // 0x0658(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UBP_GamepadMultipleKeyIconWidget_C* GamepadButtonOKIcon; // 0x0660(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UTextBlock* TextTitle; // 0x0668(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UTslUniversalInputVisibilitySwitcher* TslUniversalInputVisibilitySwitcher_0; // 0x0670(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UBorder* Waiting; // 0x0678(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)

	void ExecuteUbergraph_UI_Mod_LoadPopupWidget(int32_t EntryPoint); // Function ExecuteUbergraph_UI_Mod_LoadPopupWidget // flags 0x00800000  (FUNC_HasDefaults)
	void SetPopup(EPopupStyle PopupStyle, const FText& Title, const FText& Message, const FScriptDelegate& PressedDelegate); // Function SetPopup // flags 0x0C420800  (FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

