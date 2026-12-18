// WidgetBlueprintGeneratedClass StatLocationsWidget.StatLocationsWidget_C
// Reflected property span: 0x0288 (Inherited: 0x0250)
struct UStatLocationsWidget_C : UUserWidget
{
public:
	UVerticalBox* VerticalAvgBox; // 0x0250(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UVerticalBox* VerticalCallBox; // 0x0258(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UVerticalBox* VerticalMaxBox; // 0x0260(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UVerticalBox* VerticalStatbox; // 0x0268(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	FText Stats; // 0x0270(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_DisableEditOnInstance)

	void ClearStatBoxes(); // Function ClearStatBoxes // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	FText GetText_0(); // Function GetText_0 // flags 0x1C420000  (FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent, FUNC_BlueprintPure)
	void SetText(TArray<FString>& Stats); // Function SetText // flags 0x0CC20000  (FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

