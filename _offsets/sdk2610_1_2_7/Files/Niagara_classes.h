// Class Niagara.NiagaraActor
// Reflected property span: 0x0400 (Inherited: 0x03F8)
struct ANiagaraActor : AActor
{
public:
	UNiagaraComponent* NiagaraComponent; // 0x03F8(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Niagara.NiagaraComponent
// Reflected property span: 0x0A10 (Inherited: 0x09C0)
struct UNiagaraComponent : UPrimitiveComponent
{
public:
	UNiagaraEffect* Asset; // 0x09C0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_9C8[0x10]; // 0x09C8(0x0010)
	TArray<F_2eb01cf284> _70031bbec6; // 0x09D8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_51745f2a61> _449ef08cb6; // 0x09E8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	TArray<U_452e441d49*> _c7a79e9bf4; // 0x09F8(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient, CPF_NativeAccessSpecifierPublic)
	bool _12a54ad822; // 0x0A08(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A09[0x7]; // 0x0A09(0x0007)

	void _06760a683f(bool bInRenderingEnabled); // Function _06760a683f // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _382bffa1f7(FString InVariableName, bool InValue); // Function _382bffa1f7 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _7ce141bf3e(FString InEmitterName, float InValue); // Function _7ce141bf3e // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _873e4286c7(FString InVariableName, float InValue); // Function _873e4286c7 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _9df0626b53(); // Function _9df0626b53 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _beda2e8526(FString InVariableName, AActor* InSource); // Function _beda2e8526 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _d85fe3c228(FString InVariableName, FVector2D InValue); // Function _d85fe3c228 // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void _ee904caedf(FString InVariableName, FVector InValue); // Function _ee904caedf // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void _f43f06719f(FString InVariableName, const FVector4& InValue); // Function _f43f06719f // flags 0x04C20401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void _fbda32ed06(); // Function _fbda32ed06 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class Niagara.NiagaraDataInterfaceSpline
// Reflected property span: 0x00C0 (Inherited: 0x0028)
struct UNiagaraDataInterfaceSpline : U_452e441d49
{
public:
	AActor* Source; // 0x0028(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_30[0x90]; // 0x0030(0x0090)
};

// Class Niagara.NiagaraDataInterfaceStaticMesh
// Reflected property span: 0x01F0 (Inherited: 0x0028)
struct UNiagaraDataInterfaceStaticMesh : U_452e441d49
{
public:
	UStaticMesh* _fb3c4ba1e8; // 0x0028(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	AActor* Source; // 0x0030(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_9b6b3407a5 _37d1e16a17; // 0x0038(0x0068)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	bool _e5e2512e85; // 0x00A0(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A1[0x14F]; // 0x00A1(0x014F)
};

// Class Niagara.NiagaraEffect
// Reflected property span: 0x0070 (Inherited: 0x0028)
struct UNiagaraEffect : UObject
{
public:
	TArray<F_7536b2b62d> _3f1b146c4d; // 0x0028(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	U_c74ff76a5a* EffectScript; // 0x0038(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<F_4aba8a0b87> _ba5d2122c5; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<F_4aba8a0b87> _8be94751e9; // 0x0050(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<F_d38076ba69> _6cd67be0d5; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class Niagara.NiagaraMeshRendererProperties
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct UNiagaraMeshRendererProperties : U_058aac36dd
{
public:
	UStaticMesh* ParticleMesh; // 0x0028(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Niagara.NiagaraRibbonRendererProperties
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct UNiagaraRibbonRendererProperties : U_058aac36dd
{
public:
};

// Class Niagara.NiagaraSettings
// Reflected property span: 0x0088 (Inherited: 0x0038)
struct UNiagaraSettings : U_fd9b9fe364
{
public:
	FStringAssetReference DefaultEffect; // 0x0038(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FStringAssetReference DefaultEmitter; // 0x0048(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FStringAssetReference DefaultScript; // 0x0058(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FStringAssetReference> AdditionalParameterTypes; // 0x0068(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_NativeAccessSpecifierPublic)
	TArray<FStringAssetReference> AdditionalPayloadTypes; // 0x0078(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_NativeAccessSpecifierPublic)
};

// Class Niagara.NiagaraSpriteRendererProperties
// Reflected property span: 0x0048 (Inherited: 0x0028)
struct UNiagaraSpriteRendererProperties : U_058aac36dd
{
public:
	FVector2D _1afbc093ff; // 0x0028(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_5049d38cd6 Alignment; // 0x0030(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_554197b7a6 _c8ce42aab5; // 0x0031(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_32[0x2]; // 0x0032(0x0002)
	FVector _909077c217; // 0x0034(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_cb13f6c6d4 SortMode; // 0x0040(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_41[0x7]; // 0x0041(0x0007)
};

// Class Niagara.*058aac36dd
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_058aac36dd : UObject
{
public:
};

// Class Niagara.*1e9b90955a
// Reflected property span: 0x0038 (Inherited: 0x0028)
struct U_1e9b90955a : U_058aac36dd
{
public:
	float RadiusScale; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _c8bf8fa3b0; // 0x002C(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Niagara.*321f3925da
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_321f3925da : UObject
{
public:
};

// Class Niagara.*3606cd9c3a
// Reflected property span: 0x01E8 (Inherited: 0x0028)
struct U_3606cd9c3a : U_4883c856af
{
public:
	FRichCurve _7c26358cfe; // 0x0028(0x0070)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FRichCurve _f871f449f1; // 0x0098(0x0070)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FRichCurve _588238f9e1; // 0x0108(0x0070)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FRichCurve _5e28dfcc84; // 0x0178(0x0070)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// Class Niagara.*3ed77563ea
// Reflected property span: 0x0178 (Inherited: 0x0028)
struct U_3ed77563ea : U_4883c856af
{
public:
	FRichCurve _987f3e34e2; // 0x0028(0x0070)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FRichCurve _e07f6ed6a4; // 0x0098(0x0070)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FRichCurve _389896292a; // 0x0108(0x0070)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// Class Niagara.*452e441d49
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_452e441d49 : UObject
{
public:
};

// Class Niagara.*4883c856af
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_4883c856af : U_452e441d49
{
public:
};

// Class Niagara.*4a3a4057d0
// Reflected property span: 0x0048 (Inherited: 0x0028)
struct U_4a3a4057d0 : UObject
{
public:
	char pad_28[0x20]; // 0x0028(0x0020)
};

// Class Niagara.*7599ae8113
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct U_7599ae8113 : U_321f3925da
{
public:
	uint32_t NumParticles; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
};

// Class Niagara.*7b77f213d7
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_7b77f213d7 : UBlueprintFunctionLibrary
{
public:

	static UNiagaraComponent* SpawnEffectAttached(UNiagaraEffect* EffectTemplate, USceneComponent* AttachToComponent, FName AttachPointName, FVector Location, FRotator Rotation, EAttachLocation LocationType, bool bAutoDestroy); // Function SpawnEffectAttached // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static UNiagaraComponent* _83629c5297(UObject* WorldContextObject, UNiagaraEffect* EffectTemplate, FVector Location, FRotator Rotation, bool bAutoDestroy); // Function _83629c5297 // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
};

// Class Niagara.*95f20488fe
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_95f20488fe : U_452e441d49
{
public:
};

// Class Niagara.*c74ff76a5a
// Reflected property span: 0x00E8 (Inherited: 0x0028)
struct U_c74ff76a5a : UObject
{
public:
	TArray<uint8_t> _afe80a10db; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	F_bd9078d96c Parameters; // 0x0038(0x0010)  (CPF_NativeAccessSpecifierPublic)
	F_bd9078d96c _3fa1994ece; // 0x0048(0x0010)  (CPF_NativeAccessSpecifierPublic)
	TArray<F_2eb01cf284> Attributes; // 0x0058(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_59a51ea63a> EventReceivers; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_59a51ea63a> _114a9c6b8f; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	F_8d97f1b86f _cafd55c94e; // 0x0088(0x0001)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	ENiagaraScriptUsage Usage; // 0x0089(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AssetRegistrySearchable, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8A[0x6]; // 0x008A(0x0006)
	TArray<F_51745f2a61> _9ae46e1465; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	TArray<F_b587efee7e> _bfc7fa2f11; // 0x00A0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	ENiagaraNumericOutputTypeSelectionMode _18900e1286; // 0x00B0(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B1[0x27]; // 0x00B1(0x0027)
	TArray<F_c0b43ee58a> _e461a12b19; // 0x00D8(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// Class Niagara.*f680e63fa1
// Reflected property span: 0x0098 (Inherited: 0x0028)
struct U_f680e63fa1 : U_4883c856af
{
public:
	FRichCurve Curve; // 0x0028(0x0070)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// Class Niagara.*f98ada526d
// Reflected property span: 0x0108 (Inherited: 0x0028)
struct U_f98ada526d : UObject
{
public:
	float SpawnRate; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _23760dd52e; // 0x002C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2D[0x3]; // 0x002D(0x0003)
	UMaterial* Material; // 0x0030(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StartTime; // 0x0038(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float EndTime; // 0x003C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _3601f2f9ee; // 0x0040(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ENiagaraCollisionMode _c6015ca2de; // 0x0044(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_45[0x3]; // 0x0045(0x0003)
	U_058aac36dd* _cc46f9bd88; // 0x0048(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_06326dbb53 _cc20b9b6bb; // 0x0050(0x0028)  (CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	F_06326dbb53 _615a08eca8; // 0x0078(0x0028)  (CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	F_04ef0defb6 _7361d4f6a0; // 0x00A0(0x0050)  (CPF_Edit, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	TArray<F_64569547fb> _6141fc0685; // 0x00F0(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool _aaf10bdccc : 1; // 0x0100(0x01) mask 0x01
	char pad_100_1 : 7; // 0x0100(0x01)
	char pad_101[0x7]; // 0x0101(0x0007)
};

