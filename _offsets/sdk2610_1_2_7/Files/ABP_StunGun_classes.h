// AnimBlueprintGeneratedClass ABP_StunGun.ABP_StunGun_C
// Reflected property span: 0x05D0 (Inherited: 0x04B0)
struct UABP_StunGun_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_BF44E22C4AC0393C7C70FC9E0C23F7CF; // 0x04C0(0x0050)
	FAnimNode_RefPose _9140b31c5b_3C6AE9A8425502ABF96912AA2E7BB1A6; // 0x0510(0x0038)
	FAnimNode_Slot _f3d889fbd5_EDFDDF2D4A864628CAE7C7838EE257FA; // 0x0548(0x0070)
	AWeapStunGun_C* Stungun; // 0x05B8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	int32_t CurrentAmmo; // 0x05C0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_5C4[0x4]; // 0x05C4(0x0004)
	USkeletalMeshComponent* Cartridge; // 0x05C8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void BlueprintUpdateAnimation(float DeltaTimeX); // Function BlueprintUpdateAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_StunGun(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_StunGun // flags 0x00000000
	void UpdateProperty(); // Function UpdateProperty // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFire_Event_0(); // Function WeaponFire_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

