// BlueprintGeneratedClass BP_ReloadMagazineAnimState.BP_ReloadMagazineAnimState_C
// Reflected property span: 0x0048 (Inherited: 0x0038)
struct UBP_ReloadMagazineAnimState_C : U_4aa6a6d9b7
{
public:
	EEnum_MagazineReloadAnimStateActionType ActionType; // 0x0038(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_39[0x7]; // 0x0039(0x0007)
	AActor* Gun; // 0x0040(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void AttachMag(USkeletalMeshComponent* MeshComp, bool Attach) const; // Function AttachMag // flags 0x4C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent, FUNC_Const)
	void DropMag(USkeletalMeshComponent* MeshComp) const; // Function DropMag // flags 0x4C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent, FUNC_Const)
	bool Received_NotifyBegin(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation, float TotalDuration) const; // Function Received_NotifyBegin // flags 0x4C420800  (FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent, FUNC_Const)
	bool Received_NotifyEnd(USkeletalMeshComponent* MeshComp, UAnimSequenceBase* Animation) const; // Function Received_NotifyEnd // flags 0x4C420800  (FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent, FUNC_Const)
	void ShowMag(USkeletalMeshComponent* MeshComp, bool Show) const; // Function ShowMag // flags 0x4C040000  (FUNC_Private, FUNC_BlueprintCallable, FUNC_BlueprintEvent, FUNC_Const)
};

