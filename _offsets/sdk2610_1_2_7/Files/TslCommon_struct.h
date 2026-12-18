// ScriptStruct TslCommon.GameEventBase
// Reflected property span: 0x0018 (Inherited: 0x0008)
struct FGameEventBase : FGdlStructBase
{
public:
	int32_t _V; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FName _T; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslCommon.LogBase
// Reflected property span: 0x0060 (Inherited: 0x0008)
struct FLogBase : FGdlStructBase
{
public:
	FLogCommon Common; // 0x0008(0x0028)  (CPF_NativeAccessSpecifierPublic)
	int32_t _V; // 0x0030(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_34[0x4]; // 0x0034(0x0004)
	FString _D; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString _T; // 0x0048(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _U; // 0x0058(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_59[0x7]; // 0x0059(0x0007)
};

// ScriptStruct TslCommon.LogCommon
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FLogCommon
{
public:
	FString MatchId; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MapName; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float IsGame; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
};

// ScriptStruct TslCommon.*01cbb635b4
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_01cbb635b4
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
};

// ScriptStruct TslCommon.*1aa24f851f
// Reflected property span: 0x0028 (Inherited: 0x0020)
struct F_1aa24f851f : F_9aedbf1296
{
public:
	bool bCompressed; // 0x0020(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_21[0x3]; // 0x0021(0x0003)
	int32_t UncompressedSize; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslCommon.*1fc3f28a7f
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_1fc3f28a7f
{
public:
	TArray<uint8_t> Data; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslCommon.*9aedbf1296
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_9aedbf1296
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	int32_t _f075ba4f9d; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	TArray<F_1fc3f28a7f> _1431160b11; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

