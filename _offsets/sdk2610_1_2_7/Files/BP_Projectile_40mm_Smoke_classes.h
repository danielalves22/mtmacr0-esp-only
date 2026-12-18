// BlueprintGeneratedClass BP_Projectile_40mm_Smoke.BP_Projectile_40mm_Smoke_C
// Reflected property span: 0x0570 (Inherited: 0x0530)
struct ABP_Projectile_40mm_Smoke_C : ATslProjectile_Grenade40mm
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x0530(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	UStaticMeshComponent* StaticMesh; // 0x0540(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	FVector LastLocation; // 0x0548(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	FVector StartLoc; // 0x0554(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	bool bFirstHit; // 0x0560(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)
	char pad_561[0x7]; // 0x0561(0x0007)
	FTimerHandle TimerHandle; // 0x0568(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_DisableEditOnInstance, CPF_NoDestructor)

	void ExecuteUbergraph_BP_Projectile_40mm_Smoke(int32_t EntryPoint); // Function ExecuteUbergraph_BP_Projectile_40mm_Smoke // flags 0x00000000
	void ReceiveBeginPlay(); // Function ReceiveBeginPlay // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveEndPlay(EEndPlayReason EndPlayReason); // Function ReceiveEndPlay // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

