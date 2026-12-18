// Enum Blast.EBlastActorDestroyReason
enum class EBlastActorDestroyReason : uint8_t {
	Split = 0,
	Remove = 1,
	Network = 2,
	EBlastActorDestroyReason_MAX = 3,
};

// Enum Blast.EBlastAssetChunkFlags
enum class EBlastAssetChunkFlags : uint8_t {
	None = 0,
	Static = 1,
	EBlastAssetChunkFlags_MAX = 2,
};

// Enum Blast.EBlastCapMeshForwardAxis
enum class EBlastCapMeshForwardAxis : uint8_t {
	AxisX = 0,
	AxisY = 1,
	Max = 2,
	EBlastCapMeshForwardAxis_MAX = 3,
};

// Enum Blast.EBlastDamageResult
enum class EBlastDamageResult : uint8_t {
	None = 0,
	Damaged = 1,
	Split = 2,
	EBlastDamageResult_MAX = 3,
};

// Enum Blast.EBlastDebugRenderMode
enum class EBlastDebugRenderMode : uint8_t {
	None = 0,
	SupportGraph = 1,
	ChunkCentroids = 2,
	SupportGraphHealth = 3,
	EBlastDebugRenderMode_MAX = 4,
};

// Enum Blast.EBlastDoorState
enum class EBlastDoorState : uint8_t {
	Closed = 0,
	Closing = 1,
	Opened = 2,
	Opening = 3,
	EBlastDoorState_MAX = 4,
};

// Enum Blast.EBlastMeshTerminationCriterion
enum class EBlastMeshTerminationCriterion : uint8_t {
	NumOfTriangles = 0,
	NumOfVertices = 1,
	Max = 2,
	EBlastMeshTerminationCriterion_MAX = 3,
};

// Enum Blast.*4fb6a9fb64
enum class E_4fb6a9fb64 : uint8_t {
	_a863ddb8bc = 0,
	_6b09cb300b = 1,
	_8845379b45 = 2,
	_f6cb5892f0 = 3,
	_5cfb9c9d8b = 4,
	_65f3aa0ce6 = 5,
	_4fb6a9fb64_MAX = 6,
};

