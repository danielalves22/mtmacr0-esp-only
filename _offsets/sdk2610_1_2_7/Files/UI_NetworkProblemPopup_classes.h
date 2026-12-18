// WidgetBlueprintGeneratedClass UI_NetworkProblemPopup.UI_NetworkProblemPopup_C
// Reflected property span: 0x04F8 (Inherited: 0x04A8)
struct UUI_NetworkProblemPopup_C : UNetworkProblemUserInputWidget
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04A8(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	UHorizontalBox* GamepadExitToLobbyButton; // 0x04B8(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UBP_GamepadMultipleKeyIconWidget_C* GamepadExitToLobbyIcon; // 0x04C0(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UHorizontalBox* GamepadReconnectButton; // 0x04C8(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UBP_GamepadMultipleKeyIconWidget_C* GamepadReconnectButtonIcon; // 0x04D0(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UTextBlock* NetworkCheckMessageTextBlock; // 0x04D8(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UTextBlock* TextExitToLobby; // 0x04E0(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UTextBlock* TextReconnect; // 0x04E8(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UTextBlock* TextTitle; // 0x04F0(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)

	void ExecuteUbergraph_UI_NetworkProblemPopup(int32_t EntryPoint); // Function ExecuteUbergraph_UI_NetworkProblemPopup // flags 0x00800000  (FUNC_HasDefaults)
	void SetPopup(EPopupStyle PopupStyle, const FText& Title, const FText& Message, const FScriptDelegate& PressedDelegate); // Function SetPopup // flags 0x0C420800  (FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

