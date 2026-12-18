// Class MovieSceneCapture.AutomatedLevelSequenceCapture
// Reflected property span: 0x0240 (Inherited: 0x0240)
struct UAutomatedLevelSequenceCapture : UMovieSceneCapture
{
public:
};

// Class MovieSceneCapture.CompositionGraphCaptureSettings
// Reflected property span: 0x0058 (Inherited: 0x0028)
struct UCompositionGraphCaptureSettings : U_36c01caed5
{
public:
	FCompositionGraphCapturePasses IncludeRenderPasses; // 0x0028(0x0010)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	bool bCaptureFramesInHDR; // 0x0038(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_39[0x3]; // 0x0039(0x0003)
	int32_t HDRCompressionQuality; // 0x003C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EHDRCaptureGamut CaptureGamut; // 0x0040(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_41[0x7]; // 0x0041(0x0007)
	FStringAssetReference PostProcessingMaterial; // 0x0048(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class MovieSceneCapture.ImageCaptureSettings
// Reflected property span: 0x0038 (Inherited: 0x0030)
struct UImageCaptureSettings : U_72d669bb6d
{
public:
	int32_t CompressionQuality; // 0x0030(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_34[0x4]; // 0x0034(0x0004)
};

// Class MovieSceneCapture.LevelCapture
// Reflected property span: 0x0260 (Inherited: 0x0240)
struct ULevelCapture : UMovieSceneCapture
{
public:
	bool _ffe560e408; // 0x0240(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_241[0xB]; // 0x0241(0x000B)
	FGuid _6d20811481; // 0x024C(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_25C[0x4]; // 0x025C(0x0004)
};

// Class MovieSceneCapture.MovieSceneCapture
// Reflected property span: 0x0240 (Inherited: 0x0028)
struct UMovieSceneCapture : UObject
{
public:
	char pad_28[0x10]; // 0x0028(0x0010)
	FCaptureProtocolID CaptureType; // 0x0038(0x0008)  (CPF_Edit, CPF_Config, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	U_36c01caed5* _04c1cae79e; // 0x0040(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FMovieSceneCaptureSettings Settings; // 0x0048(0x0050)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	bool bUseSeparateProcess; // 0x0098(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bCloseEditorWhenCaptureStarts; // 0x0099(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9A[0x6]; // 0x009A(0x0006)
	FString AdditionalCommandLineArguments; // 0x00A0(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString _1b130375d7; // 0x00B0(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Transient, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C0[0x180]; // 0x00C0(0x0180)
};

// Class MovieSceneCapture.VideoCaptureSettings
// Reflected property span: 0x0048 (Inherited: 0x0030)
struct UVideoCaptureSettings : U_72d669bb6d
{
public:
	bool bUseCompression; // 0x0030(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x3]; // 0x0031(0x0003)
	float CompressionQuality; // 0x0034(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString VideoCodec; // 0x0038(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class MovieSceneCapture.*36c01caed5
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_36c01caed5 : UObject
{
public:
};

// Class MovieSceneCapture.*606e69a51d
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_606e69a51d : U_36c01caed5
{
public:
};

// Class MovieSceneCapture.*6c35070e77
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_6c35070e77 : UObject
{
public:

	static float _5013ccf625(); // Function _5013ccf625 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static int32_t _f378c0224a(); // Function _f378c0224a // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
};

// Class MovieSceneCapture.*72d669bb6d
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct U_72d669bb6d : U_36c01caed5
{
public:
	char pad_28[0x8]; // 0x0028(0x0008)
};

// Class MovieSceneCapture.*a95030795c
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_a95030795c : UInterface
{
public:
};

