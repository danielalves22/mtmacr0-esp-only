// AnimBlueprintGeneratedClass ABP_Integrated_Repair.ABP_Integrated_Repair_C
// Reflected property span: 0x0621 (Inherited: 0x03B0)
struct UABP_Integrated_Repair_C : U_c148782623
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x03B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_CFD91D3B4ACD7F07EBC906898D080145; // 0x03C0(0x0050)
	FAnimNode_RefPose _9140b31c5b_4ED4B9264FE41C8087FBA296EC809A7C; // 0x0410(0x0038)
	FAnimNode_ModifyBone _56d3ca7756_77DFA6344E088966CE6726885FC165FC; // 0x0448(0x0140)
	FAnimNode_ConvertLocalToComponentSpace _a8d0cdf66c_EF790B4F4241ECE405D098A237E6263C; // 0x0588(0x0048)
	FAnimNode_ConvertComponentToLocalSpace _aca9ddcaee_A70E90014126061AF0E95C807A936F1B; // 0x05D0(0x0048)
	ATslWeapon_RepairKit* repairkit; // 0x0618(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	bool Holster; // 0x0620(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)

	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void BlueprintUpdateAnimation(float DeltaTimeX); // Function BlueprintUpdateAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Integrated_Repair__56d3ca7756_77DFA6344E088966CE6726885FC165FC(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_Integrated_Repair__56d3ca7756_77DFA6344E088966CE6726885FC165FC // flags 0x08000000  (FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_Integrated_Repair(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_Integrated_Repair // flags 0x00000000
};

