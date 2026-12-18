// WidgetBlueprintGeneratedClass UI_GameOption_MicVolumeMeter.UI_GameOption_MicVolumeMeter_C
// Reflected property span: 0x0448 (Inherited: 0x0428)
struct UUI_GameOption_MicVolumeMeter_C : UTslGameOptionSupplementaryMicrophoneVolumeUnitMeterWidget
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x0428(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	U_bd8b7cf07d* MicVolumeMeterCover_Anim; // 0x0438(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash)
	float PlaybackSpeed; // 0x0440(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float PrevLevel; // 0x0444(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void Construct(); // Function Construct // flags 0x08020808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void ExecuteUbergraph_UI_GameOption_MicVolumeMeter(int32_t EntryPoint); // Function ExecuteUbergraph_UI_GameOption_MicVolumeMeter // flags 0x00000000
	void GetGamePadHelpWidgetClass(TSubclassOf<UUserWidget>& GuideClass); // Function GetGamePadHelpWidgetClass // flags 0x0C420000  (FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void OnAnimFinish(); // Function OnAnimFinish // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void UpdateVolumeMeterValue(float Volume_Level_in_Decimal); // Function UpdateVolumeMeterValue // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void UpdateVolumeUnitMeter(float Energy); // Function UpdateVolumeUnitMeter // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
};

