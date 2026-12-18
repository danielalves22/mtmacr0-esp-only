// BlueprintGeneratedClass BluezoneEffectPrefab_Square.BluezoneEffectPrefab_Square_C
// Reflected property span: 0x04A8 (Inherited: 0x0468)
struct ABluezoneEffectPrefab_Square_C : ABluezoneEffectPrefab
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x0468(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	UStaticMeshComponent* StaticMesh1; // 0x0478(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UStaticMeshComponent* StaticMesh; // 0x0480(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	USceneComponent* Cylinder_Piece_Inner; // 0x0488(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	USceneComponent* Cylinder_Piece_Outer; // 0x0490(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	FVector Center; // 0x0498(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float Radius; // 0x04A4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void ExecuteUbergraph_BluezoneEffectPrefab_Square(int32_t EntryPoint); // Function ExecuteUbergraph_BluezoneEffectPrefab_Square // flags 0x00000000
	void SetCenter(FVector Center); // Function SetCenter // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void SetRadius(float Radius); // Function SetRadius // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