// ScriptStruct Blast.ChunkHierarchy
// Reflected property span: 0x0148 (Inherited: 0x0000)
struct FChunkHierarchy
{
public:
	bool _000f9ac35a; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	TSet<uint32_t> _b859abc4ab; // 0x0008(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TMap<uint32_t, uint32_t> _40e2ed8fb9; // 0x0058(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TMap<uint32_t, float> _f6e0e9d76e; // 0x00A8(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TMap<uint32_t, float> _709b4454a9; // 0x00F8(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Blast.*03fa9fa1ab
// Reflected property span: 0x00A0 (Inherited: 0x0000)
struct F_03fa9fa1ab
{
public:
	TArray<uint8_t> Vertices; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<uint8_t> Edges; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<uint8_t> Faces; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<uint32_t> _724b671a63; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<uint32_t> _56dfd3e229; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<uint32_t> _aef8d6dd8c; // 0x0050(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_aa84865180> _58bcb7239a; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<uint32_t> _a24dfd1c53; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<uint32_t> Parents; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<int32_t> _c735401f1a; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Blast.*05207bbc2f
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct F_05207bbc2f
{
public:
	EBlastMeshTerminationCriterion _13c68835fe; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	float NumOfTrianglesPercentage; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _7064ab7fa3; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _48c7d762c3; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _c1fca6d848; // 0x0010(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x3]; // 0x0011(0x0003)
};

// ScriptStruct Blast.*0cc8c1d411
// Reflected property span: 0x001C (Inherited: 0x0000)
struct F_0cc8c1d411
{
public:
	FVector Normal; // 0x0000(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Centroid; // 0x000C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Area; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Blast.*15702a1103
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_15702a1103
{
public:
	TArray<F_0cc8c1d411> Polygons; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Blast.*16846c94a8
// Reflected property span: 0x00A8 (Inherited: 0x0000)
struct F_16846c94a8
{
public:
	char pad_0[0xA8]; // 0x0000(0x00A8)
};

// ScriptStruct Blast.*2cc4af8114
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_2cc4af8114
{
public:
	int32_t _0a0c67f8c5; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0xC]; // 0x0004(0x000C)
	FTransform Transform; // 0x0010(0x0030)  (CPF_Edit, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Blast.*34a5cb21e9
// Reflected property span: 0x0090 (Inherited: 0x0000)
struct F_34a5cb21e9
{
public:
	U_7461573e6c* MeshComponent; // 0x0000(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid _de43ed6c75; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_18[0x8]; // 0x0018(0x0008)
	FTransform _170bbfcde0; // 0x0020(0x0030)  (CPF_Edit, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	TArray<int32_t> ChunkIDs; // 0x0050(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FTransform> _dd5723fea1; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
	FName _326943b5d5; // 0x0070(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid _fd153c44b3; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_88[0x8]; // 0x0088(0x0008)
};

// ScriptStruct Blast.*3d259b9e36
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_3d259b9e36
{
public:
	char pad_0[0x18]; // 0x0000(0x0018)
};

// ScriptStruct Blast.*6567e9a601
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct F_6567e9a601
{
public:
	char pad_0[0x1]; // 0x0000(0x0001)
};

// ScriptStruct Blast.*69d1ccfc23
// Reflected property span: 0x000C (Inherited: 0x0000)
struct F_69d1ccfc23
{
public:
	bool _fe8308240c : 1; // 0x0000(0x01) mask 0x01
	bool _a42194cca5 : 1; // 0x0000(0x01) mask 0x02
	bool _b4e33843ff : 1; // 0x0000(0x01) mask 0x04
	char pad_0_3 : 5; // 0x0000(0x01)
	char pad_1[0x3]; // 0x0001(0x0003)
	float _6d7f0ed978; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _9d208859ef; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
};

// ScriptStruct Blast.*6fdbda0ffa
// Reflected property span: 0x0003 (Inherited: 0x0000)
struct F_6fdbda0ffa
{
public:
	EBlastDoorState _424b1d5798; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _61cbf52a75; // 0x0001(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _6e967f415b; // 0x0002(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Blast.*77054e2b4e
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_77054e2b4e
{
public:
	TArray<F_2cc4af8114> _eea74674bb; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Blast.*8bac88ce33
// Reflected property span: 0x001C (Inherited: 0x0000)
struct F_8bac88ce33
{
public:
	float ScreenSize; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _de91b2669a; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_05207bbc2f ReductionSettings; // 0x0008(0x0014)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Blast.*98a7fc29b4
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_98a7fc29b4
{
public:
	TArray<int32_t> _a405e20142; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Blast.*9c2a2c85a2
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct F_9c2a2c85a2
{
public:
	int32_t ChunkIndex; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Damage; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector WorldCentroid; // 0x0008(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Blast.*9f36cdf2d6
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_9f36cdf2d6
{
public:
	UBodySetup* _2d8b972aa5; // 0x0000(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _1d61092cd9; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
};

// ScriptStruct Blast.*a57e1011aa
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_a57e1011aa
{
public:
	float Health; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _1dbe0e4810; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _e941a6a91b; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _fc140b0f21; // 0x000C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D[0x3]; // 0x000D(0x0003)
};

// ScriptStruct Blast.*a7f6b0e15b
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_a7f6b0e15b
{
public:
	int32_t _3b1e6936aa; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _346e3d7120; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Blast.*aa84865180
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_aa84865180
{
public:
	TArray<FVector> Points; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<uint32_t> Indices; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_b9c756ea41> _528a1ae7c2; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Blast.*b2c234056b
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_b2c234056b
{
public:
	char pad_0[0x18]; // 0x0000(0x0018)
};

// ScriptStruct Blast.*b7eabcf569
// Reflected property span: 0x0088 (Inherited: 0x0000)
struct F_b7eabcf569
{
public:
	char pad_0[0x88]; // 0x0000(0x0088)
};

// ScriptStruct Blast.*b7ec16c52c
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_b7ec16c52c
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
};

// ScriptStruct Blast.*b9c756ea41
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct F_b9c756ea41
{
public:
	float Plane[4]; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint16_t _5129ced41e; // 0x0010(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint16_t _1d0138cae4; // 0x0012(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Blast.*c253f70a3f
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_c253f70a3f
{
public:
	char pad_0[0x18]; // 0x0000(0x0018)
};

// ScriptStruct Blast.*ca2e805fee
// Reflected property span: 0x0070 (Inherited: 0x0000)
struct F_ca2e805fee
{
public:
	TArray<uint32_t> _5fbb44e012; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FChunkHierarchy> _50b52a686f; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TMap<uint32_t, uint32_t> _6ebde4f63b; // 0x0020(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Blast.*d19b7fccaf
// Reflected property span: 0x002C (Inherited: 0x0000)
struct F_d19b7fccaf
{
public:
	int32_t ChunkIndex; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t OtherChunkIndex; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Damage; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HealthLeft; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BondArea; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector WorldCentroid; // 0x0014(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector WorldNormal; // 0x0020(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Blast.*d56f413850
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_d56f413850
{
public:
	FName _10bb2a8250; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FFilePath _4b1e8eb098; // 0x0008(0x0010)  (CPF_Edit, CPF_Transient, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	bool _140a24e36f; // 0x0018(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x7]; // 0x0019(0x0007)
	FFilePath _3cef58b44a; // 0x0020(0x0010)  (CPF_Edit, CPF_Transient, CPF_NativeAccessSpecifierPublic)
	bool _2332f0e7c7; // 0x0030(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _5a54fa06fd; // 0x0031(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_32[0x6]; // 0x0032(0x0006)
};

// ScriptStruct Blast.*d5e48620ce
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_d5e48620ce
{
public:
	TMap<FName, F_98a7fc29b4> _795f0c6ee5; // 0x0000(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Blast.*fae41d12ee
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_fae41d12ee
{
public:
	U_c934f4a0a2* _3f782e09f5; // 0x0000(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	U_1335c2dd0d* InteriorComponent; // 0x0008(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

