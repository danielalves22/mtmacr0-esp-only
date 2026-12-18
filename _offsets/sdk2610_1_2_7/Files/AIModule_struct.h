// Enum AIModule.EAILockSource
enum class EAILockSource : uint8_t {
	Animation = 0,
	Logic = 1,
	Script = 2,
	Gameplay = 3,
	MAX = 4,
	EAILockSource_MAX = 5,
};

// Enum AIModule.EAIOptionFlag
enum class EAIOptionFlag : uint8_t {
	Default = 0,
	Enable = 1,
	Disable = 2,
	MAX = 3,
	EAIOptionFlag_MAX = 4,
};

// Enum AIModule.EAIParamType
enum class EAIParamType : uint8_t {
	Float = 0,
	Int = 1,
	Bool = 2,
	EAIParamType_MAX = 3,
};

// Enum AIModule.EAIRequestPriority
enum class EAIRequestPriority : uint8_t {
	SoftScript = 0,
	Logic = 1,
	HardScript = 2,
	Reaction = 3,
	Ultimate = 4,
	MAX = 5,
	EAIRequestPriority_MAX = 6,
};

// Enum AIModule.EAISenseNotifyType
enum class EAISenseNotifyType : uint8_t {
	OnEveryPerception = 0,
	OnPerceptionChange = 1,
	EAISenseNotifyType_MAX = 2,
};

// Enum AIModule.EAITaskPriority
enum class EAITaskPriority : uint8_t {
	Lowest = 0,
	Low = 64,
	AutonomousAI = 127,
	High = 192,
	Ultimate = 254,
	EAITaskPriority_MAX = 255,
};

// Enum AIModule.EArithmeticKeyOperation
enum class EArithmeticKeyOperation : uint8_t {
	Equal = 0,
	NotEqual = 1,
	Less = 2,
	LessOrEqual = 3,
	Greater = 4,
	GreaterOrEqual = 5,
	EArithmeticKeyOperation_MAX = 6,
};

// Enum AIModule.EBTDecoratorLogic
enum class EBTDecoratorLogic : uint8_t {
	Invalid = 0,
	Test = 1,
	And = 2,
	Or = 3,
	Not = 4,
	EBTDecoratorLogic_MAX = 5,
};

// Enum AIModule.EBTFlowAbortMode
enum class EBTFlowAbortMode : uint8_t {
	None = 0,
	LowerPriority = 1,
	Self = 2,
	Both = 3,
	EBTFlowAbortMode_MAX = 4,
};

// Enum AIModule.EBTNodeResult
enum class EBTNodeResult : uint8_t {
	Succeeded = 0,
	Failed = 1,
	Aborted = 2,
	InProgress = 3,
	EBTNodeResult_MAX = 4,
};

// Enum AIModule.EBTParallelMode
enum class EBTParallelMode : uint8_t {
	AbortBackground = 0,
	WaitForBackground = 1,
	EBTParallelMode_MAX = 2,
};

// Enum AIModule.EBasicKeyOperation
enum class EBasicKeyOperation : uint8_t {
	Set = 0,
	NotSet = 1,
	EBasicKeyOperation_MAX = 2,
};

// Enum AIModule.EBlackBoardEntryComparison
enum class EBlackBoardEntryComparison : uint8_t {
	Equal = 0,
	NotEqual = 1,
	EBlackBoardEntryComparison_MAX = 2,
};

// Enum AIModule.EEQSNormalizationType
enum class EEQSNormalizationType : uint8_t {
	Absolute = 0,
	RelativeToScores = 1,
	EEQSNormalizationType_MAX = 2,
};

// Enum AIModule.EEnvDirection
enum class EEnvDirection : uint8_t {
	TwoPoints = 0,
	Rotation = 1,
	EEnvDirection_MAX = 2,
};

// Enum AIModule.EEnvOverlapShape
enum class EEnvOverlapShape : uint8_t {
	Box = 0,
	Sphere = 1,
	Capsule = 2,
	EEnvOverlapShape_MAX = 3,
};

