// BlueprintGeneratedClass ProjStickyBomb_WallExplosion.ProjStickyBomb_WallExplosion_C
// Reflected property span: 0x1458 (Inherited: 0x13E0)
struct AProjStickyBomb_WallExplosion_C : ATslExplosionEffect
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x13E0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	bool bEnableSurfaceSwitch; // 0x13F0(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)
	char pad_13F1[0x7]; // 0x13F1(0x0007)
	FVFX_Surface SurfaceVFX; // 0x13F8(0x0050)  (CPF_Edit, CPF_BlueprintVisible, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash)
	bool bRotateSelfToWorld; // 0x1448(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)
	char pad_1449[0x3]; // 0x1449(0x0003)
	FVector NewVar_0; // 0x144C(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void ExecuteUbergraph_ProjStickyBomb_WallExplosion(int32_t EntryPoint); // Function ExecuteUbergraph_ProjStickyBomb_WallExplosion // flags 0x00000000
	void ReceiveBeginPlay(); // Function ReceiveBeginPlay // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void SwitchBasedOnSurface(); // Function SwitchBasedOnSurface // flags 0x0C820000  (FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

