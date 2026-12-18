// AnimBlueprintGeneratedClass ABP_Panzerfaust.ABP_Panzerfaust_C
// Reflected property span: 0x0C65 (Inherited: 0x04B0)
struct UABP_Panzerfaust_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_ConvertLocalToComponentSpace _a8d0cdf66c_D11B9CF2401695878DA2558E29983D75; // 0x04C0(0x0048)
	FAnimNode_ModifyBone _56d3ca7756_3C6787854A95502B03F1E5BECA47ABAD; // 0x0508(0x0140)
	FAnimNode_Slot _f3d889fbd5_496C0AFA485F4430D7A8C080F872F100; // 0x0648(0x0070)
	FAnimNode_ModifyBone _56d3ca7756_7AD777DC400ECEF4CD243D95278856A1; // 0x06B8(0x0140)
	FAnimNode_ConvertComponentToLocalSpace _aca9ddcaee_398604934A2DA65A3FEAB2A9244B5DC5; // 0x07F8(0x0048)
	FAnimNode_TransitionResult _6364f074e6_074C6B55440E250A4364B19961F1893B; // 0x0840(0x0080)
	FAnimNode_TransitionResult _6364f074e6_A83C4CA247AD080B2A75BC997DA355A4; // 0x08C0(0x0080)
	FAnimNode_SequencePlayer _0bf25a87a3_A8CCCE894799CD048D689994A8219C64; // 0x0940(0x0070)
	FAnimNode_Root _99f20f2d83_EDA3B48146035F9BCD352E9B7C14A4D7; // 0x09B0(0x0050)
	FAnimNode_SequencePlayer _0bf25a87a3_0C5DAA9D4E0657BE9A3EB3B4FF957AC0; // 0x0A00(0x0070)
	FAnimNode_Root _99f20f2d83_59C21B5348AE082439B60CB9A3DE1C89; // 0x0A70(0x0050)
	FAnimNode_StateMachine _651d74a341_639F03E04A86079CE2F71794120084A5; // 0x0AC0(0x00E0)
	FAnimNode_Root _5d843827fd_7F44C2504A282FBBFFD5DABBE7D4A78A; // 0x0BA0(0x0050)
	bool Primed; // 0x0BF0(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)
	bool ADS; // 0x0BF1(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)
	char pad_BF2[0x2]; // 0x0BF2(0x0002)
	FVector Zero; // 0x0BF4(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	ATslWeapon_Gun_Launcher* Gun; // 0x0C00(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	TMap<int32_t, float> ZeroMap; // 0x0C08(0x0050)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance)
	FVector AnimatedZero; // 0x0C58(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	bool SightUp; // 0x0C64(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)

	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void BlueprintUpdateAnimation(float DeltaTimeX); // Function BlueprintUpdateAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Panzerfaust__56d3ca7756_3C6787854A95502B03F1E5BECA47ABAD(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Panzerfaust__56d3ca7756_3C6787854A95502B03F1E5BECA47ABAD // flags 0x08000000  (FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Panzerfaust__56d3ca7756_7AD777DC400ECEF4CD243D95278856A1(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Panzerfaust__56d3ca7756_7AD777DC400ECEF4CD243D95278856A1 // flags 0x08000000  (FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Panzerfaust__6364f074e6_074C6B55440E250A4364B19961F1893B(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Panzerfaust__6364f074e6_074C6B55440E250A4364B19961F1893B // flags 0x08000000  (FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Panzerfaust__6364f074e6_A83C4CA247AD080B2A75BC997DA355A4(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Panzerfaust__6364f074e6_A83C4CA247AD080B2A75BC997DA355A4 // flags 0x08000000  (FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_Panzerfaust(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_Panzerfaust // flags 0x00000000
	void WeaponFire_Event_0(); // Function WeaponFire_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

