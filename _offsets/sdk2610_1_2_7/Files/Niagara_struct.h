// Enum Niagara.ENiagaraCollisionMode
enum class ENiagaraCollisionMode : uint8_t {
	None = 0,
	SceneGeometry = 1,
	DepthBuffer = 2,
	DistanceField = 3,
	ENiagaraCollisionMode_MAX = 4,
};

// Enum Niagara.ENiagaraDataSetType
enum class ENiagaraDataSetType : uint8_t {
	ParticleData = 0,
	Shared = 1,
	Event = 2,
	ENiagaraDataSetType_MAX = 3,
};

// Enum Niagara.ENiagaraInputNodeUsage
enum class ENiagaraInputNodeUsage : uint8_t {
	Undefined = 0,
	Parameter = 1,
	Attribute = 2,
	SystemConstant = 3,
	ENiagaraInputNodeUsage_MAX = 4,
};

// Enum Niagara.ENiagaraNumericOutputTypeSelectionMode
enum class ENiagaraNumericOutputTypeSelectionMode : uint8_t {
	None = 0,
	Largest = 1,
	Smallest = 2,
	Scalar = 3,
	ENiagaraNumericOutputTypeSelectionMode_MAX = 4,
};

// Enum Niagara.ENiagaraScriptUsage
enum class ENiagaraScriptUsage : uint8_t {
	Function = 0,
	Module = 1,
	SpawnScript = 2,
	SpawnScriptInterpolated = 3,
	UpdateScript = 4,
	EffectScript = 5,
	ENiagaraScriptUsage_MAX = 6,
};

// Enum Niagara.EScriptCompileIndices
enum class EScriptCompileIndices : uint8_t {
	SpawnScript = 0,
	UpdateScript = 1,
	EventScript = 2,
	EScriptCompileIndices_MAX = 3,
};

// Enum Niagara.EUnusedAttributeBehaviour
enum class EUnusedAttributeBehaviour : uint8_t {
	Copy = 0,
	Zero = 1,
	None = 2,
	MarkInvalid = 3,
	PassThrough = 4,
	EUnusedAttributeBehaviour_MAX = 5,
};

// Enum Niagara.*0b02987dd2
enum class E_0b02987dd2 : uint8_t {
	_b0362c031f = 0,
	_33fbe5824f = 1,
	_17996b5e9e = 2,
	_fdca71290c = 3,
	_ef71bb8181 = 4,
	_dd4fa9d729 = 5,
	_84567c6a96 = 6,
	_0b02987dd2_MAX = 7,
};

// Enum Niagara.*25f3a886e7
enum class E_25f3a886e7 : uint8_t {
	_852c3740e0 = 0,
	_9103016e96 = 1,
	_c60c672e78 = 2,
	_4383bf9a81 = 3,
	_25f3a886e7_MAX = 4,
};

// Enum Niagara.*5049d38cd6
enum class E_5049d38cd6 : uint8_t {
	_e69f0a1303 = 0,
	_b5871dcad6 = 1,
	_0f2936b2c7 = 2,
	_9ee151fd1d = 3,
	_5049d38cd6_MAX = 4,
};

// Enum Niagara.*554197b7a6
enum class E_554197b7a6 : uint8_t {
	_5ae7d7cb13 = 0,
	_320581e561 = 1,
	_a0dfa5da06 = 2,
	_a5e0705bdc = 3,
	_554197b7a6_MAX = 4,
};

// Enum Niagara.*cb13f6c6d4
enum class E_cb13f6c6d4 : uint8_t {
	_d19e35409e = 0,
	_32116b4a65 = 1,
	_0eced5376c = 2,
	_85c36f45b1 = 3,
	_cb13f6c6d4_MAX = 4,
};

