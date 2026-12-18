// BlueprintGeneratedClass BP_BZSmokePropagationHost.BP_BZSmokePropagationHost_C
// Reflected property span: 0x0418 (Inherited: 0x03F8)
struct ABP_BZSmokePropagationHost_C : AActor
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x03F8(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	U_3d014179d5* TslSmokePropagation; // 0x0408(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	USceneComponent* DefaultSceneRoot; // 0x0410(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void End(); // Function End // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ExecuteUbergraph_BP_BZSmokePropagationHost(int32_t EntryPoint); // Function ExecuteUbergraph_BP_BZSmokePropagationHost // flags 0x00800000  (FUNC_HasDefaults)
	void ReceiveAnyDamage(float Damage, const U_5956b1b4ea* DamageType, AController* InstigatedBy, AActor* DamageCauser); // Function ReceiveAnyDamage // flags 0x08020804  (FUNC_BlueprintAuthorityOnly, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void ReceiveBeginPlay(); // Function ReceiveBeginPlay // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

