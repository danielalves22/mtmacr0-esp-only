// WidgetBlueprintGeneratedClass ReplayEditorStepperWidget.ReplayEditorStepperWidget_C
// Reflected property span: 0x0488 (Inherited: 0x0438)
struct UReplayEditorStepperWidget_C : UTslReplayEditorStepperWidget
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x0438(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	UButton* ButtonLeft; // 0x0448(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UButton* ButtonRight; // 0x0450(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UTextBlock* TextBlock_0; // 0x0458(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	TArray<FString> StringKeyItems; // 0x0460(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor)
	int32_t CurIdx; // 0x0470(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_474[0x4]; // 0x0474(0x0004)
	FString AppendString_0; // 0x0478(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash)

	void AddItem(FString KeyItem); // Function AddItem // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void BndEvt__ButtonLeft_K2Node_ComponentBoundEvent_155_OnButtonClickedEvent__DelegateSignature(); // Function BndEvt__ButtonLeft_K2Node_ComponentBoundEvent_155_OnButtonClickedEvent__DelegateSignature // flags 0x08000000  (FUNC_BlueprintEvent)
	void BndEvt__ButtonRight_K2Node_ComponentBoundEvent_177_OnButtonClickedEvent__DelegateSignature(); // Function BndEvt__ButtonRight_K2Node_ComponentBoundEvent_177_OnButtonClickedEvent__DelegateSignature // flags 0x08000000  (FUNC_BlueprintEvent)
	void Construct(); // Function Construct // flags 0x08020808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void ExecuteUbergraph_ReplayEditorStepperWidget(int32_t EntryPoint); // Function ExecuteUbergraph_ReplayEditorStepperWidget // flags 0x00800000  (FUNC_HasDefaults)
	FString GetSelectedItem(); // Function GetSelectedItem // flags 0x0C420800  (FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void SetItem(FString KeyItem); // Function SetItem // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ShowCurString(); // Function ShowCurString // flags 0x0C820000  (FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