// Enum AIModule.EEnvQueryHightlightMode
enum class EEnvQueryHightlightMode : uint8_t {
	All = 0,
	Best5Pct = 1,
	Best25Pct = 2,
	EEnvQueryHightlightMode_MAX = 3,
};

// Enum AIModule.EEnvQueryParam
enum class EEnvQueryParam : uint8_t {
	Float = 0,
	Int = 1,
	Bool = 2,
	EEnvQueryParam_MAX = 3,
};

// Enum AIModule.EEnvQueryRunMode
enum class EEnvQueryRunMode : uint8_t {
	SingleResult = 0,
	RandomBest5Pct = 1,
	RandomBest25Pct = 2,
	AllMatching = 3,
	EEnvQueryRunMode_MAX = 4,
};

// Enum AIModule.EEnvQueryStatus
enum class EEnvQueryStatus : uint8_t {
	Processing = 0,
	Success = 1,
	Failed = 2,
	Aborted = 3,
	OwnerLost = 4,
	MissingParam = 5,
	EEnvQueryStatus_MAX = 6,
};

// Enum AIModule.EEnvQueryTestClamping
enum class EEnvQueryTestClamping : uint8_t {
	None = 0,
	SpecifiedValue = 1,
	FilterThreshold = 2,
	EEnvQueryTestClamping_MAX = 3,
};

// Enum AIModule.EEnvQueryTrace
enum class EEnvQueryTrace : uint8_t {
	None = 0,
	Navigation = 1,
	Geometry = 2,
	NavigationOverLedges = 3,
	EEnvQueryTrace_MAX = 4,
};

// Enum AIModule.EEnvTestCost
enum class EEnvTestCost : uint8_t {
	Low = 0,
	Medium = 1,
	High = 2,
	EEnvTestCost_MAX = 3,
};

// Enum AIModule.EEnvTestFilterType
enum class EEnvTestFilterType : uint8_t {
	Minimum = 0,
	Maximum = 1,
	Range = 2,
	Match = 3,
	EEnvTestFilterType_MAX = 4,
};

// Enum AIModule.EEnvTestPathfinding
enum class EEnvTestPathfinding : uint8_t {
	PathExist = 0,
	PathCost = 1,
	PathLength = 2,
	EEnvTestPathfinding_MAX = 3,
};

// Enum AIModule.EEnvTestPurpose
enum class EEnvTestPurpose : uint8_t {
	Filter = 0,
	Score = 1,
	FilterAndScore = 2,
	EEnvTestPurpose_MAX = 3,
};

// Enum AIModule.EEnvTestScoreEquation
enum class EEnvTestScoreEquation : uint8_t {
	Linear = 0,
	Square = 1,
	InverseLinear = 2,
	SquareRoot = 3,
	Constant = 4,
	EEnvTestScoreEquation_MAX = 5,
};

// Enum AIModule.EEnvTestWeight
enum class EEnvTestWeight : uint8_t {
	None = 0,
	Square = 1,
	Inverse = 2,
	Unused = 3,
	Constant = 4,
	Skip = 5,
	EEnvTestWeight_MAX = 6,
};

// Enum AIModule.EEnvTraceShape
enum class EEnvTraceShape : uint8_t {
	Line = 0,
	Box = 1,
	Sphere = 2,
	Capsule = 3,
	EEnvTraceShape_MAX = 4,
};

// Enum AIModule.FAIDistanceType
enum class EFAIDistanceType : uint8_t {
	Distance3D = 0,
	Distance2D = 1,
	DistanceZ = 2,
	MAX = 3,
	FAIDistanceType_MAX = 4,
};

// Enum AIModule.EPathExistanceQueryType
enum class EPathExistanceQueryType : uint8_t {
	NavmeshRaycast2D = 0,
	HierarchicalQuery = 1,
	RegularPathFinding = 2,
	EPathExistanceQueryType_MAX = 3,
};

// Enum AIModule.EPathFollowingAction
enum class EPathFollowingAction : uint8_t {
	Error = 0,
	NoMove = 1,
	DirectMove = 2,
	PartialPath = 3,
	PathToGoal = 4,
	EPathFollowingAction_MAX = 5,
};

