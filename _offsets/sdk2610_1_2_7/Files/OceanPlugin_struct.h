// Enum OceanPlugin.EFollowMethod
enum class EFollowMethod : uint8_t {
	LookAtLocation = 0,
	FollowCamera = 1,
	FollowPawn = 2,
	Stationary = 3,
	EFollowMethod_MAX = 4,
};

// ScriptStruct OceanPlugin.*133dc835c0
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_133dc835c0
{
public:
	int32_t Width; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Height; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<uint32_t> _313bdb8cea; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct OceanPlugin.*72b420c455
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_72b420c455
{
public:
	FName BoneName; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Density; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TestRadius; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct OceanPlugin.*8b3dd12e1f
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct F_8b3dd12e1f
{
public:
	float Rotation; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Length; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Amplitude; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Steepness; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TimeScale; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct OceanPlugin.*ba3749ab9a
// Reflected property span: 0x001C (Inherited: 0x0000)
struct F_ba3749ab9a
{
public:
	int32_t Millisecond; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Second; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Minute; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Hour; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Day; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Month; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Year; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct OceanPlugin.*ca6c9a819d
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_ca6c9a819d
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
};

// ScriptStruct OceanPlugin.*ded826baa7
// Reflected property span: 0x00A0 (Inherited: 0x0000)
struct F_ded826baa7
{
public:
	F_8b3dd12e1f Wave01; // 0x0000(0x0014)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_8b3dd12e1f Wave02; // 0x0014(0x0014)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_8b3dd12e1f Wave03; // 0x0028(0x0014)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_8b3dd12e1f Wave04; // 0x003C(0x0014)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_8b3dd12e1f Wave05; // 0x0050(0x0014)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_8b3dd12e1f Wave06; // 0x0064(0x0014)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_8b3dd12e1f Wave07; // 0x0078(0x0014)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_8b3dd12e1f Wave08; // 0x008C(0x0014)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct OceanPlugin.*f90b28da40
// Reflected property span: 0x006C (Inherited: 0x0000)
struct F_f90b28da40
{
public:
	char pad_0[0x6C]; // 0x0000(0x006C)
};

