// Enum AnimGraphRuntime.AnimPhysAngularConstraintType
enum class EAnimPhysAngularConstraintType : uint8_t {
	Angular = 0,
	Cone = 1,
	AnimPhysAngularConstraintType_MAX = 2,
};

// Enum AnimGraphRuntime.AnimPhysLinearConstraintType
enum class EAnimPhysLinearConstraintType : uint8_t {
	Free = 0,
	Limited = 1,
	AnimPhysLinearConstraintType_MAX = 2,
};

// Enum AnimGraphRuntime.AnimPhysSimSpaceType
enum class EAnimPhysSimSpaceType : uint8_t {
	Component = 0,
	Actor = 1,
	World = 2,
	RootRelative = 3,
	BoneRelative = 4,
	AnimPhysSimSpaceType_MAX = 5,
};

// Enum AnimGraphRuntime.EBoneModificationMode
enum class EBoneModificationMode : uint8_t {
	BMM_Ignore = 0,
	BMM_Replace = 1,
	BMM_Additive = 2,
	BMM_MAX = 3,
};

// Enum AnimGraphRuntime.EComponentType
enum class EComponentType : uint8_t {
	None = 0,
	TranslationX = 1,
	TranslationY = 2,
	TranslationZ = 3,
	RotationX = 4,
	RotationY = 5,
	RotationZ = 6,
	Scale = 7,
	ScaleX = 8,
	ScaleY = 9,
	ScaleZ = 10,
	EComponentType_MAX = 11,
};

// Enum AnimGraphRuntime.CopyBoneDeltaMode
enum class ECopyBoneDeltaMode : uint8_t {
	Accumulate = 0,
	Copy = 1,
	CopyBoneDeltaMode_MAX = 2,
};

// Enum AnimGraphRuntime.EDrivenBoneModificationMode
enum class EDrivenBoneModificationMode : uint8_t {
	AddToInput = 0,
	ReplaceComponent = 1,
	AddToRefPose = 2,
	EDrivenBoneModificationMode_MAX = 3,
};

// Enum AnimGraphRuntime.EDrivenDestinationMode
enum class EDrivenDestinationMode : uint8_t {
	Bone = 0,
	MorphTarget = 1,
	MaterialParameter = 2,
	EDrivenDestinationMode_MAX = 3,
};

// Enum AnimGraphRuntime.EInterpolationBlend
enum class EInterpolationBlend : uint8_t {
	Linear = 0,
	Cubic = 1,
	Sinusoidal = 2,
	EaseInOutExponent2 = 3,
	EaseInOutExponent3 = 4,
	EaseInOutExponent4 = 5,
	EaseInOutExponent5 = 6,
	MAX = 7,
	EInterpolationBlend_MAX = 8,
};

// Enum AnimGraphRuntime.EModifyCurveApplyMode
enum class EModifyCurveApplyMode : uint8_t {
	Add = 0,
	Scale = 1,
	Blend = 2,
	EModifyCurveApplyMode_MAX = 3,
};

// Enum AnimGraphRuntime.EPoseDriverOutput
enum class EPoseDriverOutput : uint8_t {
	DrivePoses = 0,
	DriveCurves = 1,
	EPoseDriverOutput_MAX = 2,
};

// Enum AnimGraphRuntime.EPoseDriverSource
enum class EPoseDriverSource : uint8_t {
	Rotation = 0,
	Translation = 1,
	EPoseDriverSource_MAX = 2,
};

// Enum AnimGraphRuntime.EPoseDriverType
enum class EPoseDriverType : uint8_t {
	SwingAndTwist = 0,
	SwingOnly = 1,
	Translation = 2,
	EPoseDriverType_MAX = 3,
};

// Enum AnimGraphRuntime.ERBFDistanceMethod
enum class ERBFDistanceMethod : uint8_t {
	Euclidean = 0,
	Quaternion = 1,
	SwingAngle = 2,
	ERBFDistanceMethod_MAX = 3,
};

// Enum AnimGraphRuntime.ERBFFunctionType
enum class ERBFFunctionType : uint8_t {
	Gaussian = 0,
	Exponential = 1,
	Linear = 2,
	Cubic = 3,
	Quintic = 4,
	ERBFFunctionType_MAX = 5,
};

// Enum AnimGraphRuntime.ERefPoseType
enum class ERefPoseType : uint8_t {
	EIT_LocalSpace = 0,
	EIT_Additive = 1,
	EIT_MAX = 2,
};

// Enum AnimGraphRuntime.ESequenceEvalReinit
enum class ESequenceEvalReinit : uint8_t {
	NoReset = 0,
	StartPosition = 1,
	ExplicitTime = 2,
	ESequenceEvalReinit_MAX = 3,
};

// Enum AnimGraphRuntime.ESnapshotSourceMode
enum class ESnapshotSourceMode : uint8_t {
	NamedSnapshot = 0,
	SnapshotPin = 1,
	ESnapshotSourceMode_MAX = 2,
};

// Enum AnimGraphRuntime.ESphericalLimitType
enum class ESphericalLimitType : uint8_t {
	Inner = 0,
	Outer = 1,
	ESphericalLimitType_MAX = 2,
};

// Enum AnimGraphRuntime.ESplineBoneAxis
enum class ESplineBoneAxis : uint8_t {
	X = 1,
	Y = 2,
	Z = 3,
	ESplineBoneAxis_MAX = 4,
};

// ScriptStruct AnimGraphRuntime.AnimLegIKData
// Reflected property span: 0x0070 (Inherited: 0x0000)
struct FAnimLegIKData
{
public:
	char pad_0[0x70]; // 0x0000(0x0070)
};