// Enum AIModule.EPathFollowingRequestResult
enum class EPathFollowingRequestResult : uint8_t {
	Failed = 0,
	AlreadyAtGoal = 1,
	RequestSuccessful = 2,
	EPathFollowingRequestResult_MAX = 3,
};

// Enum AIModule.EPathFollowingResult
enum class EPathFollowingResult : uint8_t {
	Success = 0,
	Blocked = 1,
	OffPath = 2,
	Aborted = 3,
	Skipped_DEPRECATED = 4,
	Invalid = 5,
	EPathFollowingResult_MAX = 6,
};

// Enum AIModule.EPathFollowingStatus
enum class EPathFollowingStatus : uint8_t {
	Idle = 0,
	Waiting = 1,
	Paused = 2,
	Moving = 3,
	EPathFollowingStatus_MAX = 4,
};

// Enum AIModule.EPawnActionAbortState
enum class EPawnActionAbortState : uint8_t {
	NeverStarted = 0,
	NotBeingAborted = 1,
	MarkPendingAbort = 2,
	LatentAbortInProgress = 3,
	AbortDone = 4,
	MAX = 5,
	EPawnActionAbortState_MAX = 6,
};

// Enum AIModule.EPawnActionEventType
enum class EPawnActionEventType : uint8_t {
	Invalid = 0,
	FailedToStart = 1,
	InstantAbort = 2,
	FinishedAborting = 3,
	FinishedExecution = 4,
	Push = 5,
	EPawnActionEventType_MAX = 6,
};

// Enum AIModule.EPawnActionResult
enum class EPawnActionResult : uint8_t {
	NotStarted = 0,
	InProgress = 1,
	Success = 2,
	Failed = 3,
	Aborted = 4,
	EPawnActionResult_MAX = 5,
};

// Enum AIModule.ETeamAttitude
enum class ETeamAttitude : uint8_t {
	Friendly = 0,
	Neutral = 1,
	Hostile = 2,
	ETeamAttitude_MAX = 3,
};

// Enum AIModule.ETextKeyOperation
enum class ETextKeyOperation : uint8_t {
	Equal = 0,
	NotEqual = 1,
	Contain = 2,
	NotContain = 3,
	ETextKeyOperation_MAX = 4,
};

// Enum AIModule.*17bb98627a
enum class E_17bb98627a : uint8_t {
	_d9042a2ee0 = 0,
	_400d2268be = 1,
	_b74359e2dc = 2,
	_17bb98627a_MAX = 3,
};

// Enum AIModule.*2eee525169
enum class E_2eee525169 : uint8_t {
	_bb26197b74 = 0,
	_50ca93887f = 1,
	_14facc7bde = 2,
	_2eee525169_MAX = 3,
};

// Enum AIModule.*31e6dfeeb4
enum class E_31e6dfeeb4 : uint8_t {
	_c18caec1a0 = 0,
	_f84dbc8358 = 1,
	_031e8c3a38 = 2,
	_e22e8f6f70 = 3,
	_31e6dfeeb4_MAX = 4,
};

// Enum AIModule.*49ab740d16
enum class E_49ab740d16 : uint8_t {
	_ed54113096 = 0,
	_2412bfedec = 1,
	_b919e0f653 = 2,
	_49ab740d16_MAX = 3,
};

// Enum AIModule.*4b439f1ed8
enum class E_4b439f1ed8 : uint8_t {
	_e1a630eed0 = 0,
	_577fcdd13b = 1,
	_150df31c13 = 2,
	_4b439f1ed8_MAX = 3,
};

// Enum AIModule.*4cfc2d4818
enum class E_4cfc2d4818 : uint8_t {
	_c7f6fba7e6 = 0,
	_2a46202eb9 = 1,
	_5160430a0a = 2,
	_4cfc2d4818_MAX = 3,
};

// Enum AIModule.*51400d74a2
enum class E_51400d74a2 : uint8_t {
	_87bb0d91d0 = 0,
	_02846080c2 = 1,
	_d2aa402047 = 2,
	_51400d74a2_MAX = 3,
};

// Enum AIModule.*c4e7751ce0
enum class E_c4e7751ce0 : uint8_t {
	_a9d7f94654 = 0,
	_3894687f3d = 1,
	_eba117ad74 = 2,
	_c4e7751ce0_MAX = 3,
};

