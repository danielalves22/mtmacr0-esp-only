// Enum KawaiiPhysics.EBoneForwardAxis
enum class EBoneForwardAxis : uint8_t {
	X_Positive = 0,
	X_Negative = 1,
	Y_Positive = 2,
	Y_Negative = 3,
	Z_Positive = 4,
	Z_Negative = 5,
	EBoneForwardAxis_MAX = 6,
};

// Enum KawaiiPhysics.ECollisionLimitType
enum class ECollisionLimitType : uint8_t {
	None = 0,
	Spherical = 1,
	Capsule = 2,
	Planar = 3,
	ECollisionLimitType_MAX = 4,
};

// Enum KawaiiPhysics.EPlanarConstraint
enum class EPlanarConstraint : uint8_t {
	None = 0,
	X = 1,
	Y = 2,
	Z = 3,
	EPlanarConstraint_MAX = 4,
};

// ScriptStruct KawaiiPhysics.AnimNode_KawaiiPhysics
// Reflected property span: 0x0280 (Inherited: 0x00F8)
struct FAnimNode_KawaiiPhysics : FAnimNode_SkeletalControlBase
{
public:
	FBoneReference RootBone; // 0x00F8(0x0018)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	TArray<FBoneReference> ExcludeBones; // 0x0110(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t TargetFramerate; // 0x0120(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool OverrideTargetFramerate; // 0x0124(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_125[0x3]; // 0x0125(0x0003)
	FKawaiiPhysicsSettings PhysicsSettings; // 0x0128(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	UCurveFloat* DampingCurve; // 0x0140(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UCurveFloat* WorldDampingLocationCurve; // 0x0148(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UCurveFloat* WorldDampingRotationCurve; // 0x0150(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UCurveFloat* StiffnessCurve; // 0x0158(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UCurveFloat* RadiusCurve; // 0x0160(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UCurveFloat* LimitAngleCurve; // 0x0168(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUpdatePhysicsSettingsInGame; // 0x0170(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_171[0x3]; // 0x0171(0x0003)
	float DummyBoneLength; // 0x0174(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBoneForwardAxis BoneForwardAxis; // 0x0178(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EPlanarConstraint PlanarConstraint; // 0x0179(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_17A[0x6]; // 0x017A(0x0006)
	TArray<FSphericalLimit> SphericalLimits; // 0x0180(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FCapsuleLimit> CapsuleLimits; // 0x0190(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FPlanarLimit> PlanarLimits; // 0x01A0(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	U_6dbbc56811* LimitsDataAsset; // 0x01B0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FSphericalLimit> SphericalLimitsData; // 0x01B8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	TArray<FCapsuleLimit> CapsuleLimitsData; // 0x01C8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	TArray<FPlanarLimit> PlanarLimitsData; // 0x01D8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	float TeleportDistanceThreshold; // 0x01E8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TeleportRotationThreshold; // 0x01EC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Gravity; // 0x01F0(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1FC[0x4]; // 0x01FC(0x0004)
	TArray<FKawaiiPhysicsModifyBone> ModifyBones; // 0x0200(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	float TotalBoneLength; // 0x0210(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_214[0xC]; // 0x0214(0x000C)
	FTransform PreSkelCompTransform; // 0x0220(0x0030)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPrivate)
	bool bInitPhysicsSettings; // 0x0250(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_251[0x2F]; // 0x0251(0x002F)
};

// ScriptStruct KawaiiPhysics.CapsuleLimit
// Reflected property span: 0x0060 (Inherited: 0x0050)
struct FCapsuleLimit : FCollisionLimitBase
{
public:
	float Radius; // 0x0050(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Length; // 0x0054(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_58[0x8]; // 0x0058(0x0008)
};

// ScriptStruct KawaiiPhysics.CollisionLimitBase
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct FCollisionLimitBase
{
public:
	FBoneReference DrivingBone; // 0x0000(0x0018)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector OffsetLocation; // 0x0018(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRotator OffsetRotation; // 0x0024(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x0030(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3C[0x4]; // 0x003C(0x0004)
	FQuat Rotation; // 0x0040(0x0010)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct KawaiiPhysics.KawaiiPhysicsModifyBone
// Reflected property span: 0x00B0 (Inherited: 0x0000)
struct FKawaiiPhysicsModifyBone
{
public:
	FBoneReference BoneRef; // 0x0000(0x0018)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	int32_t ParentIndex; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
	TArray<int32_t> ChildIndexs; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FKawaiiPhysicsSettings PhysicsSettings; // 0x0030(0x0018)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x0048(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector PrevLocation; // 0x0054(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FQuat PrevRotation; // 0x0060(0x0010)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector PoseLocation; // 0x0070(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7C[0x4]; // 0x007C(0x0004)
	FQuat PoseRotation; // 0x0080(0x0010)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector PoseScale; // 0x0090(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LengthFromRoot; // 0x009C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bDummy; // 0x00A0(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A1[0xF]; // 0x00A1(0x000F)
};

// ScriptStruct KawaiiPhysics.KawaiiPhysicsSettings
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FKawaiiPhysicsSettings
{
public:
	float Damping; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float WorldDampingLocation; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float WorldDampingRotation; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Stiffness; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Radius; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LimitAngle; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct KawaiiPhysics.PlanarLimit
// Reflected property span: 0x0060 (Inherited: 0x0050)
struct FPlanarLimit : FCollisionLimitBase
{
public:
	FPlane Plane; // 0x0050(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct KawaiiPhysics.SphericalLimit
// Reflected property span: 0x0060 (Inherited: 0x0050)
struct FSphericalLimit : FCollisionLimitBase
{
public:
	float Radius; // 0x0050(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESphericalLimitType LimitType; // 0x0054(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_55[0xB]; // 0x0055(0x000B)
};

// ScriptStruct KawaiiPhysics.*4dff6cd57c
// Reflected property span: 0x0060 (Inherited: 0x0050)
struct F_4dff6cd57c : F_a6f72e9f3f
{
public:
	float Radius; // 0x0050(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESphericalLimitType LimitType; // 0x0054(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_55[0xB]; // 0x0055(0x000B)
};

// ScriptStruct KawaiiPhysics.*a6f72e9f3f
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_a6f72e9f3f
{
public:
	FName DrivingBoneName; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector OffsetLocation; // 0x0008(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRotator OffsetRotation; // 0x0014(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x0020(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
	FQuat Rotation; // 0x0030(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FGuid Guid; // 0x0040(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct KawaiiPhysics.*cded3579be
// Reflected property span: 0x0060 (Inherited: 0x0050)
struct F_cded3579be : F_a6f72e9f3f
{
public:
	float Radius; // 0x0050(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Length; // 0x0054(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_58[0x8]; // 0x0058(0x0008)
};

// ScriptStruct KawaiiPhysics.*e2e0b464c7
// Reflected property span: 0x0060 (Inherited: 0x0050)
struct F_e2e0b464c7 : F_a6f72e9f3f
{
public:
	FPlane Plane; // 0x0050(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

