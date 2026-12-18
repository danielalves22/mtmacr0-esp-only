// Enum HoudiniEngineRuntime.EHoudiniHandleType
enum class EHoudiniHandleType : uint8_t {
	Xform = 0,
	Bounder = 1,
	Unsupported = 2,
	EHoudiniHandleType_MAX = 3,
};

// Enum HoudiniEngineRuntime.EHoudiniRuntimeSettingsAxisImport
enum class EHoudiniRuntimeSettingsAxisImport : uint8_t {
	HRSAI_Unreal = 0,
	HRSAI_Houdini = 1,
	HRSAI_MAX = 2,
};

// Enum HoudiniEngineRuntime.EHoudiniRuntimeSettingsRecomputeFlag
enum class EHoudiniRuntimeSettingsRecomputeFlag : uint8_t {
	HRSRF_Always = 0,
	HRSRF_OnlyIfMissing = 1,
	HRSRF_Nothing = 2,
	HRSRF_MAX = 3,
};

// Enum HoudiniEngineRuntime.EHoudiniRuntimeSettingsSessionType
enum class EHoudiniRuntimeSettingsSessionType : uint8_t {
	HRSST_InProcess = 0,
	HRSST_Socket = 1,
	HRSST_NamedPipe = 2,
	HRSST_MAX = 3,
};

// Enum HoudiniEngineRuntime.*3ee1c3a20b
enum class E_3ee1c3a20b : uint8_t {
	_46424cb9ea = 0,
	_68f9de0fb1 = 1,
	_b2796860d2 = 2,
	_e1ac573612 = 3,
	_3ee1c3a20b_MAX = 4,
};

// Enum HoudiniEngineRuntime.*db48b0b134
enum class E_db48b0b134 : uint8_t {
	_81f3b0d296 = 0,
	_35f1f6c16a = 1,
	_22f1904d8f = 2,
	_67f8273cd6 = 3,
	_db48b0b134_MAX = 4,
};

// Enum HoudiniEngineRuntime.*f375543b0e
enum class E_f375543b0e : uint8_t {
	_44214bc564 = 0,
	_e4b836122b = 1,
	_544e2514d8 = 2,
	_8ec4afadaa = 3,
	_8c670b37a2 = 4,
	_f375543b0e_MAX = 5,
};

// ScriptStruct HoudiniEngineRuntime.HoudiniToolDirectory
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct FHoudiniToolDirectory
{
public:
	FString Name; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FDirectoryPath path; // 0x0010(0x0010)  (CPF_Edit, CPF_Config, CPF_GlobalConfig, CPF_NativeAccessSpecifierPublic)
	FString ContentDirID; // 0x0020(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_EditConst, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

