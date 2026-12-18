// BlueprintGeneratedClass ProjMolotov.ProjMolotov_C
// Reflected property span: 0x0C88 (Inherited: 0x0C00)
struct AProjMolotov_C : ATslProjectileMolotov
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x0C00(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	UCapsuleComponent* PotatoCapsule; // 0x0C10(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	TArray<FRotator> InitialTraceArray; // 0x0C18(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance)
	bool bInitialTraceComplete; // 0x0C28(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)
	char pad_C29[0x7]; // 0x0C29(0x0007)
	TArray<FHitResult> ConfirmedHitArray; // 0x0C30(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference)
	bool bHitArrayProcessed; // 0x0C40(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)
	char pad_C41[0x7]; // 0x0C41(0x0007)
	TArray<USphereComponent*> SpreadCompArray; // 0x0C48(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance)
	int32_t SpreadIndex; // 0x0C58(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	int32_t DirectionIndex; // 0x0C5C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	int32_t StepsPerTick; // 0x0C60(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float SpreadLenXY; // 0x0C64(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float SpreadLenZ; // 0x0C68(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	int32_t ActorSpawnerIndex; // 0x0C6C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	int32_t InstanceCountMax; // 0x0C70(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	int32_t MaterialAdditiveInstanceCount; // 0x0C74(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	int32_t MaxMaterialAdditiveCount; // 0x0C78(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_C7C[0x4]; // 0x0C7C(0x0004)
	TSubclassOf<AActor> DamageFieldClass; // 0x0C80(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void AddSphereColl(FVector Loc); // Function AddSphereColl // flags 0x0C820000  (FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void DisableParticle(); // Function DisableParticle // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ExecuteUbergraph_ProjMolotov(int32_t EntryPoint); // Function ExecuteUbergraph_ProjMolotov // flags 0x00800000  (FUNC_HasDefaults)
	void ExplodeBP(const FVector& Location, const FRotator& Rotation, const FHitResult& Impact, float Radius); // Function ExplodeBP // flags 0x08480800  (FUNC_Event, FUNC_Protected, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void Multi_TickSpread(FVector Vel, FVector ActorLoc); // Function Multi_TickSpread // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void OnEnterWater_Event_0(); // Function OnEnterWater_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ReceiveBeginPlay(); // Function ReceiveBeginPlay // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void SimulationVolumetricSpreadTick_BP(); // Function SimulationVolumetricSpreadTick_BP // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void TickActorSpawner(); // Function TickActorSpawner // flags 0x0C820000  (FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void TickSpread(); // Function TickSpread // flags 0x0C820000  (FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