// ScriptStruct Niagara.NiagaraBool
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct FNiagaraBool
{
public:
	int32_t Value; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Niagara.NiagaraFloat
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct FNiagaraFloat
{
public:
	float Value; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Niagara.NiagaraInt32
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct FNiagaraInt32
{
public:
	int32_t Value; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Niagara.NiagaraMatrix
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct FNiagaraMatrix
{
public:
	FVector4 Row0; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 Row1; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 Row2; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 Row3; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Niagara.NiagaraNumeric
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct FNiagaraNumeric
{
public:
	char pad_0[0x1]; // 0x0000(0x0001)
};

// ScriptStruct Niagara.NiagaraTestStruct
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct FNiagaraTestStruct
{
public:
	FVector _afa3e3374e; // 0x0000(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Vector2; // 0x000C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_8729380ddf _d3ba125da3; // 0x0018(0x0018)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_8729380ddf _c9c1872750; // 0x0030(0x0018)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Niagara.*04ef0defb6
// Reflected property span: 0x0050 (Inherited: 0x0028)
struct F_04ef0defb6 : F_06326dbb53
{
public:
	E_25f3a886e7 _0c78fc4219; // 0x0028(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29[0x3]; // 0x0029(0x0003)
	uint32_t _b482ca7583; // 0x002C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint32_t _82b9a0a6de; // 0x0030(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid _436f2721bd; // 0x0034(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_44[0x4]; // 0x0044(0x0004)
	FName _b45ce5b196; // 0x0048(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Niagara.*06326dbb53
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_06326dbb53
{
public:
	U_c74ff76a5a* Script; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_ac6474d10b> EventReceivers; // 0x0008(0x0010)  (CPF_Edit, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	TArray<F_9636cf6f6b> _114a9c6b8f; // 0x0018(0x0010)  (CPF_Edit, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Niagara.*2eb01cf284
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_2eb01cf284
{
public:
	FGuid ID; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FName Name; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	F_de6a765b40 TypeDef; // 0x0018(0x0008)  (CPF_Edit, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TArray<uint8_t> _4a764d442c; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct Niagara.*4aba8a0b87
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_4aba8a0b87
{
public:
	FGuid _e59ac3dfb5; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FGuid _73d9718134; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FGuid _e0daec7e05; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct Niagara.*51745f2a61
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_51745f2a61
{
public:
	U_452e441d49* _78d5e53a1b; // 0x0000(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid ID; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName Name; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Niagara.*59a51ea63a
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_59a51ea63a
{
public:
	F_d150758528 ID; // 0x0000(0x0010)  (CPF_Edit, CPF_EditConst, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_2eb01cf284> Variables; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Niagara.*64569547fb
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_64569547fb
{
public:
	float Time; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _19fe9c933e; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint32_t _53d088e68d; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint32_t _6efd25bb06; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Niagara.*6abba0f218
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_6abba0f218
{
public:
	FName Name; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_2eb01cf284> Inputs; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_2eb01cf284> Outputs; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FGuid OwnerId; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _ef10652cfb; // 0x0038(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _02365ffaae; // 0x0039(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3A[0x6]; // 0x003A(0x0006)
};

// ScriptStruct Niagara.*7536b2b62d
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_7536b2b62d
{
public:
	FGuid ID; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FName _1b988bff05; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool bIsEnabled; // 0x0018(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_19[0x7]; // 0x0019(0x0007)
	FName Name; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	U_f98ada526d* Instance; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct Niagara.*8729380ddf
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_8729380ddf
{
public:
	FVector _666060e331; // 0x0000(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _08d87d50a9; // 0x000C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Niagara.*8d97f1b86f
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct F_8d97f1b86f
{
public:
	bool _0d6b0fad94; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Niagara.*9636cf6f6b
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_9636cf6f6b
{
public:
	int32_t _82b9a0a6de; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x14]; // 0x0004(0x0014)
	F_59a51ea63a _64f19a3aa8; // 0x0018(0x0020)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Niagara.*98790aa6aa
// Reflected property span: 0x002C (Inherited: 0x0000)
struct F_98790aa6aa
{
public:
	FVector _ab59652632; // 0x0000(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector CollisionNormal; // 0x000C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PhysicalMaterialIndex; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector CollisionVelocity; // 0x001C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ParticleIndex; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Niagara.*9b6b3407a5
// Reflected property span: 0x0068 (Inherited: 0x0000)
struct F_9b6b3407a5
{
public:
	TArray<int32_t> _9b52639612; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_10[0x58]; // 0x0010(0x0058)
};

// ScriptStruct Niagara.*9cb5537b1c
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_9cb5537b1c
{
public:
	int32_t Tri; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _de4a8b440f; // 0x0004(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Niagara.*ac6474d10b
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_ac6474d10b
{
public:
	FName Name; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _4ef2016d81; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _c9e4ae4169; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<U_321f3925da*> EmitterActions; // 0x0018(0x0010)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Niagara.*b587efee7e
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_b587efee7e
{
public:
	FName Name; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid OwnerId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<bool> _81cd238086; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t _91e7c705e9; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
};

// ScriptStruct Niagara.*bd9078d96c
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_bd9078d96c
{
public:
	TArray<F_2eb01cf284> Parameters; // 0x0000(0x0010)  (CPF_Edit, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Niagara.*c0b43ee58a
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_c0b43ee58a
{
public:
	char pad_0[0x20]; // 0x0000(0x0020)
};

// ScriptStruct Niagara.*d150758528
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_d150758528
{
public:
	FName Name; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ENiagaraDataSetType Type; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
};

// ScriptStruct Niagara.*d38076ba69
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_d38076ba69
{
public:
	FGuid _e59ac3dfb5; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid _73d9718134; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString _c539d6f55a; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Niagara.*de6a765b40
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_de6a765b40
{
public:
	UStruct* Struct; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

