// Class Blast.BlastCommandReplicator
// Reflected property span: 0x03F8 (Inherited: 0x03F8)
struct ABlastCommandReplicator : AActor
{
public:

	void _2a48d915e7(const FVector Param0, const FVector Param1, float Param2); // Function _2a48d915e7 // flags 0x00844CC1  (FUNC_Final, FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Private, FUNC_HasDefaults)
	void _35cec622ea(const FVector Param0, const FVector Param1, uint8_t Param2); // Function _35cec622ea // flags 0x00844CC1  (FUNC_Final, FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Private, FUNC_HasDefaults)
	void _56c498fdae(const FVector Param0, const FVector Param1); // Function _56c498fdae // flags 0x00844CC1  (FUNC_Final, FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Private, FUNC_HasDefaults)
	void _df6cd92248(const FVector Param0, float Param1, float Param2, float Param3); // Function _df6cd92248 // flags 0x00844CC1  (FUNC_Final, FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Private, FUNC_HasDefaults)
};

// Class Blast.BlastExtendedSupportStructure
// Reflected property span: 0x0420 (Inherited: 0x03F8)
struct ABlastExtendedSupportStructure : AInfo
{
public:
	TArray<AActor*> _9c44bda9a3; // 0x03F8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	float _754b290036; // 0x0408(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_40C[0x4]; // 0x040C(0x0004)
	U_c934f4a0a2* _3f782e09f5; // 0x0410(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bEnabled; // 0x0418(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_4fb6a9fb64 _5a7e19a5a2; // 0x0419(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_41A[0x6]; // 0x041A(0x0006)
};

// Class Blast.BlastGlueVolume
// Reflected property span: 0x0438 (Inherited: 0x0430)
struct ABlastGlueVolume : AVolume
{
public:
	char pad_430[0x8]; // 0x0430(0x0008)
};

// Class Blast.BlastHouseActor
// Reflected property span: 0x04E0 (Inherited: 0x0420)
struct ABlastHouseActor : ABlastExtendedSupportStructure
{
public:
	U_faa5819967* _faa5819967; // 0x0420(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_fae41d12ee _aaa406816e; // 0x0428(0x0010)  (CPF_NoDestructor, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	U_1335c2dd0d* InteriorComponent; // 0x0438(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_440[0x90]; // 0x0440(0x0090)
	bool _436428a25d; // 0x04D0(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_4D1[0xF]; // 0x04D1(0x000F)

	void _513a1aead7(const TArray<FVector> Param0); // Function _513a1aead7 // flags 0x00024CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Public)
};

// Class Blast.BlastMeshActor
// Reflected property span: 0x0400 (Inherited: 0x03F8)
struct ABlastMeshActor : AActor
{
public:
	U_7461573e6c* BlastMeshComponent; // 0x03F8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Blast.BlastMesh
// Reflected property span: 0x0220 (Inherited: 0x0120)
struct UBlastMesh : U_8ff80ac69e
{
public:
	char pad_120[0x8]; // 0x0120(0x0008)
	USkeletalMesh* Mesh; // 0x0128(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USkeleton* Skeleton; // 0x0130(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UPhysicalMaterial* _bf320f0d26; // 0x0138(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_a57e1011aa _a57e1011aa; // 0x0140(0x0010)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	UParticleSystem* _66c9da66e3; // 0x0150(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UParticleSystem* _01f62979d1; // 0x0158(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UParticleSystem* _023028fb71; // 0x0160(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FName> _51d6078748; // 0x0168(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<uint32_t> ChunkIndexToBoneIndex; // 0x0178(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
	TArray<UStaticMesh*> _63f774773c; // 0x0188(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	float _ab9e64f1e3; // 0x0198(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19C[0x4]; // 0x019C(0x0004)
	TMap<F_a7f6b0e15b, F_77054e2b4e> _293c0d52a8; // 0x01A0(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	char pad_1F0[0x8]; // 0x01F0(0x0008)
	TArray<F_9f36cdf2d6> _8a1551a750; // 0x01F8(0x0010)  (CPF_ZeroConstructor, CPF_DuplicateTransient, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<FTransform> _37fdbad234; // 0x0208(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	int32_t _dcd69b9d2a; // 0x0218(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_21C[0x4]; // 0x021C(0x0004)
};

// Class Blast.*0a2d4ec396
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_0a2d4ec396 : UInterface
{
public:
};

// Class Blast.*1335c2dd0d
// Reflected property span: 0x0210 (Inherited: 0x0200)
struct U_1335c2dd0d : UActorComponent
{
public:
	// TArray<FName> _6f809d4903; // 0x01F8(0x0010) reflected superclass-tail reuse
	char pad_200[0x10]; // 0x0200(0x0010)