// Enum AIModule.*d0470d636f
enum class E_d0470d636f : uint8_t {
	_5e5b41f170 = 0,
	_94baf1e2c2 = 1,
	_49d5d52074 = 2,
	_7121806298 = 3,
	_f9451d7c8e = 4,
	_d0470d636f_MAX = 5,
};

// Enum AIModule.*d5315136e3
enum class E_d5315136e3 : uint8_t {
	_756f35b13c = 0,
	_c36ee826bc = 1,
	_fc8ae4a961 = 2,
	_d5315136e3_MAX = 3,
};

// ScriptStruct AIModule.AIDataProviderBoolValue
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct FAIDataProviderBoolValue : F_f4f034c63d
{
public:
	bool DefaultValue; // 0x0028(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29[0x7]; // 0x0029(0x0007)
};

// ScriptStruct AIModule.AIDataProviderFloatValue
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct FAIDataProviderFloatValue : F_f4f034c63d
{
public:
	float DefaultValue; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
};

// ScriptStruct AIModule.AIDataProviderIntValue
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct FAIDataProviderIntValue : F_f4f034c63d
{
public:
	int32_t DefaultValue; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
};

// ScriptStruct AIModule.AISenseAffiliationFilter
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct FAISenseAffiliationFilter
{
public:
	bool bDetectEnemies : 1; // 0x0000(0x01) mask 0x01
	bool bDetectNeutrals : 1; // 0x0000(0x01) mask 0x02
	bool bDetectFriendlies : 1; // 0x0000(0x01) mask 0x04
	char pad_0_3 : 5; // 0x0000(0x01)
	char pad_1[0x3]; // 0x0001(0x0003)
};

// ScriptStruct AIModule.BlackboardEntry
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FBlackboardEntry
{
public:
	FName EntryName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UBlackboardKeyType* KeyType; // 0x0008(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _f31be5a6b2 : 1; // 0x0010(0x01) mask 0x01
	char pad_10_1 : 7; // 0x0010(0x01)
	char pad_11[0x7]; // 0x0011(0x0007)
};

// ScriptStruct AIModule.BlackboardKeySelector
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FBlackboardKeySelector
{
public:
	TArray<UBlackboardKeyType*> AllowedTypes; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
	FName SelectedKeyName; // 0x0010(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UBlackboardKeyType> SelectedKeyType; // 0x0018(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t SelectedKeyID; // 0x0020(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_21[0x3]; // 0x0021(0x0003)
	bool bNoneIsAllowedValue : 1; // 0x0024(0x01) mask 0x01
	char pad_24_1 : 7; // 0x0024(0x01)
	char pad_25[0x3]; // 0x0025(0x0003)
};

