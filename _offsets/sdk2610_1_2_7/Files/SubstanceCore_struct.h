// Enum SubstanceCore.ESubChannelType
enum class ESubChannelType : uint8_t {
	Diffuse = 0,
	Ambient = 1,
	BaseColor = 2,
	Metallic = 3,
	Roughness = 4,
	Emissive = 5,
	Normal = 6,
	Mask = 7,
	Opacity = 8,
	Refraction = 9,
	AmbientOcclusion = 10,
	Glossiness = 11,
	Height = 12,
	displacement = 13,
	Reflection = 14,
	Invalid = 15,
	ESubChannelType_MAX = 16,
};

// Enum SubstanceCore.ESubstanceEngineType
enum class ESubstanceEngineType : uint8_t {
	SET_CPU = 0,
	SET_GPU = 1,
	SET_MAX = 2,
};

// Enum SubstanceCore.ESubstanceGenerationMode
enum class ESubstanceGenerationMode : uint8_t {
	SGM_PlatformDefault = 0,
	SGM_Baked = 1,
	SGM_OnLoadSync = 2,
	SGM_OnLoadSyncAndCache = 3,
	SGM_OnLoadAsync = 4,
	SGM_OnLoadAsyncAndCache = 5,
	SGM_MAX = 6,
};

// Enum SubstanceCore.*2666a6346f
enum class E_2666a6346f : uint8_t {
	_f3a032c0ac = 0,
	_f41c7b0dc7 = 1,
	_458709cf51 = 2,
	_add7342d5c = 3,
	_76e295d41d = 4,
	_1000d2cd39 = 5,
	_9f0fd893a2 = 6,
	_1653ab3238 = 7,
	_75c72e0e7e = 8,
	_dfa02fdb46 = 9,
	_2666a6346f_MAX = 10,
};

// Enum SubstanceCore.*9acc7c2eba
enum class E_9acc7c2eba : uint8_t {
	_fceb410dee = 0,
	_92f1dbfadf = 1,
	_712882bfc0 = 2,
	_39f6f3eda8 = 3,
	_8c89766bfa = 4,
	_6f365af16f = 5,
	_38e2a4c62d = 6,
	_da2158568c = 7,
	_055b5f72c4 = 8,
	_a40618af2d = 9,
	_683c939fa4 = 10,
	_93839d0157 = 11,
	_9acc7c2eba_MAX = 12,
};

// ScriptStruct SubstanceCore.*0fa2861fce
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_0fa2861fce
{
public:
	FString Name; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_9acc7c2eba Type; // 0x0010(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x7]; // 0x0011(0x0007)
};

// ScriptStruct SubstanceCore.*556d9104c6
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_556d9104c6
{
public:
	FString OutputIdentifier; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString InputImageIdentifier; // 0x0010(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SubstanceCore.*d3e147755a
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_d3e147755a
{
public:
	FString Name; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_0fa2861fce> Inputs; // 0x0010(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SubstanceCore.*dc47cf4199
// Reflected property span: 0x0048 (Inherited: 0x0018)
struct F_dc47cf4199 : F_0fa2861fce
{
public:
	TArray<float> Min; // 0x0018(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	TArray<float> Max; // 0x0028(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	TArray<float> Default; // 0x0038(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SubstanceCore.*e1648f174a
// Reflected property span: 0x0048 (Inherited: 0x0018)
struct F_e1648f174a : F_0fa2861fce
{
public:
	TArray<int32_t> Min; // 0x0018(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	TArray<int32_t> Max; // 0x0028(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	TArray<int32_t> Default; // 0x0038(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
};

