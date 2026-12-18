// Enum Foliage.EFoliageScaling
enum class EFoliageScaling : uint8_t {
	Uniform = 0,
	Free = 1,
	LockXY = 2,
	LockXZ = 3,
	LockYZ = 4,
	EFoliageScaling_MAX = 5,
};

// Enum Foliage.FoliageVertexColorMask
enum class EFoliageVertexColorMask : uint8_t {
	FOLIAGEVERTEXCOLORMASK_Disabled = 0,
	FOLIAGEVERTEXCOLORMASK_Red = 1,
	FOLIAGEVERTEXCOLORMASK_Green = 2,
	FOLIAGEVERTEXCOLORMASK_Blue = 3,
	FOLIAGEVERTEXCOLORMASK_Alpha = 4,
	FOLIAGEVERTEXCOLORMASK_MAX = 5,
};

// Enum Foliage.ESimulationOverlap
enum class ESimulationOverlap : uint8_t {
	CollisionOverlap = 0,
	ShadeOverlap = 1,
	None = 2,
	ESimulationOverlap_MAX = 3,
};

// Enum Foliage.EVertexColorMaskChannel
enum class EVertexColorMaskChannel : uint8_t {
	Red = 0,
	Green = 1,
	Blue = 2,
	Alpha = 3,
	MAX_None = 4,
	EVertexColorMaskChannel_MAX = 5,
};

// Enum Foliage.*2e10a0fd2d
enum class E_2e10a0fd2d : uint8_t {
	_6981164d62 = 1,
	_50f7298d5f = 2,
	_315dbddc21 = 3,
	_6f1db10079 = 4,
	_2e10a0fd2d_MAX = 5,
};

// ScriptStruct Foliage.FoliageTypeObject
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FFoliageTypeObject
{
public:
	UObject* FoliageTypeObject; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UFoliageType_InstancedStaticMesh* _1e35fbe15c; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool _ddc9d001de; // 0x0010(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_11[0x7]; // 0x0011(0x0007)
	TSubclassOf<UFoliageType_InstancedStaticMesh> Type; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct Foliage.*b09757ccfb
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct F_b09757ccfb
{
public:
	FVector Location; // 0x0000(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FQuat Rotation; // 0x0010(0x0010)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector Normal; // 0x0020(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Age; // 0x002C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Scale; // 0x0030(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_34[0x4]; // 0x0034(0x0004)
	UFoliageType_InstancedStaticMesh* Type; // 0x0038(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_40[0x20]; // 0x0040(0x0020)
};

// ScriptStruct Foliage.*f8ac01e3e9
// Reflected property span: 0x000C (Inherited: 0x0000)
struct F_f8ac01e3e9
{
public:
	bool _f24be4fece : 1; // 0x0000(0x01) mask 0x01
	char pad_0_1 : 7; // 0x0000(0x01)
	char pad_1[0x3]; // 0x0001(0x0003)
	float _6a45d86966; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _89071fed5c : 1; // 0x0008(0x01) mask 0x01
	char pad_8_1 : 7; // 0x0008(0x01)
	char pad_9[0x3]; // 0x0009(0x0003)
};

