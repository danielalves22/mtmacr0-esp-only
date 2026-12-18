// AnimBlueprintGeneratedClass ABP_M79_RD.ABP_M79_RD_C
// Reflected property span: 0x0ED0 (Inherited: 0x05A0)
struct UABP_M79_RD_C : U_3740c8ab58
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x05A0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_23A5E4D24F08AB682F1F9CA140A72F10; // 0x05B0(0x0050)
	FAnimNode_RefPose _9140b31c5b_4028E15841FEAF85443B198A04A7FE54; // 0x0600(0x0038)
	FAnimNode_Slot _f3d889fbd5_3C5CFF8542B225A2F5BA14A97AF1EE68; // 0x0638(0x0070)
	FAnimNode_ModifyBone _56d3ca7756_4D216C984B0993F425F220BD668A1764; // 0x06A8(0x0140)
	FAnimNode_ConvertLocalToComponentSpace _a8d0cdf66c_3C2A7F1240191B363C2A5F8BF71DA7D8; // 0x07E8(0x0048)
	FAnimNode_ConvertComponentToLocalSpace _aca9ddcaee_D07B956A40CB25404B3A1AA2CE2C82AB; // 0x0830(0x0048)
	FAnimNode_ModifyBone _56d3ca7756_246F51BF481FD59B1896F9B7E1735CE1; // 0x0878(0x0140)
	FAnimNode_ModifyBone _56d3ca7756_31DA94E243A5478CFDD32DA0718AF075; // 0x09B8(0x0140)
	FAnimNode_ModifyBone _56d3ca7756_5D3409264F0B217B8973DDAE64E3FF38; // 0x0AF8(0x0140)
	FAnimNode_ModifyBone _56d3ca7756_0879344D4FBF32A3A2B46F8A73121953; // 0x0C38(0x0140)
	FAnimNode_ModifyBone _56d3ca7756_6AFFDEDF4733C5E429476A9308293F21; // 0x0D78(0x0140)
	UStaticMeshComponent* ProjMeshRef; // 0x0EB8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	ATslWeapon_Gun_Projectile_GL* GL_Ref; // 0x0EC0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UStaticMeshComponent* ShellMeshRef; // 0x0EC8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void AnimNotify_GL_Eject(); // Function AnimNotify_GL_Eject // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void AnimNotify_GL_Insert(); // Function AnimNotify_GL_Insert // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void AnimNotify_GL_Open(); // Function AnimNotify_GL_Open // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_M79_RD__56d3ca7756_246F51BF481FD59B1896F9B7E1735CE1(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_M79_RD__56d3ca7756_246F51BF481FD59B1896F9B7E1735CE1 // flags 0x08000000  (FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_M79_RD__56d3ca7756_31DA94E243A5478CFDD32DA0718AF075(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_M79_RD__56d3ca7756_31DA94E243A5478CFDD32DA0718AF075 // flags 0x08000000  (FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_M79_RD__56d3ca7756_4D216C984B0993F425F220BD668A1764(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_M79_RD__56d3ca7756_4D216C984B0993F425F220BD668A1764 // flags 0x08000000  (FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_M79_RD__56d3ca7756_5D3409264F0B217B8973DDAE64E3FF38(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_M79_RD__56d3ca7756_5D3409264F0B217B8973DDAE64E3FF38 // flags 0x08000000  (FUNC_BlueprintEvent)
	void EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_M79_RD__56d3ca7756_6AFFDEDF4733C5E429476A9308293F21(); // Function EvaluateGraphExposedInputs_ExecuteUbergraph_ABP_M79_RD__56d3ca7756_6AFFDEDF4733C5E429476A9308293F21 // flags 0x08000000  (FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_M79_RD(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_M79_RD // flags 0x00000000
	void Fire(); // Function Fire // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload(); // Function Reload // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void StopReload(); // Function StopReload // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

