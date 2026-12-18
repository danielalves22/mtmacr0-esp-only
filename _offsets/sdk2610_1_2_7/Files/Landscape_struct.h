// Enum Landscape.EGrassScaling
enum class EGrassScaling : uint8_t {
	Uniform = 0,
	Free = 1,
	LockXY = 2,
	EGrassScaling_MAX = 3,
};

// Enum Landscape.ELandscapeImportAlphamapType
enum class ELandscapeImportAlphamapType : uint8_t {
	Additive = 0,
	Layered = 1,
	ELandscapeImportAlphamapType_MAX = 2,
};

// Enum Landscape.ELandscapeLODFalloff
enum class ELandscapeLODFalloff : uint8_t {
	Linear = 0,
	SquareRoot = 1,
	ELandscapeLODFalloff_MAX = 2,
};

// Enum Landscape.ELandscapeLayerDisplayMode
enum class ELandscapeLayerDisplayMode : uint8_t {
	Default = 0,
	Alphabetical = 1,
	UserSpecific = 2,
	ELandscapeLayerDisplayMode_MAX = 3,
};

// Enum Landscape.ELandscapeLayerPaintingRestriction
enum class ELandscapeLayerPaintingRestriction : uint8_t {
	None = 0,
	UseMaxLayers = 1,
	ExistingOnly = 2,
	UseComponentWhitelist = 3,
	ELandscapeLayerPaintingRestriction_MAX = 4,
};

// Enum Landscape.*09609c1986
enum class E_09609c1986 : uint8_t {
	_57d9bdb6b6 = 0,
	_4764f45352 = 1,
	_f619b52d24 = 2,
	_3107f22a4a = 3,
	_09609c1986_MAX = 4,
};

// Enum Landscape.*4f9ccb4a84
enum class E_4f9ccb4a84 : uint8_t {
	_f215fca167 = 0,
	_b3afa1026d = 1,
	_a7fc29b9b3 = 2,
	_427353e657 = 3,
	_4f9ccb4a84_MAX = 4,
};

// Enum Landscape.*5c1dbc8153
enum class E_5c1dbc8153 : uint8_t {
	_e7f16dc588 = 0,
	_6e9eb82272 = 1,
	_38a8452563 = 2,
	_5c1dbc8153_MAX = 3,
};

// Enum Landscape.*75b1381875
enum class E_75b1381875 : uint8_t {
	_69e3f07d87 = 0,
	_19553efb93 = 1,
	_9f6db08ab1 = 2,
	_03eaaa3c79 = 3,
	_0a66868751 = 4,
	_75b1381875_MAX = 5,
};

// Enum Landscape.*8e28f0e963
enum class E_8e28f0e963 : uint8_t {
	_3357285212 = 0,
	_826fa1a419 = 1,
	_1a15c3e2eb = 2,
	_8a13fe0981 = 3,
	_a599a94671 = 4,
	_4f7ee5b494 = 5,
	_8e28f0e963_MAX = 6,
};

// Enum Landscape.*93608362e0
enum class E_93608362e0 : uint8_t {
	_7cd5b937c2 = 0,
	_8c410d5f9a = 1,
	_39ba2ae382 = 2,
	_a02eae98e5 = 3,
	_6654f00ba4 = 4,
	_93608362e0_MAX = 5,
};

// ScriptStruct Landscape.LandscapeSplineMeshEntry
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct FLandscapeSplineMeshEntry
{
public:
	UStaticMesh* Mesh; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<UMaterialInterface*> _2f8a82e927; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	bool _723485ba2f : 1; // 0x0018(0x01) mask 0x01
	char pad_18_1 : 7; // 0x0018(0x01)
	char pad_19[0x3]; // 0x0019(0x0003)
	FVector2D CenterAdjust; // 0x001C(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _ea8bf540cd : 1; // 0x0024(0x01) mask 0x01
	char pad_24_1 : 7; // 0x0024(0x01)
	char pad_25[0x3]; // 0x0025(0x0003)
	FVector Scale; // 0x0028(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_5c1dbc8153 Orientation; // 0x0034(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESplineMeshAxis _f21ed8577b; // 0x0035(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESplineMeshAxis _ae107cf4ac; // 0x0036(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_37[0x1]; // 0x0037(0x0001)
};

// ScriptStruct Landscape.*0eb83e008d
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_0eb83e008d
{
public:
	ULandscapeComponent* _1ee4e80b62[4]; // 0x0000(0x0020)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Landscape.*146c86308c
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_146c86308c
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
	UTexture2D* Weightmap; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_18[0x10]; // 0x0018(0x0010)
};

// ScriptStruct Landscape.*15db760e33
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct F_15db760e33
{
public:
	char pad_0[0x1]; // 0x0000(0x0001)
};

// ScriptStruct Landscape.*182e02ee36
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct F_182e02ee36
{
public:
	char pad_0[0x1]; // 0x0000(0x0001)
};

