// Enum CoherentUIGTPlugin.ECoherentUIGTComponentMeshInit
enum class ECoherentUIGTComponentMeshInit : uint8_t {
	LazyInit = 0,
	Immediate = 1,
	ECoherentUIGTComponentMeshInit_MAX = 2,
};

// Enum CoherentUIGTPlugin.ECoherentUIGTFocusChange
enum class ECoherentUIGTFocusChange : uint8_t {
	Received = 0,
	Lost = 1,
	ECoherentUIGTFocusChange_MAX = 2,
};

// Enum CoherentUIGTPlugin.ECoherentUIGTImageFormat
enum class ECoherentUIGTImageFormat : uint8_t {
	PNG = 0,
	TGA = 1,
	JPG = 2,
	JPEG = 3,
	PSD = 4,
	SVG = 5,
	DDS = 6,
	BMP = 7,
	ASTC = 8,
	PKM = 9,
	KTX = 10,
	ECoherentUIGTImageFormat_MAX = 11,
};

// Enum CoherentUIGTPlugin.ECoherentUIGTInputPropagationBehaviour
enum class ECoherentUIGTInputPropagationBehaviour : uint8_t {
	None = 0,
	Keyboard = 1,
	Joystick = 2,
	KeyboardAndJoystick = 3,
	ECoherentUIGTInputPropagationBehaviour_MAX = 4,
};

// Enum CoherentUIGTPlugin.ECoherentUIGTKeys
enum class ECoherentUIGTKeys : uint8_t {
	LeftMouseButton = 0,
	RightMouseButton = 1,
	MiddleMouseButton = 2,
	ThumbMouseButton = 3,
	ThumbMouseButton2 = 4,
	BackSpace = 5,
	Tab = 6,
	Enter = 7,
	Pause = 8,
	CapsLock = 9,
	Escape = 10,
	SpaceBar = 11,
	PageUp = 12,
	PageDown = 13,
	End = 14,
	Home = 15,
	Left = 16,
	Up = 17,
	Right = 18,
	Down = 19,
	Insert = 20,
	Delete = 21,
	Zero = 22,
	One = 23,
	Two = 24,
	Three = 25,
	Four = 26,
	Five = 27,
	Six = 28,
	Seven = 29,
	Eight = 30,
	Nine = 31,
	A = 32,
	B = 33,
	C = 34,
	D = 35,
	E = 36,
	F = 37,
	G = 38,
	H = 39,
	I = 40,
	J = 41,
	K = 42,
	L = 43,
	M = 44,
	N = 45,
	O = 46,
	P = 47,
	Q = 48,
	R = 49,
	S = 50,
	T = 51,
	U = 52,
	V = 53,
	W = 54,
	X = 55,
	Y = 56,
	Z = 57,
	NumPadZero = 58,
	NumPadOne = 59,
	NumPadTwo = 60,
	NumPadThree = 61,
	NumPadFour = 62,
	NumPadFive = 63,
	NumPadSix = 64,
	NumPadSeven = 65,
	NumPadEight = 66,
	NumPadNine = 67,
	Multiply = 68,
	Add = 69,
	Subtract = 70,
	Decimal = 71,
	Divide = 72,
	F1 = 73,
	F2 = 74,
	F3 = 75,
	F4 = 76,
	F5 = 77,
	F6 = 78,
	F7 = 79,
	F8 = 80,
	F9 = 81,
	F10 = 82,
	F11 = 83,
	F12 = 84,
	NumLock = 85,
	ScrollLock = 86,
	LeftShift = 87,
	RightShift = 88,
	LeftControl = 89,
	RightControl = 90,
	LeftAlt = 91,
	RightAlt = 92,
	LeftCommand = 93,
	RightCommand = 94,
	Semicolon = 95,
	Equals = 96,
	Comma = 97,
	Underscore = 98,
	Period = 99,
	Slash = 100,
	Tilde = 101,
	LeftBracket = 102,
	Backslash = 103,
	RightBracket = 104,
	Quote = 105,
	Unknown = 106,
	ECoherentUIGTKeys_MAX = 107,
};

