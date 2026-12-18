// BlueprintGeneratedClass BP_BZ_DustVolume.BP_BZ_DustVolume_C
// Reflected property span: 0x04C1 (Inherited: 0x0408)
struct ABP_BZ_DustVolume_C : ABZDustVolume
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x0408(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	UStaticMeshComponent* CubeFlippedNormals; // 0x0418(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	USceneComponent* DefaultSceneRoot; // 0x0420(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UMaterialInstanceDynamic* VolumeMat_MID; // 0x0428(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float Timer; // 0x0430(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float BuildTime; // 0x0434(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float SettleTime; // 0x0438(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float MaxDenisty; // 0x043C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	AExplosionEffectsActor_C* EffectActor; // 0x0440(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	FLinearColor LightColor; // 0x0448(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	FLinearColor DarkColor; // 0x0458(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float ColorTimer; // 0x0468(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_46C[0x4]; // 0x046C(0x0004)
	TArray<UMaterialInstance*> DustWeatherMI; // 0x0470(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor)
	FLinearColor BZ_Color; // 0x0480(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	FString Dust_Sound; // 0x0490(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash)
	UAkComponent* Dust_AK; // 0x04A0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	bool PreviousTestRun; // 0x04A8(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)
	bool PreviousTestValue; // 0x04A9(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)
	char pad_4AA[0x6]; // 0x04AA(0x0006)
	TArray<UMaterialInstance*> DustWeatherMI_Volume; // 0x04B0(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor)
	bool Use_Fake_Volumetrics; // 0x04C0(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)

	void ExecuteUbergraph_BP_BZ_DustVolume(int32_t EntryPoint); // Function ExecuteUbergraph_BP_BZ_DustVolume // flags 0x00800000  (FUNC_HasDefaults)
	void GetWeatherMats(TArray<UMaterialInstance*>& Weather_Mats, UMaterialInstanceDynamic*& Dust_Mat_Instance); // Function GetWeatherMats // flags 0x0C420000  (FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ReceiveTick(float DeltaSeconds); // Function ReceiveTick // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void SetMaxDensity(float MaxDenisty); // Function SetMaxDensity // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Set_Dust_Color(); // Function Set_Dust_Color // flags 0x0C040000  (FUNC_Private, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void SpawnEffect(float SettleTime, float BuildTime, AExplosionEffectsActor_C* EffectActor, float MaxDenisty, int32_t RayMarchingCount); // Function SpawnEffect // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

