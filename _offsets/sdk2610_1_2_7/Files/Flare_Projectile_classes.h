// BlueprintGeneratedClass Flare_Projectile.Flare_Projectile_C
// Reflected property span: 0x05B8 (Inherited: 0x0560)
struct AFlare_Projectile_C : ATslProjectile_Flare
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x0560(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	UParticleSystemComponent* ParticleEffect_Tail; // 0x0570(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UParticleSystemComponent* ParticleEffect_Flare; // 0x0578(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	bool HighAltReached; // 0x0580(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)
	char pad_581[0x3]; // 0x0581(0x0003)
	FVector LastLocation; // 0x0584(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	FVector ProcessedLocation; // 0x0590(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	bool bIsPlayingTrailAk; // 0x059C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)
	char pad_59D[0x3]; // 0x059D(0x0003)
	int32_t AkID; // 0x05A0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_5A4[0x4]; // 0x05A4(0x0004)
	UParticleSystem* Flare_Dry; // 0x05A8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UParticleSystem* Flare_Wet; // 0x05B0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void ActivateFlare(); // Function ActivateFlare // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ActivateFlare_BP(); // Function ActivateFlare_BP // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void CheckBurn(); // Function CheckBurn // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void CheckTrace(); // Function CheckTrace // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ExecuteUbergraph_Flare_Projectile(int32_t EntryPoint); // Function ExecuteUbergraph_Flare_Projectile // flags 0x00000000
	UParticleSystemComponent* GetFlareParticle() const; // Function GetFlareParticle // flags 0x4C420800  (FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent, FUNC_Const)
	void OnParticleTouchedWater_BP(); // Function OnParticleTouchedWater_BP // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void OnUnderwaterChanged_BP(); // Function OnUnderwaterChanged_BP // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void ReceiveBeginPlay(); // Function ReceiveBeginPlay // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveDestroyed(); // Function ReceiveDestroyed // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void SetAkAttenuationScaling_BP(float InAttScale); // Function SetAkAttenuationScaling_BP // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void UpdateFlareParameters(); // Function UpdateFlareParameters // flags 0x0C820000  (FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

