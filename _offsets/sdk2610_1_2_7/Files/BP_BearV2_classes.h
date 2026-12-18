// BlueprintGeneratedClass BP_BearV2.BP_BearV2_C
// Reflected property span: 0x1120 (Inherited: 0x1100)
struct ABP_BearV2_C : ATslQuadrupedsMonster
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x1100(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	USphereComponent* ServerHitSphere; // 0x1110(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UAkComponent* AkSoundComp; // 0x1118(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void ExecuteUbergraph_BP_BearV2(int32_t EntryPoint); // Function ExecuteUbergraph_BP_BearV2 // flags 0x00000000
	void FindGoodSpot(FVector CurPos, float Radius, float Height, bool& NewParam); // Function FindGoodSpot // flags 0x0C420000  (FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ReceiveTick(float DeltaSeconds); // Function ReceiveTick // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void SweepPush(FVector Start, FVector End, float Radius, float Height, bool& Hit, FVector& Pos); // Function SweepPush // flags 0x0C420000  (FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

