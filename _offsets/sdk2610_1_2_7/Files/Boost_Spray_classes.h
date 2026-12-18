// BlueprintGeneratedClass Boost_Spray.Boost_Spray_C
// Reflected property span: 0x0454 (Inherited: 0x0408)
struct ABoost_Spray_C : ATslPhysicsBody
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x0408(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	USphereComponent* SmallRadiusSphere; // 0x0418(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	U_dc3e5a151c* TslFPPShadowSupport; // 0x0420(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	USkeletalMeshComponent* SkeletalMesh; // 0x0428(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UAnimSequence* Animation; // 0x0430(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float Delay; // 0x0438(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_43C[0x4]; // 0x043C(0x0004)
	FTimerHandle TimerHandle; // 0x0440(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_DisableEditOnInstance, CPF_NoDestructor)
	FVector LocalBaseVelocity; // 0x0448(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void CleanupTimers(); // Function CleanupTimers // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ExecuteUbergraph_Boost_Spray(int32_t EntryPoint); // Function ExecuteUbergraph_Boost_Spray // flags 0x00000000
	void ReceiveBeginPlay(); // Function ReceiveBeginPlay // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveTick(float DeltaSeconds); // Function ReceiveTick // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C820800  (FUNC_Event, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

