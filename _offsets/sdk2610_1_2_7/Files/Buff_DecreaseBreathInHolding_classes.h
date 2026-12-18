// BlueprintGeneratedClass Buff_DecreaseBreathInHolding.Buff_DecreaseBreathInHolding_C
// Reflected property span: 0x0520 (Inherited: 0x04E8)
struct ABuff_DecreaseBreathInHolding_C : ACharacterBreathBuff
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04E8(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	USceneComponent* DefaultSceneRoot; // 0x04F8(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	TSoftClassPtr<ATslBuff> BuffClass; // 0x0500(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash)

	void ExecuteUbergraph_Buff_DecreaseBreathInHolding(int32_t EntryPoint); // Function ExecuteUbergraph_Buff_DecreaseBreathInHolding // flags 0x00000000
	void OnLoaded_9ED869834180366D295A998763DC4644(TSubclassOf<UObject> Loaded); // Function OnLoaded_9ED869834180366D295A998763DC4644 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ReceiveBeginPlay(); // Function ReceiveBeginPlay // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void TickBuff(ATslCharacter* OtherCharacter); // Function TickBuff // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

