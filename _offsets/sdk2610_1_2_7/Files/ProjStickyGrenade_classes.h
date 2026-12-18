// BlueprintGeneratedClass ProjStickyGrenade.ProjStickyGrenade_C
// Reflected property span: 0x0BB4 (Inherited: 0x0B70)
struct AProjStickyGrenade_C : ATslProjectile
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x0B70(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FVector ExplodeLocation; // 0x0B80(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_B8C[0x4]; // 0x0B8C(0x0004)
	ATslCharacter* LocalShooterCharacter; // 0x0B90(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UAkAudioEvent* Tinnitus_Proximity; // 0x0B98(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UAkAudioEvent* Tinnitus_Direct; // 0x0BA0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	U_9c70f8a340* BreachWall; // 0x0BA8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	int32_t BreachWallInstanceIndex; // 0x0BB0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void DestroyMe(int32_t InstanceIndex); // Function DestroyMe // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ExecuteUbergraph_ProjStickyGrenade(int32_t EntryPoint); // Function ExecuteUbergraph_ProjStickyGrenade // flags 0x00800000  (FUNC_HasDefaults)
	void ExplodeBP(const FVector& Location, const FRotator& Rotation, const FHitResult& Impact, float Radius); // Function ExplodeBP // flags 0x08480800  (FUNC_Event, FUNC_Protected, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void OverrideExplosionDelay(); // Function OverrideExplosionDelay // flags 0x0C080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ReceiveHit(UPrimitiveComponent* MyComp, AActor* Other, UPrimitiveComponent* OtherComp, bool bSelfMoved, FVector HitLocation, FVector HitNormal, FVector NormalImpulse, const FHitResult& Hit); // Function ReceiveHit // flags 0x08420800  (FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

