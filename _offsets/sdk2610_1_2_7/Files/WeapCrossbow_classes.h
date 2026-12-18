// BlueprintGeneratedClass WeapCrossbow.WeapCrossbow_1_C
// Reflected property span: 0x1513 (Inherited: 0x1500)
struct AWeapCrossbow_1_C : ADefaultRifleSetting_C
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x1500(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	ENUM_CrossbowState CurrentState_0; // 0x1510(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_Net, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	ENUM_CrossbowState LastState; // 0x1511(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	bool bWantsToReload; // 0x1512(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)

	void ExecuteUbergraph_WeapCrossbow_1(int32_t EntryPoint); // Function ExecuteUbergraph_WeapCrossbow_1 // flags 0x00000000
	void ServerSetAmmoState(ENUM_CrossbowState NewAmmoState); // Function ServerSetAmmoState // flags 0x0C2000C0  (FUNC_Net, FUNC_NetReliable, FUNC_NetServer, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

