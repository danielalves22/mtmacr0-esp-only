// BlueprintGeneratedClass M_ElectricWall_Inside_BP.M_ElectricWall_Inside_BP_C
// Reflected property span: 0x04A8 (Inherited: 0x0480)
struct AM_ElectricWall_Inside_BP_C : ATslPostProcessEffect
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x0480(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	USceneComponent* DefaultSceneRoot; // 0x0490(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float _____0______0_F1196C2844F052526643A091F7753F02; // 0x0498(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	ETimelineDirection _____0__Direction_F1196C2844F052526643A091F7753F02; // 0x049C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_49D[0x3]; // 0x049D(0x0003)
	UTimelineComponent* _____0; // 0x04A0(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void Custom_Event_0(); // Function Custom_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ExecuteUbergraph_M_ElectricWall_Inside_BP(int32_t EntryPoint); // Function ExecuteUbergraph_M_ElectricWall_Inside_BP // flags 0x00800000  (FUNC_HasDefaults)
	void OnSetEffectParameter(FString ParameterName, float Value); // Function OnSetEffectParameter // flags 0x08020808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void ReceiveBeginPlay(); // Function ReceiveBeginPlay // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void _____0__FinishedFunc(); // Function _____0__FinishedFunc // flags 0x08000000  (FUNC_BlueprintEvent)
	void _____0__UpdateFunc(); // Function _____0__UpdateFunc // flags 0x08000000  (FUNC_BlueprintEvent)
};

