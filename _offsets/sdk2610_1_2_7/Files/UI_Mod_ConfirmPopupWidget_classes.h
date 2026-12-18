// WidgetBlueprintGeneratedClass UI_Mod_ConfirmPopupWidget.UI_Mod_ConfirmPopupWidget_C
// Reflected property span: 0x0598 (Inherited: 0x0570)
struct UUI_Mod_ConfirmPopupWidget_C : UTslPopupBoxWidget
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x0570(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	UHorizontalBox* GamepadButtonCancel; // 0x0580(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UHorizontalBox* GamepadButtonOK; // 0x0588(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UTslUniversalInputVisibilitySwitcher* TslUniversalInputVisibilitySwitcher_0; // 0x0590(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)

	void ExecuteUbergraph_UI_Mod_ConfirmPopupWidget(int32_t EntryPoint); // Function ExecuteUbergraph_UI_Mod_ConfirmPopupWidget // flags 0x00800000  (FUNC_HasDefaults)
	void SetPopup(EPopupStyle PopupStyle, const FText& Title, const FText& Message, const FScriptDelegate& PressedDelegate); // Function SetPopup // flags 0x0C420800  (FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

