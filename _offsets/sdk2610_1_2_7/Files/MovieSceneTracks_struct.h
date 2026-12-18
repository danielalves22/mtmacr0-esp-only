// Enum MovieSceneTracks.ELevelVisibility
enum class ELevelVisibility : uint8_t {
	Visible = 0,
	Hidden = 1,
	ELevelVisibility_MAX = 2,
};

// Enum MovieSceneTracks.MovieScene3DPathSection_Axis
enum class EMovieScene3DPathSection_Axis : uint8_t {
	X = 0,
	Y = 1,
	Z = 2,
	NEG_X = 3,
	NEG_Y = 4,
	NEG_Z = 5,
	MovieScene3DPathSection_MAX = 6,
};

// Enum MovieSceneTracks.EParticleKey
enum class EParticleKey : uint8_t {
	Activate = 0,
	Deactivate = 1,
	Trigger = 2,
	EParticleKey_MAX = 3,
};

// Enum MovieSceneTracks.*4894de2550
enum class E_4894de2550 : uint8_t {
	_5dc666a683 = 0,
	_a43c37641e = 1,
	_171351f409 = 2,
	_42ef648feb = 3,
	_4894de2550_MAX = 4,
};

// Enum MovieSceneTracks.*b7dcf85133
enum class E_b7dcf85133 : uint8_t {
	_ca27167ea2 = 0,
	_d766ebbd8b = 1,
	_4443da580c = 2,
	_f0403dc488 = 3,
	_b7dcf85133_MAX = 4,
};

