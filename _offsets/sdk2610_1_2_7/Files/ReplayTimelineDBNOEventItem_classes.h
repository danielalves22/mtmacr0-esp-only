// WidgetBlueprintGeneratedClass ReplayTimelineDBNOEventItem.ReplayTimelineDBNOEventItem_C
// Reflected property span: 0x04CC (Inherited: 0x0490)
struct UReplayTimelineDBNOEventItem_C : UTslReplayTimelineDBNOEventItem
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x0490(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	UBorder* Border_DBNO; // 0x04A0(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UCanvasPanel* CanvasPanel_0; // 0x04A8(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UImage* Image_0; // 0x04B0(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UImage* Image_261; // 0x04B8(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	UOverlay* Overlay_DBNO; // 0x04C0(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	int32_t CountForFindingCharacter; // 0x04C8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void ExecuteUbergraph_ReplayTimelineDBNOEventItem(int32_t EntryPoint); // Function ExecuteUbergraph_ReplayTimelineDBNOEventItem // flags 0x00800000  (FUNC_HasDefaults)
	FText GetToolTipText(); // Function GetToolTipText // flags 0x1C420000  (FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent, FUNC_BlueprintPure)
	FEventReply OnMouseButtonDown_0(FGeometry MyGeometry, const FPointerEvent& MouseEvent); // Function OnMouseButtonDown_0 // flags 0x0CC20000  (FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void OnMouseEnter(FGeometry MyGeometry, const FPointerEvent& MouseEvent); // Function OnMouseEnter // flags 0x08420808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void OnMouseLeave(const FPointerEvent& MouseEvent); // Function OnMouseLeave // flags 0x08420808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void OnMouseMove_0(FGeometry MyGeometry, const FPointerEvent& MouseEvent); // Function OnMouseMove_0 // flags 0x0C420000  (FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void OnPrepass_0(UWidget* BoundWidget); // Function OnPrepass_0 // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