// Enum CoherentUIGTPlugin.ECoherentUIGTLinearSpaceRenderingPipeline
enum class ECoherentUIGTLinearSpaceRenderingPipeline : uint8_t {
	Disabled = 0,
	SRGBTextures = 1,
	WideTextures = 2,
	ECoherentUIGTLinearSpaceRenderingPipeline_MAX = 3,
};

// Enum CoherentUIGTPlugin.ECoherentUIGTMSAA
enum class ECoherentUIGTMSAA : uint8_t {
	MSAA_1x = 0,
	MSAA_2x = 1,
	MSAA_4x = 2,
	MSAA_MAX = 3,
};

// Enum CoherentUIGTPlugin.ECoherentUIGTSettingsSeverity
enum class ECoherentUIGTSettingsSeverity : uint8_t {
	Trace = 0,
	Debug = 1,
	Info = 2,
	Warning = 3,
	AssertFailure = 4,
	Error = 5,
	ECoherentUIGTSettingsSeverity_MAX = 6,
};

// Enum CoherentUIGTPlugin.ECoherentUIGTTickGroup
enum class ECoherentUIGTTickGroup : uint8_t {
	CoherentUIGTTG_PrePhysics = 0,
	CoherentUIGTTG_StartPhysics = 1,
	CoherentUIGTTG_DuringPhysics = 2,
	CoherentUIGTTG_EndPhysics = 3,
	CoherentUIGTTG_PostPhysics = 4,
	CoherentUIGTTG_PostUpdateWork = 5,
	CoherentUIGTTG_LastDemotable = 6,
	CoherentUIGTTG_NewlySpawned = 7,
	CoherentUIGTTG_ManualTick = 8,
	CoherentUIGTTG_MAX = 9,
};

// Enum CoherentUIGTPlugin.ECoherentUIGTViewLoadPolicy
enum class ECoherentUIGTViewLoadPolicy : uint8_t {
	VLP_UseCacheOrLoad = 0,
	VLP_IgnoreCache = 1,
	VLP_MAX = 2,
};

// Enum CoherentUIGTPlugin.*9e3b71b4f7
enum class E_9e3b71b4f7 : uint8_t {
	_17e0be4d7a = 0,
	_4fe99fc696 = 1,
	_98d7a4f2bb = 2,
	_afe3ac7e4b = 3,
	_9e3b71b4f7_MAX = 4,
};

// Enum CoherentUIGTPlugin.*b1435e7a19
enum class E_b1435e7a19 : uint8_t {
	_6c319d3067 = 0,
	_3c1d80299b = 1,
	_0d60021998 = 2,
	_6b5ece470b = 3,
	_b1435e7a19_MAX = 4,
};

// Enum CoherentUIGTPlugin.*dc120032f8
enum class E_dc120032f8 : uint8_t {
	_aca5dcc8cb = 0,
	_ac3c40dfa8 = 1,
	_d6adba20d9 = 2,
	_dc120032f8_MAX = 3,
};

// ScriptStruct CoherentUIGTPlugin.CoherentUIGTWidgetTickFunction
// Reflected property span: 0x0058 (Inherited: 0x0050)
struct FCoherentUIGTWidgetTickFunction : FTickFunction
{
public:
	UCoherentUIGTWidget* WidgetToTick; // 0x0050(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct CoherentUIGTPlugin.ResourceHostPair
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FResourceHostPair
{
public:
	FString Host; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString HostLocation; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct CoherentUIGTPlugin.*6a3a3e2bb0
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct F_6a3a3e2bb0
{
public:
	int32_t Width; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Height; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsTransparent; // 0x0008(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
	float ClickThroughAlphaThreshold; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AnimationFrameDefer; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct CoherentUIGTPlugin.*6d8ed488c3
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_6d8ed488c3
{
public:
	float MinimumLoadingScreenDisplayTime; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAutoCompleteWhenLoadingCompletes; // 0x0004(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bWaitForManualStop; // 0x0005(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_6[0x2]; // 0x0006(0x0002)
	FString URL; // 0x0008(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct CoherentUIGTPlugin.*d578c53d4e
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_d578c53d4e
{
public:
	UAudioComponent* AudioComponent; // 0x0000(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	U_d2467c8756* Stream; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_10[0x8]; // 0x0010(0x0008)
};

