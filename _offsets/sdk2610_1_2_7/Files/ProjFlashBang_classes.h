// BlueprintGeneratedClass ProjFlashBang.ProjFlashBang_C
// Reflected property span: 0x0BD0 (Inherited: 0x0B70)
struct AProjFlashBang_C : ATslProjectile
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x0B70(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	UFlashbangComponent* Flashbang; // 0x0B80(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	ATslCharacter* LocalShooterCharacter; // 0x0B88(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	FVector ExplodeLocation; // 0x0B90(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_B9C[0x4]; // 0x0B9C(0x0004)
	TSubclassOf<ATslPostProcessEffect> FlashbangEffectClass; // 0x0BA0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	TArray<UAkAudioEvent*> TinnitusSoundAks; // 0x0BA8(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor)
	float MinPower; // 0x0BB8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_BBC[0x4]; // 0x0BBC(0x0004)
	UCurveFloat* AnglePower; // 0x0BC0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UCurveFloat* DistancePower; // 0x0BC8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void ExecuteUbergraph_ProjFlashBang(int32_t EntryPoint); // Function ExecuteUbergraph_ProjFlashBang // flags 0x00800000  (FUNC_HasDefaults)
	void ExplodeBP(const FVector& Location, const FRotator& Rotation, const FHitResult& Impact, float Radius); // Function ExplodeBP // flags 0x08480800  (FUNC_Event, FUNC_Protected, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void GetCameraToFlashBangAngle(float& Angle); // Function GetCameraToFlashBangAngle // flags 0x1CC20000  (FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent, FUNC_BlueprintPure)
	void GetFlashBangDistance(float& FlashBangDistance); // Function GetFlashBangDistance // flags 0x1CC20000  (FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent, FUNC_BlueprintPure)
	void GetTinnitusSoundIndex(int32_t& Index); // Function GetTinnitusSoundIndex // flags 0x1CC20000  (FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent, FUNC_BlueprintPure)
	void PlayTinnitusSound(int32_t Index); // Function PlayTinnitusSound // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void SpawnFlashBangCaputeEffect(ACharacter* ShooterCharacter); // Function SpawnFlashBangCaputeEffect // flags 0x0C820000  (FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void SpawnFlashBangEffect(float FlashBangDistance); // Function SpawnFlashBangEffect // flags 0x0C820000  (FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