	void OnRep_HiddenInteriorComponentNames(); // Function OnRep_HiddenInteriorComponentNames // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void _787d43a1fc(UPrimitiveComponent* Param0); // Function _787d43a1fc // flags 0x00084CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Protected)
};

// Class Blast.*26a8a3234b
// Reflected property span: 0x0120 (Inherited: 0x0080)
struct U_26a8a3234b : U_d40411c939
{
public:
	char pad_80[0xA0]; // 0x0080(0x00A0)
};

// Class Blast.*3b5aa9deab
// Reflected property span: 0x0470 (Inherited: 0x0470)
struct U_3b5aa9deab : USceneComponent
{
public:
	// bool bDamageOnHit; // 0x0468(0x0001) reflected superclass-tail reuse
};

// Class Blast.*467d47d871
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_467d47d871 : UInterface
{
public:
};

// Class Blast.*48707c6bf7
// Reflected property span: 0x04A0 (Inherited: 0x0470)
struct U_48707c6bf7 : U_3b5aa9deab
{
public:
	float Damage; // 0x0470(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MinRadius; // 0x0474(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxRadius; // 0x0478(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAddPhysicsImpulse; // 0x047C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_47D[0x1B]; // 0x047D(0x001B)
	URadialForceComponent* _7ae48025fa; // 0x0498(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class Blast.*51cb413dad
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_51cb413dad : UInterface
{
public:
};

// Class Blast.*6f0ca8303d
// Reflected property span: 0x0190 (Inherited: 0x0030)
struct U_6f0ca8303d : U_d9a26acc39
{
public:
	char pad_30[0x160]; // 0x0030(0x0160)

	void OnBlastActorDestroyed(U_7461573e6c* Param0, FName Param1, EBlastActorDestroyReason Param2); // Function OnBlastActorDestroyed // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnBlastPostSplitChunks(U_7461573e6c* Param0, const TArray<int32_t>& Param1); // Function OnBlastPostSplitChunks // flags 0x00440401  (FUNC_Final, FUNC_Native, FUNC_Private, FUNC_HasOutParms)
};

// Class Blast.*72e76fee57
// Reflected property span: 0x0070 (Inherited: 0x0028)
struct U_72e76fee57 : UAssetImportData
{
public:
	F_d56f413850 ImportOptions; // 0x0028(0x0038)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FStringAssetReference _349f2b898a; // 0x0060(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Blast.*7461573e6c
// Reflected property span: 0x14F0 (Inherited: 0x0E10)
struct U_7461573e6c : USkinnedMeshComponent
{
public:
	// UBlastMesh* BlastMesh; // 0x0E08(0x0008) reflected superclass-tail reuse
	U_8ff80ac69e* _0e56e8508b; // 0x0E10(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_8ff80ac69e* _ebab50acea; // 0x0E18(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FTransform _a1107f3124; // 0x0E20(0x0030)  (CPF_Edit, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	bool _0dd076a0f9; // 0x0E50(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOverride_BlastMaterial; // 0x0E51(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_E52[0x2]; // 0x0E52(0x0002)
	F_a57e1011aa _a57e1011aa; // 0x0E54(0x0010)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_E64[0xC]; // 0x0E64(0x000C)
	FBodyInstance DynamicChunkBodyInstance; // 0x0E70(0x0230)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	float SplitImpluseFromParent; // 0x10A0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SplitImpluseFromParentRadius; // 0x10A4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SplitAngularImpulse; // 0x10A8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MinNoiseRange; // 0x10AC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxNoiseRange; // 0x10B0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float NoiseTransformScale; // 0x10B4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FFloatRange DebrisLifetime; // 0x10B8(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseSecondarySplit; // 0x10C8(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_10C9[0x3]; // 0x10C9(0x0003)
	FFloatRange MergedDebrisLifetime; // 0x10CC(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DebrisSecondarySplitPercentage; // 0x10DC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseCollapseSimulation; // 0x10E0(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseDetailedCollapseSimulation; // 0x10E1(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_10E2[0x2]; // 0x10E2(0x0002)
	float CollapseHardness; // 0x10E4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseDamagePropagation; // 0x10E8(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_10E9[0x3]; // 0x10E9(0x0003)
	float MinPropagationSleepTime; // 0x10EC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxPropagationSleepTime; // 0x10F0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PropagateLuckThreshold; // 0x10F4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MinPropagationFactor; // 0x10F8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxPropagationFactor; // 0x10FC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float InitialPropagationFactor; // 0x1100(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRemovalOnHit; // 0x1104(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAllowSelfHitForDebris; // 0x1105(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAllowSelfHitForMergedDebris; // 0x1106(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1107[0x1]; // 0x1107(0x0001)
	float VolumeBasedExplosionRadiusMultiplier; // 0x1108(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_110C[0x4]; // 0x110C(0x0004)
	TArray<uint32_t> _c659df46c7; // 0x1110(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool _bd95284e11; // 0x1120(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_4fb6a9fb64 _5a7e19a5a2; // 0x1121(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Transient, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1122[0x6]; // 0x1122(0x0006)
	FMulticastScriptDelegate OnDamaged; // 0x1128(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnActorCreated; // 0x1138(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnActorDestroyed; // 0x1148(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnActorCreatedFromDamage; // 0x1158(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnBondsDamaged; // 0x1168(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnChunksDamaged; // 0x1178(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnDebrisDestroyed; // 0x1188(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnPostSplitChunks; // 0x1198(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_11A8[0x8]; // 0x11A8(0x0008)
	TArray<UBodySetup*> _d79409023a; // 0x11B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FGuid BlastInstanceUniqueId; // 0x11C0(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FGuid BlastComponentUniqueId; // 0x11D0(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_11E0[0x310]; // 0x11E0(0x0310)