// ScriptStruct MovieSceneTracks.EventPayload
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FEventPayload
{
public:
	FName EventName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FMovieSceneEventParameters Parameters; // 0x0008(0x0020)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieSceneTracks.MovieSceneEventParameters
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FMovieSceneEventParameters
{
public:
	char pad_0[0x20]; // 0x0000(0x0020)
};

// ScriptStruct MovieSceneTracks.*033e9bae31
// Reflected property span: 0x01F0 (Inherited: 0x0018)
struct F_033e9bae31 : F_4bfe29cf3b
{
public:
	FName PropertyName; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString PropertyPath; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRichCurve Curves[4]; // 0x0030(0x01C0)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieSceneTracks.*09beeacec3
// Reflected property span: 0x00B0 (Inherited: 0x0018)
struct F_09beeacec3 : F_4bfe29cf3b
{
public:
	F_fd64d252e3 _ac977765d7; // 0x0018(0x0028)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FRichCurve _8a6e1cf21a; // 0x0040(0x0070)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct MovieSceneTracks.*0b6bb8bca4
// Reflected property span: 0x00A0 (Inherited: 0x0018)
struct F_0b6bb8bca4 : F_4bfe29cf3b
{
public:
	FRichCurve _417775a338; // 0x0018(0x0070)  (CPF_NativeAccessSpecifierPrivate)
	FLinearColor _dc83975213; // 0x0088(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool _dc4119702a : 1; // 0x0098(0x01) mask 0x01
	char pad_98_1 : 7; // 0x0098(0x01)
	char pad_99[0x7]; // 0x0099(0x0007)
};

// ScriptStruct MovieSceneTracks.*0bdad78a32
// Reflected property span: 0x0060 (Inherited: 0x0048)
struct F_0bdad78a32 : F_ffd1638c91
{
public:
	char pad_48[0x8]; // 0x0048(0x0008)
	FVector4 Vector; // 0x0050(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieSceneTracks.*0cb9319783
// Reflected property span: 0x00B0 (Inherited: 0x0018)
struct F_0cb9319783 : F_4bfe29cf3b
{
public:
	F_fd64d252e3 _ac977765d7; // 0x0018(0x0028)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
	F_51befbf39e _81f918144c; // 0x0040(0x0070)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct MovieSceneTracks.*0dd542ac3a
// Reflected property span: 0x01D0 (Inherited: 0x0000)
struct F_0dd542ac3a
{
public:
	FName ParameterName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Index; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FRichCurve _7c26358cfe; // 0x0010(0x0070)  (CPF_NativeAccessSpecifierPublic)
	FRichCurve _f871f449f1; // 0x0080(0x0070)  (CPF_NativeAccessSpecifierPublic)
	FRichCurve _588238f9e1; // 0x00F0(0x0070)  (CPF_NativeAccessSpecifierPublic)
	FRichCurve _5e28dfcc84; // 0x0160(0x0070)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieSceneTracks.*100d2860a9
// Reflected property span: 0x00B8 (Inherited: 0x00B0)
struct F_100d2860a9 : F_cc2a3c7581
{
public:
	bool _202e289fa8; // 0x00B0(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B1[0x7]; // 0x00B1(0x0007)
};

// ScriptStruct MovieSceneTracks.*1307b2021f
// Reflected property span: 0x00B8 (Inherited: 0x0018)
struct F_1307b2021f : F_4bfe29cf3b
{
public:
	F_fd64d252e3 _ac977765d7; // 0x0018(0x0028)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
	F_04f53860a6 _04f53860a6; // 0x0040(0x0078)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct MovieSceneTracks.*13a9e1b0f1
// Reflected property span: 0x00B0 (Inherited: 0x0018)
struct F_13a9e1b0f1 : F_4bfe29cf3b
{
public:
	F_ab140f1e84 Params; // 0x0018(0x0098)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieSceneTracks.*1c385d55af
// Reflected property span: 0x0138 (Inherited: 0x0000)
struct F_1c385d55af
{
public:
	USoundBase* Sound; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _033d039481; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FFloatRange _496a6570dc; // 0x000C(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
	FRichCurve _13ad419210; // 0x0020(0x0070)  (CPF_NativeAccessSpecifierPublic)
	FRichCurve _1f31e66f96; // 0x0090(0x0070)  (CPF_NativeAccessSpecifierPublic)
	int32_t _235dc771db; // 0x0100(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_104[0x4]; // 0x0104(0x0004)
	FScriptDelegate _7c95c2c3f5; // 0x0108(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate _35eb58ba37; // 0x0118(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate _d0d0f4618f; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieSceneTracks.*1e4d89b7cb
// Reflected property span: 0x0208 (Inherited: 0x0018)
struct F_1e4d89b7cb : F_4bfe29cf3b
{
public:
	F_fd64d252e3 _ac977765d7; // 0x0018(0x0028)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FRichCurve _ed46ac52b3[4]; // 0x0040(0x01C0)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
	int32_t _b2cbd1939f; // 0x0200(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_204[0x4]; // 0x0204(0x0004)
};

// ScriptStruct MovieSceneTracks.*23690e6e2b
// Reflected property span: 0x0018 (Inherited: 0x0018)
struct F_23690e6e2b : F_4bfe29cf3b
{
public:
};

// ScriptStruct MovieSceneTracks.*26b65b08b0
// Reflected property span: 0x0040 (Inherited: 0x0018)
struct F_26b65b08b0 : F_23690e6e2b
{
public:
	F_ff09b3b69d _75cb51fdde; // 0x0018(0x0020)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPrivate)
	float _847207be27; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_3C[0x4]; // 0x003C(0x0004)
};

// ScriptStruct MovieSceneTracks.*31ee71876f
// Reflected property span: 0x00B0 (Inherited: 0x0018)
struct F_31ee71876f : F_4bfe29cf3b
{
public:
	F_fd64d252e3 _ac977765d7; // 0x0018(0x0028)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
	F_51befbf39e _1c54d011cf; // 0x0040(0x0070)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct MovieSceneTracks.*399e8a9a96
// Reflected property span: 0x0050 (Inherited: 0x0048)
struct F_399e8a9a96 : F_e75b80f905
{
public:
	int32_t MaterialIndex; // 0x0048(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_4C[0x4]; // 0x004C(0x0004)
};

// ScriptStruct MovieSceneTracks.*3fdb2a6703
// Reflected property span: 0x0080 (Inherited: 0x0000)
struct F_3fdb2a6703
{
public:
	FName ParameterName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Index; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FRichCurve _8a02d5966e; // 0x0010(0x0070)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieSceneTracks.*4b9bb7ca58
// Reflected property span: 0x00C0 (Inherited: 0x0018)
struct F_4b9bb7ca58 : F_4bfe29cf3b
{
public:
	F_fd64d252e3 _ac977765d7; // 0x0018(0x0028)  (CPF_NativeAccessSpecifierPrivate)
	F_51befbf39e _5f40bbfe69; // 0x0040(0x0070)  (CPF_NativeAccessSpecifierPrivate)
	TArray<FGuid> _7ebf673139; // 0x00B0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct MovieSceneTracks.*4d58ed819e
// Reflected property span: 0x0018 (Inherited: 0x0018)
struct F_4d58ed819e : F_4bfe29cf3b
{
public:
};

// ScriptStruct MovieSceneTracks.*5b983b7779
// Reflected property span: 0x00A0 (Inherited: 0x0018)
struct F_5b983b7779 : F_4bfe29cf3b
{
public:
	FGuid _595ede308a; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRichCurve _68470ec091; // 0x0028(0x0070)  (CPF_NativeAccessSpecifierPublic)
	EMovieScene3DPathSection_Axis _9f0130f397; // 0x0098(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EMovieScene3DPathSection_Axis _2edac3eed8; // 0x0099(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9A[0x2]; // 0x009A(0x0002)
	bool bFollow : 1; // 0x009C(0x01) mask 0x01
	bool _710b34c23a : 1; // 0x009C(0x01) mask 0x02
	bool _e2e343e091 : 1; // 0x009C(0x01) mask 0x04
	char pad_9C_3 : 5; // 0x009C(0x01)
	char pad_9D[0x3]; // 0x009D(0x0003)
};

// ScriptStruct MovieSceneTracks.*5db13fdf21
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_5db13fdf21
{
public:
	TArray<float> _d9f9be725b; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FEventPayload> _c73300eff3; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieSceneTracks.*66f956ca31
// Reflected property span: 0x0018 (Inherited: 0x0018)
struct F_66f956ca31 : F_4bfe29cf3b
{
public:
};

// ScriptStruct MovieSceneTracks.*6aebd909d9
// Reflected property span: 0x0040 (Inherited: 0x0018)
struct F_6aebd909d9 : F_23690e6e2b
{
public:
	F_ce8f1743b1 _75cb51fdde; // 0x0018(0x0020)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPrivate)
	float _847207be27; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_3C[0x4]; // 0x003C(0x0004)
};

// ScriptStruct MovieSceneTracks.*722de3a450
// Reflected property span: 0x0038 (Inherited: 0x0018)
struct F_722de3a450 : F_4bfe29cf3b
{
public:
	FGuid _b6f99b1021; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _ad1cf4250a; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _db80f7b751; // 0x0030(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieSceneTracks.*7f5880db39
// Reflected property span: 0x0030 (Inherited: 0x0008)
struct F_7f5880db39 : F_cc82d4a883
{
public:
	FRotator Rotation; // 0x0008(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x1C]; // 0x0014(0x001C)
};

// ScriptStruct MovieSceneTracks.*92068dc4ec
// Reflected property span: 0x0150 (Inherited: 0x0018)
struct F_92068dc4ec : F_4bfe29cf3b
{
public:
	F_1c385d55af _3e16ac2cdd; // 0x0018(0x0138)  (CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieSceneTracks.*9383e06ceb
// Reflected property span: 0x0050 (Inherited: 0x0048)
struct F_9383e06ceb : F_e75b80f905
{
public:
	UMaterialParameterCollection* MPC; // 0x0048(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct MovieSceneTracks.*93dc3e0dbf
// Reflected property span: 0x0048 (Inherited: 0x0048)
struct F_93dc3e0dbf : F_e75b80f905
{
public:
};

// ScriptStruct MovieSceneTracks.*944ddaede5
// Reflected property span: 0x0078 (Inherited: 0x0008)
struct F_944ddaede5 : F_cc82d4a883
{
public:
	FVector Location; // 0x0008(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRotator Rotation; // 0x0014(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector Scale; // 0x0020(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4C]; // 0x002C(0x004C)
};

// ScriptStruct MovieSceneTracks.*a2ac3f7472
// Reflected property span: 0x0160 (Inherited: 0x0000)
struct F_a2ac3f7472
{
public:
	FName ParameterName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Index; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FRichCurve _987f3e34e2; // 0x0010(0x0070)  (CPF_NativeAccessSpecifierPublic)
	FRichCurve _e07f6ed6a4; // 0x0080(0x0070)  (CPF_NativeAccessSpecifierPublic)
	FRichCurve _389896292a; // 0x00F0(0x0070)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieSceneTracks.*ab140f1e84
// Reflected property span: 0x0098 (Inherited: 0x0090)
struct F_ab140f1e84 : F_cb8b08d19e
{
public:
	float _847207be27; // 0x0090(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _f11c8bb809; // 0x0094(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieSceneTracks.*b167a0f0b4
// Reflected property span: 0x0030 (Inherited: 0x0008)
struct F_b167a0f0b4 : F_cc82d4a883
{
public:
	FVector Location; // 0x0008(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x1C]; // 0x0014(0x001C)
};

// ScriptStruct MovieSceneTracks.*b4027bc27d
// Reflected property span: 0x0408 (Inherited: 0x0018)
struct F_b4027bc27d : F_4bfe29cf3b
{
public:
	FRichCurve _99175e5b68[3]; // 0x0018(0x0150)  (CPF_NativeAccessSpecifierPublic)
	FRichCurve _deee82a290[3]; // 0x0168(0x0150)  (CPF_NativeAccessSpecifierPublic)
	FRichCurve _958f472a24[3]; // 0x02B8(0x0150)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieSceneTracks.*b5437ffcf2
// Reflected property span: 0x0430 (Inherited: 0x0018)
struct F_b5437ffcf2 : F_4bfe29cf3b
{
public:
	F_fd64d252e3 _ac977765d7; // 0x0018(0x0028)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FRichCurve _99175e5b68[3]; // 0x0040(0x0150)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FRichCurve _deee82a290[3]; // 0x0190(0x0150)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FRichCurve _958f472a24[3]; // 0x02E0(0x0150)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct MovieSceneTracks.*c4654c6c55
// Reflected property span: 0x0070 (Inherited: 0x0018)
struct F_c4654c6c55 : F_4bfe29cf3b
{
public:
	FGuid _3a73a316ea; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_28[0x8]; // 0x0028(0x0008)
	FTransform _443dbe4437; // 0x0030(0x0030)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool _a7c815d60b; // 0x0060(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_61[0xF]; // 0x0061(0x000F)
};

// ScriptStruct MovieSceneTracks.*cb8b08d19e
// Reflected property span: 0x0090 (Inherited: 0x0000)
struct F_cb8b08d19e
{
public:
	UAnimSequenceBase* Animation; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StartOffset; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _598105c3e9; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PlayRate; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _710b34c23a : 1; // 0x0014(0x01) mask 0x01
	char pad_14_1 : 7; // 0x0014(0x01)
	char pad_15[0x3]; // 0x0015(0x0003)
	FName SlotName; // 0x0018(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRichCurve weight; // 0x0020(0x0070)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieSceneTracks.*cc2a3c7581
// Reflected property span: 0x00B0 (Inherited: 0x0018)
struct F_cc2a3c7581 : F_4bfe29cf3b
{
public:
	F_fd64d252e3 _ac977765d7; // 0x0018(0x0028)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
	F_51befbf39e _d4dd9d6003; // 0x0040(0x0070)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct MovieSceneTracks.*cc66dd9a63
// Reflected property span: 0x0058 (Inherited: 0x0048)
struct F_cc66dd9a63 : F_ffd1638c91
{
public:
	FVector Vector; // 0x0048(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_54[0x4]; // 0x0054(0x0004)
};

// ScriptStruct MovieSceneTracks.*ce8f1743b1
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_ce8f1743b1
{
public:
	TSubclassOf<UCameraShake> _8f56c625e9; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _ac3428dcdb; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECameraAnimPlaySpace _3441014cd1; // 0x000C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D[0x3]; // 0x000D(0x0003)
	FRotator _7906c55e1c; // 0x0010(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct MovieSceneTracks.*d803079e0d
// Reflected property span: 0x0088 (Inherited: 0x0018)
struct F_d803079e0d : F_4bfe29cf3b
{
public:
	F_51befbf39e _4bdfd93100; // 0x0018(0x0070)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieSceneTracks.*d959e1f9a1
// Reflected property span: 0x0058 (Inherited: 0x0008)
struct F_d959e1f9a1 : F_cc82d4a883
{
public:
	FLinearColor Color; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_18[0x40]; // 0x0018(0x0040)
};

// ScriptStruct MovieSceneTracks.*d976d0321e
// Reflected property span: 0x0050 (Inherited: 0x0018)
struct F_d976d0321e : F_4bfe29cf3b
{
public:
	F_5db13fdf21 EventData; // 0x0018(0x0020)  (CPF_NativeAccessSpecifierPublic)
	TArray<FMovieSceneObjectBindingID> EventReceivers; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool _0423d9e60b : 1; // 0x0048(0x01) mask 0x01
	bool _4df9b8c5c2 : 1; // 0x0048(0x01) mask 0x02
	char pad_48_2 : 6; // 0x0048(0x01)
	char pad_49[0x7]; // 0x0049(0x0007)
};

// ScriptStruct MovieSceneTracks.*d9df7537d6
// Reflected property span: 0x0088 (Inherited: 0x0018)
struct F_d9df7537d6 : F_4bfe29cf3b
{
public:
	FRichCurve _2e675d0d32; // 0x0018(0x0070)  (CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct MovieSceneTracks.*e4cb3c0860
// Reflected property span: 0x00B0 (Inherited: 0x0018)
struct F_e4cb3c0860 : F_4bfe29cf3b
{
public:
	F_fd64d252e3 _ac977765d7; // 0x0018(0x0028)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
	F_51befbf39e _3dbb91509e; // 0x0040(0x0070)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct MovieSceneTracks.*e6400f3293
// Reflected property span: 0x0088 (Inherited: 0x0018)
struct F_e6400f3293 : F_4bfe29cf3b
{
public:
	F_51befbf39e Curve; // 0x0018(0x0070)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct MovieSceneTracks.*e75b80f905
// Reflected property span: 0x0048 (Inherited: 0x0018)
struct F_e75b80f905 : F_4bfe29cf3b
{
public:
	TArray<F_3fdb2a6703> _2508730a45; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TArray<F_a2ac3f7472> Vectors; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TArray<F_0dd542ac3a> Colors; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct MovieSceneTracks.*e8e026ba28
// Reflected property span: 0x0030 (Inherited: 0x0008)
struct F_e8e026ba28 : F_cc82d4a883
{
public:
	FVector Scale; // 0x0008(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x1C]; // 0x0014(0x001C)
};

// ScriptStruct MovieSceneTracks.*f14a423e0b
// Reflected property span: 0x0050 (Inherited: 0x0048)
struct F_f14a423e0b : F_ffd1638c91
{
public:
	FVector2D Vector; // 0x0048(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieSceneTracks.*ff09b3b69d
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_ff09b3b69d
{
public:
	UCameraAnim* CameraAnim; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PlayRate; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _ac3428dcdb; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _e507b99fbc; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _a2684fb91d; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bLooping; // 0x0018(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x7]; // 0x0019(0x0007)
};

// ScriptStruct MovieSceneTracks.*ff25aa74b3
// Reflected property span: 0x0030 (Inherited: 0x0018)
struct F_ff25aa74b3 : F_4bfe29cf3b
{
public:
	ELevelVisibility Visibility; // 0x0018(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_19[0x7]; // 0x0019(0x0007)
	TArray<FName> _b7f70fc42d; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct MovieSceneTracks.*ffd1638c91
// Reflected property span: 0x0048 (Inherited: 0x0008)
struct F_ffd1638c91 : F_cc82d4a883
{
public:
	char pad_8[0x40]; // 0x0008(0x0040)
};

