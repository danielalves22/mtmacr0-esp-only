// BlueprintGeneratedClass ProjGrenade.ProjGrenade_C
// Reflected property span: 0x0BA8 (Inherited: 0x0B70)
struct AProjGrenade_C : ATslProjectile
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x0B70(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FVector ExplodeLocation; // 0x0B80(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_B8C[0x4]; // 0x0B8C(0x0004)
	ATslCharacter* LocalShooterCharacter; // 0x0B90(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UAkAudioEvent* Tinnitus_Proximity; // 0x0B98(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UAkAudioEvent* Tinnitus_Direct; // 0x0BA0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void ExecuteUbergraph_ProjGrenade(int32_t EntryPoint); // Function ExecuteUbergraph_ProjGrenade // flags 0x00800000  (FUNC_HasDefaults)
	void ExplodeBP(const FVector& Location, const FRotator& Rotation, const FHitResult& Impact, float Radius); // Function ExplodeBP // flags 0x08480800  (FUNC_Event, FUNC_Protected, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

