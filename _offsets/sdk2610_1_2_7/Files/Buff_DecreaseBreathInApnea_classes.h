// BlueprintGeneratedClass Buff_DecreaseBreathInApnea.Buff_DecreaseBreathInApnea_C
// Reflected property span: 0x0510 (Inherited: 0x04E8)
struct ABuff_DecreaseBreathInApnea_C : ACharacterBreathBuff
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04E8(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	USceneComponent* DefaultSceneRoot; // 0x04F8(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float HealthPerTick; // 0x0500(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_504[0x4]; // 0x0504(0x0004)
	TSubclassOf<U_5956b1b4ea> DamageType; // 0x0508(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void DecreaseHealth(ATslCharacter* Character); // Function DecreaseHealth // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ExecuteUbergraph_Buff_DecreaseBreathInApnea(int32_t EntryPoint); // Function ExecuteUbergraph_Buff_DecreaseBreathInApnea // flags 0x00000000
	void TickBuff(ATslCharacter* OtherCharacter); // Function TickBuff // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