	EBlastDamageResult ApplyRadialDamage(FVector Origin, float MinRadius, float MaxRadius, AActor* DamageCauser, float Damage, float ImpulseStrength, bool bImpulseVelChange); // Function ApplyRadialDamage // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void OnHit(UPrimitiveComponent* Param0, AActor* Param1, UPrimitiveComponent* Param2, FVector Param3, const FHitResult& Param4); // Function OnHit // flags 0x00C80401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_HasOutParms, FUNC_HasDefaults)
	FName _09c4f02f4e(FName ActorName) const; // Function _09c4f02f4e // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _0cc17de99d(FName InCollisionProfileName); // Function _0cc17de99d // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _4f97d10eb4(const FVector Param0, float Param1, float Param2, float Param3, float Param4, bool Param5); // Function _4f97d10eb4 // flags 0x00824CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Public, FUNC_HasDefaults)
	void _560280b919(ECollisionChannel Channel, ECollisionResponse NewResponse); // Function _560280b919 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	FVector _98f5e41285(FName ActorName) const; // Function _98f5e41285 // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _9e4ceef4b6(ECollisionEnabled NewType); // Function _9e4ceef4b6 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	FName _a21db74c39() const; // Function _a21db74c39 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FTransform _acd7e3d23b(int32_t ChunkIndex) const; // Function _acd7e3d23b // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FTransform _b0b578331f(int32_t ChunkIndex) const; // Function _b0b578331f // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	EBlastDamageResult _b481d5df5d(FVector Origin, FRotator Rot, float HalfHeight, float MinRadius, float MaxRadius, float Damage, float ImpulseStrength, bool bImpulseVelChange); // Function _b481d5df5d // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void _d6c57e8fc3(ECollisionChannel Channel); // Function _d6c57e8fc3 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _d7763e89bf(ECollisionResponse NewResponse); // Function _d7763e89bf // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	EBlastDamageResult _ecfb950a79(U_3b5aa9deab* DamageComponent, FVector Origin, FRotator Rot, FName BoneName); // Function _ecfb950a79 // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	EBlastDamageResult _f672d329f0(U_3b5aa9deab* DamageComponent, FVector Origin, AActor* DamageCauser, FRotator Rot); // Function _f672d329f0 // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	bool _ffc46ae238(FName ActorName) const; // Function _ffc46ae238 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class Blast.*8aa2c88065
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_8aa2c88065 : UBlueprintFunctionLibrary
{
public:

	static EBlastDamageResult _2b4158efe9(FVector Origin, float MinRadius, float MaxRadius, AActor* DamageCauser, float Damage, float ImpulseStrength, bool bImpulseVelChange); // Function _2b4158efe9 // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static EBlastDamageResult _65e61ce662(FVector Origin, float MaxRadius, const UCurveFloat* CurveFloat, AActor* DamageCauser, float Damage, float ImpulseStrength, bool bImpulseVelChange); // Function _65e61ce662 // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static EBlastDamageResult _86c969a375(U_3b5aa9deab* DamageComponent, FVector Origin, AActor* DamageCauser, FRotator Rot); // Function _86c969a375 // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static EBlastDamageResult _caf8ac71c0(FVector Origin, FRotator Rot, float HalfHeight, float MinRadius, float MaxRadius, float Damage, float ImpulseStrength, bool bImpulseVelChange); // Function _caf8ac71c0 // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
};

// Class Blast.*8ff80ac69e
// Reflected property span: 0x0120 (Inherited: 0x0028)
struct U_8ff80ac69e : UObject
{
public:
	TArray<EBlastAssetChunkFlags> _0c0b10eef9; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	FGuid _f270792e0e; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_48[0xD8]; // 0x0048(0x00D8)
};

// Class Blast.*96e78430c7
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_96e78430c7 : UBlueprintFunctionLibrary
{
public:

	static bool _044c3119e9(const UPrimitiveComponent* Component); // Function _044c3119e9 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _eb6434c582(UPrimitiveComponent* Component, FName BoneName); // Function _eb6434c582 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
};

// Class Blast.*9d8cc78bce
// Reflected property span: 0x0B80 (Inherited: 0x0B70)
struct U_9d8cc78bce : UStaticMeshComponent
{
public:
	// TArray<TSubclassOf<USceneComponent>> DestroyPropagationWhitelist; // 0x0B68(0x0010) reflected superclass-tail reuse
	char pad_B70[0x10]; // 0x0B70(0x0010)
};

// Class Blast.*c2b4be4368
// Reflected property span: 0x0220 (Inherited: 0x0220)
struct U_c2b4be4368 : UBlastMesh
{
public:
};

// Class Blast.*c934f4a0a2
// Reflected property span: 0x1640 (Inherited: 0x14F0)
struct U_c934f4a0a2 : U_7461573e6c
{
public:
	// TArray<UPhysicalMaterial*> PhysicalMaterials; // 0x14E8(0x0010) reflected superclass-tail reuse
	char pad_14F0[0x8]; // 0x14F0(0x0008)
	TArray<F_34a5cb21e9> _c01248910b; // 0x14F8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_EditConst, CPF_ContainsInstancedReference, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	TArray<FIntPoint> _26bf035d67; // 0x1508(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TMap<FIntPoint, int32_t> _260b6acba3; // 0x1518(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	F_ca2e805fee _72b9bc4bde; // 0x1568(0x0070)  (CPF_NativeAccessSpecifierPublic)
	char pad_15D8[0x8]; // 0x15D8(0x0008)
	TMap<F_a7f6b0e15b, F_77054e2b4e> _2570b09368; // 0x15E0(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPrivate)
	TArray<F_b7eabcf569> _32749580de; // 0x1630(0x0010)  (CPF_Net, CPF_ZeroConstructor, CPF_RepNotify, CPF_Protected, CPF_NativeAccessSpecifierProtected)

	void OnRep_BlastNetworkBinaryDataArray(); // Function OnRep_BlastNetworkBinaryDataArray // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
};

// Class Blast.*e73aae025d
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_e73aae025d : UInterface
{
public:
};

// Class Blast.*e8e351979d
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_e8e351979d : UInterface
{
public:
};

// Class Blast.*faa5819967
// Reflected property span: 0x0A00 (Inherited: 0x09F0)
struct U_faa5819967 : UBoxComponent
{
public:
	char pad_9F0[0x10]; // 0x09F0(0x0010)
};

