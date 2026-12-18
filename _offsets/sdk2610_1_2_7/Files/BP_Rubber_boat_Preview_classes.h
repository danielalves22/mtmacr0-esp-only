// BlueprintGeneratedClass BP_Rubber_boat_Preview.BP_Rubber_boat_Preview_C
// Reflected property span: 0x0440 (Inherited: 0x03F8)
struct ABP_Rubber_boat_Preview_C : AActor
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x03F8(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	UAkComponent* Ak_Sound; // 0x0408(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UParticleSystemComponent* ParticleSystem; // 0x0410(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UBuoyancyForceComponent* BuoyancyForce; // 0x0418(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UStaticMeshComponent* StaticMesh; // 0x0420(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	USceneComponent* DefaultSceneRoot; // 0x0428(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	bool bIsPlayEffect; // 0x0430(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)
	char pad_431[0x7]; // 0x0431(0x0007)
	UPhysicalMaterial* Water; // 0x0438(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void BndEvt__StaticMesh_K2Node_ComponentBoundEvent_0_ComponentHitSignature__DelegateSignature(UPrimitiveComponent* HitComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, FVector NormalImpulse, const FHitResult& Hit); // Function BndEvt__StaticMesh_K2Node_ComponentBoundEvent_0_ComponentHitSignature__DelegateSignature // flags 0x08400000  (FUNC_HasOutParms, FUNC_BlueprintEvent)
	void ExecuteUbergraph_BP_Rubber_boat_Preview(int32_t EntryPoint); // Function ExecuteUbergraph_BP_Rubber_boat_Preview // flags 0x00800000  (FUNC_HasDefaults)
	void ReceiveBeginPlay(); // Function ReceiveBeginPlay // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveTick(float DeltaSeconds); // Function ReceiveTick // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

