// BlueprintGeneratedClass WeapZiplinegun.WeapZiplinegun_C
// Reflected property span: 0x1793 (Inherited: 0x1780)
struct AWeapZiplinegun_C : ATslWeapon_Ziplinegun
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x1780(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	ENUM_CrossbowState CurrentState_0; // 0x1790(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_Net, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	ENUM_CrossbowState LastState; // 0x1791(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	bool bWantsToReload; // 0x1792(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)

	void ExecuteUbergraph_WeapZiplinegun(int32_t EntryPoint); // Function ExecuteUbergraph_WeapZiplinegun // flags 0x00000000
	void ServerSetAmmoState(ENUM_CrossbowState NewAmmoState); // Function ServerSetAmmoState // flags 0x0C2000C0  (FUNC_Net, FUNC_NetReliable, FUNC_NetServer, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

