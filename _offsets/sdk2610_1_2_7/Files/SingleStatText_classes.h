// WidgetBlueprintGeneratedClass SingleStatText.SingleStatText_C
// Reflected property span: 0x0278 (Inherited: 0x0250)
struct USingleStatText_C : UUserWidget
{
public:
	UBorder* Border_0; // 0x0250(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UTextBlock* TextBlock_87; // 0x0258(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	FText Text; // 0x0260(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_DisableEditOnInstance)

	FText GetText_0(); // Function GetText_0 // flags 0x1C420000  (FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent, FUNC_BlueprintPure)
	void SetBackgroundColor(bool IsEven); // Function SetBackgroundColor // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void SetDesiredWidth(float InMinDesiredWidth); // Function SetDesiredWidth // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void SetText(FText Text); // Function SetText // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

