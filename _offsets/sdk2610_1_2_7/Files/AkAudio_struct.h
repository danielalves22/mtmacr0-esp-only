// Enum AkAudio.EAkIgnoreRolloffDirection
enum class EAkIgnoreRolloffDirection : uint8_t {
	None = 0,
	Left = 1,
	Right = 2,
	Front = 3,
	Back = 4,
	LeftAndRight = 5,
	LeftAndFront = 6,
	LeftAndBack = 7,
	RightAndFront = 8,
	RightAndBack = 9,
	BackAndFront = 10,
	EAkIgnoreRolloffDirection_MAX = 11,
};

// Enum AkAudio.ESoundVolumeShape
enum class ESoundVolumeShape : uint8_t {
	Box = 0,
	Sphere = 1,
	Capsule = 2,
	ESoundVolumeShape_MAX = 3,
};

// Enum AkAudio.*11008ae6cb
enum class E_11008ae6cb : uint8_t {
	_aa88319641 = 0,
	_6046e645a8 = 1,
	_d8ee8f04c2 = 2,
	_11008ae6cb_MAX = 3,
};

// Enum AkAudio.*2769ffd6fa
enum class E_2769ffd6fa : uint8_t {
	_35d7155458 = 0,
	_02f87fb959 = 1,
	_cd94ea48e8 = 2,
	_c3a6c94841 = 3,
	_eb341ffb3b = 4,
	_2769ffd6fa_MAX = 5,
};

// ScriptStruct AkAudio.*1dbcd34b0e
// Reflected property span: 0x0158 (Inherited: 0x0080)
struct F_1dbcd34b0e : F_2400656dc1
{
public:
	TMap<U_a8abcd05af*, float> _921bdcfd01; // 0x0080(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	U_2e6626b40d* _7ce3146cfc; // 0x00D0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Priority; // 0x00D8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _3ed1041ae8; // 0x00DC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _524bd73fdd; // 0x00E0(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_E1[0x3]; // 0x00E1(0x0003)
	float _0b7087cd69; // 0x00E4(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAkIgnoreRolloffDirection _a451fb005f; // 0x00E8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_E9[0x6F]; // 0x00E9(0x006F)
};

// ScriptStruct AkAudio.*2400656dc1
// Reflected property span: 0x0080 (Inherited: 0x0000)
struct F_2400656dc1
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	FRotator Rotation; // 0x0008(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x0014(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_20[0x9]; // 0x0020(0x0009)
	ESoundVolumeShape Shape; // 0x0029(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_2A[0x2]; // 0x002A(0x0002)
	FVector BoxExtents; // 0x002C(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float Radius; // 0x0038(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float CapsuleHalfHeight; // 0x003C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_40[0x40]; // 0x0040(0x0040)
};

// ScriptStruct AkAudio.*34e8175d69
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_34e8175d69
{
public:
	char pad_0[0x18]; // 0x0000(0x0018)
	U_6bc2dbacf1* Section; // 0x0018(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AkAudio.*3f933f5156
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_3f933f5156
{
public:
	int32_t _b0905dd80c; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _fb7b1c8c25; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AkAudio.*44c7ec227b
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_44c7ec227b
{
public:
	TArray<int32_t> _4799182a7f; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool _44d4722714; // 0x0010(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x7]; // 0x0011(0x0007)
};

// ScriptStruct AkAudio.*4bed6c95f3
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_4bed6c95f3
{
public:
	E_2769ffd6fa Mode; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_11008ae6cb _becf35563c; // 0x0001(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2[0x2]; // 0x0002(0x0002)
	float _ccae3c3633; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _20faf99490; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxOcclusionDistance; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AkAudio.*705f7e2773
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_705f7e2773
{
public:
	char pad_0[0x18]; // 0x0000(0x0018)
	U_f502601a9f* Section; // 0x0018(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AkAudio.*7b8653c950
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_7b8653c950
{
public:
	FString Name; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Value; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
};

// ScriptStruct AkAudio.*865d86e3b0
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_865d86e3b0
{
public:
	float Time; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	UAkAudioEvent* AkAudioEvent; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString EventName; // 0x0010(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_EditConst, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AkAudio.*b176904788
// Reflected property span: 0x00F0 (Inherited: 0x0080)
struct F_b176904788 : F_2400656dc1
{
public:
	float Openness; // 0x0080(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _56c7c07528; // 0x0084(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _3ed1041ae8; // 0x0088(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _77a6a269ee; // 0x008C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_90[0x60]; // 0x0090(0x0060)
};

// ScriptStruct AkAudio.*c85cb2b7aa
// Reflected property span: 0x0080 (Inherited: 0x0000)
struct F_c85cb2b7aa
{
public:
	FString _104cd7847b; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRichCurve _fff1e3d9e9; // 0x0010(0x0070)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AkAudio.*eff6408039
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_eff6408039
{
public:
	TArray<F_1dbcd34b0e> Volumes; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_b176904788> Portals; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