// ScriptStruct AIModule.CrowdAvoidanceConfig
// Reflected property span: 0x001C (Inherited: 0x0000)
struct FCrowdAvoidanceConfig
{
public:
	float VelocityBias; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DesiredVelocityWeight; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float CurrentVelocityWeight; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SideBiasWeight; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ImpactTimeWeight; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ImpactTimeRange; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t CustomPatternIdx; // 0x0018(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t AdaptiveDivisions; // 0x0019(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t AdaptiveRings; // 0x001A(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t AdaptiveDepth; // 0x001B(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AIModule.CrowdAvoidanceSamplingPattern
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FCrowdAvoidanceSamplingPattern
{
public:
	TArray<float> Angles; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<float> Radii; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AIModule.EnvDirection
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FEnvDirection
{
public:
	TSubclassOf<UEnvQueryContext> LineFrom; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UEnvQueryContext> LineTo; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UEnvQueryContext> Rotation; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EEnvDirection _8bb578d5b5; // 0x0018(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x7]; // 0x0019(0x0007)
};

// ScriptStruct AIModule.EnvNamedValue
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FEnvNamedValue
{
public:
	FName ParamName; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAIParamType ParamType; // 0x0008(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
	float Value; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AIModule.EnvTraceData
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct FEnvTraceData
{
public:
	int32_t _b36f26a447; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	TSubclassOf<U_25de1eff7b> NavigationFilter; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _45c1c686b1; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _e1b41269e6; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ExtentX; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ExtentY; // 0x001C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ExtentZ; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _fa476cadee; // 0x0024(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETraceTypeQuery TraceChannel; // 0x0028(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionChannel _f962cf8a21; // 0x0029(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EEnvTraceShape _bfec71dbbd; // 0x002A(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EEnvQueryTrace TraceMode; // 0x002B(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _338a4987b1 : 1; // 0x002C(0x01) mask 0x01
	bool _4c994a10bc : 1; // 0x002C(0x01) mask 0x02
	bool _c04ecd3e67 : 1; // 0x002C(0x01) mask 0x04
	bool _456c786e88 : 1; // 0x002C(0x01) mask 0x08
	bool _a80c7ff956 : 1; // 0x002C(0x01) mask 0x10
	bool _bcd495c1c9 : 1; // 0x002C(0x01) mask 0x20
	char pad_2C_6 : 2; // 0x002C(0x01)
	char pad_2D[0x3]; // 0x002D(0x0003)
};

// ScriptStruct AIModule.*1b89b9bdf8
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct F_1b89b9bdf8
{
public:
	float Age; // 0x0000(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float ExpirationAge; // 0x0004(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float Strength; // 0x0008(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector StimulusLocation; // 0x000C(0x000C)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector ReceiverLocation; // 0x0018(0x000C)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
	FName Tag; // 0x0028(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_30[0x10]; // 0x0030(0x0010)
	char pad_40_0 : 1; // 0x0040(0x01)
	bool bSuccessfullySensed : 1; // 0x0040(0x01) mask 0x02
	char pad_40_2 : 6; // 0x0040(0x01)
	char pad_41[0x7]; // 0x0041(0x0007)
};

// ScriptStruct AIModule.*253473b10b
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_253473b10b
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
	AActor* _503f48eef6; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	AActor* OtherActor; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AIModule.*26664456c5
// Reflected property span: 0x0030 (Inherited: 0x0020)
struct F_26664456c5 : F_4fde275bd6
{
public:
	char pad_20[0x10]; // 0x0020(0x0010)
};

// ScriptStruct AIModule.*39f930458b
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct F_39f930458b
{
public:
	UEnvQuery* _a505804762; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_a411b77c75> _92d90699ef; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FBlackboardKeySelector _df8d0aa5f4; // 0x0018(0x0028)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	EEnvQueryRunMode _71263b33c9; // 0x0040(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_41[0x3]; // 0x0041(0x0003)
	bool bUseBBKeyForQueryTemplate : 1; // 0x0044(0x01) mask 0x01
	char pad_44_1 : 7; // 0x0044(0x01)
	char pad_45[0x3]; // 0x0045(0x0003)
};

// ScriptStruct AIModule.*3df2009332
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct F_3df2009332
{
public:
	uint8_t TeamId; // 0x0000(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct AIModule.*4704f996b7
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_4704f996b7
{
public:
	AActor* GoalActor; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_8[0x48]; // 0x0008(0x0048)
};

// ScriptStruct AIModule.*4fde275bd6
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_4fde275bd6
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	UProperty* _1df7249b03; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	U_52f2e98c35* _7ccdf3a2aa; // 0x0010(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _7619b25143; // 0x0018(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AIModule.*5323c5efd1
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_5323c5efd1
{
public:
	float ExtentX; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ExtentY; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ExtentZ; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _bc9b1a9ac0; // 0x000C(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionChannel _b8057780c1; // 0x0018(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EEnvOverlapShape _d5d5647488; // 0x0019(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1A[0x2]; // 0x001A(0x0002)
	bool _4c994a10bc : 1; // 0x001C(0x01) mask 0x01
	bool _9a4aa5b952 : 1; // 0x001C(0x01) mask 0x02
	char pad_1C_2 : 6; // 0x001C(0x01)
	char pad_1D[0x3]; // 0x001D(0x0003)
};

// ScriptStruct AIModule.*6183949df7
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_6183949df7
{
public:
	AActor* _7e36844b9d; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	AActor* _32c9d81cb6; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_10[0x8]; // 0x0010(0x0008)
};

// ScriptStruct AIModule.*70e8c98a67
// Reflected property span: 0x0070 (Inherited: 0x0000)
struct F_70e8c98a67
{
public:
	UEnvQuery* _a505804762; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UObject* Owner; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TEncryptedObjectPtr<UWorld> World; // 0x0010(0x0010)  (CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_NativeAccessSpecifierProtected, CPF_TObjectPtr)
	char pad_20[0x50]; // 0x0020(0x0050)
};

// ScriptStruct AIModule.*7cb59592eb
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_7cb59592eb
{
public:
	U_bad9d80678* Action; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x10]; // 0x0008(0x0010)
};

// ScriptStruct AIModule.*84c535f9a9
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_84c535f9a9
{
public:
	U_bad9d80678* _b05e94b1d3; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct AIModule.*943b4941ed
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_943b4941ed
{
public:
	float Amount; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x0004(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector HitLocation; // 0x0010(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
	AActor* DamagedActor; // 0x0020(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	AActor* Instigator; // 0x0028(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AIModule.*a411b77c75
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_a411b77c75
{
public:
	FName ParamName; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAIParamType ParamType; // 0x0008(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
	float Value; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FBlackboardKeySelector BBKey; // 0x0010(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AIModule.*a55b743050
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_a55b743050
{
public:
	UBTCompositeNode* _df6aa1621f; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UBTTaskNode* ChildTask; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<UBTDecorator*> Decorators; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_a846930d17> DecoratorOps; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AIModule.*a846930d17
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct F_a846930d17
{
public:
	EBTDecoratorLogic Operation; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x1]; // 0x0001(0x0001)
	uint16_t Number; // 0x0002(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AIModule.*a9b4a22de4
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_a9b4a22de4
{
public:
	char pad_0[0x4]; // 0x0000(0x0004)
	FVector NoiseLocation; // 0x0004(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Loudness; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxRange; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	AActor* Instigator; // 0x0018(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName Tag; // 0x0020(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_28[0x8]; // 0x0028(0x0008)
};

// ScriptStruct AIModule.*af0eeee57b
// Reflected property span: 0x01C0 (Inherited: 0x0000)
struct F_af0eeee57b
{
public:
	UEnvQuery* Template; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x1B8]; // 0x0008(0x01B8)
};

// ScriptStruct AIModule.*c2ff266464
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_c2ff266464
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	AActor* _a0f136ae44; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	AActor* Observer; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AIModule.*cad161d7b5
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_cad161d7b5
{
public:
	AActor* Target; // 0x0000(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_1b89b9bdf8> LastSensedStimuli; // 0x0008(0x0010)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool bIsHostile : 1; // 0x0018(0x01) mask 0x01
	char pad_18_1 : 7; // 0x0018(0x01)
	char pad_19[0x7]; // 0x0019(0x0007)
};

// ScriptStruct AIModule.*cbdb1ad679
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct F_cbdb1ad679
{
public:
	uint32_t RequestID; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct AIModule.*ce38499d20
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_ce38499d20
{
public:
	char pad_0[0x28]; // 0x0000(0x0028)
	AActor* Broadcaster; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	AActor* Enemy; // 0x0030(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AIModule.*d9ef3c3c8a
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_d9ef3c3c8a
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
	TSubclassOf<UEnvQueryItemType> ItemType; // 0x0010(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_18[0x14]; // 0x0018(0x0014)
	int32_t OptionIndex; // 0x002C(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t QueryID; // 0x0030(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_34[0xC]; // 0x0034(0x000C)
};

// ScriptStruct AIModule.*e8dedf1042
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_e8dedf1042
{
public:
	UBehaviorTree* Asset; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UBTCompositeNode* Template; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_10[0x8]; // 0x0010(0x0008)
};

// ScriptStruct AIModule.*f4f034c63d
// Reflected property span: 0x0028 (Inherited: 0x0020)
struct F_f4f034c63d : F_4fde275bd6
{
public:
	TSubclassOf<UProperty> PropertyType; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

