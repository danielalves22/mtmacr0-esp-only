// BlueprintGeneratedClass BP_ReplayCurvedSpline.BP_ReplayCurvedSpline_C
// Reflected property span: 0x0468 (Inherited: 0x03F8)
struct ABP_ReplayCurvedSpline_C : ATslReplayCurvedSpline
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x03F8(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	UStaticMeshComponent* StaticMesh; // 0x0408(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	USplineComponent* Spline; // 0x0410(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float Spacing; // 0x0418(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_41C[0x4]; // 0x041C(0x0004)
	UStaticMesh* Mesh; // 0x0420(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UMaterial* Material; // 0x0428(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	int32_t SplineIdx; // 0x0430(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_434[0x4]; // 0x0434(0x0004)
	TArray<UStaticMeshComponent*> StaticMeshes; // 0x0438(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance)
	TArray<FReplayFreeCamPathSections> FreeCamSections; // 0x0448(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance)
	float PrevFreeCamLength; // 0x0458(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	bool IsFreePathSection; // 0x045C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)
	char pad_45D[0x3]; // 0x045D(0x0003)
	UReplayTimeline_C* ReplayTimeline; // 0x0460(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void ClearAllPoints(); // Function ClearAllPoints // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ExecuteUbergraph_BP_ReplayCurvedSpline(int32_t EntryPoint); // Function ExecuteUbergraph_BP_ReplayCurvedSpline // flags 0x00800000  (FUNC_HasDefaults)
	void GenFreeCamSections(); // Function GenFreeCamSections // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void GetInterPoint(float InAlpha, int32_t InPrevIdx, int32_t InNextIdx, FVector& OutLocation, FRotator& OutRotation); // Function GetInterPoint // flags 0x0C420800  (FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void NewFunction_0(FVector& Location, FRotator& Rotation); // Function NewFunction_0 // flags 0x0C420000  (FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void SetMeshAndMaterial(); // Function SetMeshAndMaterial // flags 0x0C820000  (FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void SetPoints(); // Function SetPoints // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

