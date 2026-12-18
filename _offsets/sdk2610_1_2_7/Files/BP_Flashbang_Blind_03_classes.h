// BlueprintGeneratedClass BP_Flashbang_Blind_03.BP_Flashbang_Blind_03_C
// Reflected property span: 0x04A8 (Inherited: 0x0480)
struct ABP_Flashbang_Blind_03_C : ATslPostProcessEffect
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x0480(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	USceneComponent* DefaultSceneRoot; // 0x0490(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float FlashAlpha; // 0x0498(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float FlashAlpha_Fall; // 0x049C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UCurveFloat* FlashCurve; // 0x04A0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void ExecuteUbergraph_BP_Flashbang_Blind_03(int32_t EntryPoint); // Function ExecuteUbergraph_BP_Flashbang_Blind_03 // flags 0x00000000
	void OnSetEffectParameter(FString ParameterName, float Value); // Function OnSetEffectParameter // flags 0x08020808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void ReceiveBeginPlay(); // Function ReceiveBeginPlay // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveTick(float DeltaSeconds); // Function ReceiveTick // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