// ScriptStruct Landscape.*1b18ed3e6c
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_1b18ed3e6c
{
public:
	ULandscapeSplineControlPoint* _f4b50044bc; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _ebd4808067; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FName SocketName; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Landscape.*1f4bb60607
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_1f4bb60607
{
public:
	ULandscapeSplineSegment* Segment; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool End : 1; // 0x0008(0x01) mask 0x01
	char pad_8_1 : 7; // 0x0008(0x01)
	char pad_9[0x7]; // 0x0009(0x0007)
};

// ScriptStruct Landscape.*205f262d9e
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_205f262d9e
{
public:
	ULandscapeLayerInfoObject* _462d8317e9; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName LayerName; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Landscape.*26b2f6ac45
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_26b2f6ac45
{
public:
	char pad_0[0x50]; // 0x0000(0x0050)
};

// ScriptStruct Landscape.*333b780f74
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_333b780f74
{
public:
	FVector Center; // 0x0000(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Left; // 0x000C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Right; // 0x0018(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _b9f77abb62; // 0x0024(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _5a77ddcda1; // 0x0030(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _10fedc2e1e; // 0x003C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Landscape.*393b9a7c69
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_393b9a7c69
{
public:
	FName Name; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _0fbe1a0b82; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
};

// ScriptStruct Landscape.*510ad746f6
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_510ad746f6
{
public:
	ULandscapeLayerInfoObject* _995709c6eb; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t _458a021e56; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t _e5ccd72620; // 0x0009(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A[0x6]; // 0x000A(0x0006)
};

// ScriptStruct Landscape.*60e35b314c
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_60e35b314c
{
public:
	ULandscapeLayerInfoObject* _462d8317e9; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Landscape.*7557145915
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct F_7557145915
{
public:
	char pad_0[0x1]; // 0x0000(0x0001)
};

// ScriptStruct Landscape.*7d3c950d1d
// Reflected property span: 0x0098 (Inherited: 0x0000)
struct F_7d3c950d1d
{
public:
	FName LayerName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_4f9ccb4a84 BlendType; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
	FExpressionInput _1cc8efbeb0; // 0x0010(0x0038)  (CPF_NativeAccessSpecifierPublic)
	FExpressionInput _8f046dd37e; // 0x0048(0x0038)  (CPF_NativeAccessSpecifierPublic)
	float _0fbe1a0b82; // 0x0080(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _ea52701499; // 0x0084(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _a9d397517e; // 0x0090(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_94[0x4]; // 0x0094(0x0004)
};

// ScriptStruct Landscape.*8b799bb093
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct F_8b799bb093
{
public:
	char pad_0[0x1]; // 0x0000(0x0001)
};

// ScriptStruct Landscape.*9a5ffe2f42
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct F_9a5ffe2f42
{
public:
	UStaticMesh* _0cfa8936d8; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _5c6b329fd1; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseGrid; // 0x000C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D[0x3]; // 0x000D(0x0003)
	float _b16a9440e0; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _1393851008; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _052cbb8d11; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MinLOD; // 0x001C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EGrassScaling Scaling; // 0x0020(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_21[0x3]; // 0x0021(0x0003)
	FFloatInterval ScaleX; // 0x0024(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FFloatInterval ScaleY; // 0x002C(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FFloatInterval ScaleZ; // 0x0034(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _f26166b625 : 1; // 0x003C(0x01) mask 0x01
	bool _20313523f1 : 1; // 0x003C(0x01) mask 0x02
	bool _68830aa101 : 1; // 0x003C(0x01) mask 0x04
	bool _ff47b7255e : 1; // 0x003C(0x01) mask 0x08
	bool _544c01ed2a : 1; // 0x003C(0x01) mask 0x10
	char pad_3C_5 : 3; // 0x003C(0x01)
	char pad_3D[0x3]; // 0x003D(0x0003)
	bool _b9c2fc85bc : 1; // 0x0040(0x01) mask 0x01
	char pad_40_1 : 7; // 0x0040(0x01)
	char pad_41[0x3]; // 0x0041(0x0003)
	EDecalChannel DecalChannel; // 0x0044(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLightingChannels LightingChannels; // 0x0045(0x0003)  (CPF_Edit, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Landscape.*9c2d55a787
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_9c2d55a787
{
public:
	FVector2D Origin; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Radius; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxDepth; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Landscape.*ac964be223
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_ac964be223
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
};

// ScriptStruct Landscape.*d99df8b0e0
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct F_d99df8b0e0
{
public:
	char pad_0[0x1]; // 0x0000(0x0001)
};

// ScriptStruct Landscape.*e20311ee49
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct F_e20311ee49
{
public:
	FName Name; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	U_25b79be24a* _2f2bfff72f; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FExpressionInput Input; // 0x0010(0x0038)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Landscape.*fad75329d8
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_fad75329d8
{
public:
	UMaterialInterface* _e52ec7db8a; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UMaterialInterface* GizmoMaterial; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _f3a166e04c; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _ba5de2b38d; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _636d45061c; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _62b63ac095; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture2D* _2e22d951c9; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Landscape.*fc2151ad32
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct F_fc2151ad32
{
public:
	FIntPoint _9edbf9f049; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FIntPoint _c4c7b73c51; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FIntPoint _aef01efafb; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint32_t _c0770ff022; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
	TArray<uint32_t> _fc4f66a906; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<uint8_t> _562d36ea50; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	uint32_t _f10f2f0ff4; // 0x0040(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint32_t _52eba0c415; // 0x0044(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

