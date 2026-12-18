// Enum CinematicCamera.ECameraFocusMethod
enum class ECameraFocusMethod : uint8_t {
	None = 0,
	Manual = 1,
	Tracking = 2,
	ECameraFocusMethod_MAX = 3,
};

// ScriptStruct CinematicCamera.CameraFilmbackSettings
// Reflected property span: 0x000C (Inherited: 0x0000)
struct FCameraFilmbackSettings
{
public:
	float SensorWidth; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SensorHeight; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SensorAspectRatio; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct CinematicCamera.CameraFocusSettings
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct FCameraFocusSettings
{
public:
	ECameraFocusMethod FocusMethod; // 0x0000(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	float ManualFocusDistance; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_fc101b8404 TrackingFocusSettings; // 0x0008(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bDrawDebugFocusPlane : 1; // 0x0020(0x01) mask 0x01
	char pad_20_1 : 7; // 0x0020(0x01)
	char pad_21[0x3]; // 0x0021(0x0003)
	FColor _f31159e1ea; // 0x0024(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSmoothFocusChanges : 1; // 0x0028(0x01) mask 0x01
	char pad_28_1 : 7; // 0x0028(0x01)
	char pad_29[0x3]; // 0x0029(0x0003)
	float FocusSmoothingInterpSpeed; // 0x002C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FocusOffset; // 0x0030(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_34[0x4]; // 0x0034(0x0004)
};

// ScriptStruct CinematicCamera.CameraLensSettings
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct FCameraLensSettings
{
public:
	float MinFocalLength; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxFocalLength; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MinFStop; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxFStop; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MinimumFocusDistance; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct CinematicCamera.NamedFilmbackPreset
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FNamedFilmbackPreset
{
public:
	FString Name; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FCameraFilmbackSettings FilmbackSettings; // 0x0010(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct CinematicCamera.NamedLensPreset
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FNamedLensPreset
{
public:
	FString Name; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FCameraLensSettings LensSettings; // 0x0010(0x0014)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
};

// ScriptStruct CinematicCamera.*e8101f9f33
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_e8101f9f33
{
public:
	bool bEnableLookAtTracking : 1; // 0x0000(0x01) mask 0x01
	bool bDrawDebugLookAtTrackingPosition : 1; // 0x0000(0x01) mask 0x02
	char pad_0_2 : 6; // 0x0000(0x01)
	char pad_1[0x3]; // 0x0001(0x0003)
	float LookAtTrackingInterpSpeed; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x10]; // 0x0008(0x0010)
	AActor* ActorToTrack; // 0x0018(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector RelativeOffset; // 0x0020(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
};

// ScriptStruct CinematicCamera.*fc101b8404
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_fc101b8404
{
public:
	AActor* ActorToTrack; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector RelativeOffset; // 0x0008(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bDrawDebugTrackingFocusPoint : 1; // 0x0014(0x01) mask 0x01
	char pad_14_1 : 7; // 0x0014(0x01)
	char pad_15[0x3]; // 0x0015(0x0003)
};

