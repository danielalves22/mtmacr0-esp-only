// BlueprintGeneratedClass ProjDecoyGrenade.ProjDecoyGrenade_C
// Reflected property span: 0x0BBC (Inherited: 0x0B90)
struct AProjDecoyGrenade_C : AProjDecoyGrenade
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x0B90(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FRotator TargetRotation; // 0x0BA0(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)
	bool bRotateUp; // 0x0BAC(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)
	char pad_BAD[0x3]; // 0x0BAD(0x0003)
	FRotator LerpedTargetRotation; // 0x0BB0(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)

	void ExecuteUbergraph_ProjDecoyGrenade(int32_t EntryPoint); // Function ExecuteUbergraph_ProjDecoyGrenade // flags 0x00000000
	void ReceiveBeginPlay(); // Function ReceiveBeginPlay // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveTick(float DeltaSeconds); // Function ReceiveTick // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

