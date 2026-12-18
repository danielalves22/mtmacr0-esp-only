// Enum BuildPatchServices.*8a70599242
enum class E_8a70599242 : uint8_t {
	_2a375cad23 = 0,
	_4c1487c147 = 1,
	_f6abaf9d9f = 2,
	_8a70599242_MAX = 3,
};

// ScriptStruct BuildPatchServices.*7158857007
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_7158857007
{
public:
	FGuid Guid; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint64_t Hash; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_c18ba6d7be _dcae8838ef; // 0x0018(0x0014)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
	int64_t FileSize; // 0x0030(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t _a51b86d68d; // 0x0038(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_39[0x7]; // 0x0039(0x0007)
};

// ScriptStruct BuildPatchServices.*7a1c8cdcd7
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_7a1c8cdcd7
{
public:
	FString Key; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Value; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct BuildPatchServices.*89cc778f3f
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_89cc778f3f
{
public:
	FGuid Guid; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint32_t Offset; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint32_t Size; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct BuildPatchServices.*c18ba6d7be
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct F_c18ba6d7be
{
public:
	uint8_t Hash[20]; // 0x0000(0x0014)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct BuildPatchServices.*d29efa2811
// Reflected property span: 0x0070 (Inherited: 0x0000)
struct F_d29efa2811
{
public:
	FString FileName; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_c18ba6d7be FileHash; // 0x0010(0x0014)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
	TArray<F_89cc778f3f> FileChunkParts; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FString> InstallTags; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool bIsUnixExecutable; // 0x0048(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_49[0x7]; // 0x0049(0x0007)
	FString SymlinkTarget; // 0x0050(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsReadOnly; // 0x0060(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsCompressed; // 0x0061(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_62[0xE]; // 0x0062(0x000E)
};

