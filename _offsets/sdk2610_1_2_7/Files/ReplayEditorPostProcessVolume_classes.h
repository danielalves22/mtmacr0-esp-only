// BlueprintGeneratedClass ReplayEditorPostProcessVolume.ReplayEditorPostProcessVolume_C
// Reflected property span: 0x0418 (Inherited: 0x03F8)
struct AReplayEditorPostProcessVolume_C : ATslReplayEditorPostProcessVolume
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x03F8(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	UPostProcessComponent* PostProcess; // 0x0408(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	USceneComponent* DefaultSceneRoot; // 0x0410(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void ExecuteUbergraph_ReplayEditorPostProcessVolume(int32_t EntryPoint); // Function ExecuteUbergraph_ReplayEditorPostProcessVolume // flags 0x00800000  (FUNC_HasDefaults)
	void InitAllSettings(); // Function InitAllSettings // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void SetAutoExposure(bool IsEnable); // Function SetAutoExposure // flags 0x0C820000  (FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void SetBloom(bool IsEnable, float Intensity); // Function SetBloom // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void SetColorGrading(bool IsEnable, UTexture* LUT, float LUTIntensity); // Function SetColorGrading // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void SetDof(bool IsEnable, FString DofMethod, float DofFocalRegion, float DofFocalDistance, float DofNearTransitionRegion, float DofFarTransitionRegion, float DofBokehScale, float DofBokehMaxSize, float DofGaussianNearBlurSize, float DofGaussianFarBlurSize); // Function SetDof // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void SetVignette(bool IsEnable, float Intensity); // Function SetVignette // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

