// Enum MovieSceneCapture.EHDRCaptureGamut
enum class EHDRCaptureGamut : uint8_t {
	HCGM_Rec709 = 0,
	HCGM_P3DCI = 1,
	HCGM_Rec2020 = 2,
	HCGM_ACES = 3,
	HCGM_ACEScg = 4,
	HCGM_MAX = 5,
};

// ScriptStruct MovieSceneCapture.CaptureProtocolID
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FCaptureProtocolID
{
public:
	FName Identifier; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieSceneCapture.CaptureResolution
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FCaptureResolution
{
public:
	uint32_t ResX; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint32_t ResY; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieSceneCapture.CompositionGraphCapturePasses
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FCompositionGraphCapturePasses
{
public:
	TArray<FString> Value; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieSceneCapture.MovieSceneCaptureSettings
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct FMovieSceneCaptureSettings
{
public:
	FDirectoryPath OutputDirectory; // 0x0000(0x0010)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	bool bCreateTemporaryCopiesOfLevels; // 0x0010(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x7]; // 0x0011(0x0007)
	TSubclassOf<AGameModeBase> GameModeOverride; // 0x0018(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString OutputFormat; // 0x0020(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOverwriteExisting; // 0x0030(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseRelativeFrameNumbers; // 0x0031(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_32[0x2]; // 0x0032(0x0002)
	int32_t HandleFrames; // 0x0034(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t ZeroPadFrameNumbers; // 0x0038(0x0001)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_39[0x3]; // 0x0039(0x0003)
	int32_t FrameRate; // 0x003C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FCaptureResolution Resolution; // 0x0040(0x0008)  (CPF_Edit, CPF_Config, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bEnableTextureStreaming; // 0x0048(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bCinematicEngineScalability; // 0x0049(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bCinematicMode; // 0x004A(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAllowMovement; // 0x004B(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAllowTurning; // 0x004C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bShowPlayer; // 0x004D(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bShowHUD; // 0x004E(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4F[0x1]; // 0x004F(0x0001)
};

