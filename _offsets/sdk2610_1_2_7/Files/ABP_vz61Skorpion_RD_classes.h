// AnimBlueprintGeneratedClass ABP_vz61Skorpion_RD.ABP_vz61Skorpion_RD_C
// Reflected property span: 0x06E4 (Inherited: 0x04B0)
struct UABP_vz61Skorpion_RD_C : U_5c222fe5ad
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x04B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	FAnimNode_Root _5d843827fd_E3B598B44CAEFED1A49BB6A38CD21373; // 0x04C0(0x0050)
	FAnimNode_Slot _f3d889fbd5_E23B6A9340EB770EC783399B79DCD22A; // 0x0510(0x0070)
	FAnimNode_Slot _f3d889fbd5_7D3696E246BA053DDE0BF780B824ECB4; // 0x0580(0x0070)
	FAnimNode_Slot _f3d889fbd5_3014D1D44D9426C08EEDF4824346672D; // 0x05F0(0x0070)
	FAnimNode_SequencePlayer _0bf25a87a3_EDA778844973802598C5EC95A9B3F84B; // 0x0660(0x0070)
	float SightAlpha; // 0x06D0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_6D4[0x4]; // 0x06D4(0x0004)
	ATslWeapon_Gun* ActorRef; // 0x06D8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	int32_t AmmoCount; // 0x06E0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void BlueprintInitializeAnimation(); // Function BlueprintInitializeAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void BlueprintUpdateAnimation(float DeltaTimeX); // Function BlueprintUpdateAnimation // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void CancelReload_Event_0(); // Function CancelReload_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ExecuteUbergraph_ABP_vz61Skorpion_RD(int32_t EntryPoint); // Function ExecuteUbergraph_ABP_vz61Skorpion_RD // flags 0x00000000
	void FireSelect_Event_0(); // Function FireSelect_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void HandleFire(); // Function HandleFire // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload1_Event_0(); // Function Reload1_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Reload2_Event_0(); // Function Reload2_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void WeaponFire_Event_0(); // Function WeaponFire_Event_0 // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

