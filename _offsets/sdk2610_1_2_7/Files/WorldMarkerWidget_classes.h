// WidgetBlueprintGeneratedClass WorldMarkerWidget.WorldMarkerWidget_C
// Reflected property span: 0x0399 (Inherited: 0x0338)
struct UWorldMarkerWidget_C : UTslUserWidget
{
public:
	UImage* MarkerType; // 0x0338(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UImage* WorldMarker; // 0x0340(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	TMap<EMarkerType, UTexture2D*> MarkerTypeToTextureMap; // 0x0348(0x0050)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance)
	EMarkerType CurrentMarkerType; // 0x0398(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	FLinearColor Get_MarkerType_ColorAndOpacity_Inner(); // Function Get_MarkerType_ColorAndOpacity_Inner // flags 0x1C420000  (FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent, FUNC_BlueprintPure)
	FSlateBrush Get_MarkerType_Texture(); // Function Get_MarkerType_Texture // flags 0x1CC20000  (FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent, FUNC_BlueprintPure)
	FLinearColor Get_WorldMarker_ColorAndOpacity_Outline(); // Function Get_WorldMarker_ColorAndOpacity_Outline // flags 0x1C420000  (FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent, FUNC_BlueprintPure)
	void SetOpacity(); // Function SetOpacity // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