// ScriptStruct AnimGraphRuntime.AnimLegIKDefinition
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct FAnimLegIKDefinition
{
public:
	FBoneReference IKFootBone; // 0x0000(0x0018)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FBoneReference FKFootBone; // 0x0018(0x0018)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	int32_t NumBonesInLimb; // 0x0030(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAxis FootBoneForwardAxis; // 0x0034(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnableRotationLimit; // 0x0035(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_36[0x2]; // 0x0036(0x0002)
	float MinRotationAngle; // 0x0038(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnableKneeTwistCorrection; // 0x003C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3D[0x3]; // 0x003D(0x0003)
};

// ScriptStruct AnimGraphRuntime.AnimNode_AimOffsetLookAt
// Reflected property span: 0x0210 (Inherited: 0x0128)
struct FAnimNode_AimOffsetLookAt : FAnimNode_BlendSpacePlayer
{
public:
	FPoseLink BasePose; // 0x0128(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	int32_t LODThreshold; // 0x0140(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsLODEnabled; // 0x0144(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_145[0x3]; // 0x0145(0x0003)
	FVector LookAtLocation; // 0x0148(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_154[0x4]; // 0x0154(0x0004)
	FName SourceSocketName; // 0x0158(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName PivotSocketName; // 0x0160(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Alpha; // 0x0168(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_16C[0x4]; // 0x016C(0x0004)
	FBoneReference SocketBoneReference; // 0x0170(0x0018)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_188[0x8]; // 0x0188(0x0008)
	FTransform SocketLocalTransform; // 0x0190(0x0030)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FBoneReference PivotSocketBoneReference; // 0x01C0(0x0018)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_1D8[0x8]; // 0x01D8(0x0008)
	FTransform PivotSocketLocalTransform; // 0x01E0(0x0030)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AnimGraphRuntime.AnimNode_AnimDynamics
// Reflected property span: 0x0388 (Inherited: 0x00F8)
struct FAnimNode_AnimDynamics : FAnimNode_SkeletalControlBase
{
public:
	EAnimPhysSimSpaceType SimulationSpace; // 0x00F8(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_F9[0x7]; // 0x00F9(0x0007)
	FBoneReference RelativeSpaceBone; // 0x0100(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bChain; // 0x0118(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_119[0x7]; // 0x0119(0x0007)
	FBoneReference BoundBone; // 0x0120(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FBoneReference ChainEnd; // 0x0138(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector BoxExtents; // 0x0150(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector LocalJointOffset; // 0x015C(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float GravityScale; // 0x0168(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bLinearSpring; // 0x016C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAngularSpring; // 0x016D(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_16E[0x2]; // 0x016E(0x0002)
	float LinearSpringConstant; // 0x0170(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AngularSpringConstant; // 0x0174(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnableWind; // 0x0178(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bWindWasEnabled; // 0x0179(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_17A[0x2]; // 0x017A(0x0002)
	float WindScale; // 0x017C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOverrideLinearDamping; // 0x0180(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_181[0x3]; // 0x0181(0x0003)
	float LinearDampingOverride; // 0x0184(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOverrideAngularDamping; // 0x0188(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_189[0x3]; // 0x0189(0x0003)
	float AngularDampingOverride; // 0x018C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOverrideAngularBias; // 0x0190(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_191[0x3]; // 0x0191(0x0003)
	float AngularBiasOverride; // 0x0194(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bDoUpdate; // 0x0198(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bDoEval; // 0x0199(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19A[0x2]; // 0x019A(0x0002)
	int32_t NumSolverIterationsPreUpdate; // 0x019C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumSolverIterationsPostUpdate; // 0x01A0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FAnimPhysConstraintSetup ConstraintSetup; // 0x01A4(0x005C)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bUsePlanarLimit; // 0x0200(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_201[0x7]; // 0x0201(0x0007)
	TArray<FAnimPhysPlanarLimit> PlanarLimits; // 0x0208(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool bUseSphericalLimits; // 0x0218(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_219[0x7]; // 0x0219(0x0007)
	TArray<FAnimPhysSphericalLimit> SphericalLimits; // 0x0220(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	EAnimPhysCollisionType CollisionType; // 0x0230(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_231[0x3]; // 0x0231(0x0003)
	float SphereCollisionRadius; // 0x0234(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector ExternalForce; // 0x0238(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_244[0x144]; // 0x0244(0x0144)
};

// ScriptStruct AnimGraphRuntime.AnimNode_ApplyAdditive
// Reflected property span: 0x0108 (Inherited: 0x0030)
struct FAnimNode_ApplyAdditive : FAnimNode_Base
{
public:
	FPoseLink Base; // 0x0030(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FPoseLink Additive; // 0x0048(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	int32_t LODThreshold; // 0x0060(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ActualAlpha; // 0x0064(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAnimAlphaInputType AlphaInputType; // 0x0068(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_69[0x3]; // 0x0069(0x0003)
	float Alpha; // 0x006C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FInputScaleBias AlphaScaleBias; // 0x0070(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bAlphaBoolEnabled; // 0x0078(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_79[0x7]; // 0x0079(0x0007)
	FInputAlphaBoolBlend AlphaBoolBlend; // 0x0080(0x0050)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FName AlphaCurveName; // 0x00D0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FInputScaleBiasClamp AlphaScaleBiasClamp; // 0x00D8(0x0030)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AnimGraphRuntime.AnimNode_BlendListBase
// Reflected property span: 0x00C8 (Inherited: 0x0030)
struct FAnimNode_BlendListBase : FAnimNode_Base
{
public:
	TArray<FPoseLink> BlendPose; // 0x0030(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<float> BlendTime; // 0x0040(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	EAlphaBlendOption BlendType; // 0x0050(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_51[0x7]; // 0x0051(0x0007)
	UCurveFloat* CustomBlendCurve; // 0x0058(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UBlendProfile* BlendProfile; // 0x0060(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FAlphaBlend> Blends; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<float> BlendWeights; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<float> RemainingBlendTimes; // 0x0088(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	int32_t LastActiveChildIndex; // 0x0098(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_9C[0x4]; // 0x009C(0x0004)
	TArray<FBlendSampleData> PerBoneSampleData; // 0x00A0(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_B0[0x10]; // 0x00B0(0x0010)
	bool bResetChildOnActivation; // 0x00C0(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_C1[0x7]; // 0x00C1(0x0007)
};

// ScriptStruct AnimGraphRuntime.AnimNode_BlendListByBool
// Reflected property span: 0x00D0 (Inherited: 0x00C8)
struct FAnimNode_BlendListByBool : FAnimNode_BlendListBase
{
public:
	bool bActiveValue; // 0x00C8(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C9[0x7]; // 0x00C9(0x0007)
};

// ScriptStruct AnimGraphRuntime.AnimNode_BlendListByEnum
// Reflected property span: 0x00E0 (Inherited: 0x00C8)
struct FAnimNode_BlendListByEnum : FAnimNode_BlendListBase
{
public:
	TArray<int32_t> EnumToPoseIndex; // 0x00C8(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	uint8_t ActiveEnumValue; // 0x00D8(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D9[0x7]; // 0x00D9(0x0007)
};

// ScriptStruct AnimGraphRuntime.AnimNode_BlendListByInt
// Reflected property span: 0x00D0 (Inherited: 0x00C8)
struct FAnimNode_BlendListByInt : FAnimNode_BlendListBase
{
public:
	int32_t ActiveChildIndex; // 0x00C8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_CC[0x4]; // 0x00CC(0x0004)
};

// ScriptStruct AnimGraphRuntime.AnimNode_BlendSpaceEvaluator
// Reflected property span: 0x0130 (Inherited: 0x0128)
struct FAnimNode_BlendSpaceEvaluator : FAnimNode_BlendSpacePlayer
{
public:
	float NormalizedTime; // 0x0128(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_12C[0x4]; // 0x012C(0x0004)
};

// ScriptStruct AnimGraphRuntime.AnimNode_BlendSpacePlayer
// Reflected property span: 0x0128 (Inherited: 0x0058)
struct FAnimNode_BlendSpacePlayer : FAnimNode_AssetPlayerBase
{
public:
	float X; // 0x0058(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Y; // 0x005C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Z; // 0x0060(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PlayRate; // 0x0064(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bLoop; // 0x0068(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_69[0x3]; // 0x0069(0x0003)
	float StartPosition; // 0x006C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UBlendSpaceBase* BlendSpace; // 0x0070(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bResetPlayTimeWhenBlendSpaceChanges; // 0x0078(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_79[0x7]; // 0x0079(0x0007)
	FBlendFilter BlendFilter; // 0x0080(0x0090)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<FBlendSampleData> BlendSampleDataCache; // 0x0110(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	UBlendSpaceBase* PreviousBlendSpace; // 0x0120(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct AnimGraphRuntime.AnimNode_BoneDrivenController
// Reflected property span: 0x0170 (Inherited: 0x00F8)
struct FAnimNode_BoneDrivenController : FAnimNode_SkeletalControlBase
{
public:
	FBoneReference SourceBone; // 0x00F8(0x0018)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EComponentType SourceComponent; // 0x0110(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_111[0x7]; // 0x0111(0x0007)
	UCurveFloat* DrivingCurve; // 0x0118(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Multiplier; // 0x0120(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseRange; // 0x0124(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_125[0x3]; // 0x0125(0x0003)
	float RangeMin; // 0x0128(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RangeMax; // 0x012C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RemappedMin; // 0x0130(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RemappedMax; // 0x0134(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EDrivenDestinationMode DestinationMode; // 0x0138(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_139[0x7]; // 0x0139(0x0007)
	FName ParameterName; // 0x0140(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FBoneReference TargetBone; // 0x0148(0x0018)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EComponentType TargetComponent; // 0x0160(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_161[0x3]; // 0x0161(0x0003)
	bool bAffectTargetTranslationX : 1; // 0x0164(0x01) mask 0x01
	bool bAffectTargetTranslationY : 1; // 0x0164(0x01) mask 0x02
	bool bAffectTargetTranslationZ : 1; // 0x0164(0x01) mask 0x04
	bool bAffectTargetRotationX : 1; // 0x0164(0x01) mask 0x08
	bool bAffectTargetRotationY : 1; // 0x0164(0x01) mask 0x10
	bool bAffectTargetRotationZ : 1; // 0x0164(0x01) mask 0x20
	bool bAffectTargetScaleX : 1; // 0x0164(0x01) mask 0x40
	bool bAffectTargetScaleY : 1; // 0x0164(0x01) mask 0x80
	bool bAffectTargetScaleZ : 1; // 0x0165(0x01) mask 0x01
	char pad_165_1 : 7; // 0x0165(0x01)
	char pad_166[0x2]; // 0x0166(0x0002)
	EDrivenBoneModificationMode ModificationMode; // 0x0168(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_169[0x7]; // 0x0169(0x0007)
};

// ScriptStruct AnimGraphRuntime.AnimNode_CopyBone
// Reflected property span: 0x0130 (Inherited: 0x00F8)
struct FAnimNode_CopyBone : FAnimNode_SkeletalControlBase
{
public:
	FBoneReference SourceBone; // 0x00F8(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FBoneReference TargetBone; // 0x0110(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bCopyTranslation; // 0x0128(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bCopyRotation; // 0x0129(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bCopyScale; // 0x012A(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBoneControlSpace ControlSpace; // 0x012B(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_12C[0x4]; // 0x012C(0x0004)
};

// ScriptStruct AnimGraphRuntime.AnimNode_CopyBoneDelta
// Reflected property span: 0x0138 (Inherited: 0x00F8)
struct FAnimNode_CopyBoneDelta : FAnimNode_SkeletalControlBase
{
public:
	FBoneReference SourceBone; // 0x00F8(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FBoneReference TargetBone; // 0x0110(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bCopyTranslation; // 0x0128(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bCopyRotation; // 0x0129(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bCopyScale; // 0x012A(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECopyBoneDeltaMode CopyMode; // 0x012B(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TranslationMultiplier; // 0x012C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RotationMultiplier; // 0x0130(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ScaleMultiplier; // 0x0134(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AnimGraphRuntime.AnimNode_CopyPoseFromMesh
// Reflected property span: 0x0090 (Inherited: 0x0030)
struct FAnimNode_CopyPoseFromMesh : FAnimNode_Base
{
public:
	USkeletalMeshComponent* SourceMeshComponent; // 0x0030(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_38[0x58]; // 0x0038(0x0058)
};

// ScriptStruct AnimGraphRuntime.AnimNode_CurveSource
// Reflected property span: 0x0068 (Inherited: 0x0030)
struct FAnimNode_CurveSource : FAnimNode_Base
{
public:
	FPoseLink SourcePose; // 0x0030(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FName SourceBinding; // 0x0048(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Alpha; // 0x0050(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_54[0x4]; // 0x0054(0x0004)
	TScriptInterface<U_7df0825489> CurveSource; // 0x0058(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AnimGraphRuntime.AnimNode_Fabrik
// Reflected property span: 0x01A0 (Inherited: 0x00F8)
struct FAnimNode_Fabrik : FAnimNode_SkeletalControlBase
{
public:
	char pad_F8[0x8]; // 0x00F8(0x0008)
	FTransform EffectorTransform; // 0x0100(0x0030)  (CPF_Edit, CPF_BlueprintVisible, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EBoneControlSpace EffectorTransformSpace; // 0x0130(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_131[0x7]; // 0x0131(0x0007)
	FBoneReference EffectorTransformBone; // 0x0138(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EBoneRotationSource EffectorRotationSource; // 0x0150(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_151[0x7]; // 0x0151(0x0007)
	FBoneReference TipBone; // 0x0158(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FBoneReference RootBone; // 0x0170(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float Precision; // 0x0188(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxIterations; // 0x018C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnableDebugDraw; // 0x0190(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_191[0xF]; // 0x0191(0x000F)
};

// ScriptStruct AnimGraphRuntime.AnimNode_HandIKRetargeting
// Reflected property span: 0x0170 (Inherited: 0x00F8)
struct FAnimNode_HandIKRetargeting : FAnimNode_SkeletalControlBase
{
public:
	FBoneReference RightHandFK; // 0x00F8(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FBoneReference LeftHandFK; // 0x0110(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FBoneReference RightHandIK; // 0x0128(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FBoneReference LeftHandIK; // 0x0140(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	TArray<FBoneReference> IKBonesToMove; // 0x0158(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	float HandFKWeight; // 0x0168(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_16C[0x4]; // 0x016C(0x0004)
};

// ScriptStruct AnimGraphRuntime.AnimNode_LayeredBoneBlend
// Reflected property span: 0x00F8 (Inherited: 0x0030)
struct FAnimNode_LayeredBoneBlend : FAnimNode_Base
{
public:
	FPoseLink BasePose; // 0x0030(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	TArray<FPoseLink> BlendPoses; // 0x0048(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FInputBlendPose> LayerSetup; // 0x0058(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<float> BlendWeights; // 0x0068(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool bMeshSpaceRotationBlend; // 0x0078(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bForceOverrideBlendLayers; // 0x0079(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7A[0x6]; // 0x007A(0x0006)
	FInputBlendPose BlendLayerOverrides; // 0x0080(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_EditFixedSize, CPF_NativeAccessSpecifierPublic)
	ECurveBlendOption CurveBlendOption; // 0x0090(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bBlendRootMotionBasedOnRootBone; // 0x0091(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bHasRelevantPoses; // 0x0092(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_93[0x1]; // 0x0093(0x0001)
	int32_t LODThreshold; // 0x0094(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FPerBoneBlendWeight> PerBoneBlendWeights; // 0x0098(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FGuid SkeletonGuid; // 0x00A8(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FGuid VirtualBoneGuid; // 0x00B8(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_C8[0x30]; // 0x00C8(0x0030)
};

// ScriptStruct AnimGraphRuntime.AnimNode_LegIK
// Reflected property span: 0x0120 (Inherited: 0x00F8)
struct FAnimNode_LegIK : FAnimNode_SkeletalControlBase
{
public:
	float ReachPrecision; // 0x00F8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxIterations; // 0x00FC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FAnimLegIKDefinition> LegsDefinition; // 0x0100(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FAnimLegIKData> LegsData; // 0x0110(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AnimGraphRuntime.AnimNode_LookAt
// Reflected property span: 0x0200 (Inherited: 0x00F8)
struct FAnimNode_LookAt : FAnimNode_SkeletalControlBase
{
public:
	FBoneReference BoneToModify; // 0x00F8(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FBoneReference LookAtBone; // 0x0110(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FName LookAtSocket; // 0x0128(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector LookAtLocation; // 0x0130(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAxisOption LookAtAxis; // 0x013C(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_13D[0x3]; // 0x013D(0x0003)
	FVector CustomLookAtAxis; // 0x0140(0x000C)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FAxis LookAt_Axis; // 0x014C(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bUseLookUpAxis; // 0x015C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAxisOption LookUpAxis; // 0x015D(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_15E[0x2]; // 0x015E(0x0002)
	FVector CustomLookUpAxis; // 0x0160(0x000C)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FAxis LookUp_Axis; // 0x016C(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float LookAtClamp; // 0x017C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EInterpolationBlend InterpolationType; // 0x0180(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_181[0x3]; // 0x0181(0x0003)
	float InterpolationTime; // 0x0184(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float InterpolationTriggerThreashold; // 0x0188(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_18C[0x74]; // 0x018C(0x0074)
};

// ScriptStruct AnimGraphRuntime.AnimNode_MeshSpaceRefPose
// Reflected property span: 0x0030 (Inherited: 0x0030)
struct FAnimNode_MeshSpaceRefPose : FAnimNode_Base
{
public:
};

// ScriptStruct AnimGraphRuntime.AnimNode_ModifyBone
// Reflected property span: 0x0140 (Inherited: 0x00F8)
struct FAnimNode_ModifyBone : FAnimNode_SkeletalControlBase
{
public:
	FBoneReference BoneToModify; // 0x00F8(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector Translation; // 0x0110(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRotator Rotation; // 0x011C(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector Scale; // 0x0128(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBoneModificationMode TranslationMode; // 0x0134(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBoneModificationMode RotationMode; // 0x0135(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBoneModificationMode ScaleMode; // 0x0136(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBoneControlSpace TranslationSpace; // 0x0137(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBoneControlSpace RotationSpace; // 0x0138(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBoneControlSpace ScaleSpace; // 0x0139(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_13A[0x6]; // 0x013A(0x0006)
};

// ScriptStruct AnimGraphRuntime.AnimNode_ModifyCurve
// Reflected property span: 0x0078 (Inherited: 0x0030)
struct FAnimNode_ModifyCurve : FAnimNode_Base
{
public:
	FPoseLink SourcePose; // 0x0030(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_EditFixedSize, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EModifyCurveApplyMode ApplyMode; // 0x0048(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_49[0x7]; // 0x0049(0x0007)
	TArray<float> CurveValues; // 0x0050(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FName> CurveNames; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	float Alpha; // 0x0070(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_74[0x4]; // 0x0074(0x0004)
};

// ScriptStruct AnimGraphRuntime.AnimNode_MultiWayBlend
// Reflected property span: 0x0070 (Inherited: 0x0030)
struct FAnimNode_MultiWayBlend : FAnimNode_Base
{
public:
	TArray<FPoseLink> Poses; // 0x0030(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<float> DesiredAlphas; // 0x0040(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool bAdditiveNode; // 0x0050(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bNormalizeAlpha; // 0x0051(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_52[0x2]; // 0x0052(0x0002)
	FInputScaleBias AlphaScaleBias; // 0x0054(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_5C[0x14]; // 0x005C(0x0014)
};

// ScriptStruct AnimGraphRuntime.AnimNode_ObserveBone
// Reflected property span: 0x0138 (Inherited: 0x00F8)
struct FAnimNode_ObserveBone : FAnimNode_SkeletalControlBase
{
public:
	FBoneReference BoneToObserve; // 0x00F8(0x0018)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EBoneControlSpace DisplaySpace; // 0x0110(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRelativeToRefPose; // 0x0111(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_112[0x2]; // 0x0112(0x0002)
	FVector Translation; // 0x0114(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRotator Rotation; // 0x0120(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector Scale; // 0x012C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AnimGraphRuntime.AnimNode_PoseBlendNode
// Reflected property span: 0x00C8 (Inherited: 0x00A0)
struct FAnimNode_PoseBlendNode : FAnimNode_PoseHandler
{
public:
	FPoseLink SourcePose; // 0x00A0(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_EditFixedSize, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EAlphaBlendOption BlendOption; // 0x00B8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B9[0x7]; // 0x00B9(0x0007)
	UCurveFloat* CustomCurve; // 0x00C0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AnimGraphRuntime.AnimNode_PoseByName
// Reflected property span: 0x00B0 (Inherited: 0x00A0)
struct FAnimNode_PoseByName : FAnimNode_PoseHandler
{
public:
	FName PoseName; // 0x00A0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PoseWeight; // 0x00A8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_AC[0x4]; // 0x00AC(0x0004)
};

// ScriptStruct AnimGraphRuntime.AnimNode_PoseDriver
// Reflected property span: 0x0178 (Inherited: 0x00A0)
struct FAnimNode_PoseDriver : FAnimNode_PoseHandler
{
public:
	FPoseLink SourcePose; // 0x00A0(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_EditFixedSize, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	TArray<FBoneReference> SourceBones; // 0x00B8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool bOnlyDriveSelectedBones; // 0x00C8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C9[0x7]; // 0x00C9(0x0007)
	TArray<FBoneReference> OnlyDriveBones; // 0x00D0(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FBoneReference EvalSpaceBone; // 0x00E0(0x0018)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FRBFParams RBFParams; // 0x00F8(0x0010)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EPoseDriverSource DriveSource; // 0x0108(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EPoseDriverOutput DriveOutput; // 0x0109(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_10A[0x6]; // 0x010A(0x0006)
	TArray<FPoseDriverTarget> PoseTargets; // 0x0110(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FBoneReference SourceBone; // 0x0120(0x0018)  (CPF_Deprecated, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EBoneAxis TwistAxis; // 0x0138(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EPoseDriverType Type; // 0x0139(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_13A[0x2]; // 0x013A(0x0002)
	float RadialScaling; // 0x013C(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_140[0x38]; // 0x0140(0x0038)
};

// ScriptStruct AnimGraphRuntime.AnimNode_PoseHandler
// Reflected property span: 0x00A0 (Inherited: 0x0058)
struct FAnimNode_PoseHandler : FAnimNode_AssetPlayerBase
{
public:
	UPoseAsset* PoseAsset; // 0x0058(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_60[0x40]; // 0x0060(0x0040)
};

// ScriptStruct AnimGraphRuntime.AnimNode_PoseSnapshot
// Reflected property span: 0x00B0 (Inherited: 0x0030)
struct FAnimNode_PoseSnapshot : FAnimNode_Base
{
public:
	ESnapshotSourceMode Mode; // 0x0030(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x7]; // 0x0031(0x0007)
	FName SnapshotName; // 0x0038(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FPoseSnapshot Snapshot; // 0x0040(0x0038)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	char pad_78[0x38]; // 0x0078(0x0038)
};

// ScriptStruct AnimGraphRuntime.AnimNode_RandomPlayer
// Reflected property span: 0x0090 (Inherited: 0x0030)
struct FAnimNode_RandomPlayer : FAnimNode_Base
{
public:
	bool bShuffleMode; // 0x0030(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x7]; // 0x0031(0x0007)
	TArray<FRandomPlayerSequenceEntry> Entries; // 0x0038(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_48[0x48]; // 0x0048(0x0048)
};

// ScriptStruct AnimGraphRuntime.AnimNode_RefPose
// Reflected property span: 0x0038 (Inherited: 0x0030)
struct FAnimNode_RefPose : FAnimNode_Base
{
public:
	ERefPoseType RefPoseType; // 0x0030(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x7]; // 0x0031(0x0007)
};

// ScriptStruct AnimGraphRuntime.AnimNode_Root
// Reflected property span: 0x0050 (Inherited: 0x0030)
struct FAnimNode_Root : FAnimNode_Base
{
public:
	FPoseLink Result; // 0x0030(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FName Name; // 0x0048(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AnimGraphRuntime.AnimNode_RotateRootBone
// Reflected property span: 0x0060 (Inherited: 0x0030)
struct FAnimNode_RotateRootBone : FAnimNode_Base
{
public:
	FPoseLink BasePose; // 0x0030(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float Pitch; // 0x0048(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Yaw; // 0x004C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRotator MeshToComponent; // 0x0050(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_5C[0x4]; // 0x005C(0x0004)
};

// ScriptStruct AnimGraphRuntime.AnimNode_RotationMultiplier
// Reflected property span: 0x0130 (Inherited: 0x00F8)
struct FAnimNode_RotationMultiplier : FAnimNode_SkeletalControlBase
{
public:
	FBoneReference TargetBone; // 0x00F8(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FBoneReference SourceBone; // 0x0110(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float Multiplier; // 0x0128(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBoneAxis RotationAxisToRefer; // 0x012C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsAdditive; // 0x012D(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_12E[0x2]; // 0x012E(0x0002)
};

// ScriptStruct AnimGraphRuntime.AnimNode_RotationOffsetBlendSpace
// Reflected property span: 0x01E8 (Inherited: 0x0128)
struct FAnimNode_RotationOffsetBlendSpace : FAnimNode_BlendSpacePlayer
{
public:
	FPoseLink BasePose; // 0x0128(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	int32_t LODThreshold; // 0x0140(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsLODEnabled; // 0x0144(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAnimAlphaInputType AlphaInputType; // 0x0145(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_146[0x2]; // 0x0146(0x0002)
	float Alpha; // 0x0148(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FInputScaleBias AlphaScaleBias; // 0x014C(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float ActualAlpha; // 0x0154(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAlphaBoolEnabled; // 0x0158(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_159[0x7]; // 0x0159(0x0007)
	FInputAlphaBoolBlend AlphaBoolBlend; // 0x0160(0x0050)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FName AlphaCurveName; // 0x01B0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FInputScaleBiasClamp AlphaScaleBiasClamp; // 0x01B8(0x0030)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AnimGraphRuntime.AnimNode_ScaleChainLength
// Reflected property span: 0x00B0 (Inherited: 0x0030)
struct FAnimNode_ScaleChainLength : FAnimNode_Base
{
public:
	FPoseLink InputPose; // 0x0030(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float DefaultChainLength; // 0x0048(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4C[0x4]; // 0x004C(0x0004)
	FBoneReference ChainStartBone; // 0x0050(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FBoneReference ChainEndBone; // 0x0068(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector TargetLocation; // 0x0080(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Alpha; // 0x008C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FInputScaleBias AlphaScaleBias; // 0x0090(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bBoneIndicesCached; // 0x0098(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_99[0x17]; // 0x0099(0x0017)
};

// ScriptStruct AnimGraphRuntime.AnimNode_SequenceEvaluator
// Reflected property span: 0x0070 (Inherited: 0x0058)
struct FAnimNode_SequenceEvaluator : FAnimNode_AssetPlayerBase
{
public:
	UAnimSequenceBase* Sequence; // 0x0058(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ExplicitTime; // 0x0060(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bShouldLoop; // 0x0064(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bTeleportToExplicitTime; // 0x0065(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_66[0x2]; // 0x0066(0x0002)
	float StartPosition; // 0x0068(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESequenceEvalReinit ReinitializationBehavior; // 0x006C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bReinitialized; // 0x006D(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_6E[0x2]; // 0x006E(0x0002)
};

// ScriptStruct AnimGraphRuntime.AnimNode_SkeletalControlBase
// Reflected property span: 0x00F8 (Inherited: 0x0030)
struct FAnimNode_SkeletalControlBase : FAnimNode_Base
{
public:
	FComponentSpacePoseLink ComponentPose; // 0x0030(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	int32_t LODThreshold; // 0x0048(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ActualAlpha; // 0x004C(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAnimAlphaInputType AlphaInputType; // 0x0050(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAlphaBoolEnabled; // 0x0051(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_52[0x2]; // 0x0052(0x0002)
	float Alpha; // 0x0054(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FInputScaleBias AlphaScaleBias; // 0x0058(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FInputAlphaBoolBlend AlphaBoolBlend; // 0x0060(0x0050)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FName AlphaCurveName; // 0x00B0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FInputScaleBiasClamp AlphaScaleBiasClamp; // 0x00B8(0x0030)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_E8[0x10]; // 0x00E8(0x0010)
};

// ScriptStruct AnimGraphRuntime.AnimNode_Slot
// Reflected property span: 0x0070 (Inherited: 0x0030)
struct FAnimNode_Slot : FAnimNode_Base
{
public:
	FPoseLink Source; // 0x0030(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FName SlotName; // 0x0048(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_50[0x20]; // 0x0050(0x0020)
};

// ScriptStruct AnimGraphRuntime.AnimNode_SplineIK
// Reflected property span: 0x0298 (Inherited: 0x00F8)
struct FAnimNode_SplineIK : FAnimNode_SkeletalControlBase
{
public:
	FBoneReference StartBone; // 0x00F8(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FBoneReference EndBone; // 0x0110(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	ESplineBoneAxis BoneAxis; // 0x0128(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAutoCalculateSpline; // 0x0129(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_12A[0x2]; // 0x012A(0x0002)
	int32_t PointCount; // 0x012C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FTransform> ControlPoints; // 0x0130(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	float Roll; // 0x0140(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TwistStart; // 0x0144(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TwistEnd; // 0x0148(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14C[0x4]; // 0x014C(0x0004)
	FAlphaBlend TwistBlend; // 0x0150(0x0038)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float Stretch; // 0x0188(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Offset; // 0x018C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_190[0x70]; // 0x0190(0x0070)
	FSplineCurves BoneSpline; // 0x0200(0x0060)  (CPF_NativeAccessSpecifierPrivate)
	float OriginalSplineLength; // 0x0260(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_264[0x4]; // 0x0264(0x0004)
	TArray<FSplineIKCachedBoneData> CachedBoneReferences; // 0x0268(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TArray<float> CachedBoneLengths; // 0x0278(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TArray<FQuat> CachedOffsetRotations; // 0x0288(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct AnimGraphRuntime.AnimNode_SpringBone
// Reflected property span: 0x0160 (Inherited: 0x00F8)
struct FAnimNode_SpringBone : FAnimNode_SkeletalControlBase
{
public:
	FBoneReference SpringBone; // 0x00F8(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bLimitDisplacement; // 0x0110(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_111[0x3]; // 0x0111(0x0003)
	float MaxDisplacement; // 0x0114(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SpringStiffness; // 0x0118(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SpringDamping; // 0x011C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ErrorResetThresh; // 0x0120(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bNoZSpring; // 0x0124(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bTranslateX; // 0x0125(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bTranslateY; // 0x0126(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bTranslateZ; // 0x0127(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRotateX; // 0x0128(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRotateY; // 0x0129(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRotateZ; // 0x012A(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_12B[0x35]; // 0x012B(0x0035)
};

// ScriptStruct AnimGraphRuntime.AnimNode_Trail
// Reflected property span: 0x0230 (Inherited: 0x00F8)
struct FAnimNode_Trail : FAnimNode_SkeletalControlBase
{
public:
	FBoneReference TrailBone; // 0x00F8(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	int32_t ChainLength; // 0x0110(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAxis ChainBoneAxis; // 0x0114(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bInvertChainBoneAxis; // 0x0115(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_116[0x2]; // 0x0116(0x0002)
	float TrailRelaxation; // 0x0118(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11C[0x4]; // 0x011C(0x0004)
	FRuntimeFloatCurve TrailRelaxationSpeed; // 0x0120(0x0078)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	bool bLimitStretch; // 0x0198(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_199[0x3]; // 0x0199(0x0003)
	float StretchLimit; // 0x019C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector FakeVelocity; // 0x01A0(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bActorSpaceFakeVel; // 0x01AC(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1AD[0x3]; // 0x01AD(0x0003)
	FBoneReference BaseJoint; // 0x01B0(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_1C8[0x68]; // 0x01C8(0x0068)
};

// ScriptStruct AnimGraphRuntime.AnimNode_TwistCorrectiveNode
// Reflected property span: 0x0180 (Inherited: 0x00F8)
struct FAnimNode_TwistCorrectiveNode : FAnimNode_SkeletalControlBase
{
public:
	FReferenceBoneFrame BaseFrame; // 0x00F8(0x0028)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FReferenceBoneFrame TwistFrame; // 0x0120(0x0028)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FAxis TwistPlaneNormalAxis; // 0x0148(0x0010)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float RangeMax; // 0x0158(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RemappedMin; // 0x015C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RemappedMax; // 0x0160(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_164[0x4]; // 0x0164(0x0004)
	FAnimCurveParam Curve; // 0x0168(0x0010)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_178[0x8]; // 0x0178(0x0008)
};

// ScriptStruct AnimGraphRuntime.AnimNode_TwoBoneIK
// Reflected property span: 0x0158 (Inherited: 0x00F8)
struct FAnimNode_TwoBoneIK : FAnimNode_SkeletalControlBase
{
public:
	FBoneReference IKBone; // 0x00F8(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector EffectorLocation; // 0x0110(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAutoJointTarget : 1; // 0x011C(0x01) mask 0x01
	char pad_11C_1 : 7; // 0x011C(0x01)
	char pad_11D[0x3]; // 0x011D(0x0003)
	float AutoJointTargetSourceOrientationWeight; // 0x0120(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector JointTargetLocation; // 0x0124(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName EffectorSpaceBoneName; // 0x0130(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bTakeRotationFromEffectorSpace : 1; // 0x0138(0x01) mask 0x01
	bool bMaintainEffectorRelRot : 1; // 0x0138(0x01) mask 0x02
	bool bAllowStretching : 1; // 0x0138(0x01) mask 0x04
	char pad_138_3 : 5; // 0x0138(0x01)
	char pad_139[0x3]; // 0x0139(0x0003)
	FVector2D StretchLimits; // 0x013C(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StartStretchRatio; // 0x0144(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxStretchScale; // 0x0148(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBoneControlSpace EffectorLocationSpace; // 0x014C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBoneControlSpace JointTargetLocationSpace; // 0x014D(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14E[0x2]; // 0x014E(0x0002)
	FName JointTargetSpaceBoneName; // 0x0150(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AnimGraphRuntime.AnimNode_TwoWayBlend
// Reflected property span: 0x0108 (Inherited: 0x0030)
struct FAnimNode_TwoWayBlend : FAnimNode_Base
{
public:
	FPoseLink A; // 0x0030(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FPoseLink B; // 0x0048(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EAnimAlphaInputType AlphaInputType; // 0x0060(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_61[0x3]; // 0x0061(0x0003)
	float Alpha; // 0x0064(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FInputScaleBias AlphaScaleBias; // 0x0068(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bAlphaBoolEnabled; // 0x0070(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_71[0x7]; // 0x0071(0x0007)
	FInputAlphaBoolBlend AlphaBoolBlend; // 0x0078(0x0050)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FName AlphaCurveName; // 0x00C8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FInputScaleBiasClamp AlphaScaleBiasClamp; // 0x00D0(0x0030)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float InternalBlendAlpha; // 0x0100(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bAIsRelevant; // 0x0104(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bBIsRelevant; // 0x0105(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bResetChildOnActivation; // 0x0106(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_107[0x1]; // 0x0107(0x0001)
};

// ScriptStruct AnimGraphRuntime.AnimPhysConstraintSetup
// Reflected property span: 0x005C (Inherited: 0x0000)
struct FAnimPhysConstraintSetup
{
public:
	EAnimPhysLinearConstraintType LinearXLimitType; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAnimPhysLinearConstraintType LinearYLimitType; // 0x0001(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAnimPhysLinearConstraintType LinearZLimitType; // 0x0002(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3[0x1]; // 0x0003(0x0001)
	FVector LinearAxesMin; // 0x0004(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector LinearAxesMax; // 0x0010(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAnimPhysAngularConstraintType AngularConstraintType; // 0x001C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAnimPhysTwistAxis TwistAxis; // 0x001D(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1E[0x2]; // 0x001E(0x0002)
	float ConeAngle; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AngularXAngle; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AngularYAngle; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AngularZAngle; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector AngularLimitsMin; // 0x0030(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector AngularLimitsMax; // 0x003C(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAnimPhysTwistAxis AngularTargetAxis; // 0x0048(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_49[0x3]; // 0x0049(0x0003)
	FVector AngularTarget; // 0x004C(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bLinearFullyLocked; // 0x0058(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_59[0x3]; // 0x0059(0x0003)
};

// ScriptStruct AnimGraphRuntime.AnimPhysPlanarLimit
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct FAnimPhysPlanarLimit
{
public:
	FBoneReference DrivingBone; // 0x0000(0x0018)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_18[0x8]; // 0x0018(0x0008)
	FTransform PlaneTransform; // 0x0020(0x0030)  (CPF_Edit, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AnimGraphRuntime.AnimPhysSphericalLimit
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct FAnimPhysSphericalLimit
{
public:
	FBoneReference DrivingBone; // 0x0000(0x0018)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector SphereLocalOffset; // 0x0018(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LimitRadius; // 0x0024(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESphericalLimitType LimitType; // 0x0028(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29[0x7]; // 0x0029(0x0007)
};

// ScriptStruct AnimGraphRuntime.BoneSocketTarget
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct FBoneSocketTarget
{
public:
	bool bUseSocket; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	FBoneReference BoneReference; // 0x0008(0x0018)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FSocketReference SocketReference; // 0x0020(0x0040)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AnimGraphRuntime.PoseDriverTarget
// Reflected property span: 0x00A8 (Inherited: 0x0000)
struct FPoseDriverTarget
{
public:
	TArray<FPoseDriverTransform> BoneTransforms; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FRotator TargetRotation; // 0x0010(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float TargetScale; // 0x001C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bApplyCustomCurve; // 0x0020(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_21[0x7]; // 0x0021(0x0007)
	FRichCurve CustomCurve; // 0x0028(0x0070)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FName DrivenName; // 0x0098(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A0[0x8]; // 0x00A0(0x0008)
};

// ScriptStruct AnimGraphRuntime.PoseDriverTransform
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FPoseDriverTransform
{
public:
	FVector TargetTranslation; // 0x0000(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRotator TargetRotation; // 0x000C(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AnimGraphRuntime.RBFParams
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FRBFParams
{
public:
	int32_t TargetDimensions; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Radius; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ERBFFunctionType Function; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ERBFDistanceMethod DistanceMethod; // 0x0009(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBoneAxis TwistAxis; // 0x000A(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B[0x1]; // 0x000B(0x0001)
	float WeightThreshold; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AnimGraphRuntime.RandomPlayerSequenceEntry
// Reflected property span: 0x0058 (Inherited: 0x0000)
struct FRandomPlayerSequenceEntry
{
public:
	UAnimSequence* Sequence; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ChanceToPlay; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MinLoopCount; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxLoopCount; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MinPlayRate; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxPlayRate; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
	FAlphaBlend BlendIn; // 0x0020(0x0038)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AnimGraphRuntime.ReferenceBoneFrame
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FReferenceBoneFrame
{
public:
	FBoneReference Bone; // 0x0000(0x0018)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FAxis Axis; // 0x0018(0x0010)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AnimGraphRuntime.SocketReference
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct FSocketReference
{
public:
	FName SocketName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x38]; // 0x0008(0x0038)
};

// ScriptStruct AnimGraphRuntime.SplineIKCachedBoneData
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FSplineIKCachedBoneData
{
public:
	FBoneReference Bone; // 0x0000(0x0018)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	int32_t RefSkeletonIndex; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct AnimGraphRuntime.*5c173a50fa
// Reflected property span: 0x001C (Inherited: 0x0000)
struct F_5c173a50fa
{
public:
	char pad_0[0x1C]; // 0x0000(0x001C)
};

// ScriptStruct AnimGraphRuntime.*7838cc874f
// Reflected property span: 0x0750 (Inherited: 0x0520)
struct F_7838cc874f : F_67db2031f0
{
public:
	char pad_520[0x230]; // 0x0520(0x0230)
};

// ScriptStruct AnimGraphRuntime.*c085446aed
// Reflected property span: 0x0088 (Inherited: 0x0010)
struct F_c085446aed : F_eb867e45ce
{
public:
	float ScaleFactor; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _7b6c21f579; // 0x0014(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_15[0x3]; // 0x0015(0x0003)
	FRichCurve CustomCurve; // 0x0018(0x0070)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AnimGraphRuntime.*d320d3594c
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_d320d3594c
{
public:
	char pad_0[0x30]; // 0x0000(0x0030)
};

// ScriptStruct AnimGraphRuntime.*eb867e45ce
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_eb867e45ce
{
public:
	TArray<float> Values; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

