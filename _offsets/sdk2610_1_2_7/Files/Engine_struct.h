// Enum Engine.EActorUpdateOverlapsMethod
enum class EActorUpdateOverlapsMethod : uint8_t {
	UseConfigDefault = 0,
	AlwaysUpdate = 1,
	OnlyUpdateMovable = 2,
	NeverUpdate = 3,
	EActorUpdateOverlapsMethod_MAX = 4,
};

// Enum Engine.EAdditiveAnimationType
enum class EAdditiveAnimationType : uint8_t {
	AAT_None = 0,
	AAT_LocalSpaceBase = 1,
	AAT_RotationOffsetMeshSpace = 2,
	AAT_MAX = 3,
};

// Enum Engine.EAlphaBlendOption
enum class EAlphaBlendOption : uint8_t {
	Linear = 0,
	Cubic = 1,
	HermiteCubic = 2,
	Sinusoidal = 3,
	QuadraticInOut = 4,
	CubicInOut = 5,
	QuarticInOut = 6,
	QuinticInOut = 7,
	CircularIn = 8,
	CircularOut = 9,
	CircularInOut = 10,
	ExpIn = 11,
	ExpOut = 12,
	ExpInOut = 13,
	Custom = 14,
	EAlphaBlendOption_MAX = 15,
};

// Enum Engine.EAngularDriveMode
enum class EAngularDriveMode : uint8_t {
	SLERP = 0,
	TwistAndSwing = 1,
	EAngularDriveMode_MAX = 2,
};

// Enum Engine.EAnimAlphaInputType
enum class EAnimAlphaInputType : uint8_t {
	Float = 0,
	Bool = 1,
	Curve = 2,
	EAnimAlphaInputType_MAX = 3,
};

// Enum Engine.EAnimGroupRole
enum class EAnimGroupRole : uint8_t {
	CanBeLeader = 0,
	AlwaysFollower = 1,
	AlwaysLeader = 2,
	TransitionLeader = 3,
	EAnimGroupRole_MAX = 4,
};

// Enum Engine.EAnimInterpolationType
enum class EAnimInterpolationType : uint8_t {
	Linear = 0,
	Step = 1,
	EAnimInterpolationType_MAX = 2,
};

// Enum Engine.EAnimLinkMethod
enum class EAnimLinkMethod : uint8_t {
	Absolute = 0,
	Relative = 1,
	Proportional = 2,
	EAnimLinkMethod_MAX = 3,
};

// Enum Engine.EAnimNotifyEventType
enum class EAnimNotifyEventType : uint8_t {
	Begin = 0,
	End = 1,
	EAnimNotifyEventType_MAX = 2,
};

// Enum Engine.AnimPhysCollisionType
enum class EAnimPhysCollisionType : uint8_t {
	CoM = 0,
	CustomSphere = 1,
	InnerSphere = 2,
	OuterSphere = 3,
	AnimPhysCollisionType_MAX = 4,
};

// Enum Engine.AnimPhysTwistAxis
enum class EAnimPhysTwistAxis : uint8_t {
	AxisX = 0,
	AxisY = 1,
	AxisZ = 2,
	AnimPhysTwistAxis_MAX = 3,
};

// Enum Engine.AnimationCompressionFormat
enum class EAnimationCompressionFormat : uint8_t {
	ACF_None = 0,
	ACF_Float96NoW = 1,
	ACF_Fixed48NoW = 2,
	ACF_IntervalFixed32NoW = 3,
	ACF_Fixed32NoW = 4,
	ACF_Float32NoW = 5,
	ACF_Identity = 6,
	ACF_MAX = 7,
};

// Enum Engine.AnimationKeyFormat
enum class EAnimationKeyFormat : uint8_t {
	AKF_ConstantKeyLerp = 0,
	AKF_VariableKeyLerp = 1,
	AKF_PerTrackCompression = 2,
	AKF_MAX = 3,
};

// Enum Engine.EAnimationMode
enum class EAnimationMode : uint8_t {
	AnimationBlueprint = 0,
	AnimationSingleNode = 1,
	AnimationCustomMode = 2,
	EAnimationMode_MAX = 3,
};

// Enum Engine.EAntiAliasingMethod
enum class EAntiAliasingMethod : uint8_t {
	AAM_None = 0,
	AAM_FXAA = 1,
	AAM_TemporalAA = 2,
	AAM_MSAA = 3,
	AAM_MAX = 4,
};

// Enum Engine.EAspectRatioAxisConstraint
enum class EAspectRatioAxisConstraint : uint8_t {
	AspectRatio_MaintainYFOV = 0,
	AspectRatio_MaintainXFOV = 1,
	AspectRatio_MajorAxisFOV = 2,
	AspectRatio_MAX = 3,
};

// Enum Engine.EAttachLocation
enum class EAttachLocation : uint8_t {
	KeepRelativeOffset = 0,
	KeepWorldPosition = 1,
	SnapToTarget = 2,
	SnapToTargetIncludingScale = 3,
	EAttachLocation_MAX = 4,
};

// Enum Engine.EAttachmentRule
enum class EAttachmentRule : uint8_t {
	KeepRelative = 0,
	KeepWorld = 1,
	SnapToTarget = 2,
	EAttachmentRule_MAX = 3,
};

// Enum Engine.EAttenuationDistanceModel
enum class EAttenuationDistanceModel : uint8_t {
	Linear = 0,
	Logarithmic = 1,
	Inverse = 2,
	LogReverse = 3,
	NaturalSound = 4,
	Custom = 5,
	EAttenuationDistanceModel_MAX = 6,
};

// Enum Engine.EAttenuationShape
enum class EAttenuationShape : uint8_t {
	Sphere = 0,
	Capsule = 1,
	Box = 2,
	Cone = 3,
	EAttenuationShape_MAX = 4,
};

// Enum Engine.EAudioOutputTarget
enum class EAudioOutputTarget : uint8_t {
	Speaker = 0,
	Controller = 1,
	ControllerFallbackToSpeaker = 2,
	EAudioOutputTarget_MAX = 3,
};

// Enum Engine.EAutoBenchPathType
enum class EAutoBenchPathType : uint8_t {
	SnakeCurve = 0,
	HilbertCurve = 1,
	EAutoBenchPathType_MAX = 2,
};

// Enum Engine.EAutoBenchViewMode
enum class EAutoBenchViewMode : uint8_t {
	Default = 0,
	Top = 1,
	EAutoBenchViewMode_MAX = 2,
};

// Enum Engine.EAutoExposureMethod
enum class EAutoExposureMethod : uint8_t {
	AEM_Histogram = 0,
	AEM_Basic = 1,
	AEM_MAX = 2,
};

// Enum Engine.EAutoExposureMethodUI
enum class EAutoExposureMethodUI : uint8_t {
	AEM_Histogram = 0,
	AEM_Basic = 1,
	AEM_MAX = 2,
};

// Enum Engine.EAutoPossessAI
enum class EAutoPossessAI : uint8_t {
	Disabled = 0,
	PlacedInWorld = 1,
	Spawned = 2,
	PlacedInWorldOrSpawned = 3,
	EAutoPossessAI_MAX = 4,
};

// Enum Engine.EAutoReceiveInput
enum class EAutoReceiveInput : uint8_t {
	Disabled = 0,
	Player0 = 1,
	Player1 = 2,
	Player2 = 3,
	Player3 = 4,
	Player4 = 5,
	Player5 = 6,
	Player6 = 7,
	Player7 = 8,
	EAutoReceiveInput_MAX = 9,
};

// Enum Engine.EAxisOption
enum class EAxisOption : uint8_t {
	X = 0,
	Y = 1,
	Z = 2,
	X_Neg = 3,
	Y_Neg = 4,
	Z_Neg = 5,
	Custom = 6,
	EAxisOption_MAX = 7,
};

// Enum Engine.EBlendMode
enum class EBlendMode : uint8_t {
	BLEND_Opaque = 0,
	BLEND_Masked = 1,
	BLEND_Translucent = 2,
	BLEND_Additive = 3,
	BLEND_Modulate = 4,
	BLEND_AlphaComposite = 5,
	BLEND_MAX = 6,
};

// Enum Engine.EBloomMethod
enum class EBloomMethod : uint8_t {
	BM_SOG = 0,
	BM_FFT = 1,
	BM_MAX = 2,
};

// Enum Engine.EBlueprintCompileMode
enum class EBlueprintCompileMode : uint8_t {
	Default = 0,
	Development = 1,
	FinalRelease = 2,
	EBlueprintCompileMode_MAX = 3,
};

// Enum Engine.EBlueprintNativizationFlag
enum class EBlueprintNativizationFlag : uint8_t {
	Disabled = 0,
	Dependency = 1,
	ExplicitlyEnabled = 2,
	EBlueprintNativizationFlag_MAX = 3,
};

// Enum Engine.EBlueprintStatus
enum class EBlueprintStatus : uint8_t {
	BS_Unknown = 0,
	BS_Dirty = 1,
	BS_Error = 2,
	BS_UpToDate = 3,
	BS_BeingCreated = 4,
	BS_UpToDateWithWarnings = 5,
	BS_MAX = 6,
};

// Enum Engine.EBlueprintType
enum class EBlueprintType : uint8_t {
	BPTYPE_Normal = 0,
	BPTYPE_Const = 1,
	BPTYPE_MacroLibrary = 2,
	BPTYPE_Interface = 3,
	BPTYPE_LevelScript = 4,
	BPTYPE_FunctionLibrary = 5,
	BPTYPE_MAX = 6,
};

// Enum Engine.EBoneAxis
enum class EBoneAxis : uint8_t {
	BA_X = 0,
	BA_Y = 1,
	BA_Z = 2,
	BA_MAX = 3,
};

// Enum Engine.EBoneControlSpace
enum class EBoneControlSpace : uint8_t {
	BCS_WorldSpace = 0,
	BCS_ComponentSpace = 1,
	BCS_ParentBoneSpace = 2,
	BCS_BoneSpace = 3,
	BCS_MAX = 4,
};

// Enum Engine.EBoneRotationSource
enum class EBoneRotationSource : uint8_t {
	BRS_KeepComponentSpaceRotation = 0,
	BRS_KeepLocalSpaceRotation = 1,
	BRS_CopyFromTarget = 2,
	BRS_MAX = 3,
};

// Enum Engine.EBoneSpaces
enum class EBoneSpaces : uint8_t {
	WorldSpace = 0,
	ComponentSpace = 1,
	EBoneSpaces_MAX = 2,
};

// Enum Engine.EBoneTranslationRetargetingMode
enum class EBoneTranslationRetargetingMode : uint8_t {
	Animation = 0,
	Skeleton = 1,
	AnimationScaled = 2,
	AnimationRelative = 3,
	EBoneTranslationRetargetingMode_MAX = 4,
};

// Enum Engine.ECameraAnimPlaySpace
enum class ECameraAnimPlaySpace : uint8_t {
	CameraLocal = 0,
	World = 1,
	UserDefined = 2,
	ECameraAnimPlaySpace_MAX = 3,
};

// Enum Engine.ECameraProjectionMode
enum class ECameraProjectionMode : uint8_t {
	Perspective = 0,
	Orthographic = 1,
	ECameraProjectionMode_MAX = 2,
};

// Enum Engine.EChartAggregationMode
enum class EChartAggregationMode : uint8_t {
	TextureSize = 0,
	SurfaceArea = 1,
	PixelDensity = 2,
	UVSize = 4,
	EChartAggregationMode_MAX = 5,
};

// Enum Engine.EClearSceneOptions
enum class EClearSceneOptions : uint8_t {
	NoClear = 0,
	HardwareClear = 1,
	QuadAtMaxZ = 2,
	EClearSceneOptions_MAX = 3,
};

// Enum Engine.ECollisionChannel
enum class ECollisionChannel : uint8_t {
	ECC_WorldStatic = 0,
	ECC_WorldDynamic = 1,
	ECC_Pawn = 2,
	ECC_Visibility = 3,
	ECC_Camera = 4,
	ECC_PhysicsBody = 5,
	ECC_Vehicle = 6,
	ECC_Destructible = 7,
	ECC_EngineTraceChannel1 = 8,
	ECC_EngineTraceChannel2 = 9,
	ECC_EngineTraceChannel3 = 10,
	ECC_EngineTraceChannel4 = 11,
	ECC_EngineTraceChannel5 = 12,
	ECC_EngineTraceChannel6 = 13,
	ECC_GameTraceChannel1 = 14,
	ECC_GameTraceChannel2 = 15,
	ECC_GameTraceChannel3 = 16,
	ECC_GameTraceChannel4 = 17,
	ECC_GameTraceChannel5 = 18,
	ECC_GameTraceChannel6 = 19,
	ECC_GameTraceChannel7 = 20,
	ECC_GameTraceChannel8 = 21,
	ECC_GameTraceChannel9 = 22,
	ECC_GameTraceChannel10 = 23,
	ECC_GameTraceChannel11 = 24,
	ECC_GameTraceChannel12 = 25,
	ECC_GameTraceChannel13 = 26,
	ECC_GameTraceChannel14 = 27,
	ECC_GameTraceChannel15 = 28,
	ECC_GameTraceChannel16 = 29,
	ECC_GameTraceChannel17 = 30,
	ECC_GameTraceChannel18 = 31,
	ECC_OverlapAll_Deprecated = 32,
	ECC_MAX = 33,
};

// Enum Engine.ECollisionEnabled
enum class ECollisionEnabled : uint8_t {
	NoCollision = 0,
	QueryOnly = 1,
	PhysicsOnly = 2,
	QueryAndPhysics = 3,
	ECollisionEnabled_MAX = 4,
};

// Enum Engine.ECollisionResponse
enum class ECollisionResponse : uint8_t {
	ECR_Ignore = 0,
	ECR_Overlap = 1,
	ECR_Block = 2,
	ECR_MAX = 3,
};

// Enum Engine.ECollisionTraceFlag
enum class ECollisionTraceFlag : uint8_t {
	CTF_UseDefault = 0,
	CTF_UseSimpleAndComplex = 1,
	CTF_UseSimpleAsComplex = 2,
	CTF_UseComplexAsSimple = 3,
	CTF_MAX = 4,
};

// Enum Engine.EComponentCreationMethod
enum class EComponentCreationMethod : uint8_t {
	Native = 0,
	SimpleConstructionScript = 1,
	UserConstructionScript = 2,
	Instance = 3,
	EComponentCreationMethod_MAX = 4,
};

// Enum Engine.EComponentMobility
enum class EComponentMobility : uint8_t {
	Static = 0,
	Stationary = 1,
	Movable = 2,
	EComponentMobility_MAX = 3,
};

// Enum Engine.EComponentSocketType
enum class EComponentSocketType : uint8_t {
	Invalid = 0,
	Bone = 1,
	Socket = 2,
	EComponentSocketType_MAX = 3,
};

// Enum Engine.ECompositingSampleCount
enum class ECompositingSampleCount : uint8_t {
	One = 1,
	Two = 2,
	Four = 4,
	Eight = 8,
	ECompositingSampleCount_MAX = 9,
};

// Enum Engine.EConstraintFrame
enum class EConstraintFrame : uint8_t {
	Frame1 = 0,
	Frame2 = 1,
	EConstraintFrame_MAX = 2,
};

// Enum Engine.EConstraintTransform
enum class EConstraintTransform : uint8_t {
	Absolute = 0,
	Relative = 1,
	EConstraintTransform_MAX = 2,
};

// Enum Engine.EControlConstraint
enum class EControlConstraint : uint8_t {
	Orientation = 0,
	Translation = 1,
	Max = 2,
	EControlConstraint_MAX = 3,
};

// Enum Engine.ECurveBlendOption
enum class ECurveBlendOption : uint8_t {
	MaxWeight = 0,
	NormalizeByWeight = 1,
	BlendByWeight = 2,
	ECurveBlendOption_MAX = 3,
};

// Enum Engine.ECustomDepthStencil
enum class ECustomDepthStencil : uint8_t {
	Disabled = 0,
	Enabled = 1,
	EnabledOnDemand = 2,
	EnabledWithStencil = 3,
	ECustomDepthStencil_MAX = 4,
};

// Enum Engine.EDOFMode
enum class EDOFMode : uint8_t {
	Default = 0,
	SixDOF = 1,
	YZPlane = 2,
	XZPlane = 3,
	XYPlane = 4,
	CustomPlane = 5,
	None = 6,
	EDOFMode_MAX = 7,
};

// Enum Engine.EDecalChannel
enum class EDecalChannel : uint8_t {
	Channel0 = 0,
	Channel1 = 1,
	Channel2 = 2,
	Channel3 = 3,
	Num = 4,
	EDecalChannel_MAX = 5,
};

// Enum Engine.EDemoFailure
enum class EDemoFailure : uint8_t {
	None = 0,
	PlayCommand = 1,
	PlayNoWorld = 2,
	PlayPIE = 3,
	PlayCreateDemoDriver = 4,
	Connect = 5,
	ConnectNoWorld = 6,
	ConnectNoGameInstance = 7,
	ConnectInitBase = 8,
	ConnectStreamingReady = 9,
	ConnectDemoNotFound = 10,
	ConnectCorrupt = 11,
	ConnectSpecificCorrupt = 12,
	ConnectPostNoWorld = 13,
	ConnectLoadMap = 14,
	TickDispatchStreamer = 15,
	TickDispatchFileAr = 16,
	ConditionallyReadFrame = 17,
	ConditionallyReadFrameFileAr = 18,
	ConditionallyReadFrameStreamer = 19,
	ConditionallyReadFrameTimeChecksum = 20,
	ConditionallyReadFrameFileAr2 = 21,
	ConditionallyReadFrameExternalData = 22,
	ConditionallyReadFramePacket = 23,
	ConditionallyProcessPacket = 24,
	DownloadHeader = 25,
	DownloadHeaderDemoNotFound = 26,
	DownloadHeaderCorrupt = 27,
	DownloadHeaderSpecificCorrupt = 28,
	DownloadHeaderLevelNamesAndTimes = 29,
	CheckpointReady = 30,
	CheckpointArchiveEmpty = 31,
	CheckpointReadFrame = 32,
	CheckpointReadFrameFileAr = 33,
	CheckpointReadFrameStreamer = 34,
	CheckpointReadFrameTimeChecksum = 35,
	CheckpointReadFrameFileAr2 = 36,
	CheckpointReadFrameExternalData = 37,
	CheckpointReadFramePacket = 38,
	CheckpointProcessPacket = 39,
	RecCommand = 40,
	RecNoReplays = 41,
	RecNoWorld = 42,
	RecPIE = 43,
	RecAlreadyPlay = 44,
	RecCreateDemoDriver = 45,
	Listen = 46,
	ListenInitBase = 47,
	ListenNoWorldSettings = 48,
	ListenWriteHeader = 49,
	ListenStreamingReady = 50,
	TickFlushStreamer = 51,
	TickFlushFileAr = 52,
	SeamlessTravelWriteHeader = 53,
	EDemoFailure_MAX = 54,
};

// Enum Engine.EDepthOfFieldMethod
enum class EDepthOfFieldMethod : uint8_t {
	DOFM_BokehDOF = 0,
	DOFM_Gaussian = 1,
	DOFM_CircleDOF = 2,
	DOFM_MAX = 3,
};

// Enum Engine.EDrawDebugItemType
enum class EDrawDebugItemType : uint8_t {
	DirectionalArrow = 0,
	Sphere = 1,
	Line = 2,
	OnScreenMessage = 3,
	CoordinateSystem = 4,
	EDrawDebugItemType_MAX = 5,
};

// Enum Engine.EDrawDebugTrace
enum class EDrawDebugTrace : uint8_t {
	None = 0,
	ForOneFrame = 1,
	ForDuration = 2,
	Persistent = 3,
	EDrawDebugTrace_MAX = 4,
};

// Enum Engine.EDynamicForceFeedbackAction
enum class EDynamicForceFeedbackAction : uint8_t {
	Start = 0,
	Update = 1,
	Stop = 2,
	EDynamicForceFeedbackAction_MAX = 3,
};

// Enum Engine.EEarlyZPass
enum class EEarlyZPass : uint8_t {
	None = 0,
	OpaqueOnly = 1,
	OpaqueAndMasked = 2,
	Auto = 3,
	EEarlyZPass_MAX = 4,
};

// Enum Engine.EEasingFunc
enum class EEasingFunc : uint8_t {
	Linear = 0,
	Step = 1,
	SinusoidalIn = 2,
	SinusoidalOut = 3,
	SinusoidalInOut = 4,
	EaseIn = 5,
	EaseOut = 6,
	EaseInOut = 7,
	ExpoIn = 8,
	ExpoOut = 9,
	ExpoInOut = 10,
	CircularIn = 11,
	CircularOut = 12,
	CircularInOut = 13,
	EEasingFunc_MAX = 14,
};

// Enum Engine.EEdGraphPinDirection
enum class EEdGraphPinDirection : uint8_t {
	EGPD_Input = 0,
	EGPD_Output = 1,
	EGPD_MAX = 2,
};

// Enum Engine.EEndPlayReason
enum class EEndPlayReason : uint8_t {
	Destroyed = 0,
	LevelTransition = 1,
	EndPlayInEditor = 2,
	RemovedFromWorld = 3,
	Quit = 4,
	EEndPlayReason_MAX = 5,
};

// Enum Engine.EEvaluateCurveTableResult
enum class EEvaluateCurveTableResult : uint8_t {
	RowFound = 0,
	RowNotFound = 1,
	EEvaluateCurveTableResult_MAX = 2,
};

// Enum Engine.EEvaluatorDataSource
enum class EEvaluatorDataSource : uint8_t {
	EDS_SourcePose = 0,
	EDS_DestinationPose = 1,
	EDS_MAX = 2,
};

// Enum Engine.EEvaluatorMode
enum class EEvaluatorMode : uint8_t {
	EM_Standard = 0,
	EM_Freeze = 1,
	EM_DelayedFreeze = 2,
	EM_MAX = 3,
};

// Enum Engine.FNavigationSystemRunMode
enum class EFNavigationSystemRunMode : uint8_t {
	InvalidMode = 0,
	GameMode = 1,
	EditorMode = 2,
	SimulationMode = 3,
	PIEMode = 4,
	FNavigationSystemRunMode_MAX = 5,
};

// Enum Engine.EFontCacheType
enum class EFontCacheType : uint8_t {
	Offline = 0,
	Runtime = 1,
	EFontCacheType_MAX = 2,
};

// Enum Engine.EFormatArgumentType
enum class EFormatArgumentType : uint8_t {
	Int = 0,
	UInt = 1,
	Float = 2,
	Double = 3,
	Text = 4,
	Gender = 5,
	EFormatArgumentType_MAX = 6,
};

// Enum Engine.EFrictionCombineMode
enum class EFrictionCombineMode : uint8_t {
	Average = 0,
	Min = 1,
	Multiply = 2,
	Max = 3,
	EFrictionCombineMode_MAX = 4,
};

// Enum Engine.EGBufferFormat
enum class EGBufferFormat : uint8_t {
	Force8BitsPerChannel = 0,
	Default = 1,
	HighPrecisionNormals = 3,
	Force16BitsPerChannel = 5,
	EGBufferFormat_MAX = 6,
};

// Enum Engine.EGrammaticalGender
enum class EGrammaticalGender : uint8_t {
	Neuter = 0,
	Masculine = 1,
	Feminine = 2,
	Mixed = 3,
	EGrammaticalGender_MAX = 4,
};

// Enum Engine.EGrammaticalNumber
enum class EGrammaticalNumber : uint8_t {
	Singular = 0,
	Plural = 1,
	EGrammaticalNumber_MAX = 2,
};

// Enum Engine.EGraphAxisStyle
enum class EGraphAxisStyle : uint8_t {
	Lines = 0,
	Notches = 1,
	Grid = 2,
	EGraphAxisStyle_MAX = 3,
};

// Enum Engine.EGraphDataStyle
enum class EGraphDataStyle : uint8_t {
	Lines = 0,
	Filled = 1,
	EGraphDataStyle_MAX = 2,
};

// Enum Engine.EGraphicsAPIType
enum class EGraphicsAPIType : uint8_t {
	DX11 = 0,
	DX11_Enhanced = 1,
	DX12 = 2,
	EGraphicsAPIType_MAX = 3,
};

// Enum Engine.EHBAOBlurRadius
enum class EHBAOBlurRadius : uint8_t {
	AOBR_BlurRadius0 = 0,
	AOBR_BlurRadius2 = 1,
	AOBR_BlurRadius4 = 2,
	AOBR_MAX = 3,
};

// Enum Engine.EHMDTrackingOrigin
enum class EHMDTrackingOrigin : uint8_t {
	Floor = 0,
	Eye = 1,
	EHMDTrackingOrigin_MAX = 2,
};

// Enum Engine.EHMDWornState
enum class EHMDWornState : uint8_t {
	Unknown = 0,
	Worn = 1,
	NotWorn = 2,
	EHMDWornState_MAX = 3,
};

// Enum Engine.EHasCustomNavigableGeometry
enum class EHasCustomNavigableGeometry : uint8_t {
	No = 0,
	Yes = 1,
	EvenIfNotCollidable = 2,
	DontExport = 3,
	EHasCustomNavigableGeometry_MAX = 4,
};

// Enum Engine.EImposterCaptureType
enum class EImposterCaptureType : uint8_t {
	No = 0,
	Quarter = 1,
	Half = 2,
	Full = 3,
	EImposterCaptureType_MAX = 4,
};

// Enum Engine.EInputEvent
enum class EInputEvent : uint8_t {
	IE_Pressed = 0,
	IE_Released = 1,
	IE_Repeat = 2,
	IE_DoubleClick = 3,
	IE_Axis = 4,
	IE_MAX = 5,
};

// Enum Engine.EKinematicBonesUpdateToPhysics
enum class EKinematicBonesUpdateToPhysics : uint8_t {
	SkipSimulatingBones = 0,
	SkipAllBones = 1,
	EKinematicBonesUpdateToPhysics_MAX = 2,
};

// Enum Engine.ELandscapeCullingPrecision
enum class ELandscapeCullingPrecision : uint8_t {
	High = 0,
	Medium = 1,
	Low = 2,
	ELandscapeCullingPrecision_MAX = 3,
};

// Enum Engine.ELegendPosition
enum class ELegendPosition : uint8_t {
	Outside = 0,
	Inside = 1,
	ELegendPosition_MAX = 2,
};

// Enum Engine.EMaterialAttributeBlend
enum class EMaterialAttributeBlend : uint8_t {
	Blend = 0,
	UseA = 1,
	UseB = 2,
	EMaterialAttributeBlend_MAX = 3,
};

// Enum Engine.EMaterialDomain
enum class EMaterialDomain : uint8_t {
	MD_Surface = 0,
	MD_GBufferModify = 1,
	MD_DeferredDecal = 2,
	MD_LightFunction = 3,
	MD_Volume = 4,
	MD_PostProcess = 5,
	MD_UI = 6,
	MD_MAX = 7,
};

// Enum Engine.EMaterialExposedTextureProperty
enum class EMaterialExposedTextureProperty : uint8_t {
	TMTM_TextureSize = 0,
	TMTM_TexelSize = 1,
	TMTM_MAX = 2,
};

// Enum Engine.EMaterialExposedViewProperty
enum class EMaterialExposedViewProperty : uint8_t {
	MEVP_BufferSize = 0,
	MEVP_FieldOfView = 1,
	MEVP_TanHalfFieldOfView = 2,
	MEVP_ViewSize = 3,
	MEVP_WorldSpaceViewPosition = 4,
	MEVP_WorldSpaceCameraPosition = 5,
	MEVP_ViewportOffset = 6,
	MEVP_MAX = 7,
};

// Enum Engine.EMaterialLODType
enum class EMaterialLODType : uint8_t {
	Off = 0,
	BakeTexture = 1,
	BakeVertexColor = 2,
	Replace = 3,
	EMaterialLODType_MAX = 4,
};

// Enum Engine.EMaterialMergeType
enum class EMaterialMergeType : uint8_t {
	MaterialMergeType_Default = 0,
	MaterialMergeType_Simplygon = 1,
	MaterialMergeType_MAX = 2,
};

// Enum Engine.EMaterialPositionTransformSource
enum class EMaterialPositionTransformSource : uint8_t {
	TRANSFORMPOSSOURCE_Local = 0,
	TRANSFORMPOSSOURCE_World = 1,
	TRANSFORMPOSSOURCE_TranslatedWorld = 2,
	TRANSFORMPOSSOURCE_View = 3,
	TRANSFORMPOSSOURCE_Camera = 4,
	TRANSFORMPOSSOURCE_Particle = 5,
	TRANSFORMPOSSOURCE_MAX = 6,
};

// Enum Engine.EMaterialProperty
enum class EMaterialProperty : uint8_t {
	MP_EmissiveColor = 0,
	MP_Opacity = 1,
	MP_OpacityMask = 2,
	MP_DiffuseColor = 3,
	MP_SpecularColor = 4,
	MP_BaseColor = 5,
	MP_Metallic = 6,
	MP_Specular = 7,
	MP_Roughness = 8,
	MP_Normal = 9,
	MP_WorldPositionOffset = 10,
	MP_WorldDisplacement = 11,
	MP_TessellationMultiplier = 12,
	MP_SubsurfaceColor = 13,
	MP_SubsurfaceProfile = 14,
	MP_CustomData0 = 15,
	MP_CustomData1 = 16,
	MP_AmbientOcclusion = 17,
	MP_Refraction = 18,
	MP_CustomizedUVs0 = 19,
	MP_CustomizedUVs1 = 20,
	MP_CustomizedUVs2 = 21,
	MP_CustomizedUVs3 = 22,
	MP_CustomizedUVs4 = 23,
	MP_CustomizedUVs5 = 24,
	MP_CustomizedUVs6 = 25,
	MP_CustomizedUVs7 = 26,
	MP_PixelDepthOffset = 27,
	MP_Temperature = 28,
	MP_TemperatureAlpha = 29,
	MP_MaterialAttributes = 30,
	MP_CustomOutput = 31,
	MP_MAX = 32,
};

// Enum Engine.EMaterialProxySmaplingQuality
enum class EMaterialProxySmaplingQuality : uint8_t {
	Poor = 0,
	Low = 1,
	Medium = 2,
	High = 3,
	EMaterialProxySmaplingQuality_MAX = 4,
};

// Enum Engine.EMaterialSamplerType
enum class EMaterialSamplerType : uint8_t {
	SAMPLERTYPE_Color = 0,
	SAMPLERTYPE_Grayscale = 1,
	SAMPLERTYPE_Alpha = 2,
	SAMPLERTYPE_Normal = 3,
	SAMPLERTYPE_Masks = 4,
	SAMPLERTYPE_DistanceFieldFont = 5,
	SAMPLERTYPE_LinearColor = 6,
	SAMPLERTYPE_LinearGrayscale = 7,
	SAMPLERTYPE_MAX = 8,
};

// Enum Engine.EMaterialSceneAttributeInputMode
enum class EMaterialSceneAttributeInputMode : uint8_t {
	Coordinates = 0,
	OffsetFraction = 1,
	EMaterialSceneAttributeInputMode_MAX = 2,
};

// Enum Engine.EMaterialShadingModel
enum class EMaterialShadingModel : uint8_t {
	MSM_Unlit = 0,
	MSM_DefaultLit = 1,
	MSM_Subsurface = 2,
	MSM_PreintegratedSkin = 3,
	MSM_ClearCoat = 4,
	MSM_SubsurfaceProfile = 5,
	MSM_TwoSidedFoliage = 6,
	MSM_Hair = 7,
	MSM_Cloth = 8,
	MSM_Eye = 9,
	MSM_MAX = 10,
};

// Enum Engine.EMaterialVectorCoordTransform
enum class EMaterialVectorCoordTransform : uint8_t {
	TRANSFORM_Tangent = 0,
	TRANSFORM_Local = 1,
	TRANSFORM_World = 2,
	TRANSFORM_View = 3,
	TRANSFORM_Camera = 4,
	TRANSFORM_ParticleWorld = 5,
	TRANSFORM_MAX = 6,
};

// Enum Engine.EMaterialVectorCoordTransformSource
enum class EMaterialVectorCoordTransformSource : uint8_t {
	TRANSFORMSOURCE_Tangent = 0,
	TRANSFORMSOURCE_Local = 1,
	TRANSFORMSOURCE_World = 2,
	TRANSFORMSOURCE_View = 3,
	TRANSFORMSOURCE_Camera = 4,
	TRANSFORMSOURCE_ParticleWorld = 5,
	TRANSFORMSOURCE_MAX = 6,
};

// Enum Engine.EMaxConcurrentResolutionRule
enum class EMaxConcurrentResolutionRule : uint8_t {
	PreventNew = 0,
	StopOldest = 1,
	StopFarthestThenPreventNew = 2,
	StopFarthestThenOldest = 3,
	StopLowestPriority = 4,
	StopQuietest = 5,
	StopLowestPriorityThenPreventNew = 6,
	EMaxConcurrentResolutionRule_MAX = 7,
};

// Enum Engine.EMeshBufferAccess
enum class EMeshBufferAccess : uint8_t {
	Default = 0,
	ForceCPUAndGPU = 1,
	EMeshBufferAccess_MAX = 2,
};

// Enum Engine.EMeshComponentUpdateFlag
enum class EMeshComponentUpdateFlag : uint8_t {
	AlwaysTickPoseAndRefreshBones = 0,
	AlwaysTickPose = 1,
	OnlyTickPoseWhenRendered = 2,
	EMeshComponentUpdateFlag_MAX = 3,
};

// Enum Engine.EMeshFeatureImportance
enum class EMeshFeatureImportance : uint8_t {
	Off = 0,
	Lowest = 1,
	Low = 2,
	Normal = 3,
	High = 4,
	Highest = 5,
	EMeshFeatureImportance_MAX = 6,
};

// Enum Engine.EMeshLODSelectionType
enum class EMeshLODSelectionType : uint8_t {
	AllLODs = 0,
	SpecificLOD = 1,
	CalculateLOD = 2,
	LowestDetailLOD = 3,
	EMeshLODSelectionType_MAX = 4,
};

// Enum Engine.EMobileMSAASampleCount
enum class EMobileMSAASampleCount : uint8_t {
	One = 1,
	Two = 2,
	Four = 4,
	Eight = 8,
	EMobileMSAASampleCount_MAX = 9,
};

// Enum Engine.EMontageNotifyTickType
enum class EMontageNotifyTickType : uint8_t {
	Queued = 0,
	BranchingPoint = 1,
	EMontageNotifyTickType_MAX = 2,
};

// Enum Engine.EMontagePlayReturnType
enum class EMontagePlayReturnType : uint8_t {
	MontageLength = 0,
	Duration = 1,
	EMontagePlayReturnType_MAX = 2,
};

// Enum Engine.EMouseCaptureMode
enum class EMouseCaptureMode : uint8_t {
	NoCapture = 0,
	CapturePermanently = 1,
	CapturePermanently_IncludingInitialMouseDown = 2,
	CaptureDuringMouseDown = 3,
	CaptureDuringRightMouseDown = 4,
	EMouseCaptureMode_MAX = 5,
};

// Enum Engine.EMouseLockMode
enum class EMouseLockMode : uint8_t {
	DoNotLock = 0,
	LockOnCapture = 1,
	LockAlways = 2,
	EMouseLockMode_MAX = 3,
};

// Enum Engine.EMoveComponentAction
enum class EMoveComponentAction : uint8_t {
	Move = 0,
	Stop = 1,
	Return = 2,
	EMoveComponentAction_MAX = 3,
};

// Enum Engine.EMovementMode
enum class EMovementMode : uint8_t {
	MOVE_None = 0,
	MOVE_Walking = 1,
	MOVE_NavWalking = 2,
	MOVE_Falling = 3,
	MOVE_Swimming = 4,
	MOVE_Flying = 5,
	MOVE_Custom = 6,
	MOVE_MAX = 7,
};

// Enum Engine.ENavDataGatheringMode
enum class ENavDataGatheringMode : uint8_t {
	Default = 0,
	Instant = 1,
	Lazy = 2,
	ENavDataGatheringMode_MAX = 3,
};

// Enum Engine.ENavDataGatheringModeConfig
enum class ENavDataGatheringModeConfig : uint8_t {
	Invalid = 0,
	Instant = 1,
	Lazy = 2,
	ENavDataGatheringModeConfig_MAX = 3,
};

// Enum Engine.ENavLinkDirection
enum class ENavLinkDirection : uint8_t {
	BothWays = 0,
	LeftToRight = 1,
	RightToLeft = 2,
	ENavLinkDirection_MAX = 3,
};

// Enum Engine.ENavPathEvent
enum class ENavPathEvent : uint8_t {
	Cleared = 0,
	NewPath = 1,
	UpdatedDueToGoalMoved = 2,
	UpdatedDueToNavigationChanged = 3,
	Invalidated = 4,
	RePathFailed = 5,
	MetaPathUpdate = 6,
	Custom = 7,
	ENavPathEvent_MAX = 8,
};

// Enum Engine.ENavigationOptionFlag
enum class ENavigationOptionFlag : uint8_t {
	Default = 0,
	Enable = 1,
	Disable = 2,
	MAX = 3,
	ENavigationOptionFlag_MAX = 4,
};

// Enum Engine.ENavigationQueryResult
enum class ENavigationQueryResult : uint8_t {
	Invalid = 0,
	Error = 1,
	Fail = 2,
	Success = 3,
	ENavigationQueryResult_MAX = 4,
};

// Enum Engine.ENetDormancy
enum class ENetDormancy : uint8_t {
	DORM_Never = 0,
	DORM_Awake = 1,
	DORM_DormantAll = 2,
	DORM_DormantPartial = 3,
	DORM_ConnectedDormantPartial = 4,
	DORM_Initial = 5,
	DORN_MAX = 6,
	ENetDormancy_MAX = 7,
};

// Enum Engine.ENetRole
enum class ENetRole : uint8_t {
	ROLE_None = 0,
	ROLE_SimulatedProxy = 1,
	ROLE_AutonomousProxy = 2,
	ROLE_Authority = 3,
	ROLE_MAX = 4,
};

// Enum Engine.ENetworkFailure
enum class ENetworkFailure : uint8_t {
	NetDriverAlreadyExists = 0,
	NetDriverCreateFailure = 1,
	NetDriverListenFailure = 2,
	ConnectionLost = 3,
	ConnectionTimeout = 4,
	FailureReceived = 5,
	OutdatedClient = 6,
	OutdatedServer = 7,
	PendingConnectionFailure = 8,
	NetGuidMismatch = 9,
	NetChecksumMismatch = 10,
	ENetworkFailure_MAX = 11,
};

// Enum Engine.ENetworkLagState
enum class ENetworkLagState : uint8_t {
	NotLagging = 0,
	Lagging = 1,
	ENetworkLagState_MAX = 2,
};

// Enum Engine.ENetworkSmoothingMode
enum class ENetworkSmoothingMode : uint8_t {
	Disabled = 0,
	Linear = 1,
	Exponential = 2,
	Replay = 3,
	RotationOnly = 4,
	ENetworkSmoothingMode_MAX = 5,
};

// Enum Engine.ENodeAdvancedPins
enum class ENodeAdvancedPins : uint8_t {
	NoPins = 0,
	Shown = 1,
	Hidden = 2,
	ENodeAdvancedPins_MAX = 3,
};

// Enum Engine.ENodeEnabledState
enum class ENodeEnabledState : uint8_t {
	Enabled = 0,
	Disabled = 1,
	DevelopmentOnly = 2,
	ENodeEnabledState_MAX = 3,
};

// Enum Engine.ENodeTitleType
enum class ENodeTitleType : uint8_t {
	FullTitle = 0,
	ListView = 1,
	EditableTitle = 2,
	MenuTitle = 3,
	MAX_TitleTypes = 4,
	ENodeTitleType_MAX = 5,
};

// Enum Engine.ENoiseFunction
enum class ENoiseFunction : uint8_t {
	NOISEFUNCTION_SimplexTex = 0,
	NOISEFUNCTION_GradientTex = 1,
	NOISEFUNCTION_GradientTex3D = 2,
	NOISEFUNCTION_GradientALU = 3,
	NOISEFUNCTION_ValueALU = 4,
	NOISEFUNCTION_VoronoiALU = 5,
	NOISEFUNCTION_MAX = 6,
};

// Enum Engine.ENotifyFilterType
enum class ENotifyFilterType : uint8_t {
	NoFiltering = 0,
	LOD = 1,
	ENotifyFilterType_MAX = 2,
};

// Enum Engine.ENotifyTriggerMode
enum class ENotifyTriggerMode : uint8_t {
	AllAnimations = 0,
	HighestWeightedAnimation = 1,
	None = 2,
	ENotifyTriggerMode_MAX = 3,
};

// Enum Engine.EObjectTypeQuery
enum class EObjectTypeQuery : uint8_t {
	ObjectTypeQuery1 = 0,
	ObjectTypeQuery2 = 1,
	ObjectTypeQuery3 = 2,
	ObjectTypeQuery4 = 3,
	ObjectTypeQuery5 = 4,
	ObjectTypeQuery6 = 5,
	ObjectTypeQuery7 = 6,
	ObjectTypeQuery8 = 7,
	ObjectTypeQuery9 = 8,
	ObjectTypeQuery10 = 9,
	ObjectTypeQuery11 = 10,
	ObjectTypeQuery12 = 11,
	ObjectTypeQuery13 = 12,
	ObjectTypeQuery14 = 13,
	ObjectTypeQuery15 = 14,
	ObjectTypeQuery16 = 15,
	ObjectTypeQuery17 = 16,
	ObjectTypeQuery18 = 17,
	ObjectTypeQuery19 = 18,
	ObjectTypeQuery20 = 19,
	ObjectTypeQuery21 = 20,
	ObjectTypeQuery22 = 21,
	ObjectTypeQuery23 = 22,
	ObjectTypeQuery24 = 23,
	ObjectTypeQuery25 = 24,
	ObjectTypeQuery26 = 25,
	ObjectTypeQuery27 = 26,
	ObjectTypeQuery28 = 27,
	ObjectTypeQuery29 = 28,
	ObjectTypeQuery30 = 29,
	ObjectTypeQuery31 = 30,
	ObjectTypeQuery32 = 31,
	ObjectTypeQuery_MAX = 32,
	EObjectTypeQuery_MAX = 33,
};

// Enum Engine.EOptimizationMetric
enum class EOptimizationMetric : uint8_t {
	TrianglePercentage = 0,
	OnScreenSize = 1,
	MaxDeviation = 2,
	EOptimizationMetric_MAX = 3,
};

// Enum Engine.EOrientPositionSelector
enum class EOrientPositionSelector : uint8_t {
	Orientation = 0,
	Position = 1,
	OrientationAndPosition = 2,
	EOrientPositionSelector_MAX = 3,
};

// Enum Engine.EParticleCollisionMode
enum class EParticleCollisionMode : uint8_t {
	SceneDepth = 0,
	DistanceField = 1,
	HeightBuffer = 2,
	EParticleCollisionMode_MAX = 3,
};

// Enum Engine.EParticleCollisionResponse
enum class EParticleCollisionResponse : uint8_t {
	Bounce = 0,
	Stop = 1,
	Kill = 2,
	EParticleCollisionResponse_MAX = 3,
};

// Enum Engine.EParticleEventType
enum class EParticleEventType : uint8_t {
	EPET_Any = 0,
	EPET_Spawn = 1,
	EPET_Death = 2,
	EPET_Collision = 3,
	EPET_Burst = 4,
	EPET_Blueprint = 5,
	EPET_MAX = 6,
};

// Enum Engine.EParticleSignificanceLevel
enum class EParticleSignificanceLevel : uint8_t {
	Low = 0,
	Medium = 1,
	High = 2,
	Critical = 3,
	Num = 4,
	EParticleSignificanceLevel_MAX = 5,
};

// Enum Engine.EParticleSubUVInterpMethod
enum class EParticleSubUVInterpMethod : uint8_t {
	PSUVIM_None = 0,
	PSUVIM_Linear = 1,
	PSUVIM_Linear_Blend = 2,
	PSUVIM_Random = 3,
	PSUVIM_Random_Blend = 4,
	PSUVIM_MAX = 5,
};

// Enum Engine.EParticleSystemInsignificanceReaction
enum class EParticleSystemInsignificanceReaction : uint8_t {
	Auto = 0,
	Complete = 1,
	DisableTick = 2,
	DisableTickAndKill = 3,
	Num = 4,
	EParticleSystemInsignificanceReaction_MAX = 5,
};

// Enum Engine.EParticleUVFlipMode
enum class EParticleUVFlipMode : uint8_t {
	None = 0,
	FlipUV = 1,
	FlipUOnly = 2,
	FlipVOnly = 3,
	RandomFlipUV = 4,
	RandomFlipUOnly = 5,
	RandomFlipVOnly = 6,
	RandomFlipUVIndependent = 7,
	EParticleUVFlipMode_MAX = 8,
};

// Enum Engine.EPendingCreationType
enum class EPendingCreationType : uint8_t {
	None = 0,
	IncrementalAndOnDemand = 1,
	OnDemandOnly = 2,
	EPendingCreationType_MAX = 3,
};

// Enum Engine.EPhysXAggregationMode
enum class EPhysXAggregationMode : uint8_t {
	NoCollision = 0,
	BlockAllWithComplexAsSimple = 1,
	EPhysXAggregationMode_MAX = 2,
};

// Enum Engine.EPhysicalSurface
enum class EPhysicalSurface : uint8_t {
	SurfaceType_Default = 0,
	SurfaceType1 = 1,
	SurfaceType2 = 2,
	SurfaceType3 = 3,
	SurfaceType4 = 4,
	SurfaceType5 = 5,
	SurfaceType6 = 6,
	SurfaceType7 = 7,
	SurfaceType8 = 8,
	SurfaceType9 = 9,
	SurfaceType10 = 10,
	SurfaceType11 = 11,
	SurfaceType12 = 12,
	SurfaceType13 = 13,
	SurfaceType14 = 14,
	SurfaceType15 = 15,
	SurfaceType16 = 16,
	SurfaceType17 = 17,
	SurfaceType18 = 18,
	SurfaceType19 = 19,
	SurfaceType20 = 20,
	SurfaceType21 = 21,
	SurfaceType22 = 22,
	SurfaceType23 = 23,
	SurfaceType24 = 24,
	SurfaceType25 = 25,
	SurfaceType26 = 26,
	SurfaceType27 = 27,
	SurfaceType28 = 28,
	SurfaceType29 = 29,
	SurfaceType30 = 30,
	SurfaceType31 = 31,
	SurfaceType32 = 32,
	SurfaceType33 = 33,
	SurfaceType34 = 34,
	SurfaceType35 = 35,
	SurfaceType36 = 36,
	SurfaceType37 = 37,
	SurfaceType38 = 38,
	SurfaceType39 = 39,
	SurfaceType40 = 40,
	SurfaceType41 = 41,
	SurfaceType42 = 42,
	SurfaceType43 = 43,
	SurfaceType44 = 44,
	SurfaceType45 = 45,
	SurfaceType46 = 46,
	SurfaceType47 = 47,
	SurfaceType48 = 48,
	SurfaceType49 = 49,
	SurfaceType50 = 50,
	SurfaceType51 = 51,
	SurfaceType52 = 52,
	SurfaceType53 = 53,
	SurfaceType54 = 54,
	SurfaceType55 = 55,
	SurfaceType56 = 56,
	SurfaceType57 = 57,
	SurfaceType58 = 58,
	SurfaceType59 = 59,
	SurfaceType60 = 60,
	SurfaceType61 = 61,
	SurfaceType62 = 62,
	SurfaceType_Max = 63,
	EPhysicalSurface_MAX = 64,
};

// Enum Engine.EPhysicsType
enum class EPhysicsType : uint8_t {
	PhysType_Default = 0,
	PhysType_Kinematic = 1,
	PhysType_Simulated = 2,
	PhysType_MAX = 3,
};

// Enum Engine.EPinHidingMode
enum class EPinHidingMode : uint8_t {
	NeverAsPin = 0,
	PinHiddenByDefault = 1,
	PinShownByDefault = 2,
	AlwaysAsPin = 3,
	EPinHidingMode_MAX = 4,
};

// Enum Engine.EPlaneConstraintAxisSetting
enum class EPlaneConstraintAxisSetting : uint8_t {
	Custom = 0,
	X = 1,
	Y = 2,
	Z = 3,
	UseGlobalPhysicsSetting = 4,
	EPlaneConstraintAxisSetting_MAX = 5,
};

// Enum Engine.EPostCopyOperation
enum class EPostCopyOperation : uint8_t {
	None = 0,
	LogicalNegateBool = 1,
	Dereference = 2,
	EPostCopyOperation_MAX = 3,
};

// Enum Engine.EPreviewIndexType
enum class EPreviewIndexType : uint8_t {
	RandomSeed = 0,
	VariantIndex = 1,
	PermutationIndex = 2,
	EPreviewIndexType_MAX = 3,
};

// Enum Engine.EPrimaryAssetCookRule
enum class EPrimaryAssetCookRule : uint8_t {
	Unknown = 0,
	NeverCook = 1,
	DevelopmentCook = 2,
	AlwaysCook = 3,
	EPrimaryAssetCookRule_MAX = 4,
};

// Enum Engine.EQuitPreference
enum class EQuitPreference : uint8_t {
	Quit = 0,
	Background = 1,
	EQuitPreference_MAX = 2,
};

// Enum Engine.ERecastPartitioning
enum class ERecastPartitioning : uint8_t {
	Monotone = 0,
	Watershed = 1,
	ChunkyMonotone = 2,
	ERecastPartitioning_MAX = 3,
};

// Enum Engine.ERenderFocusRule
enum class ERenderFocusRule : uint8_t {
	Always = 0,
	NonPointer = 1,
	NavigationOnly = 2,
	Never = 3,
	ERenderFocusRule_MAX = 4,
};

// Enum Engine.EReporterLineStyle
enum class EReporterLineStyle : uint8_t {
	Line = 0,
	Dash = 1,
	EReporterLineStyle_MAX = 2,
};

// Enum Engine.ReverbPreset
enum class EReverbPreset : uint8_t {
	REVERB_Default = 0,
	REVERB_Bathroom = 1,
	REVERB_StoneRoom = 2,
	REVERB_Auditorium = 3,
	REVERB_ConcertHall = 4,
	REVERB_Cave = 5,
	REVERB_Hallway = 6,
	REVERB_StoneCorridor = 7,
	REVERB_Alley = 8,
	REVERB_Forest = 9,
	REVERB_City = 10,
	REVERB_Mountains = 11,
	REVERB_Quarry = 12,
	REVERB_Plain = 13,
	REVERB_ParkingLot = 14,
	REVERB_SewerPipe = 15,
	REVERB_Underwater = 16,
	REVERB_SmallRoom = 17,
	REVERB_MediumRoom = 18,
	REVERB_LargeRoom = 19,
	REVERB_MediumHall = 20,
	REVERB_LargeHall = 21,
	REVERB_Plate = 22,
	REVERB_MAX = 23,
};

// Enum Engine.ERichCurveExtrapolation
enum class ERichCurveExtrapolation : uint8_t {
	RCCE_Cycle = 0,
	RCCE_CycleWithOffset = 1,
	RCCE_Oscillate = 2,
	RCCE_Linear = 3,
	RCCE_Constant = 4,
	RCCE_None = 5,
	RCCE_MAX = 6,
};

// Enum Engine.ERichCurveInterpMode
enum class ERichCurveInterpMode : uint8_t {
	RCIM_Linear = 0,
	RCIM_Constant = 1,
	RCIM_Cubic = 2,
	RCIM_None = 3,
	RCIM_MAX = 4,
};

// Enum Engine.ERichCurveTangentMode
enum class ERichCurveTangentMode : uint8_t {
	RCTM_Auto = 0,
	RCTM_User = 1,
	RCTM_Break = 2,
	RCTM_None = 3,
	RCTM_MAX = 4,
};

// Enum Engine.ERichCurveTangentWeightMode
enum class ERichCurveTangentWeightMode : uint8_t {
	RCTWM_WeightedNone = 0,
	RCTWM_WeightedArrive = 1,
	RCTWM_WeightedLeave = 2,
	RCTWM_WeightedBoth = 3,
	RCTWM_MAX = 4,
};

// Enum Engine.ERootMotionAccumulateMode
enum class ERootMotionAccumulateMode : uint8_t {
	Override = 0,
	Additive = 1,
	ERootMotionAccumulateMode_MAX = 2,
};

// Enum Engine.ERootMotionRootLock
enum class ERootMotionRootLock : uint8_t {
	RefPose = 0,
	AnimFirstFrame = 1,
	Zero = 2,
	ERootMotionRootLock_MAX = 3,
};

// Enum Engine.ERootMotionSourceStatusFlags
enum class ERootMotionSourceStatusFlags : uint8_t {
	Prepared = 1,
	Finished = 2,
	MarkedForRemoval = 4,
	ERootMotionSourceStatusFlags_MAX = 5,
};

// Enum Engine.ERoundingMode
enum class ERoundingMode : uint8_t {
	HalfToEven = 0,
	HalfFromZero = 1,
	HalfToZero = 2,
	FromZero = 3,
	ToZero = 4,
	ToNegativeInfinity = 5,
	ToPositiveInfinity = 6,
	ERoundingMode_MAX = 7,
};

// Enum Engine.ERuntimeGenerationType
enum class ERuntimeGenerationType : uint8_t {
	Static = 0,
	DynamicModifiersOnly = 1,
	Dynamic = 2,
	LegacyGeneration = 3,
	ERuntimeGenerationType_MAX = 4,
};

// Enum Engine.ESceneCaptureSource
enum class ESceneCaptureSource : uint8_t {
	SCS_SceneColorHDR = 0,
	SCS_SceneColorHDRNoAlpha = 1,
	SCS_FinalColorLDR = 2,
	SCS_SceneColorSceneDepth = 3,
	SCS_SceneDepth = 4,
	SCS_DeviceDepth = 5,
	SCS_Normal = 6,
	SCS_BaseColor = 7,
	SCS_BRO_SuperSampling = 8,
	SCS_BRO_Masked = 9,
	SCS_LightingOnly = 10,
	SCS_MAX = 11,
};

// Enum Engine.ESceneTextureId
enum class ESceneTextureId : uint8_t {
	PPI_SceneColor = 0,
	PPI_SceneDepth = 1,
	PPI_DiffuseColor = 2,
	PPI_SpecularColor = 3,
	PPI_SubsurfaceColor = 4,
	PPI_BaseColor = 5,
	PPI_Specular = 6,
	PPI_Metallic = 7,
	PPI_WorldNormal = 8,
	PPI_SeparateTranslucency = 9,
	PPI_Opacity = 10,
	PPI_Roughness = 11,
	PPI_MaterialAO = 12,
	PPI_CustomDepth = 13,
	PPI_PostProcessInput0 = 14,
	PPI_PostProcessInput1 = 15,
	PPI_PostProcessInput2 = 16,
	PPI_PostProcessInput3 = 17,
	PPI_PostProcessInput4 = 18,
	PPI_PostProcessInput5 = 19,
	PPI_PostProcessInput6 = 20,
	PPI_DecalMask = 21,
	PPI_ShadingModel = 22,
	PPI_AmbientOcclusion = 23,
	PPI_CustomStencil = 24,
	PPI_StoredBaseColor = 25,
	PPI_StoredSpecular = 26,
	PPI_ScreenCopy = 27,
	PPI_SceneStencil = 28,
	PPI_IndoorMask = 29,
	PPI_GIVolumes = 30,
	PPI_Thermal = 31,
	PPI_GMod_WorldNormal = 32,
	PPI_GMod_Metallic = 33,
	PPI_GMod_Specular = 34,
	PPI_GMod_Roughness = 35,
	PPI_GMod_BaseColor = 36,
	PPI_GMod_Opacity = 37,
	PPI_MAX = 38,
};

// Enum Engine.EScreenOrientation
enum class EScreenOrientation : uint8_t {
	Unknown = 0,
	Portrait = 1,
	PortraitUpsideDown = 2,
	LandscapeLeft = 3,
	LandscapeRight = 4,
	FaceUp = 5,
	FaceDown = 6,
	EScreenOrientation_MAX = 7,
};

// Enum Engine.ESettingsDOF
enum class ESettingsDOF : uint8_t {
	Full3D = 0,
	YZPlane = 1,
	XZPlane = 2,
	XYPlane = 3,
	ESettingsDOF_MAX = 4,
};

// Enum Engine.ESettingsLockedAxis
enum class ESettingsLockedAxis : uint8_t {
	None = 0,
	X = 1,
	Y = 2,
	Z = 3,
	Invalid = 4,
	ESettingsLockedAxis_MAX = 5,
};

// Enum Engine.ESimplygonCasterType
enum class ESimplygonCasterType : uint8_t {
	None = 0,
	Color = 1,
	Normals = 2,
	Opacity = 3,
	ESimplygonCasterType_MAX = 4,
};

// Enum Engine.ESimplygonColorChannels
enum class ESimplygonColorChannels : uint8_t {
	RGBA = 0,
	RGB = 1,
	L = 2,
	ESimplygonColorChannels_MAX = 3,
};

// Enum Engine.ESimplygonLODType
enum class ESimplygonLODType : uint8_t {
	Reduction = 0,
	Remeshing = 1,
	ESimplygonLODType_MAX = 2,
};

// Enum Engine.ESimplygonMaterialChannel
enum class ESimplygonMaterialChannel : uint8_t {
	SG_MATERIAL_CHANNEL_AMBIENT = 0,
	SG_MATERIAL_CHANNEL_DIFFUSE = 1,
	SG_MATERIAL_CHANNEL_SPECULAR = 2,
	SG_MATERIAL_CHANNEL_OPACITY = 3,
	SG_MATERIAL_CHANNEL_EMISSIVE = 4,
	SG_MATERIAL_CHANNEL_NORMALS = 5,
	SG_MATERIAL_CHANNEL_DISPLACEMENT = 6,
	SG_MATERIAL_CHANNEL_BASECOLOR = 7,
	SG_MATERIAL_CHANNEL_ROUGHNESS = 8,
	SG_MATERIAL_CHANNEL_METALLIC = 9,
	SG_MATERIAL_CHANNEL_AO = 10,
	SG_MATERIAL_CHANNEL_SUBSURFACE = 11,
	SG_MATERIAL_CHANNEL_OPACITYMASK = 12,
	SG_MATERIAL_CHANNEL_MAX = 13,
};

// Enum Engine.ESimplygonTextureResolution
enum class ESimplygonTextureResolution : uint8_t {
	TextureResolution_64 = 0,
	TextureResolution_128 = 1,
	TextureResolution_256 = 2,
	TextureResolution_512 = 3,
	TextureResolution_1024 = 4,
	TextureResolution_2048 = 5,
	TextureResolution_4096 = 6,
	TextureResolution_8192 = 7,
	TextureResolution_MAX = 8,
};

// Enum Engine.ESimplygonTextureSamplingQuality
enum class ESimplygonTextureSamplingQuality : uint8_t {
	Poor = 0,
	Low = 1,
	Medium = 2,
	High = 3,
	ESimplygonTextureSamplingQuality_MAX = 4,
};

// Enum Engine.ESimplygonTextureStrech
enum class ESimplygonTextureStrech : uint8_t {
	None = 0,
	VerySmall = 1,
	Small = 2,
	Medium = 3,
	Large = 4,
	VeryLarge = 5,
	ESimplygonTextureStrech_MAX = 6,
};

// Enum Engine.ESkeletalMeshLODType
enum class ESkeletalMeshLODType : uint8_t {
	Reduction = 0,
	Proxy = 1,
	ESkeletalMeshLODType_MAX = 2,
};

// Enum Engine.SkeletalMeshOptimizationImportance
enum class ESkeletalMeshOptimizationImportance : uint8_t {
	SMOI_Off = 0,
	SMOI_Lowest = 1,
	SMOI_Low = 2,
	SMOI_Normal = 3,
	SMOI_High = 4,
	SMOI_Highest = 5,
	SMOI_MAX = 6,
};

// Enum Engine.SkeletalMeshOptimizationType
enum class ESkeletalMeshOptimizationType : uint8_t {
	SMOT_NumOfTriangles = 0,
	SMOT_MaxDeviation = 1,
	SMOT_ScreenSize = 2,
	SMOT_MAX = 3,
};

// Enum Engine.SkeletalMeshTerminationCriterion
enum class ESkeletalMeshTerminationCriterion : uint8_t {
	SMTC_NumOfTriangles = 0,
	SMTC_NumOfVerts = 1,
	SMTC_TriangleOrVert = 2,
	SMTC_AbsNumOfTriangles = 3,
	SMTC_AbsNumOfVerts = 4,
	SMTC_AbsTriangleOrVert = 5,
	SMTC_MAX = 6,
};

// Enum Engine.ESleepFamily
enum class ESleepFamily : uint8_t {
	Normal = 0,
	Sensitive = 1,
	Custom = 2,
	ESleepFamily_MAX = 3,
};

// Enum Engine.ESoundGroup
enum class ESoundGroup : uint8_t {
	SOUNDGROUP_Default = 0,
	SOUNDGROUP_Effects = 1,
	SOUNDGROUP_UI = 2,
	SOUNDGROUP_Music = 3,
	SOUNDGROUP_Voice = 4,
	SOUNDGROUP_GameSoundGroup1 = 5,
	SOUNDGROUP_GameSoundGroup2 = 6,
	SOUNDGROUP_GameSoundGroup3 = 7,
	SOUNDGROUP_GameSoundGroup4 = 8,
	SOUNDGROUP_GameSoundGroup5 = 9,
	SOUNDGROUP_GameSoundGroup6 = 10,
	SOUNDGROUP_GameSoundGroup7 = 11,
	SOUNDGROUP_GameSoundGroup8 = 12,
	SOUNDGROUP_GameSoundGroup9 = 13,
	SOUNDGROUP_GameSoundGroup10 = 14,
	SOUNDGROUP_GameSoundGroup11 = 15,
	SOUNDGROUP_GameSoundGroup12 = 16,
	SOUNDGROUP_GameSoundGroup13 = 17,
	SOUNDGROUP_GameSoundGroup14 = 18,
	SOUNDGROUP_GameSoundGroup15 = 19,
	SOUNDGROUP_GameSoundGroup16 = 20,
	SOUNDGROUP_GameSoundGroup17 = 21,
	SOUNDGROUP_GameSoundGroup18 = 22,
	SOUNDGROUP_GameSoundGroup19 = 23,
	SOUNDGROUP_GameSoundGroup20 = 24,
	SOUNDGROUP_MAX = 25,
};

// Enum Engine.ESpawnActorCollisionHandlingMethod
enum class ESpawnActorCollisionHandlingMethod : uint8_t {
	Undefined = 0,
	AlwaysSpawn = 1,
	AdjustIfPossibleButAlwaysSpawn = 2,
	AdjustIfPossibleButDontSpawnIfColliding = 3,
	DontSpawnIfColliding = 4,
	ESpawnActorCollisionHandlingMethod_MAX = 5,
};

// Enum Engine.ESpawnPointRollType
enum class ESpawnPointRollType : uint8_t {
	Probability = 0,
	LocalRatio = 1,
	GlobalRatio = 2,
	ESpawnPointRollType_MAX = 3,
};

// Enum Engine.ESplineCoordinateSpace
enum class ESplineCoordinateSpace : uint8_t {
	Local = 0,
	World = 1,
	ESplineCoordinateSpace_MAX = 2,
};

// Enum Engine.ESplineDecalActorSelector
enum class ESplineDecalActorSelector : uint8_t {
	Use_0 = 0,
	Use_1 = 1,
	Use_2 = 2,
	Use_3 = 3,
	None = 4,
	ESplineDecalActorSelector_MAX = 5,
};

// Enum Engine.ESplineMeshAxis
enum class ESplineMeshAxis : uint8_t {
	X = 0,
	Y = 1,
	Z = 2,
	ESplineMeshAxis_MAX = 3,
};

// Enum Engine.ESplinePointType
enum class ESplinePointType : uint8_t {
	Linear = 0,
	Curve = 1,
	Constant = 2,
	CurveClamped = 3,
	CurveCustomTangent = 4,
	ESplinePointType_MAX = 5,
};

// Enum Engine.EStanceMode
enum class EStanceMode : uint8_t {
	STANCE_None = 0,
	STANCE_Stand = 1,
	STANCE_Crouch = 2,
	STANCE_Prone = 3,
	STANCE_Carry = 4,
	STANCE_Carried = 5,
	STANCE_MAX = 6,
};

// Enum Engine.EStaticMeshLODType
enum class EStaticMeshLODType : uint8_t {
	Reduction = 0,
	Proxy = 1,
	EStaticMeshLODType_MAX = 2,
};

// Enum Engine.EStaticMeshReductionTerimationCriterion
enum class EStaticMeshReductionTerimationCriterion : uint8_t {
	Triangles = 0,
	Vertices = 1,
	Any = 2,
	EStaticMeshReductionTerimationCriterion_MAX = 3,
};

// Enum Engine.EStereoLayerType
enum class EStereoLayerType : uint8_t {
	SLT_WorldLocked = 0,
	SLT_TrackerLocked = 1,
	SLT_FaceLocked = 2,
	SLT_MAX = 3,
};

// Enum Engine.ESuggestProjVelocityTraceOption
enum class ESuggestProjVelocityTraceOption : uint8_t {
	DoNotTrace = 0,
	TraceFullPath = 1,
	OnlyTraceWhileAscending = 2,
	ESuggestProjVelocityTraceOption_MAX = 3,
};

// Enum Engine.ETextGender
enum class ETextGender : uint8_t {
	Masculine = 0,
	Feminine = 1,
	Neuter = 2,
	ETextGender_MAX = 3,
};

// Enum Engine.ETextureChannel
enum class ETextureChannel : uint8_t {
	R = 0,
	G = 1,
	B = 2,
	A = 3,
	ETextureChannel_MAX = 4,
};

// Enum Engine.TextureCompressionSettings
enum class ETextureCompressionSettings : uint8_t {
	TC_Default = 0,
	TC_Normalmap = 1,
	TC_Masks = 2,
	TC_Grayscale = 3,
	TC_Displacementmap = 4,
	TC_VectorDisplacementmap = 5,
	TC_HDR = 6,
	TC_EditorIcon = 7,
	TC_Alpha = 8,
	TC_DistanceFieldFont = 9,
	TC_HDR_Compressed = 10,
	TC_BC7 = 11,
	TC_MAX = 12,
};

// Enum Engine.ETextureDownscaleOptions
enum class ETextureDownscaleOptions : uint8_t {
	Default = 0,
	Unfiltered = 1,
	SimpleAverage = 2,
	Sharpen0 = 3,
	Sharpen1 = 4,
	Sharpen2 = 5,
	Sharpen3 = 6,
	Sharpen4 = 7,
	Sharpen5 = 8,
	Sharpen6 = 9,
	Sharpen7 = 10,
	Sharpen8 = 11,
	Sharpen9 = 12,
	Sharpen10 = 13,
	ETextureDownscaleOptions_MAX = 14,
};

// Enum Engine.TextureFilter
enum class ETextureFilter : uint8_t {
	TF_Nearest = 0,
	TF_Bilinear = 1,
	TF_Trilinear = 2,
	TF_Default = 3,
	TF_MAX = 4,
};

// Enum Engine.TextureGroup
enum class ETextureGroup : uint8_t {
	TEXTUREGROUP_World = 0,
	TEXTUREGROUP_WorldNormalMap = 1,
	TEXTUREGROUP_WorldSpecular = 2,
	TEXTUREGROUP_Character = 3,
	TEXTUREGROUP_CharacterNormalMap = 4,
	TEXTUREGROUP_CharacterSpecular = 5,
	TEXTUREGROUP_Weapon = 6,
	TEXTUREGROUP_WeaponNormalMap = 7,
	TEXTUREGROUP_WeaponSpecular = 8,
	TEXTUREGROUP_Vehicle = 9,
	TEXTUREGROUP_VehicleNormalMap = 10,
	TEXTUREGROUP_VehicleSpecular = 11,
	TEXTUREGROUP_Landscape = 12,
	TEXTUREGROUP_LandscapeNormalMap = 13,
	TEXTUREGROUP_LandscapeSpecular = 14,
	TEXTUREGROUP_Cinematic = 15,
	TEXTUREGROUP_Effects = 16,
	TEXTUREGROUP_EffectsNotFiltered = 17,
	TEXTUREGROUP_Skybox = 18,
	TEXTUREGROUP_UI = 19,
	TEXTUREGROUP_Lightmap = 20,
	TEXTUREGROUP_RenderTarget = 21,
	TEXTUREGROUP_MobileFlattened = 22,
	TEXTUREGROUP_ProcBuilding_Face = 23,
	TEXTUREGROUP_ProcBuilding_LightMap = 24,
	TEXTUREGROUP_Shadowmap = 25,
	TEXTUREGROUP_ColorLookupTable = 26,
	TEXTUREGROUP_Terrain_Heightmap = 27,
	TEXTUREGROUP_Terrain_Weightmap = 28,
	TEXTUREGROUP_Bokeh = 29,
	TEXTUREGROUP_IESLightProfile = 30,
	TEXTUREGROUP_Pixels2D = 31,
	TEXTUREGROUP_HierarchicalLOD = 32,
	TEXTUREGROUP_MAX = 33,
};

// Enum Engine.TextureMipGenSettings
enum class ETextureMipGenSettings : uint8_t {
	TMGS_FromTextureGroup = 0,
	TMGS_SimpleAverage = 1,
	TMGS_Sharpen0 = 2,
	TMGS_Sharpen1 = 3,
	TMGS_Sharpen2 = 4,
	TMGS_Sharpen3 = 5,
	TMGS_Sharpen4 = 6,
	TMGS_Sharpen5 = 7,
	TMGS_Sharpen6 = 8,
	TMGS_Sharpen7 = 9,
	TMGS_Sharpen8 = 10,
	TMGS_Sharpen9 = 11,
	TMGS_Sharpen10 = 12,
	TMGS_NoMipmaps = 13,
	TMGS_LeaveExistingMips = 14,
	TMGS_Blur1 = 15,
	TMGS_Blur2 = 16,
	TMGS_Blur3 = 17,
	TMGS_Blur4 = 18,
	TMGS_Blur5 = 19,
	TMGS_Unfiltered = 20,
	TMGS_MAX = 21,
};

// Enum Engine.ETexturePowerOfTwoSetting
enum class ETexturePowerOfTwoSetting : uint8_t {
	None = 0,
	PadToPowerOfTwo = 1,
	PadToSquarePowerOfTwo = 2,
	ETexturePowerOfTwoSetting_MAX = 3,
};

// Enum Engine.ETextureSamplerFilter
enum class ETextureSamplerFilter : uint8_t {
	Point = 0,
	Bilinear = 1,
	Trilinear = 2,
	AnisotropicPoint = 3,
	AnisotropicLinear = 4,
	ETextureSamplerFilter_MAX = 5,
};

// Enum Engine.ETextureSizingType
enum class ETextureSizingType : uint8_t {
	TextureSizingType_UseSingleTextureSize = 0,
	TextureSizingType_UseAutomaticBiasedSizes = 1,
	TextureSizingType_UseManualOverrideTextureSize = 2,
	TextureSizingType_UseSimplygonAutomaticSizing = 3,
	TextureSizingType_MAX = 4,
};

// Enum Engine.ETickingGroup
enum class ETickingGroup : uint8_t {
	TG_PrePhysics = 0,
	TG_StartPhysics = 1,
	TG_DuringPhysics = 2,
	TG_EndPhysics = 3,
	TG_PostPhysics = 4,
	TG_PostUpdateWork = 5,
	TG_LastDemotable = 6,
	TG_NewlySpawned = 7,
	TG_MAX = 8,
};

// Enum Engine.ETimelineDirection
enum class ETimelineDirection : uint8_t {
	Forward = 0,
	Backward = 1,
	ETimelineDirection_MAX = 2,
};

// Enum Engine.ETraceTypeQuery
enum class ETraceTypeQuery : uint8_t {
	TraceTypeQuery1 = 0,
	TraceTypeQuery2 = 1,
	TraceTypeQuery3 = 2,
	TraceTypeQuery4 = 3,
	TraceTypeQuery5 = 4,
	TraceTypeQuery6 = 5,
	TraceTypeQuery7 = 6,
	TraceTypeQuery8 = 7,
	TraceTypeQuery9 = 8,
	TraceTypeQuery10 = 9,
	TraceTypeQuery11 = 10,
	TraceTypeQuery12 = 11,
	TraceTypeQuery13 = 12,
	TraceTypeQuery14 = 13,
	TraceTypeQuery15 = 14,
	TraceTypeQuery16 = 15,
	TraceTypeQuery17 = 16,
	TraceTypeQuery18 = 17,
	TraceTypeQuery19 = 18,
	TraceTypeQuery20 = 19,
	TraceTypeQuery21 = 20,
	TraceTypeQuery22 = 21,
	TraceTypeQuery23 = 22,
	TraceTypeQuery24 = 23,
	TraceTypeQuery25 = 24,
	TraceTypeQuery26 = 25,
	TraceTypeQuery27 = 26,
	TraceTypeQuery28 = 27,
	TraceTypeQuery29 = 28,
	TraceTypeQuery30 = 29,
	TraceTypeQuery31 = 30,
	TraceTypeQuery32 = 31,
	TraceTypeQuery_MAX = 32,
	ETraceTypeQuery_MAX = 33,
};

// Enum Engine.ETransitionLogicType
enum class ETransitionLogicType : uint8_t {
	TLT_StandardBlend = 0,
	TLT_Custom = 1,
	TLT_MAX = 2,
};

// Enum Engine.ETransitionType
enum class ETransitionType : uint8_t {
	TT_None = 0,
	TT_Paused = 1,
	TT_Loading = 2,
	TT_Saving = 3,
	TT_Connecting = 4,
	TT_Precaching = 5,
	TT_WaitingToConnect = 6,
	TT_MAX = 7,
};

// Enum Engine.ETranslucencyLightingMode
enum class ETranslucencyLightingMode : uint8_t {
	TLM_VolumetricNonDirectional = 0,
	TLM_VolumetricDirectional = 1,
	TLM_VolumetricPerVertexNonDirectional = 2,
	TLM_VolumetricPerVertexDirectional = 3,
	TLM_Surface = 4,
	TLM_SurfaceDirectional = 5,
	TLM_SurfacePerVertexNonDirectional = 6,
	TLM_SurfacePerVertexDirectional = 7,
	TLM_MAX = 8,
};

// Enum Engine.ETranslucentSortPolicy
enum class ETranslucentSortPolicy : uint8_t {
	SortByDistance = 0,
	SortByProjectedZ = 1,
	SortAlongAxis = 2,
	ETranslucentSortPolicy_MAX = 3,
};

// Enum Engine.ETravelFailure
enum class ETravelFailure : uint8_t {
	NoLevel = 0,
	LoadMapFailure = 1,
	InvalidURL = 2,
	PackageMissing = 3,
	PackageVersion = 4,
	NoDownload = 5,
	TravelFailure = 6,
	CheatCommands = 7,
	PendingNetGameCreateFailure = 8,
	CloudSaveFailure = 9,
	ServerTravelFailure = 10,
	ClientTravelFailure = 11,
	ETravelFailure_MAX = 12,
};

// Enum Engine.EUIScalingRule
enum class EUIScalingRule : uint8_t {
	ShortestSide = 0,
	LongestSide = 1,
	Horizontal = 2,
	Vertical = 3,
	Custom = 4,
	EUIScalingRule_MAX = 5,
};

// Enum Engine.EUVStrech
enum class EUVStrech : uint8_t {
	Small = 0,
	Medium = 1,
	Large = 2,
	VeryLarge = 3,
	EUVStrech_MAX = 4,
};

// Enum Engine.EVertexPaintAxis
enum class EVertexPaintAxis : uint8_t {
	X = 0,
	Y = 1,
	Z = 2,
	EVertexPaintAxis_MAX = 3,
};

// Enum Engine.EVolumetricDataFormat
enum class EVolumetricDataFormat : uint8_t {
	R8 = 0,
	RG8 = 1,
	RGBA8 = 2,
	R16 = 3,
	RG16 = 4,
	R16_Float = 5,
	RG16_Float = 6,
	RGBA16_Float = 7,
	R32_Float = 8,
	RG32_Float = 9,
	RGBA32_Float = 10,
	EVolumetricDataFormat_MAX = 11,
};

// Enum Engine.EWalkableSlopeBehavior
enum class EWalkableSlopeBehavior : uint8_t {
	WalkableSlope_Default = 0,
	WalkableSlope_Increase = 1,
	WalkableSlope_Decrease = 2,
	WalkableSlope_Unwalkable = 3,
	WalkableSlope_Max = 4,
};

// Enum Engine.EWindSourceType
enum class EWindSourceType : uint8_t {
	Directional = 0,
	Point = 1,
	EWindSourceType_MAX = 2,
};

// Enum Engine.EWindowMode
enum class EWindowMode : uint8_t {
	Fullscreen = 0,
	WindowedFullscreen = 1,
	Windowed = 2,
	EWindowMode_MAX = 3,
};

// Enum Engine.EWindowTitleBarMode
enum class EWindowTitleBarMode : uint8_t {
	Overlay = 0,
	VerticalBox = 1,
	EWindowTitleBarMode_MAX = 2,
};

// Enum Engine.*05646bcfce
enum class E_05646bcfce : uint8_t {
	_be7d5d082d = 0,
	_e5de0c8d49 = 1,
	_89f93a66ab = 2,
	_05646bcfce_MAX = 3,
};

// Enum Engine.*059efd3a29
enum class E_059efd3a29 : uint8_t {
	_abce00b11d = 0,
	_3e833c28d0 = 1,
	_92d6399b0f = 2,
	_059efd3a29_MAX = 3,
};

// Enum Engine.*070feb3d1d
enum class E_070feb3d1d : uint8_t {
	_47c6ed739d = 0,
	_390389eb66 = 1,
	_492c9fcaff = 2,
	_8eb90eac46 = 3,
	_e2654669ae = 4,
	_20543fdf50 = 5,
	_070feb3d1d_MAX = 6,
};

// Enum Engine.*0902e1519a
enum class E_0902e1519a : uint8_t {
	_2077a084ab = 0,
	_006a62aa6c = 1,
	_9ce7ca2f99 = 2,
	_e198817602 = 3,
	_a1043a0172 = 4,
	_0902e1519a_MAX = 5,
};

// Enum Engine.*0978f992f6
enum class E_0978f992f6 : uint8_t {
	_72596b8968 = 0,
	_811afe8180 = 1,
	_8b87b4a77f = 2,
	_424c689af7 = 3,
	_0978f992f6_MAX = 4,
};

// Enum Engine.*0a2de424e9
enum class E_0a2de424e9 : uint8_t {
	_1d4da153be = 0,
	_330b3fafcc = 1,
	_1ed3409105 = 2,
	_e263b1f66b = 3,
	_46c1054eb4 = 4,
	_06d1603c7a = 5,
	_0a2de424e9_MAX = 6,
};

// Enum Engine.*0ae39c9c47
enum class E_0ae39c9c47 : uint8_t {
	_b69fc212b0 = 0,
	_9ac4c87a14 = 1,
	_ef8f7204c2 = 2,
	_c069efff6a = 3,
	_8da1cc0c09 = 4,
	_fbba726e85 = 5,
	_ce61b25591 = 6,
	_0ee7872dcc = 7,
	_f0138d050b = 8,
	_d5726bbac7 = 9,
	_938282c5b9 = 10,
	_9a45c2d812 = 11,
	_6c9e5abf29 = 12,
	_0ae39c9c47_MAX = 13,
};

// Enum Engine.*0ba42a42b7
enum class E_0ba42a42b7 : uint8_t {
	_35e4de0b06 = 0,
	_5c77c42166 = 1,
	_b2b27e0da0 = 2,
	_06cfe4cc38 = 3,
	_0ba42a42b7_MAX = 4,
};

// Enum Engine.*0d583c4273
enum class E_0d583c4273 : uint8_t {
	_00e67e11aa = 0,
	_e9aac0d26b = 1,
	_c8c4307069 = 2,
	_9ebed3761c = 3,
	_7ba2e0b346 = 4,
	_9e8a564549 = 5,
	_19ff9f705c = 6,
	_0d583c4273_MAX = 7,
};

// Enum Engine.*1017c42e8a
enum class E_1017c42e8a : uint8_t {
	_4862e7f924 = 0,
	_115666c5e8 = 1,
	_89a393e989 = 2,
	_d57e5c4398 = 3,
	_1017c42e8a_MAX = 4,
};

// Enum Engine.*121c1f27f2
enum class E_121c1f27f2 : uint8_t {
	_f455755ea1 = 0,
	_c9c2e206d8 = 1,
	_6315d0f4bf = 2,
	_ca757d5c8a = 3,
	_6722432108 = 4,
	_e7793dbb95 = 5,
	_121c1f27f2_MAX = 6,
};

// Enum Engine.*12f3c79d1f
enum class E_12f3c79d1f : uint8_t {
	_0522efa95a = 0,
	_6ec87d0c0a = 1,
	_0bcf4dc344 = 2,
	_12f3c79d1f_MAX = 3,
};

// Enum Engine.*12fef0282d
enum class E_12fef0282d : uint8_t {
	_0a43489a85 = 0,
	_0d8a2ad1a7 = 1,
	_297eb1530f = 2,
	_7c57e0d44d = 3,
	_12fef0282d_MAX = 4,
};

// Enum Engine.*150113973d
enum class E_150113973d : uint8_t {
	_64d3e12fd9 = 0,
	_b9fed3739e = 1,
	_60f8365a2d = 2,
	_d048bdd5ea = 3,
	_150113973d_MAX = 4,
};

// Enum Engine.*154eec502e
enum class E_154eec502e : uint8_t {
	_7eea15fd0a = 0,
	_fe407d4386 = 1,
	_7c30984f87 = 2,
	_2e9a2fc589 = 3,
	_154eec502e_MAX = 4,
};

// Enum Engine.*176e7e6e8b
enum class E_176e7e6e8b : uint8_t {
	_0e7447f534 = 0,
	_f6fab95814 = 1,
	_25d6b0d50f = 2,
	_a07137b9a2 = 3,
	_41bda98445 = 4,
	_4d80747f23 = 5,
	_0d5583bc7f = 6,
	_176e7e6e8b_MAX = 7,
};

// Enum Engine.*18baa7322b
enum class E_18baa7322b : uint8_t {
	_5e2adafd8c = 0,
	_375b6a149e = 1,
	_ebdabe331b = 2,
	_b853c45a61 = 3,
	_40461f2a50 = 4,
	_423951ea1e = 5,
	_be9105aad1 = 6,
	_0c2fc2f65c = 7,
	_18baa7322b_MAX = 8,
};

// Enum Engine.*1aaa41bd73
enum class E_1aaa41bd73 : uint8_t {
	_686f45ed7a = 0,
	_7220041018 = 1,
	_33b0ac23b5 = 2,
	_857d2be5e3 = 3,
	_fc23a8c281 = 4,
	_cc45059504 = 5,
	_1aaa41bd73_MAX = 6,
};

// Enum Engine.*1e83443ae1
enum class E_1e83443ae1 : uint8_t {
	_f6595486fe = 0,
	_771a8a630b = 1,
	_b9bc065c3c = 2,
	_347ebd0f8b = 3,
	_1e83443ae1_MAX = 4,
};

// Enum Engine.*1ed338b882
enum class E_1ed338b882 : uint8_t {
	_df41fe588f = 0,
	_883eb31019 = 1,
	_6c2ed9280c = 2,
	_f8a47cf2eb = 3,
	_1ed338b882_MAX = 4,
};

// Enum Engine.*20baa596ce
enum class E_20baa596ce : uint8_t {
	_63d6e585f5 = 0,
	_99071f7757 = 1,
	_2428d38c17 = 2,
	_e3f31b36ad = 3,
	_20baa596ce_MAX = 4,
};

// Enum Engine.*212d2c87e1
enum class E_212d2c87e1 : uint8_t {
	_c02a5cdb69 = 0,
	_a6aa1e80e7 = 1,
	_77bfe00d5e = 2,
	_930c2b7359 = 3,
	_212d2c87e1_MAX = 4,
};

// Enum Engine.*21b6b72b58
enum class E_21b6b72b58 : uint8_t {
	_516a66dbee = 0,
	_f3b94108ee = 1,
	_55c1dee715 = 2,
	_21b6b72b58_MAX = 3,
};

// Enum Engine.*229ff027d5
enum class E_229ff027d5 : uint8_t {
	_74868387c7 = 0,
	_2358f47ee2 = 1,
	_d35420426e = 2,
	_ee9b4b3a0d = 3,
	_229ff027d5_MAX = 4,
};

// Enum Engine.*22ad557908
enum class E_22ad557908 : uint8_t {
	_ab2d074314 = 0,
	_8bc280dd52 = 1,
	_6789869325 = 2,
	_52398ae66f = 3,
	_3cf264c84a = 4,
	_78e92e381b = 5,
	_f67773debc = 6,
	_22ad557908_MAX = 7,
};

// Enum Engine.*245b051178
enum class E_245b051178 : uint8_t {
	_9248ca8e01 = 0,
	_0b8418a347 = 1,
	_da8f481f2f = 2,
	_58bc6f73dc = 3,
	_c63e780470 = 4,
	_fec23ff4d2 = 5,
	_d9e29863c8 = 6,
	_4e55150d1e = 7,
	_073f3e1a55 = 8,
	_245b051178_MAX = 9,
};

// Enum Engine.*25a61afe1b
enum class E_25a61afe1b : uint8_t {
	_3f13dec8b3 = 0,
	_cebef6d27e = 1,
	_732ffd48cf = 2,
	_f0551b47b0 = 3,
	_ec1e5a38a5 = 4,
	_04f61c5ce8 = 5,
	_25a61afe1b_MAX = 6,
};

// Enum Engine.*267b3f1d2a
enum class E_267b3f1d2a : uint8_t {
	_dfdb191c3f = 0,
	_44323653b9 = 1,
	_afe3f0e031 = 2,
	_267b3f1d2a_MAX = 3,
};

// Enum Engine.*2750bc3a1c
enum class E_2750bc3a1c : uint8_t {
	_b75e885ddc = 0,
	_4c98cbc7b8 = 1,
	_cd1ca6c50e = 2,
	_5704db25aa = 3,
	_2750bc3a1c_MAX = 4,
};

// Enum Engine.*29ab273e6a
enum class E_29ab273e6a : uint8_t {
	_f417f67f31 = 0,
	_fe5af61634 = 1,
	_b0bf529285 = 2,
	_65120fe34c = 3,
	_29ab273e6a_MAX = 4,
};

// Enum Engine.*2df1e062e0
enum class E_2df1e062e0 : uint8_t {
	_b160b1336b = 0,
	_d10d16e368 = 1,
	_a9621ab6b4 = 2,
	_64d5bb2de0 = 3,
	_b12913ab31 = 4,
	_2df1e062e0_MAX = 5,
};

// Enum Engine.*2f7362cfe1
enum class E_2f7362cfe1 : uint8_t {
	_6c0e65195e = 0,
	_30216fecf3 = 1,
	_4139184c56 = 2,
	_2f7362cfe1_MAX = 3,
};

// Enum Engine.*30076a4c64
enum class E_30076a4c64 : uint8_t {
	_45c8c6c094 = 0,
	_82621b1ead = 1,
	_fc2edc70d9 = 2,
	_f9b07fb02c = 3,
	_866a3460f0 = 4,
	_30076a4c64_MAX = 5,
};

// Enum Engine.*31b94cf588
enum class E_31b94cf588 : uint8_t {
	_6ceb8c5970 = 0,
	_1f9b2b09e5 = 1,
	_8e4f6e5339 = 2,
	_7f56886a7d = 3,
	_2f30c30d65 = 4,
	_320138c550 = 5,
	_751926cef5 = 6,
	_21a374b77e = 7,
	_f70c5ea3bb = 8,
	_52a25ff046 = 9,
	_ab1be7003a = 10,
	_91cf982707 = 11,
	_d1bc2095a7 = 12,
	_00ddf52b54 = 13,
	_31b94cf588_MAX = 14,
};

// Enum Engine.*32ed2b64ee
enum class E_32ed2b64ee : uint8_t {
	_89259dfb73 = 0,
	_dbb315b82e = 1,
	_cb492be745 = 2,
	_cbd2e84bef = 3,
	_3b57ccb072 = 4,
	_50e99607f3 = 5,
	_0be97bf57f = 6,
	_32ed2b64ee_MAX = 7,
};

// Enum Engine.*33656087db
enum class E_33656087db : uint8_t {
	_6d936c0341 = 0,
	_863724dc1c = 1,
	_acbd2b1896 = 2,
	_bde85b333f = 3,
	_5c5e76debc = 4,
	_33656087db_MAX = 5,
};

// Enum Engine.*34e88df90c
enum class E_34e88df90c : uint8_t {
	_6c595411eb = 0,
	_d63b663da4 = 1,
	_f6fc18997a = 2,
	_02d0098abe = 3,
	_34e88df90c_MAX = 4,
};

// Enum Engine.*38168bfff4
enum class E_38168bfff4 : uint8_t {
	_cd1bc74838 = 0,
	_75be6d22a5 = 1,
	_0275b7a539 = 2,
	_c81d2f2600 = 3,
	_a2ab1f93f1 = 4,
	_887499bc14 = 5,
	_6ebeeb4f83 = 6,
	_77edf7326a = 7,
	_38168bfff4_MAX = 8,
};

// Enum Engine.*3a3be9b150
enum class E_3a3be9b150 : uint8_t {
	_8a2d856f93 = 0,
	_63cfe4a4f2 = 1,
	_ef9a08e9e5 = 2,
	_98a42e9eb0 = 3,
	_3a3be9b150_MAX = 4,
};

// Enum Engine.*3a6fa11d93
enum class E_3a6fa11d93 : uint8_t {
	_bb981f55dc = 0,
	_5725dfd4d7 = 1,
	_6f459efec1 = 2,
	_00cd2d35fb = 3,
	_3a6fa11d93_MAX = 4,
};

// Enum Engine.*3de98a8ec5
enum class E_3de98a8ec5 : uint8_t {
	_4bf2021ef1 = 0,
	_312eff0491 = 1,
	_c7acc4f210 = 2,
	_affa122c13 = 3,
	_3de98a8ec5_MAX = 4,
};

// Enum Engine.*3e9cf458b2
enum class E_3e9cf458b2 : uint8_t {
	_5a9ed2358e = 0,
	_6102bca550 = 1,
	_720368d1fc = 2,
	_17c88baaff = 3,
	_3e9cf458b2_MAX = 4,
};

// Enum Engine.*3efdc3259b
enum class E_3efdc3259b : uint8_t {
	_d45042eb83 = 0,
	_b58f5467de = 1,
	_8100ec2b74 = 2,
	_5127ee2e62 = 3,
	_5a88d9df1a = 4,
	_6ff5f2503b = 5,
	_3efdc3259b_MAX = 6,
};

// Enum Engine.*3f38e320d3
enum class E_3f38e320d3 : uint8_t {
	_de1989249b = 0,
	_b2308c30d7 = 1,
	_b0a2db6067 = 2,
	_3f38e320d3_MAX = 3,
};

// Enum Engine.*3fddec470c
enum class E_3fddec470c : uint8_t {
	_cd498fb33a = 0,
	_61e5bb5f89 = 1,
	_90673dba05 = 2,
	_3fddec470c_MAX = 3,
};

// Enum Engine.*4270d4d032
enum class E_4270d4d032 : uint8_t {
	_69f07c8985 = 0,
	_49c8303bfc = 1,
	_79c10bab84 = 2,
	_97158eb361 = 3,
	_4270d4d032_MAX = 4,
};

// Enum Engine.*46e0bb4763
enum class E_46e0bb4763 : uint8_t {
	_0dc1c50b48 = 0,
	_4c8533e0df = 1,
	_d3b1324f12 = 2,
	_46e0bb4763_MAX = 3,
};

// Enum Engine.*496e9909e1
enum class E_496e9909e1 : uint8_t {
	_d740978247 = 0,
	_d77cdc6199 = 1,
	_6363a380df = 2,
	_d2e1ca7a28 = 3,
	_0d62efbcc0 = 4,
	_496e9909e1_MAX = 5,
};

// Enum Engine.*4a149cae7b
enum class E_4a149cae7b : uint8_t {
	_a927ed64cc = 0,
	_da40a24d36 = 1,
	_52a6564755 = 2,
	_9cb0f6ac47 = 3,
	_e89191e6a7 = 4,
	_fdcbb19ac1 = 5,
	_b7b58bfef4 = 6,
	_4a149cae7b_MAX = 7,
};

// Enum Engine.*4c02ceeb50
enum class E_4c02ceeb50 : uint8_t {
	_18345f3924 = 0,
	_134f6f5607 = 1,
	_976a138418 = 2,
	_97f33a122f = 3,
	_4c02ceeb50_MAX = 4,
};

// Enum Engine.*50e517fd58
enum class E_50e517fd58 : uint8_t {
	_9c178c7b67 = 0,
	_793727258c = 1,
	_57f2f5d193 = 2,
	_cf1d47a1c3 = 3,
	_50e517fd58_MAX = 4,
};

// Enum Engine.*5154a304cf
enum class E_5154a304cf : uint8_t {
	_3665868cd6 = 0,
	_d309a27fcd = 1,
	_dd1846daf2 = 2,
	_1306d3f234 = 3,
	_eac2e770ae = 4,
	_5154a304cf_MAX = 5,
};

// Enum Engine.*5170a3a58a
enum class E_5170a3a58a : uint8_t {
	_0bdfcbb548 = 0,
	_82a46970f4 = 1,
	_244d170363 = 2,
	_40e2fe4ae8 = 3,
	_fed211ce7f = 4,
	_5170a3a58a_MAX = 5,
};

// Enum Engine.*5184b2fdd0
enum class E_5184b2fdd0 : uint8_t {
	_15e0009352 = 0,
	_ff7fab104a = 1,
	_8fad165b0b = 2,
	_5184b2fdd0_MAX = 3,
};

// Enum Engine.*526083d1b0
enum class E_526083d1b0 : uint8_t {
	_7d1e91cf4a = 0,
	_f362058289 = 1,
	_8dd082cb5e = 2,
	_526083d1b0_MAX = 3,
};

// Enum Engine.*54066746ac
enum class E_54066746ac : uint8_t {
	_3138889702 = 0,
	_23d3cf70f6 = 1,
	_3f363b77bd = 2,
	_54066746ac_MAX = 3,
};

// Enum Engine.*54d6e51403
enum class E_54d6e51403 : uint8_t {
	_4eb02e3bf9 = 0,
	_ba41c2ddb0 = 1,
	_c10a361583 = 2,
	_d87efa3d5e = 3,
	_eeb5673187 = 4,
	_54d6e51403_MAX = 5,
};

// Enum Engine.*55beeef0bc
enum class E_55beeef0bc : uint8_t {
	_3f18474d31 = 0,
	_8e54e233f5 = 1,
	_f5645231c2 = 2,
	_0abcb6bf0f = 3,
	_5707659f39 = 4,
	_59a913913f = 5,
	_55beeef0bc_MAX = 6,
};

// Enum Engine.*57df6522b3
enum class E_57df6522b3 : uint8_t {
	_c82e4e99e3 = 0,
	_9f5270779e = 1,
	_21ef700b9d = 2,
	_9040734bcf = 3,
	_ad98dcd544 = 4,
	_57df6522b3_MAX = 5,
};

// Enum Engine.*582c9ad94e
enum class E_582c9ad94e : uint8_t {
	_527a8f6d33 = 0,
	_fdc0284d69 = 1,
	_257a321600 = 2,
	_582c9ad94e_MAX = 3,
};

// Enum Engine.*5852c07bb9
enum class E_5852c07bb9 : uint8_t {
	_9334f7b4f6 = 0,
	_fd145bbc46 = 1,
	_afaab1aa65 = 2,
	_5852c07bb9_MAX = 3,
};

// Enum Engine.*589a6efc35
enum class E_589a6efc35 : uint8_t {
	_30fb31a259 = 0,
	_bb5a8c3748 = 1,
	_1422d28118 = 2,
	_198df45979 = 3,
	_1eb8d9ae39 = 4,
	_b1c6e154e9 = 5,
	_dff166d0d3 = 6,
	_34ce032200 = 7,
	_65f1e82a05 = 8,
	_7cddae9eea = 9,
	_1021a6d69b = 10,
	_589a6efc35_MAX = 11,
};

// Enum Engine.*5a31f02a68
enum class E_5a31f02a68 : uint8_t {
	_b0445d554b = 0,
	_1e82683cf4 = 1,
	_0f08da48b5 = 2,
	_a2f879b7fa = 3,
	_5a31f02a68_MAX = 4,
};

// Enum Engine.*5a67c46f22
enum class E_5a67c46f22 : uint8_t {
	_62dcff11ba = 0,
	_4896d31449 = 1,
	_09971bdfb1 = 2,
	_4d7390a011 = 3,
	_86c06c01ce = 4,
	_5a67c46f22_MAX = 5,
};

// Enum Engine.*5b2d94d39d
enum class E_5b2d94d39d : uint8_t {
	_6abc0fb6ae = 0,
	_557ec2568b = 1,
	_e7fb621fa7 = 2,
	_5b2d94d39d_MAX = 3,
};

// Enum Engine.*5cab12b446
enum class E_5cab12b446 : uint8_t {
	_545dfae5a6 = 0,
	_7370eb12e7 = 1,
	_01544fb1f7 = 2,
	_c92246cee9 = 3,
	_65db61482d = 4,
	_058dbd5061 = 5,
	_5cab12b446_MAX = 6,
};

// Enum Engine.*5dd65aea9b
enum class E_5dd65aea9b : uint8_t {
	_7de829e5d1 = 0,
	_af9bf35bd4 = 1,
	_387eaede96 = 2,
	_8e06f2bd02 = 3,
	_5dd65aea9b_MAX = 4,
};

// Enum Engine.*5dd9c6c1e7
enum class E_5dd9c6c1e7 : uint8_t {
	_3b2dab77f2 = 0,
	_0a30e9ca60 = 1,
	_3526070022 = 2,
	_43769cdc7b = 3,
	_5dd9c6c1e7_MAX = 4,
};

// Enum Engine.*5ea23cc51e
enum class E_5ea23cc51e : uint8_t {
	_d8ae7c2ad7 = 0,
	_5068477edb = 1,
	_302393791f = 2,
	_4690dffeef = 3,
	_1faa2985ae = 4,
	_5ea23cc51e_MAX = 5,
};

// Enum Engine.*5f5dabe8dc
enum class E_5f5dabe8dc : uint8_t {
	_868e2e334b = 0,
	_f960c302d4 = 1,
	_86b3869ec9 = 2,
	_9a3290cfa0 = 3,
	_5f5dabe8dc_MAX = 4,
};

// Enum Engine.*60ca90d18d
enum class E_60ca90d18d : uint8_t {
	_1349c4b623 = 0,
	_5b21a502d1 = 1,
	_22121dca08 = 2,
	_baab461a00 = 3,
	_60ca90d18d_MAX = 4,
};

// Enum Engine.*64246a003b
enum class E_64246a003b : uint8_t {
	_b969ee664f = 0,
	_77a80ec772 = 1,
	_7ee1356c8d = 2,
	_64246a003b_MAX = 3,
};

// Enum Engine.*6935f2a99f
enum class E_6935f2a99f : uint8_t {
	_9b1b386c45 = 0,
	_ee46cc9f55 = 1,
	_f6fa8df41e = 2,
	_6935f2a99f_MAX = 3,
};

// Enum Engine.*69e0f4a964
enum class E_69e0f4a964 : uint8_t {
	_d374b13ac0 = 0,
	_bb58705bb0 = 1,
	_816291c563 = 2,
	_7b39e7b75b = 3,
	_69e0f4a964_MAX = 4,
};

// Enum Engine.*69e228df6a
enum class E_69e228df6a : uint8_t {
	_755ae24f2b = 0,
	_0277819467 = 1,
	_9d15329630 = 2,
	_13b6c9d7fa = 3,
	_69e228df6a_MAX = 4,
};

// Enum Engine.*6a6e0e1ba9
enum class E_6a6e0e1ba9 : uint8_t {
	_2c55187ce4 = 0,
	_f012b55070 = 1,
	_e13ec3580e = 2,
	_6a6e0e1ba9_MAX = 3,
};

// Enum Engine.*6f9097b4e9
enum class E_6f9097b4e9 : uint8_t {
	_7b7342a56f = 0,
	_be647bb366 = 1,
	_b5ac3ae0d3 = 2,
	_cc00915f17 = 3,
	_6f9097b4e9_MAX = 4,
};

// Enum Engine.*71da11ddcb
enum class E_71da11ddcb : uint8_t {
	_63fb92f2ea = 0,
	_6e3666205b = 1,
	_c39525e9ed = 2,
	_f04491fec8 = 3,
	_3abe5b5163 = 4,
	_4105a3b826 = 5,
	_b31e8a4deb = 6,
	_4aef231e26 = 8,
	_56cc727a53 = 9,
	_7b2e08c15d = 10,
	_44af7fd84c = 11,
	_cc3b58be86 = 12,
	_b0c7e2dd76 = 14,
	_efb387b09e = 15,
	_6bd946c8af = 16,
	_c2a33dfc4c = 18,
	_5073275f72 = 19,
	_b2601dbb63 = 20,
	_48851f85b6 = 21,
	_9848fa214a = 22,
	_2c97a8e0ac = 23,
	_8f03cf8e3d = 24,
	_b58e982c89 = 25,
	_ef7b2c332f = 26,
	_bde25089ce = 27,
	_347ff7ec42 = 28,
	_dcb177c7a0 = 29,
	_c627b37ee4 = 30,
	_e6e9430576 = 31,
	_a1bdc6f9dc = 32,
	_ffa5c6bf83 = 255,
	// _71da11ddcb_MAX = 256, // reflection-only sentinel, out of range for uint8_t
};

// Enum Engine.*73dea3ceb4
enum class E_73dea3ceb4 : uint8_t {
	_43fe3ccae6 = 0,
	_ef59eac4db = 1,
	_498d7d57a1 = 2,
	_8e4ae9d9bf = 3,
	_b0e36826dd = 4,
	_cb9adc1f7f = 5,
	_bc28dcb91b = 6,
	_73dea3ceb4_MAX = 7,
};

// Enum Engine.*74c2aa96c3
enum class E_74c2aa96c3 : uint8_t {
	_3b2fcedfd9 = 0,
	_110bb2cf10 = 1,
	_bf190977de = 2,
	_b67a7f84e6 = 3,
	_74c2aa96c3_MAX = 4,
};

// Enum Engine.*75f2afdea4
enum class E_75f2afdea4 : uint8_t {
	_4863d0c3dd = 0,
	_b0098b628c = 1,
	_bfe345d117 = 2,
	_1a147ca113 = 3,
	_75f2afdea4_MAX = 4,
};

// Enum Engine.*774d9bceb4
enum class E_774d9bceb4 : uint8_t {
	_e2b0f52a37 = 0,
	_88c0920035 = 1,
	_67d21707a0 = 2,
	_00d7694607 = 3,
	_774d9bceb4_MAX = 4,
};

// Enum Engine.*78febb75a3
enum class E_78febb75a3 : uint8_t {
	_9c97c34d81 = 0,
	_0eb51682ea = 1,
	_bf6264df03 = 2,
	_7116173b18 = 3,
	_78febb75a3_MAX = 4,
};

// Enum Engine.*79633b9b96
enum class E_79633b9b96 : uint8_t {
	_5b9aef46ca = 0,
	_abbbbf1761 = 1,
	_9dd824747e = 2,
	_88c0764c69 = 3,
	_79633b9b96_MAX = 4,
};

// Enum Engine.*7cdeadca42
enum class E_7cdeadca42 : uint8_t {
	_eb6d87f469 = 0,
	_b997712538 = 1,
	_2b86b5e121 = 2,
	_1a6910c91e = 3,
	_05cec82575 = 4,
	_7d7d8f7cb7 = 5,
	_37b8fc3bbf = 6,
	_1388233462 = 7,
	_df8326703c = 8,
	_7cdeadca42_MAX = 9,
};

// Enum Engine.*7fbbb0ae92
enum class E_7fbbb0ae92 : uint8_t {
	_de684dbb24 = 0,
	_265fe74c8a = 1,
	_9de2da904e = 2,
	_1f248a56ea = 3,
	_7fbbb0ae92_MAX = 4,
};

// Enum Engine.*83c5619d5c
enum class E_83c5619d5c : uint8_t {
	_7eab7605ce = 0,
	_3502518f9f = 1,
	_ca388b62e7 = 2,
	_83c5619d5c_MAX = 3,
};

// Enum Engine.*86baacf051
enum class E_86baacf051 : uint8_t {
	_af0d72c2e3 = 0,
	_a64c3e5d2c = 1,
	_3f4492f220 = 2,
	_dd9808e30c = 3,
	_c8460802f5 = 4,
	_89faea18ab = 5,
	_86baacf051_MAX = 6,
};

// Enum Engine.*8771e0c2b0
enum class E_8771e0c2b0 : uint8_t {
	_dbf28e7d1e = 0,
	_e415300de6 = 1,
	_b4757228e6 = 2,
	_203c23f191 = 3,
	_8771e0c2b0_MAX = 4,
};

// Enum Engine.*8b36934c33
enum class E_8b36934c33 : uint8_t {
	_70d13e82d9 = 0,
	_3a4d4b2049 = 1,
	_49ff81248d = 2,
	_4b0a58c5b4 = 3,
	_01fd608a58 = 4,
	_1c12c5b7db = 5,
	_4d05cc331e = 6,
	_eed5d0fbcc = 7,
	_8b36934c33_MAX = 8,
};

// Enum Engine.*8c563ce3a2
enum class E_8c563ce3a2 : uint8_t {
	_ae13aec429 = 0,
	_b2335e71a6 = 1,
	_cdde4136dd = 2,
	_f87fd15557 = 3,
	_380231b698 = 4,
	_db4474800e = 5,
	_8912ac072f = 6,
	_b885f6695f = 7,
	_899182c2a1 = 8,
	_7d32030926 = 9,
	_8c563ce3a2_MAX = 10,
};

// Enum Engine.*8f427d986e
enum class E_8f427d986e : uint8_t {
	_263fb4cdab = 0,
	_1ced2f245b = 1,
	_1e62f91aca = 2,
	_1356da62c9 = 3,
	_54821c61a3 = 4,
	_3eff34c443 = 5,
	_4ebd3d3d66 = 6,
	_90dd7db4c4 = 7,
	_8f427d986e_MAX = 8,
};

// Enum Engine.*90009c1ca9
enum class E_90009c1ca9 : uint8_t {
	_b117d4794f = 0,
	_d7e562391c = 1,
	_72c580aa0f = 2,
	_90009c1ca9_MAX = 3,
};

// Enum Engine.*923068c8d7
enum class E_923068c8d7 : uint8_t {
	_0c6bdc7160 = 0,
	_0c4a63d098 = 1,
	_1f48cb4193 = 2,
	_2108181b77 = 3,
	_923068c8d7_MAX = 4,
};

// Enum Engine.*936c6b3ae0
enum class E_936c6b3ae0 : uint8_t {
	_9b0c53d6cf = 0,
	_535d77782d = 1,
	_34acaaeb21 = 2,
	_936c6b3ae0_MAX = 3,
};

// Enum Engine.*9509af2fb5
enum class E_9509af2fb5 : uint8_t {
	_4c3fb554d4 = 0,
	_8551fe2029 = 1,
	_ffcbe71e9f = 2,
	_14701cb1af = 3,
	_9509af2fb5_MAX = 4,
};

// Enum Engine.*950b6f9b23
enum class E_950b6f9b23 : uint8_t {
	_763f2a8197 = 0,
	_7120b0c43c = 1,
	_baec727845 = 2,
	_d0009a95d6 = 3,
	_950b6f9b23_MAX = 4,
};

// Enum Engine.*95134c3f70
enum class E_95134c3f70 : uint8_t {
	_303e3030c5 = 0,
	_3dae9e8649 = 1,
	_15b7579618 = 2,
	_ea257376b7 = 3,
	_72cb8dd974 = 4,
	_138341502d = 5,
	_95134c3f70_MAX = 6,
};

// Enum Engine.*9531cd9fc5
enum class E_9531cd9fc5 : uint8_t {
	_81e4025434 = 0,
	_ac2725eb52 = 1,
	_021ae15d10 = 2,
	_bc03d5c8a2 = 3,
	_068264cb07 = 4,
	_4ed8313a49 = 5,
	_86d7108181 = 6,
	_3bc5225544 = 7,
	_d1e761404a = 8,
	_caa0602f7a = 9,
	_9531cd9fc5_MAX = 10,
};

// Enum Engine.*963a633bdf
enum class E_963a633bdf : uint8_t {
	_f45f66190a = 0,
	_4b330f52f3 = 1,
	_ec51c0c001 = 2,
	_eff777985b = 3,
	_76267ce10d = 4,
	_0f44657c0b = 5,
	_963a633bdf_MAX = 6,
};

// Enum Engine.*9669fa2800
enum class E_9669fa2800 : uint8_t {
	_5bd7d5e9a7 = 0,
	_dc0886a9d7 = 1,
	_435b365296 = 2,
	_5ba73057dc = 3,
	_2e3459a84e = 4,
	_5c4bfaa754 = 5,
	_9669fa2800_MAX = 6,
};

// Enum Engine.*9851c839d7
enum class E_9851c839d7 : uint8_t {
	_7410de9e75 = 0,
	_223b358fdc = 1,
	_b1e1903acb = 2,
	_9851c839d7_MAX = 3,
};

// Enum Engine.*98f666b8c7
enum class E_98f666b8c7 : uint8_t {
	_e6beaa791e = 0,
	_a4a5e621a6 = 1,
	_025c226238 = 2,
	_98f666b8c7_MAX = 3,
};

// Enum Engine.*9ac3aba398
enum class E_9ac3aba398 : uint8_t {
	_9e493aeffa = 0,
	_9eeee19363 = 1,
	_2c894fb7ca = 2,
	_c4c9a4ed4e = 3,
	_9ac3aba398_MAX = 4,
};

// Enum Engine.*9d46d1d75d
enum class E_9d46d1d75d : uint8_t {
	_3fe91f50f3 = 0,
	_caf23db360 = 1,
	_3218ad4bf8 = 2,
	_074b956fa6 = 3,
	_f263ac85c6 = 4,
	_de6e2fad25 = 5,
	_dfcec01d18 = 6,
	_9d46d1d75d_MAX = 7,
};

// Enum Engine.*a22d6b1e0d
enum class E_a22d6b1e0d : uint8_t {
	_9f1430b166 = 0,
	_2b70b2a46d = 1,
	_3521d0328f = 2,
	_a22d6b1e0d_MAX = 3,
};

// Enum Engine.*a2ef6b9a66
enum class E_a2ef6b9a66 : uint8_t {
	_261ea55c30 = 0,
	_88d8c8be44 = 1,
	_0affe0bbe2 = 2,
	_7027e79815 = 3,
	_a2ef6b9a66_MAX = 4,
};

// Enum Engine.*a471d9f930
enum class E_a471d9f930 : uint8_t {
	_f99c1b645a = 0,
	_050a5d868d = 1,
	_dff41e1a20 = 2,
	_29cd57d0c5 = 3,
	_a471d9f930_MAX = 4,
};

// Enum Engine.*a4a3572783
enum class E_a4a3572783 : uint8_t {
	_2edffd46e8 = 0,
	_cb38e35344 = 1,
	_9a1ac70e32 = 2,
	_fc0746ec7b = 3,
	_a4a3572783_MAX = 4,
};

// Enum Engine.*a7bc4cc5bc
enum class E_a7bc4cc5bc : uint8_t {
	_ef17b871a1 = 0,
	_f320f89819 = 1,
	_2a895366a8 = 2,
	_a7bc4cc5bc_MAX = 3,
};

// Enum Engine.*a82bb838e1
enum class E_a82bb838e1 : uint8_t {
	_e412f1c321 = 0,
	_8867e2e8c6 = 1,
	_8741992f74 = 2,
	_a82bb838e1_MAX = 3,
};

// Enum Engine.*aabe2b3518
enum class E_aabe2b3518 : uint8_t {
	_af191079ed = 0,
	_743c434823 = 1,
	_1110a92d90 = 2,
	_de286969ab = 3,
	_aabe2b3518_MAX = 4,
};

// Enum Engine.*aae300d3e5
enum class E_aae300d3e5 : uint8_t {
	_96f1dabffb = 0,
	_f8fd01e49c = 1,
	_202911be63 = 2,
	_888e0a1cba = 3,
	_aae300d3e5_MAX = 4,
};

// Enum Engine.*abdae05562
enum class E_abdae05562 : uint8_t {
	_7e9540f6c3 = 0,
	_7bb9817d87 = 1,
	_a3549217df = 2,
	_16e9d72dd5 = 3,
	_abdae05562_MAX = 4,
};

// Enum Engine.*acd7988160
enum class E_acd7988160 : uint8_t {
	_bc6decc38e = 0,
	_4fa160b0bd = 1,
	_0bca625f1e = 2,
	_068cb22c62 = 3,
	_acd7988160_MAX = 4,
};

// Enum Engine.*ae86cded2b
enum class E_ae86cded2b : uint8_t {
	_ed110f0fb7 = 0,
	_0d1ba25fc6 = 1,
	_77e755ece1 = 2,
	_ae86cded2b_MAX = 3,
};

// Enum Engine.*af37163df4
enum class E_af37163df4 : uint8_t {
	_eeb8215a3a = 0,
	_06d61d3bb5 = 1,
	_db51a5fb8c = 2,
	_4e9d16ed4b = 3,
	_e891bf8fc8 = 4,
	_af37163df4_MAX = 5,
};

// Enum Engine.*b1bf42793e
enum class E_b1bf42793e : uint8_t {
	_04a3b9742c = 0,
	_230cb42c32 = 1,
	_3e0d3465df = 2,
	_105da1293c = 3,
	_fac1dcf99e = 4,
	_b1bf42793e_MAX = 5,
};

// Enum Engine.*b70a3ecd9f
enum class E_b70a3ecd9f : uint8_t {
	_8557bb209f = 1,
	_da97db4d86 = 2,
	_6854952d0e = 4,
	_5ea348270a = 5,
	_b70a3ecd9f_MAX = 6,
};

// Enum Engine.*b7196eb228
enum class E_b7196eb228 : uint8_t {
	_43bc739b25 = 0,
	_60f17f14da = 1,
	_98000ff9fa = 2,
	_b7196eb228_MAX = 3,
};

// Enum Engine.*b897754b5d
enum class E_b897754b5d : uint8_t {
	_8d99cb0541 = 0,
	_8ed58fb16a = 1,
	_607590c5a5 = 2,
	_c625767866 = 3,
	_1ddc7a53f8 = 4,
	_b13517f90f = 5,
	_98b6c2506f = 6,
	_c392956552 = 7,
	_28b6d72fb9 = 8,
	_db5fbb0300 = 9,
	_ef2840e739 = 10,
	_b897754b5d_MAX = 11,
};

// Enum Engine.*b9889c6402
enum class E_b9889c6402 : uint8_t {
	_d72d98806b = 0,
	_cb8442dac6 = 1,
	_23e0138dec = 2,
	_372bc00751 = 3,
	_b7712fb7c2 = 4,
	_66fd201b55 = 5,
	_b9889c6402_MAX = 6,
};

// Enum Engine.*bb2548c40e
enum class E_bb2548c40e : uint8_t {
	_e57ce5d7b4 = 0,
	_187aa07c0d = 1,
	_1162f94b4d = 2,
	_eb0a6c571b = 3,
	_83030ce68a = 4,
	_bb2548c40e_MAX = 5,
};

// Enum Engine.*bbc1803f9c
enum class E_bbc1803f9c : uint8_t {
	_26f690274f = 0,
	_0b22030402 = 1,
	_2f50c84387 = 2,
	_be12a72ec1 = 3,
	_3ca28682a9 = 4,
	_294affdddf = 5,
	_bd8c082e27 = 6,
	_bbc1803f9c_MAX = 7,
};

// Enum Engine.*bc63e69711
enum class E_bc63e69711 : uint8_t {
	_65a43848c8 = 0,
	_e74d1c9010 = 1,
	_01e44abf3b = 2,
	_e8a65a8f0e = 3,
	_c977471c19 = 4,
	_bc63e69711_MAX = 5,
};

// Enum Engine.*bf1858edd9
enum class E_bf1858edd9 : uint8_t {
	_2d9f5d4d20 = 0,
	_e6e50ab9c3 = 1,
	_b909b5620d = 2,
	_bf1858edd9_MAX = 3,
};

// Enum Engine.*c211fa45d5
enum class E_c211fa45d5 : uint8_t {
	_e93419605e = 0,
	_fd43ed632d = 1,
	_030d51ae8e = 2,
	_4cb060d641 = 3,
	_c211fa45d5_MAX = 4,
};

// Enum Engine.*c27e36e180
enum class E_c27e36e180 : uint8_t {
	_9e15b4565d = 0,
	_9bb7741af0 = 1,
	_1a086bfb2f = 2,
	_a9c8bf0bcd = 3,
	_c27e36e180_MAX = 4,
};

// Enum Engine.*c66cd4fd0f
enum class E_c66cd4fd0f : uint8_t {
	_a7fa657e38 = 0,
	_36ba813cab = 1,
	_f70b0a71ae = 2,
	_f0aab91eb9 = 3,
	_1eef5dfb06 = 4,
	_33f783c1a8 = 5,
	_c66cd4fd0f_MAX = 6,
};

// Enum Engine.*c6cc220ef3
enum class E_c6cc220ef3 : uint8_t {
	_ad2c96ccb5 = 0,
	_5095d9b71c = 1,
	_7b68cc4547 = 2,
	_a5fb2ed5be = 3,
	_c6cc220ef3_MAX = 4,
};

// Enum Engine.*c7c4266a9f
enum class E_c7c4266a9f : uint8_t {
	_d2df014658 = 0,
	_5075306422 = 1,
	_163fabe3d3 = 2,
	_5aa9724b51 = 3,
	_c7c4266a9f_MAX = 4,
};

// Enum Engine.*ca4fedd3a3
enum class E_ca4fedd3a3 : uint8_t {
	_c8e6f187dd = 0,
	_71a68294e9 = 1,
	_42351fef06 = 2,
	_c470b7273b = 3,
	_2f5993fb93 = 4,
	_ca4fedd3a3_MAX = 5,
};

// Enum Engine.*cc119b2fc5
enum class E_cc119b2fc5 : uint8_t {
	_25b5a28570 = 0,
	_4acddc253c = 1,
	_76f44d682c = 2,
	_cc119b2fc5_MAX = 3,
};

// Enum Engine.*cecc133355
enum class E_cecc133355 : uint8_t {
	_2c50d214bc = 0,
	_4a06eb3023 = 1,
	_10903a53bb = 2,
	_2fcac6f04d = 3,
	_cecc133355_MAX = 4,
};

// Enum Engine.*cee5a3c548
enum class E_cee5a3c548 : uint8_t {
	_f4c8d65fbe = 0,
	_56bc35ff95 = 1,
	_efb51eea9f = 2,
	_33825c67db = 3,
	_c772c49c80 = 4,
	_cee5a3c548_MAX = 5,
};

// Enum Engine.*cf74871f6c
enum class E_cf74871f6c : uint8_t {
	_83861c68aa = 0,
	_e004867355 = 1,
	_7ea05fdd86 = 2,
	_ac8907232e = 3,
	_cf74871f6c_MAX = 4,
};

// Enum Engine.*d0489cf3f4
enum class E_d0489cf3f4 : uint8_t {
	_e553c1fd51 = 0,
	_eb01b86d3c = 1,
	_d8548b72d6 = 2,
	_21426b2b89 = 3,
	_d0489cf3f4_MAX = 4,
};

// Enum Engine.*d0625523c6
enum class E_d0625523c6 : uint8_t {
	_d4df41dc65 = 0,
	_6cde545309 = 1,
	_022f090fe5 = 2,
	_2c0a593ebf = 3,
	_adcb8c8c89 = 4,
	_bccc3a6384 = 5,
	_34124c8589 = 6,
	_78063002b4 = 7,
	_66a74420f2 = 8,
	_d0625523c6_MAX = 9,
};

// Enum Engine.*d5643dea1e
enum class E_d5643dea1e : uint8_t {
	_e02a67974d = 0,
	_97322aefe7 = 1,
	_32e36abd3c = 2,
	_d5643dea1e_MAX = 3,
};

// Enum Engine.*d6393ad288
enum class E_d6393ad288 : uint8_t {
	_dac4ce05d7 = 1,
	_9e106b5240 = 2,
	_339df7f30b = 4,
	_eaa1e4ecc6 = 8,
	_5b7ed9b682 = 16,
	_1b9ad35ef5 = 32,
	_1fafdeb92a = 64,
	_29ceecf702 = 65,
	_d6393ad288_MAX = 66,
};

// Enum Engine.*d811ded841
enum class E_d811ded841 : uint8_t {
	_acf92921d3 = 0,
	_f7d498d735 = 1,
	_6645f9f3c5 = 2,
	_d811ded841_MAX = 3,
};

// Enum Engine.*dc2800ea8b
enum class E_dc2800ea8b : uint8_t {
	_cef904517c = 0,
	_9c81f2a3e7 = 1,
	_cba4ddc583 = 2,
	_9782392247 = 3,
	_a9dea2221d = 4,
	_dc2800ea8b_MAX = 5,
};

// Enum Engine.*dced23302d
enum class E_dced23302d : uint8_t {
	_7a3f8d34f8 = 0,
	_68e91d3684 = 1,
	_655ab57191 = 2,
	_44614abbaa = 3,
	_10929522f3 = 4,
	_12299a7ca7 = 5,
	_a65351b6d1 = 6,
	_03450fe2a2 = 7,
	_8021f580c4 = 8,
	_e4e7ad9324 = 9,
	_d8fae531bc = 10,
	_dced23302d_MAX = 11,
};

// Enum Engine.*ddf1ac618c
enum class E_ddf1ac618c : uint8_t {
	_6330db21ac = 0,
	_4a03d88c55 = 1,
	_e8539d73f5 = 2,
	_59328c1af1 = 3,
	_ddf1ac618c_MAX = 4,
};

// Enum Engine.*de91501333
enum class E_de91501333 : uint8_t {
	_d129a206f3 = 0,
	_60ac9e12fd = 1,
	_9358a7fc01 = 2,
	_de91501333_MAX = 3,
};

// Enum Engine.*ded3945775
enum class E_ded3945775 : uint8_t {
	_fafca41041 = 0,
	_990ec5eb64 = 1,
	_669bf2cd1c = 2,
	_aa6ff627e1 = 3,
	_ab8cc303cb = 4,
	_8152d7f42a = 5,
	_ded3945775_MAX = 6,
};

// Enum Engine.*e07004ee72
enum class E_e07004ee72 : uint8_t {
	_a09feee488 = 0,
	_d4304b23a0 = 1,
	_e335b837fc = 2,
	_e07004ee72_MAX = 3,
};

// Enum Engine.*e16b6608a6
enum class E_e16b6608a6 : uint8_t {
	_307cea8b33 = 0,
	_8aa060d969 = 1,
	_f96b20101c = 2,
	_e16b6608a6_MAX = 3,
};

// Enum Engine.*e502454905
enum class E_e502454905 : uint8_t {
	_cb8b1dcc71 = 0,
	_21fe4f6ca6 = 1,
	_d7b1f6c4e8 = 2,
	_e502454905_MAX = 3,
};

// Enum Engine.*e749d671a6
enum class E_e749d671a6 : uint8_t {
	_182384ea1d = 0,
	_9cfbf4f5c1 = 1,
	_34a23c6d38 = 2,
	_e749d671a6_MAX = 3,
};

// Enum Engine.*ec516d912b
enum class E_ec516d912b : uint8_t {
	_ef2e0687b3 = 0,
	_03cdcd6a99 = 1,
	_f459d1880a = 2,
	_27b66a6a2f = 3,
	_ec516d912b_MAX = 4,
};

// Enum Engine.*ec678432a5
enum class E_ec678432a5 : uint8_t {
	_883cbea428 = 0,
	_500c7b9eac = 1,
	_75452b4e1a = 2,
	_231eb92a10 = 3,
	_ec678432a5_MAX = 4,
};

// Enum Engine.*f1d827a9ff
enum class E_f1d827a9ff : uint8_t {
	_1681eb91a5 = 0,
	_accafd1b58 = 1,
	_ffaad664b6 = 2,
	_cf9aac746c = 3,
	_ad9a0cc928 = 4,
	_f1d827a9ff_MAX = 5,
};

// Enum Engine.*f1d9fdbbb3
enum class E_f1d9fdbbb3 : uint8_t {
	_28203f84dd = 0,
	_0503bbe166 = 1,
	_657c3468de = 2,
	_f1d9fdbbb3_MAX = 3,
};

// Enum Engine.*f375a396de
enum class E_f375a396de : uint8_t {
	_c1af8e354f = 0,
	_ebd84d4770 = 1,
	_c0076d895f = 2,
	_f375a396de_MAX = 3,
};

// Enum Engine.*f376e52b82
enum class E_f376e52b82 : uint8_t {
	_6569662de2 = 0,
	_bad5b101b5 = 1,
	_a91ede5e5b = 2,
	_58c4ea7cee = 3,
	_f376e52b82_MAX = 4,
};

// Enum Engine.*f3eef8e48e
enum class E_f3eef8e48e : uint8_t {
	_5a2e0db604 = 0,
	_704993ccb4 = 1,
	_a336a63eb3 = 2,
	_60134709fb = 3,
	_0e488eed17 = 4,
	_9a7da15889 = 5,
	_9d88a8bb7a = 6,
	_a4bbc743d1 = 7,
	_f3eef8e48e_MAX = 8,
};

// Enum Engine.*f519ea6e12
enum class E_f519ea6e12 : uint8_t {
	_e753b52908 = 0,
	_f8e99a9dac = 1,
	_cb82ff596b = 2,
	_b0cc9fcb82 = 3,
	_f519ea6e12_MAX = 4,
};

// Enum Engine.*f92f53d0d6
enum class E_f92f53d0d6 : uint8_t {
	_cd3269b1d6 = 0,
	_ca073e41dc = 1,
	_3a3ae3b35a = 2,
	_9464a4f5cb = 3,
	_3a633ab3b1 = 4,
	_fc50e5b9cd = 5,
	_f92f53d0d6_MAX = 6,
};

// Enum Engine.*fad1208dfc
enum class E_fad1208dfc : uint8_t {
	_8625df1f7e = 0,
	_04ac3826f7 = 1,
	_e360069f96 = 2,
	_b9c96b2e08 = 3,
	_fad1208dfc_MAX = 4,
};

// Enum Engine.*fb4f332666
enum class E_fb4f332666 : uint8_t {
	_759d5e2dd5 = 0,
	_54f8f31f27 = 1,
	_f306cd0f9d = 2,
	_fb4f332666_MAX = 3,
};

// ScriptStruct Engine.AlphaBlend
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct FAlphaBlend
{
public:
	EAlphaBlendOption BlendOption; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_1[0x7]; // 0x0001(0x0007)
	UCurveFloat* CustomCurve; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float BlendTime; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_14[0x24]; // 0x0014(0x0024)
};

// ScriptStruct Engine.AmbientCube2
// Reflected property span: 0x00C8 (Inherited: 0x0000)
struct FAmbientCube2
{
public:
	bool bUseCustomCapture; // 0x0000(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	float Saturation; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor _8f19a1532e; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor _8c874dabf7; // 0x0018(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor _ca673b7685; // 0x0028(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor _056a695820; // 0x0038(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor _835cd217f9; // 0x0048(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor _7908887736; // 0x0058(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor _a13c07d656; // 0x0068(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor _7b78dbd756; // 0x0078(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor _46ff4d3d67; // 0x0088(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor _42ae4d3641; // 0x0098(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor _7afb63a07a; // 0x00A8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor _c5579155a2; // 0x00B8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.AnimBlueprintDebugData
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct FAnimBlueprintDebugData
{
public:
	char pad_0[0x1]; // 0x0000(0x0001)
};

// ScriptStruct Engine.AnimCurveBase
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FAnimCurveBase
{
public:
	FName LastObservedName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FSmartName Name; // 0x0008(0x0010)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	int32_t CurveTypeFlags; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct Engine.AnimCurveParam
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FAnimCurveParam
{
public:
	FName Name; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x8]; // 0x0008(0x0008)
};

// ScriptStruct Engine.AnimLinkableElement
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct FAnimLinkableElement
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	UAnimMontage* _43fb8639a3; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t SlotIndex; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t _ee05921060; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EAnimLinkMethod _5d5ef588ac; // 0x0018(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EAnimLinkMethod _f4f0dcfc0c; // 0x0019(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_1A[0x2]; // 0x001A(0x0002)
	float _501762d533; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _c565e16756; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _1a5a014232; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UAnimSequenceBase* _5047ea9af8; // 0x0028(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct Engine.AnimNode_ApplyMeshSpaceAdditive
// Reflected property span: 0x0108 (Inherited: 0x0030)
struct FAnimNode_ApplyMeshSpaceAdditive : FAnimNode_Base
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

// ScriptStruct Engine.AnimNode_AssetPlayerBase
// Reflected property span: 0x0058 (Inherited: 0x0030)
struct FAnimNode_AssetPlayerBase : FAnimNode_Base
{
public:
	bool bIgnoreForRelevancyTest; // 0x0030(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x3]; // 0x0031(0x0003)
	int32_t GroupIndex; // 0x0034(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAnimGroupRole GroupRole; // 0x0038(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_39[0x3]; // 0x0039(0x0003)
	float BlendWeight; // 0x003C(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float InternalTimeAccumulator; // 0x0040(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_44[0x14]; // 0x0044(0x0014)
};

// ScriptStruct Engine.AnimNode_Base
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct FAnimNode_Base
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	FExposedValueHandler EvaluateGraphExposedInputs; // 0x0008(0x0028)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.AnimNode_ConvertComponentToLocalSpace
// Reflected property span: 0x0048 (Inherited: 0x0030)
struct FAnimNode_ConvertComponentToLocalSpace : FAnimNode_Base
{
public:
	FComponentSpacePoseLink ComponentPose; // 0x0030(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.AnimNode_ConvertLocalToComponentSpace
// Reflected property span: 0x0048 (Inherited: 0x0030)
struct FAnimNode_ConvertLocalToComponentSpace : FAnimNode_Base
{
public:
	FPoseLink LocalPose; // 0x0030(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.AnimNode_SaveCachedPose
// Reflected property span: 0x00E8 (Inherited: 0x0030)
struct FAnimNode_SaveCachedPose : FAnimNode_Base
{
public:
	FPoseLink Pose; // 0x0030(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FName CachePoseName; // 0x0048(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float GlobalWeight; // 0x0050(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_54[0x94]; // 0x0054(0x0094)
};

// ScriptStruct Engine.AnimNode_SequencePlayer
// Reflected property span: 0x0070 (Inherited: 0x0058)
struct FAnimNode_SequencePlayer : FAnimNode_AssetPlayerBase
{
public:
	UAnimSequenceBase* Sequence; // 0x0058(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bLoopAnimation; // 0x0060(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_61[0x3]; // 0x0061(0x0003)
	float PlayRate; // 0x0064(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StartPosition; // 0x0068(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_6C[0x4]; // 0x006C(0x0004)
};

// ScriptStruct Engine.AnimNode_SingleNode
// Reflected property span: 0x0058 (Inherited: 0x0030)
struct FAnimNode_SingleNode : FAnimNode_Base
{
public:
	FPoseLink SourcePose; // 0x0030(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_48[0x10]; // 0x0048(0x0010)
};

// ScriptStruct Engine.AnimNode_StateMachine
// Reflected property span: 0x00E0 (Inherited: 0x0030)
struct FAnimNode_StateMachine : FAnimNode_Base
{
public:
	int32_t StateMachineIndexInClass; // 0x0030(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxTransitionsPerFrame; // 0x0034(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSkipFirstUpdateTransition; // 0x0038(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_39[0xF]; // 0x0039(0x000F)
	int32_t CurrentState; // 0x0048(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float ElapsedTime; // 0x004C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_50[0x90]; // 0x0050(0x0090)
};

// ScriptStruct Engine.AnimNode_SubInput
// Reflected property span: 0x0068 (Inherited: 0x0030)
struct FAnimNode_SubInput : FAnimNode_Base
{
public:
	char pad_30[0x38]; // 0x0030(0x0038)
};

// ScriptStruct Engine.AnimNode_SubInstance
// Reflected property span: 0x00D8 (Inherited: 0x0030)
struct FAnimNode_SubInstance : FAnimNode_Base
{
public:
	FPoseLink InPose; // 0x0030(0x0018)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UAnimInstance> InstanceClass; // 0x0048(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bShouldReinitialize; // 0x0050(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_51[0x7]; // 0x0051(0x0007)
	FName ReinitializePropertyName; // 0x0058(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAnimInstance* InstanceToRun; // 0x0060(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<UProperty*> InstanceProperties; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
	TArray<UProperty*> SubInstanceProperties; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
	TArray<FName> SourcePropertyNames; // 0x0088(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FName> DestPropertyNames; // 0x0098(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_A8[0x20]; // 0x00A8(0x0020)
	UBoolProperty* ReinitializeProperty; // 0x00C8(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_D0[0x8]; // 0x00D0(0x0008)
};

// ScriptStruct Engine.AnimNode_TransitionPoseEvaluator
// Reflected property span: 0x0078 (Inherited: 0x0030)
struct FAnimNode_TransitionPoseEvaluator : FAnimNode_Base
{
public:
	EEvaluatorDataSource DataSource; // 0x0030(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EEvaluatorMode EvaluatorMode; // 0x0031(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_32[0x2]; // 0x0032(0x0002)
	int32_t FramesToCachePose; // 0x0034(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_38[0x38]; // 0x0038(0x0038)
	int32_t CacheFramesRemaining; // 0x0070(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_74[0x4]; // 0x0074(0x0004)
};

// ScriptStruct Engine.AnimNode_TransitionResult
// Reflected property span: 0x0080 (Inherited: 0x0030)
struct FAnimNode_TransitionResult : FAnimNode_Base
{
public:
	bool bCanEnterTransition; // 0x0030(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x4F]; // 0x0031(0x004F)
};

// ScriptStruct Engine.AnimNode_UseCachedPose
// Reflected property span: 0x0050 (Inherited: 0x0030)
struct FAnimNode_UseCachedPose : FAnimNode_Base
{
public:
	FPoseLink LinkToCachingNode; // 0x0030(0x0018)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FName CachePoseName; // 0x0048(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.AnimNotifyEvent
// Reflected property span: 0x00A8 (Inherited: 0x0030)
struct FAnimNotifyEvent : FAnimLinkableElement
{
public:
	float DisplayTime; // 0x0030(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _bdac286164; // 0x0034(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _bccff409fe; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TriggerWeightThreshold; // 0x003C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName NotifyName; // 0x0040(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAnimNotify* Notify; // 0x0048(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAnimNotifyState* NotifyStateClass; // 0x0050(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Duration; // 0x0058(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5C[0x4]; // 0x005C(0x0004)
	FAnimLinkableElement EndLink; // 0x0060(0x0030)  (CPF_NativeAccessSpecifierPublic)
	bool _16be4e7a3e; // 0x0090(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EMontageNotifyTickType MontageTickType; // 0x0091(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_92[0x2]; // 0x0092(0x0002)
	float NotifyTriggerChance; // 0x0094(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ENotifyFilterType NotifyFilterType; // 0x0098(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_99[0x3]; // 0x0099(0x0003)
	int32_t NotifyFilterLOD; // 0x009C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bTriggerOnDedicatedServer; // 0x00A0(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A1[0x3]; // 0x00A1(0x0003)
	int32_t TrackIndex; // 0x00A4(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.AnimNotifyTrack
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct FAnimNotifyTrack
{
public:
	FName TrackName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor _66832cb393; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_18[0x20]; // 0x0018(0x0020)
};

// ScriptStruct Engine.AnimSegment
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FAnimSegment
{
public:
	UAnimSequenceBase* AnimReference; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StartPos; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AnimStartTime; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AnimEndTime; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AnimPlayRate; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t LoopingCount; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct Engine.AssetImportInfo
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct FAssetImportInfo
{
public:
	char pad_0[0x1]; // 0x0000(0x0001)
};

// ScriptStruct Engine.AssetManagerRedirect
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FAssetManagerRedirect
{
public:
	FString Old; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString New; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.AttackId
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct FAttackId
{
public:
	int32_t ID; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct Engine.AudioEQEffect
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct FAudioEQEffect
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	float FrequencyCenter0; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Gain0; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Bandwidth0; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FrequencyCenter1; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Gain1; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Bandwidth1; // 0x001C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FrequencyCenter2; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Gain2; // 0x0024(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Bandwidth2; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FrequencyCenter3; // 0x002C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Gain3; // 0x0030(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Bandwidth3; // 0x0034(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.AudioQualitySettings
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FAudioQualitySettings
{
public:
	FText DisplayName; // 0x0000(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	int32_t MaxChannels; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct Engine.AutoBenchDetailSetting
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FAutoBenchDetailSetting
{
public:
	EAutoBenchViewMode ViewMode; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAutoBenchPathType PathType; // 0x0001(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2[0x2]; // 0x0002(0x0002)
	int32_t CameraSpeed; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t CameraHeightOffset; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	TArray<FString> StatNames; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.Axis
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FAxis
{
public:
	FVector Axis; // 0x0000(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bInLocalSpace; // 0x000C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D[0x3]; // 0x000D(0x0003)
};

// ScriptStruct Engine.BlendFilter
// Reflected property span: 0x0090 (Inherited: 0x0000)
struct FBlendFilter
{
public:
	char pad_0[0x90]; // 0x0000(0x0090)
};

// ScriptStruct Engine.BlendParameter
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FBlendParameter
{
public:
	FString DisplayName; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Min; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Max; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t GridNum; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct Engine.BlendSample
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FBlendSample
{
public:
	UAnimSequence* Animation; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _598c82ab3e; // 0x0008(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _663ab9fcc2; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.BlendSampleData
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct FBlendSampleData
{
public:
	int32_t SampleDataIndex; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	UAnimSequence* Animation; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TotalWeight; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Time; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PreviousTime; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x24]; // 0x001C(0x0024)
};

// ScriptStruct Engine.BlueprintEditorPromotionSettings
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct FBlueprintEditorPromotionSettings
{
public:
	FFilePath FirstMeshPath; // 0x0000(0x0010)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FFilePath SecondMeshPath; // 0x0010(0x0010)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FFilePath DefaultParticleAsset; // 0x0020(0x0010)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.BodyInstance
// Reflected property span: 0x0230 (Inherited: 0x0000)
struct FBodyInstance
{
public:
	char pad_0[0x14]; // 0x0000(0x0014)
	FCollisionResponseContainer ResponseToChannels; // 0x0014(0x0020)  (CPF_Deprecated, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_34[0x4]; // 0x0034(0x0004)
	FName CollisionProfileName; // 0x0038(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	F_a34f54de42 CollisionResponses; // 0x0040(0x0030)  (CPF_Edit, CPF_NativeAccessSpecifierPrivate)
	char pad_70[0x4]; // 0x0070(0x0004)
	bool bUseCCD : 1; // 0x0074(0x01) mask 0x01
	bool bNotifyRigidBodyCollision : 1; // 0x0074(0x01) mask 0x02
	bool bSimulatePhysics : 1; // 0x0074(0x01) mask 0x04
	bool bUseComplexForSimulation : 1; // 0x0074(0x01) mask 0x08
	bool bOverrideMass : 1; // 0x0074(0x01) mask 0x10
	bool bEnableGravity : 1; // 0x0074(0x01) mask 0x20
	bool bAutoWeld : 1; // 0x0074(0x01) mask 0x40
	bool bStartAwake : 1; // 0x0074(0x01) mask 0x80
	bool bGenerateWakeEvents : 1; // 0x0075(0x01) mask 0x01
	bool _647d7470ed : 1; // 0x0075(0x01) mask 0x02
	bool _d3fc78f60e : 1; // 0x0075(0x01) mask 0x04
	bool _85fc101f7b : 1; // 0x0075(0x01) mask 0x08
	bool _b476c06a16 : 1; // 0x0075(0x01) mask 0x10
	bool _d67c91357e : 1; // 0x0075(0x01) mask 0x20
	bool _159e2d27c7 : 1; // 0x0075(0x01) mask 0x40
	bool _252dfb97f8 : 1; // 0x0075(0x01) mask 0x80
	bool _cd9bfad55b : 1; // 0x0076(0x01) mask 0x01
	bool _f1b0c58d59 : 1; // 0x0076(0x01) mask 0x02
	bool bOverrideMaxAngularVelocity : 1; // 0x0076(0x01) mask 0x04
	char pad_76_3 : 5; // 0x0076(0x01)
	char pad_77_0 : 1; // 0x0077(0x01)
	bool bUseAsyncScene : 1; // 0x0077(0x01) mask 0x02
	bool bOverrideMaxDepenetrationVelocity : 1; // 0x0077(0x01) mask 0x04
	bool bOverrideWalkableSlopeOnInstance : 1; // 0x0077(0x01) mask 0x08
	char pad_77_4 : 4; // 0x0077(0x01)
	float MaxDepenetrationVelocity; // 0x0078(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_7C[0x8]; // 0x007C(0x0008)
	float MassInKgOverride; // 0x0084(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float LinearDamping; // 0x0088(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AngularDamping; // 0x008C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector CustomDOFPlaneNormal; // 0x0090(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector COMNudge; // 0x009C(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A8[0x10]; // 0x00A8(0x0010)
	float MassScale; // 0x00B8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_BC[0x14]; // 0x00BC(0x0014)
	FWalkableSlopeOverride WalkableSlopeOverride; // 0x00D0(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	UPhysicalMaterial* PhysMaterialOverride; // 0x00E0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float MaxAngularVelocity; // 0x00E8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float CustomSleepThresholdMultiplier; // 0x00EC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StabilizationThresholdMultiplier; // 0x00F0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _1713a6ff08; // 0x00F4(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PositionSolverIterationCount; // 0x00F8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_FC[0x34]; // 0x00FC(0x0034)
	uint64_t _7db6d556f1; // 0x0130(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint64_t _a1feda1a45; // 0x0138(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t VelocitySolverIterationCount; // 0x0140(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_144[0xE4]; // 0x0144(0x00E4)
	ESleepFamily SleepFamily; // 0x0228(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EDOFMode DOFMode; // 0x0229(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionEnabled CollisionEnabled; // 0x022A(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	ECollisionChannel ObjectType; // 0x022B(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_22C[0x4]; // 0x022C(0x0004)
};

// ScriptStruct Engine.BoneReference
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FBoneReference
{
public:
	FName BoneName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x10]; // 0x0008(0x0010)
};

// ScriptStruct Engine.BranchFilter
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FBranchFilter
{
public:
	FName BoneName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t BlendDepth; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
};

// ScriptStruct Engine.BranchingPoint
// Reflected property span: 0x0040 (Inherited: 0x0030)
struct FBranchingPoint : FAnimLinkableElement
{
public:
	FName EventName; // 0x0030(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DisplayTime; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _bdac286164; // 0x003C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.BroadphaseSettings
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FBroadphaseSettings
{
public:
	bool bUseMBPOnClient; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseMBPOnServer; // 0x0001(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseMBPOuterBounds; // 0x0002(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3[0x1]; // 0x0003(0x0001)
	FBox MBPBounds; // 0x0004(0x001C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float MBPOuterBoundsExpandSize; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint32_t MBPNumSubdivs; // 0x0024(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.BuildPromotionImportWorkflowSettings
// Reflected property span: 0x0150 (Inherited: 0x0000)
struct FBuildPromotionImportWorkflowSettings
{
public:
	FEditorImportWorkflowDefinition Diffuse; // 0x0000(0x0020)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	FEditorImportWorkflowDefinition Normal; // 0x0020(0x0020)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	FEditorImportWorkflowDefinition StaticMesh; // 0x0040(0x0020)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	FEditorImportWorkflowDefinition ReimportStaticMesh; // 0x0060(0x0020)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	FEditorImportWorkflowDefinition BlendShapeMesh; // 0x0080(0x0020)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	FEditorImportWorkflowDefinition MorphMesh; // 0x00A0(0x0020)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	FEditorImportWorkflowDefinition SkeletalMesh; // 0x00C0(0x0020)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	FEditorImportWorkflowDefinition Animation; // 0x00E0(0x0020)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	FEditorImportWorkflowDefinition Sound; // 0x0100(0x0020)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	FEditorImportWorkflowDefinition SurroundSound; // 0x0120(0x0020)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	TArray<FEditorImportWorkflowDefinition> OtherAssetsToImport; // 0x0140(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.BuildPromotionNewProjectSettings
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FBuildPromotionNewProjectSettings
{
public:
	FDirectoryPath NewProjectFolderOverride; // 0x0000(0x0010)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FString NewProjectNameOverride; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.BuildPromotionOpenAssetSettings
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct FBuildPromotionOpenAssetSettings
{
public:
	FFilePath BlueprintAsset; // 0x0000(0x0010)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	FFilePath MaterialAsset; // 0x0010(0x0010)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	FFilePath ParticleSystemAsset; // 0x0020(0x0010)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	FFilePath SkeletalMeshAsset; // 0x0030(0x0010)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	FFilePath StaticMeshAsset; // 0x0040(0x0010)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	FFilePath TextureAsset; // 0x0050(0x0010)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.BuildPromotionTestSettings
// Reflected property span: 0x01F0 (Inherited: 0x0000)
struct FBuildPromotionTestSettings
{
public:
	FFilePath DefaultStaticMeshAsset; // 0x0000(0x0010)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FBuildPromotionImportWorkflowSettings ImportWorkflow; // 0x0010(0x0150)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FBuildPromotionOpenAssetSettings OpenAssets; // 0x0160(0x0060)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FBuildPromotionNewProjectSettings NewProjectSettings; // 0x01C0(0x0020)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FFilePath SourceControlMaterial; // 0x01E0(0x0010)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.ClassRedirect
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct FClassRedirect
{
public:
	FName ObjectName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName OldClassName; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName NewClassName; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName OldSubobjName; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName NewSubobjName; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName NewClassClass; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName NewClassPackage; // 0x0030(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool InstanceOnly; // 0x0038(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_39[0x7]; // 0x0039(0x0007)
};

// ScriptStruct Engine.ClothPhysicsProperties_Legacy
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct FClothPhysicsProperties_Legacy
{
public:
	float _97c3b4f113; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _12195e946f; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _55df60f287; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _3933fd8a4a; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Friction; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Damping; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TetherStiffness; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TetherLimit; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Drag; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StiffnessFrequency; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float GravityScale; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _8ebdeea1b1; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _d2dbb0a9e7; // 0x0030(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SelfCollisionThickness; // 0x0034(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _d7855fbaf4; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SelfCollisionStiffness; // 0x003C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SolverFrequency; // 0x0040(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _c70322d382; // 0x0044(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _dd6320adca; // 0x0048(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _4e5bc02227; // 0x004C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.ClothingAssetData_Legacy
// Reflected property span: 0x0078 (Inherited: 0x0000)
struct FClothingAssetData_Legacy
{
public:
	FName AssetName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString _341295c2f3; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _4391caf4aa; // 0x0018(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x3]; // 0x0019(0x0003)
	FClothPhysicsProperties_Legacy _e9386dfba6; // 0x001C(0x0050)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_6C[0xC]; // 0x006C(0x000C)
};

// ScriptStruct Engine.CollisionProfileName
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FCollisionProfileName
{
public:
	FName Name; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.CollisionResponseContainer
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FCollisionResponseContainer
{
public:
	ECollisionResponse WorldStatic; // 0x0000(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse WorldDynamic; // 0x0001(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse Pawn; // 0x0002(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse Visibility; // 0x0003(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse Camera; // 0x0004(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse PhysicsBody; // 0x0005(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse Vehicle; // 0x0006(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse Destructible; // 0x0007(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse EngineTraceChannel1; // 0x0008(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse EngineTraceChannel2; // 0x0009(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse EngineTraceChannel3; // 0x000A(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse EngineTraceChannel4; // 0x000B(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse EngineTraceChannel5; // 0x000C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse EngineTraceChannel6; // 0x000D(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse GameTraceChannel1; // 0x000E(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse GameTraceChannel2; // 0x000F(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse GameTraceChannel3; // 0x0010(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse GameTraceChannel4; // 0x0011(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse GameTraceChannel5; // 0x0012(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse GameTraceChannel6; // 0x0013(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse GameTraceChannel7; // 0x0014(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse GameTraceChannel8; // 0x0015(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse GameTraceChannel9; // 0x0016(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse GameTraceChannel10; // 0x0017(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse GameTraceChannel11; // 0x0018(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse GameTraceChannel12; // 0x0019(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse GameTraceChannel13; // 0x001A(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse GameTraceChannel14; // 0x001B(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse GameTraceChannel15; // 0x001C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse GameTraceChannel16; // 0x001D(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse GameTraceChannel17; // 0x001E(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse GameTraceChannel18; // 0x001F(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.CollisionResponseTemplate
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct FCollisionResponseTemplate
{
public:
	FName Name; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionEnabled CollisionEnabled; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
	FName ObjectTypeName; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FResponseChannel> CustomResponses; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString HelpMessage; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bCanModify; // 0x0038(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_39[0x27]; // 0x0039(0x0027)
};

// ScriptStruct Engine.ColorMaterialInput
// Reflected property span: 0x0040 (Inherited: 0x0038)
struct FColorMaterialInput : FMaterialInput
{
public:
	bool UseConstant : 1; // 0x0038(0x01) mask 0x01
	char pad_38_1 : 7; // 0x0038(0x01)
	char pad_39[0x3]; // 0x0039(0x0003)
	FColor Constant; // 0x003C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.ComponentKey
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FComponentKey
{
public:
	TSubclassOf<UObject> _e7620ac3bc; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FName SCSVariableName; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FGuid AssociatedGuid; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct Engine.ComponentSpacePoseLink
// Reflected property span: 0x0018 (Inherited: 0x0018)
struct FComponentSpacePoseLink : FPoseLinkBase
{
public:
};

// ScriptStruct Engine.ConstraintInstance
// Reflected property span: 0x01F0 (Inherited: 0x0000)
struct FConstraintInstance
{
public:
	char pad_0[0x18]; // 0x0000(0x0018)
	FName _60d8806c0e; // 0x0018(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _14019e01ca; // 0x0020(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _bab526479e; // 0x0028(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _cbac67dbb5; // 0x0030(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _d3c0e5bd31; // 0x003C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _58b36ea303; // 0x0048(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _73d11a22d7; // 0x0054(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _c0515e53e8; // 0x0060(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _50b632b180; // 0x006C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRotator _212f677a69; // 0x0078(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool _9ec2375689 : 1; // 0x0084(0x01) mask 0x01
	char pad_84_1 : 7; // 0x0084(0x01)
	char pad_85[0x7]; // 0x0085(0x0007)
	F_1a3922c8ef _4f0cab0f73; // 0x008C(0x0104)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_190[0x60]; // 0x0190(0x0060)
};

// ScriptStruct Engine.CurveTableRowHandle
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FCurveTableRowHandle
{
public:
	UCurveTable* CurveTable; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName RowName; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.CustomChannelSetup
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FCustomChannelSetup
{
public:
	ECollisionChannel Channel; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	FName Name; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse DefaultResponse; // 0x0010(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bTraceType; // 0x0011(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bStaticObject; // 0x0012(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_13[0x5]; // 0x0013(0x0005)
};

// ScriptStruct Engine.CustomProfile
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FCustomProfile
{
public:
	FName Name; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FResponseChannel> CustomResponses; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.DataTableCategoryHandle
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FDataTableCategoryHandle
{
public:
	UDataTable* DataTable; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName ColumnName; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName RowContents; // 0x0010(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.DataTableRowHandle
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FDataTableRowHandle
{
public:
	UDataTable* DataTable; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName RowName; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.DebugFloatHistory
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FDebugFloatHistory
{
public:
	TArray<float> Samples; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	float MaxSamples; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MinValue; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxValue; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAutoAdjustMinMax; // 0x001C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1D[0x3]; // 0x001D(0x0003)
};

// ScriptStruct Engine.DestructibleParameters
// Reflected property span: 0x0088 (Inherited: 0x0000)
struct FDestructibleParameters
{
public:
	F_209f7c6ebf DamageParameters; // 0x0000(0x001C)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_ef8b691805 DebrisParameters; // 0x001C(0x002C)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_70496c8792 AdvancedParameters; // 0x0048(0x0010)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_b7a7a142d1 SpecialHierarchyDepths; // 0x0058(0x0014)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_6C[0x4]; // 0x006C(0x0004)
	TArray<F_0f686fcbef> DepthParameters; // 0x0070(0x0010)  (CPF_Edit, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	F_15dac006f9 Flags; // 0x0080(0x0004)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_84[0x4]; // 0x0084(0x0004)
};

// ScriptStruct Engine.DialogueContext
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FDialogueContext
{
public:
	UDialogueVoice* Speaker; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<UDialogueVoice*> Targets; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.DialogueWaveParameter
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FDialogueWaveParameter
{
public:
	UDialogueWave* DialogueWave; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FDialogueContext Context; // 0x0008(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.DirectoryPath
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FDirectoryPath
{
public:
	FString path; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.DistanceDatum
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct FDistanceDatum
{
public:
	float FadeInDistanceStart; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FadeInDistanceEnd; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FadeOutDistanceStart; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FadeOutDistanceEnd; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Volume; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.DistributionLookupTable
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FDistributionLookupTable
{
public:
	uint8_t Op; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t EntryCount; // 0x0001(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t EntryStride; // 0x0002(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t SubEntryStride; // 0x0003(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TimeScale; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TimeBias; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	TArray<float> Values; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	uint8_t LockFlag; // 0x0020(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_21[0x7]; // 0x0021(0x0007)
};

// ScriptStruct Engine.EditorImportExportTestDefinition
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct FEditorImportExportTestDefinition
{
public:
	FFilePath ImportFilePath; // 0x0000(0x0010)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	FString ExportFileExtension; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSkipExport; // 0x0020(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_21[0x7]; // 0x0021(0x0007)
	TArray<FImportFactorySettingValues> FactorySettings; // 0x0028(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.EditorImportWorkflowDefinition
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FEditorImportWorkflowDefinition
{
public:
	FFilePath ImportFilePath; // 0x0000(0x0010)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	TArray<FImportFactorySettingValues> FactorySettings; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.EditorMapPerformanceTestDefinition
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FEditorMapPerformanceTestDefinition
{
public:
	FStringAssetReference PerformanceTestmap; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TestTimer; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
};

// ScriptStruct Engine.EngineShowFlagsSetting
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FEngineShowFlagsSetting
{
public:
	FString ShowFlagName; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool Enabled; // 0x0010(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x7]; // 0x0011(0x0007)
};

// ScriptStruct Engine.ExposedValueCopyRecord
// Reflected property span: 0x0080 (Inherited: 0x0000)
struct FExposedValueCopyRecord
{
public:
	UProperty* SourceProperty; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName SourcePropertyName; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName SourceSubPropertyName; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SourceArrayIndex; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
	UProperty* DestProperty; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DestArrayIndex; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Size; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bInstanceIsTarget; // 0x0030(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EPostCopyOperation PostCopyOperation; // 0x0031(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_32[0x6]; // 0x0032(0x0006)
	UBoolProperty* CachedBoolSourceProperty; // 0x0038(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UBoolProperty* CachedBoolDestProperty; // 0x0040(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UStructProperty* CachedStructDestProperty; // 0x0048(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UObjectProperty* CachedObjectSourceProperty; // 0x0050(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UProperty* CachedObjectSubProperty; // 0x0058(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_60[0x20]; // 0x0060(0x0020)
};

// ScriptStruct Engine.ExposedValueHandler
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FExposedValueHandler
{
public:
	FName BoundFunction; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FExposedValueCopyRecord> CopyRecords; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_18[0x10]; // 0x0018(0x0010)
};

// ScriptStruct Engine.ExposureSettings
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FExposureSettings
{
public:
	int32_t _2f6b56307a; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _20f1ebb2ff; // 0x0004(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
};

// ScriptStruct Engine.ExpressionInput
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct FExpressionInput
{
public:
	int32_t OutputIndex; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	FString InputName; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Mask; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaskR; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaskG; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaskB; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaskA; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
	FName ExpressionName; // 0x0030(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.ExpressionOutput
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FExpressionOutput
{
public:
	FString OutputName; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Mask; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaskR; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaskG; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaskB; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaskA; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
};

// ScriptStruct Engine.ExternalToolDefinition
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct FExternalToolDefinition
{
public:
	FString ToolName; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FFilePath ExecutablePath; // 0x0010(0x0010)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	FString CommandLineOptions; // 0x0020(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FDirectoryPath WorkingDirectory; // 0x0030(0x0010)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	FString ScriptExtension; // 0x0040(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FDirectoryPath ScriptDirectory; // 0x0050(0x0010)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.FilePath
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FFilePath
{
public:
	FString FilePath; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.FloatCurve
// Reflected property span: 0x0090 (Inherited: 0x0020)
struct FFloatCurve : FAnimCurveBase
{
public:
	FRichCurve FloatCurve; // 0x0020(0x0070)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.FloatDistribution
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FFloatDistribution
{
public:
	FDistributionLookupTable table; // 0x0000(0x0028)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.FloatRK4SpringInterpolator
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FFloatRK4SpringInterpolator
{
public:
	float StiffnessConstant; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DampeningRatio; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.ForceFeedbackAttenuationSettings
// Reflected property span: 0x00A8 (Inherited: 0x00A8)
struct FForceFeedbackAttenuationSettings : F_bb7184fd9d
{
public:
};

// ScriptStruct Engine.FormatArgumentData
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct FFormatArgumentData
{
public:
	FString ArgumentName; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EFormatArgumentType ArgumentValueType; // 0x0010(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x7]; // 0x0011(0x0007)
	FText ArgumentValue; // 0x0018(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_DisableEditOnTemplate, CPF_NativeAccessSpecifierPublic)
	int32_t ArgumentValueInt; // 0x0030(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ArgumentValueFloat; // 0x0034(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETextGender ArgumentValueGender; // 0x0038(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_39[0x7]; // 0x0039(0x0007)
};

// ScriptStruct Engine.GameNameRedirect
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FGameNameRedirect
{
public:
	FName OldGameName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName NewGameName; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.GroupedSkeletalOptimizationSettings
// Reflected property span: 0x0290 (Inherited: 0x0000)
struct FGroupedSkeletalOptimizationSettings
{
public:
	bool _bea5c4a66f; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESkeletalMeshLODType _840ab10442; // 0x0001(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2[0x6]; // 0x0002(0x0006)
	FSkeletalMeshOptimizationSettings ReductionSettings; // 0x0008(0x0188)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FMeshProxySettings ProxySettings; // 0x0190(0x00FC)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool _397d6fed88; // 0x028C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_28D[0x3]; // 0x028D(0x0003)
};

// ScriptStruct Engine.GroupedStaticMeshOptimizationSettings
// Reflected property span: 0x0260 (Inherited: 0x0000)
struct FGroupedStaticMeshOptimizationSettings
{
public:
	EStaticMeshLODType _840ab10442; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	FMeshReductionSettings ReductionSettings; // 0x0008(0x0158)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FMeshProxySettings ProxySettings; // 0x0160(0x00FC)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_25C[0x4]; // 0x025C(0x0004)
};

// ScriptStruct Engine.HapticFeedbackDetails_Curve
// Reflected property span: 0x00F0 (Inherited: 0x0000)
struct FHapticFeedbackDetails_Curve
{
public:
	FRuntimeFloatCurve Frequency; // 0x0000(0x0078)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FRuntimeFloatCurve _8d76fe5cfd; // 0x0078(0x0078)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.HardwareCursorReference
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FHardwareCursorReference
{
public:
	FName CursorPath; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D HotSpot; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.HierarchicalSimplification
// Reflected property span: 0x01E8 (Inherited: 0x0000)
struct FHierarchicalSimplification
{
public:
	char pad_0[0x4]; // 0x0000(0x0004)
	float _de26cc304f; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _f61811badc; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
	FMeshProxySettings _58b16980f6; // 0x000C(0x00FC)  (CPF_Edit, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	FMeshMergingSettings _61db360b90; // 0x0108(0x00D4)  (CPF_Edit, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	float _9238b723d0; // 0x01DC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _1921edf8e2; // 0x01E0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _224bacb388; // 0x01E4(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.HitResult
// Reflected property span: 0x0090 (Inherited: 0x0000)
struct FHitResult
{
public:
	bool bBlockingHit : 1; // 0x0000(0x01) mask 0x01
	bool bStartPenetrating : 1; // 0x0000(0x01) mask 0x02
	char pad_0_2 : 6; // 0x0000(0x01)
	char pad_1[0x3]; // 0x0001(0x0003)
	float Time; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Distance; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector_NetQuantize Location; // 0x000C(0x000C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector_NetQuantize ImpactPoint; // 0x0018(0x000C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector_NetQuantizeNormal Normal; // 0x0024(0x000C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector_NetQuantizeNormal ImpactNormal; // 0x0030(0x000C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector_NetQuantize TraceStart; // 0x003C(0x000C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector_NetQuantize TraceEnd; // 0x0048(0x000C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float PenetrationDepth; // 0x0054(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Item; // 0x0058(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TWeakObjectPtr<UPhysicalMaterial> PhysMaterial; // 0x005C(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TWeakObjectPtr<AActor> Actor; // 0x0064(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TWeakObjectPtr<UPrimitiveComponent> Component; // 0x006C(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_74[0x4]; // 0x0074(0x0004)
	FName BoneName; // 0x0078(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _413554822c; // 0x0080(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_84[0x4]; // 0x0084(0x0004)
	FName _531b1ad7ad; // 0x0088(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.ImportFactorySettingValues
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FImportFactorySettingValues
{
public:
	FString SettingName; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Value; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.IndexedCurve
// Reflected property span: 0x0058 (Inherited: 0x0000)
struct FIndexedCurve
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	FKeyHandleMap KeyHandlesToIndices; // 0x0008(0x0050)  (CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct Engine.InputActionKeyMapping
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FInputActionKeyMapping
{
public:
	FName ActionName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FKey Key; // 0x0008(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bShift : 1; // 0x0020(0x01) mask 0x01
	bool bCtrl : 1; // 0x0020(0x01) mask 0x02
	bool bAlt : 1; // 0x0020(0x01) mask 0x04
	bool bCmd : 1; // 0x0020(0x01) mask 0x08
	char pad_20_4 : 4; // 0x0020(0x01)
	char pad_21[0x7]; // 0x0021(0x0007)
};

// ScriptStruct Engine.InputAlphaBoolBlend
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct FInputAlphaBoolBlend
{
public:
	float BlendInTime; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BlendOutTime; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAlphaBlendOption BlendOption; // 0x0008(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bInitialized; // 0x0009(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A[0x6]; // 0x000A(0x0006)
	UCurveFloat* CustomCurve; // 0x0010(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FAlphaBlend AlphaBlend; // 0x0018(0x0038)  (CPF_Transient, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.InputAxisConfigEntry
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FInputAxisConfigEntry
{
public:
	FName AxisKeyName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FInputAxisProperties AxisProperties; // 0x0008(0x0020)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.InputAxisKeyMapping
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FInputAxisKeyMapping
{
public:
	FName AxisName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FKey Key; // 0x0008(0x0018)  (CPF_Edit, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Scale; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
};

// ScriptStruct Engine.InputAxisProperties
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FInputAxisProperties
{
public:
	float DeadZone; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float OuterDeadZone; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Sensitivity; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Exponent; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bInvert : 1; // 0x0010(0x01) mask 0x01
	char pad_10_1 : 7; // 0x0010(0x01)
	char pad_11[0x7]; // 0x0011(0x0007)
	UCurveFloat* MultiplierAxisValueCurve; // 0x0018(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.InputBlendPose
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FInputBlendPose
{
public:
	TArray<FBranchFilter> BranchFilters; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.InputRange
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FInputRange
{
public:
	float Min; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Max; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.InputScaleBias
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FInputScaleBias
{
public:
	float Scale; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Bias; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.InputScaleBiasClamp
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct FInputScaleBiasClamp
{
public:
	bool bMapRange; // 0x0000(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bClampResult; // 0x0001(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bInterpResult; // 0x0002(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bInitialized; // 0x0003(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FInputRange InRange; // 0x0004(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FInputRange OutRange; // 0x000C(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float Scale; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Bias; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ClampMin; // 0x001C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ClampMax; // 0x0020(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float InterpSpeedIncreasing; // 0x0024(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float InterpSpeedDecreasing; // 0x0028(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float InterpolatedResult; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.InteriorSettings
// Reflected property span: 0x0024 (Inherited: 0x0000)
struct FInteriorSettings
{
public:
	bool bIsWorldSettings : 1; // 0x0000(0x01) mask 0x01
	char pad_0_1 : 7; // 0x0000(0x01)
	char pad_1[0x3]; // 0x0001(0x0003)
	float ExteriorVolume; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ExteriorTime; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ExteriorLPF; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ExteriorLPFTime; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float InteriorVolume; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float InteriorTime; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float InteriorLPF; // 0x001C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float InteriorLPFTime; // 0x0020(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.InterpolationParameter
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FInterpolationParameter
{
public:
	float InterpolationTime; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_c211fa45d5 InterpolationType; // 0x0004(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
};

// ScriptStruct Engine.KeyBind
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct FKeyBind
{
public:
	FKey Key; // 0x0000(0x0018)  (CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Command; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool Control : 1; // 0x0028(0x01) mask 0x01
	bool Shift : 1; // 0x0028(0x01) mask 0x02
	bool Alt : 1; // 0x0028(0x01) mask 0x04
	bool Cmd : 1; // 0x0028(0x01) mask 0x08
	bool bIgnoreCtrl : 1; // 0x0028(0x01) mask 0x10
	bool bIgnoreShift : 1; // 0x0028(0x01) mask 0x20
	bool bIgnoreAlt : 1; // 0x0028(0x01) mask 0x40
	bool bIgnoreCmd : 1; // 0x0028(0x01) mask 0x80
	bool bDisabled : 1; // 0x0029(0x01) mask 0x01
	char pad_29_1 : 7; // 0x0029(0x01)
	char pad_2A[0x6]; // 0x002A(0x0006)
};

// ScriptStruct Engine.KeyHandleMap
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct FKeyHandleMap
{
public:
	char pad_0[0x50]; // 0x0000(0x0050)
};

// ScriptStruct Engine.LandscapeOverrideData
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct FLandscapeOverrideData
{
public:
	UMaterialInterface* Material; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture2D* Heightmap; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture2D* Normalmap; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<UTexture2D*> Weightmaps; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_28[0x10]; // 0x0028(0x0010)
	TArray<UPhysicalMaterial*> PhysicalMaterials; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_48[0x18]; // 0x0048(0x0018)
};

// ScriptStruct Engine.LandscapeOverrideKey
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FLandscapeOverrideKey
{
public:
	FGuid LandscapeGuid; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FIntPoint ComponentId; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.LatentActionManager
// Reflected property span: 0x00F0 (Inherited: 0x0000)
struct FLatentActionManager
{
public:
	char pad_0[0xF0]; // 0x0000(0x00F0)
};

// ScriptStruct Engine.LaunchOnTestSettings
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FLaunchOnTestSettings
{
public:
	FFilePath LaunchOnTestmap; // 0x0000(0x0010)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	FString DeviceID; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.LevelCollection
// Reflected property span: 0x0080 (Inherited: 0x0000)
struct FLevelCollection
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	AGameStateBase* GameState; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UNetDriver* NetDriver; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UDemoNetDriver* DemoNetDriver; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	ULevel* PersistentLevel; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TSet<ULevel*> Levels; // 0x0028(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	char pad_78[0x8]; // 0x0078(0x0008)
};

// ScriptStruct Engine.LevelViewportInfo
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FLevelViewportInfo
{
public:
	FVector CamPosition; // 0x0000(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRotator CamRotation; // 0x000C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float CamOrthoZoom; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool CamUpdated; // 0x001C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1D[0x3]; // 0x001D(0x0003)
};

// ScriptStruct Engine.LightingChannels
// Reflected property span: 0x0003 (Inherited: 0x0000)
struct FLightingChannels
{
public:
	bool bChannel0; // 0x0000(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bChannel1; // 0x0001(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bChannel2; // 0x0002(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.LightmassWorldInfoSettings
// Reflected property span: 0x0044 (Inherited: 0x0000)
struct FLightmassWorldInfoSettings
{
public:
	float StaticLightingLevelScale; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _57bb17438f; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _f95890992c; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _298e04e129; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FColor EnvironmentColor; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _bdfabe9c68; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float EmissiveBoost; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DiffuseBoost; // 0x001C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _88c4e22bab : 1; // 0x0020(0x01) mask 0x01
	bool _6e7cce8b1a : 1; // 0x0020(0x01) mask 0x02
	char pad_20_2 : 6; // 0x0020(0x01)
	char pad_21[0x3]; // 0x0021(0x0003)
	float _d831631396; // 0x0024(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _70ec34623e; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float OcclusionExponent; // 0x002C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _13ca90aa3f; // 0x0030(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxOcclusionDistance; // 0x0034(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _82d7055d93 : 1; // 0x0038(0x01) mask 0x01
	bool _8eff1d051e : 1; // 0x0038(0x01) mask 0x02
	char pad_38_2 : 6; // 0x0038(0x01)
	char pad_39[0x3]; // 0x0039(0x0003)
	float _f85a4b992d; // 0x003C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bCompressLightmaps : 1; // 0x0040(0x01) mask 0x01
	char pad_40_1 : 7; // 0x0040(0x01)
	char pad_41[0x3]; // 0x0041(0x0003)
};

// ScriptStruct Engine.MaterialAttributesInput
// Reflected property span: 0x0040 (Inherited: 0x0038)
struct FMaterialAttributesInput : FExpressionInput
{
public:
	int32_t PropertyConnectedBitmask; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3C[0x4]; // 0x003C(0x0004)
};

// ScriptStruct Engine.MaterialEditorPromotionSettings
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct FMaterialEditorPromotionSettings
{
public:
	FFilePath DefaultMaterialAsset; // 0x0000(0x0010)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FFilePath DefaultDiffuseTexture; // 0x0010(0x0010)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FFilePath DefaultNormalTexture; // 0x0020(0x0010)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.MaterialInput
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct FMaterialInput
{
public:
	int32_t OutputIndex; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	FString InputName; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Mask; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaskR; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaskG; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaskB; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaskA; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
	FName ExpressionName; // 0x0030(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.MaterialInstanceBasePropertyOverrides
// Reflected property span: 0x0024 (Inherited: 0x0000)
struct FMaterialInstanceBasePropertyOverrides
{
public:
	bool bOverride_OpacityMaskClipValue; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOverride_BlendMode; // 0x0001(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOverride_ShadingModel; // 0x0002(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOverride_PrepassMasked; // 0x0003(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOverride_DitheredLODTransition; // 0x0004(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOverride_TwoSided; // 0x0005(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_6[0x2]; // 0x0006(0x0002)
	float OpacityMaskClipValue; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBlendMode BlendMode; // 0x000C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EMaterialShadingModel ShadingModel; // 0x000D(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_E[0x2]; // 0x000E(0x0002)
	bool PrepassMasked : 1; // 0x0010(0x01) mask 0x01
	bool TwoSided : 1; // 0x0010(0x01) mask 0x02
	bool DitheredLODTransition : 1; // 0x0010(0x01) mask 0x04
	char pad_10_3 : 5; // 0x0010(0x01)
	char pad_11[0x3]; // 0x0011(0x0003)
	bool bOverride_bApplyMaterialClipVolumes; // 0x0014(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOverride_MaterialClipVolumeTypes; // 0x0015(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOverride_MaterialClipVolumeImportance; // 0x0016(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_17[0x1]; // 0x0017(0x0001)
	bool bApplyMaterialClipVolumes : 1; // 0x0018(0x01) mask 0x01
	char pad_18_1 : 7; // 0x0018(0x01)
	char pad_19[0x3]; // 0x0019(0x0003)
	F_c68bb1c04d MaterialClipVolumeTypes; // 0x001C(0x0004)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	E_5170a3a58a MaterialClipVolumeImportance; // 0x0020(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_21[0x3]; // 0x0021(0x0003)
};

// ScriptStruct Engine.MaterialProxySettings
// Reflected property span: 0x009C (Inherited: 0x0000)
struct FMaterialProxySettings
{
public:
	FIntPoint TextureSize; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETextureSizingType TextureSizingType; // 0x0008(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
	float GutterSpace; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EMaterialProxySmaplingQuality SamplingQuality; // 0x0010(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EUVStrech UVStrech; // 0x0011(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSplitProxyMaterialBasedOnType; // 0x0012(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseTangentSpace; // 0x0013(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bNormalMap; // 0x0014(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bMetallicMap; // 0x0015(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_16[0x2]; // 0x0016(0x0002)
	float MetallicConstant; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRoughnessMap; // 0x001C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1D[0x3]; // 0x001D(0x0003)
	float RoughnessConstant; // 0x0020(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSpecularMap; // 0x0024(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_25[0x3]; // 0x0025(0x0003)
	float SpecularConstant; // 0x0028(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEmissiveMap; // 0x002C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOpacityMap; // 0x002D(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2E[0x2]; // 0x002E(0x0002)
	float OpacityConstant; // 0x0030(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAmbientOcclusionMap; // 0x0034(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_35[0x3]; // 0x0035(0x0003)
	float AOConstant; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AmbientOcclusionConstant; // 0x003C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOpacityMaskMap; // 0x0040(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_41[0x3]; // 0x0041(0x0003)
	float OpacityMaskConstant; // 0x0044(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FIntPoint DiffuseTextureSize; // 0x0048(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FIntPoint NormalTextureSize; // 0x0050(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FIntPoint MetallicTextureSize; // 0x0058(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FIntPoint RoughnessTextureSize; // 0x0060(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FIntPoint SpecularTextureSize; // 0x0068(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FIntPoint EmissiveTextureSize; // 0x0070(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FIntPoint OpacityTextureSize; // 0x0078(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FIntPoint AmbientOcclusionTextureSize; // 0x0080(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FIntPoint OpacityMaskTextureSize; // 0x0088(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EMaterialMergeType MaterialMergeType; // 0x0090(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBlendMode BlendMode; // 0x0091(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_92[0x2]; // 0x0092(0x0002)
	int32_t BakingTextureSizeRatioOutdoor; // 0x0094(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t BakingTextureSizeRatioIndoor; // 0x0098(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.MemberReference
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct FMemberReference
{
public:
	UObject* MemberParent; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FString _88f8595007; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName _5ae17231c6; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FGuid _3d840db24e; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _6272aeb76a; // 0x0030(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _e4ed4e6060; // 0x0031(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_32[0x6]; // 0x0032(0x0006)
};

// ScriptStruct Engine.MeshBuildSettings
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct FMeshBuildSettings
{
public:
	bool _4a8ed2c5ef; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRecomputeNormals; // 0x0001(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRecomputeTangents; // 0x0002(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRemoveDegenerates; // 0x0003(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bBuildAdjacencyBuffer; // 0x0004(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bBuildReversedIndexBuffer; // 0x0005(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseHighPrecisionTangentBasis; // 0x0006(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseFullPrecisionUVs; // 0x0007(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bGenerateLightmapUVs; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
	int32_t MinLightmapResolution; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SrcLightmapIndex; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DstLightmapIndex; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BuildScale; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector BuildScale3D; // 0x001C(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DistanceFieldResolutionScale; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bGenerateDistanceFieldAsIfTwoSided; // 0x002C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2D[0x3]; // 0x002D(0x0003)
	float DistanceFieldBias; // 0x0030(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_34[0x4]; // 0x0034(0x0004)
	UStaticMesh* DistanceFieldReplacementMesh; // 0x0038(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.MeshMergingSettings
// Reflected property span: 0x00D4 (Inherited: 0x0000)
struct FMeshMergingSettings
{
public:
	bool bGenerateLightMapUV; // 0x0000(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	int32_t TargetLightMapResolution; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bImportVertexColors; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bPivotPointAtZero; // 0x0009(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bMergePhysicsData; // 0x000A(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAssignLODGroup; // 0x000B(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t LODGroupIndex; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bMergeMaterials; // 0x0010(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bForceUniqueUVGeneration; // 0x0011(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_12[0x2]; // 0x0012(0x0002)
	FMaterialProxySettings MaterialSettings; // 0x0014(0x009C)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bBakeVertexDataToMesh; // 0x00B0(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseVertexDataForBakingMaterial; // 0x00B1(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseTextureBinning; // 0x00B2(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bCalculateCorrectLODModel; // 0x00B3(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EMeshLODSelectionType LODSelectionType; // 0x00B4(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B5[0x3]; // 0x00B5(0x0003)
	int32_t ExportSpecificLOD; // 0x00B8(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SpecificLOD; // 0x00BC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseLandscapeCulling; // 0x00C0(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C1[0x3]; // 0x00C1(0x0003)
	float MinimalBoundsSize; // 0x00C4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bExportNormalMap; // 0x00C8(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bExportMetallicMap; // 0x00C9(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bExportRoughnessMap; // 0x00CA(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bExportSpecularMap; // 0x00CB(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MergedMaterialAtlasResolution; // 0x00CC(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D0[0x4]; // 0x00D0(0x0004)
};

// ScriptStruct Engine.MeshProxySettings
// Reflected property span: 0x00FC (Inherited: 0x0000)
struct FMeshProxySettings
{
public:
	int32_t ScreenSize; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOverrideVoxelSize : 1; // 0x0004(0x01) mask 0x01
	char pad_4_1 : 7; // 0x0004(0x01)
	char pad_5[0x3]; // 0x0005(0x0003)
	float VoxelSize; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FMaterialProxySettings MaterialSettings; // 0x000C(0x009C)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	int32_t TextureWidth; // 0x00A8(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TextureHeight; // 0x00AC(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bExportNormalMap; // 0x00B0(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bExportMetallicMap; // 0x00B1(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bExportRoughnessMap; // 0x00B2(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bExportSpecularMap; // 0x00B3(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bCalculateCorrectLODModel; // 0x00B4(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B5[0x3]; // 0x00B5(0x0003)
	float OverrideDistanceForLevelLOD; // 0x00B8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MergeDistance; // 0x00BC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _45a55b0139; // 0x00C0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FColor _6cfbb3aa5f; // 0x00C4(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOverrideTransferDistance; // 0x00C8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C9[0x3]; // 0x00C9(0x0003)
	float _8325adbfbc; // 0x00CC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _913926c927; // 0x00D0(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bComputeLightMapResolution; // 0x00D1(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D2[0x2]; // 0x00D2(0x0002)
	float HardAngleThreshold; // 0x00D4(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_9509af2fb5 NormalCalculationMethod; // 0x00D8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D9[0x3]; // 0x00D9(0x0003)
	int32_t LightMapResolution; // 0x00DC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRecalculateNormals; // 0x00E0(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bBakeVertexData; // 0x00E1(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseLandscapeCulling; // 0x00E2(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ELandscapeCullingPrecision _e96d721795; // 0x00E3(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAllowAdjacency; // 0x00E4(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAllowDistanceField; // 0x00E5(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bReuseMeshLightmapUVs; // 0x00E6(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bCreateCollision; // 0x00E7(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAllowVertexColors; // 0x00E8(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bGenerateLightmapUVs; // 0x00E9(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _ce5345ac5f; // 0x00EA(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_EB[0x1]; // 0x00EB(0x0001)
	int32_t _604a0f39ab; // 0x00EC(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _b0f52cfce9; // 0x00F0(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EChartAggregationMode _4301e0cdca; // 0x00F1(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EPhysXAggregationMode PhysXAggregationMode; // 0x00F2(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _c586015e0f; // 0x00F3(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MergeBoldness; // 0x00F4(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxTriangleSize; // 0x00F8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.MeshReductionSettings
// Reflected property span: 0x0158 (Inherited: 0x0000)
struct FMeshReductionSettings
{
public:
	int32_t BaseLODModel; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EOptimizationMetric _8a65962628; // 0x0004(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
	float PercentTriangles; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ScreenSize; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxDeviation; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PixelError; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float WeldingThreshold; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EMeshFeatureImportance SilhouetteImportance; // 0x001C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EMeshFeatureImportance TextureImportance; // 0x001D(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EMeshFeatureImportance ShadingImportance; // 0x001E(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EMeshFeatureImportance _42ffaf213a; // 0x001F(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PercentVertices; // 0x0020(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRecalculateNormals; // 0x0024(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_25[0x3]; // 0x0025(0x0003)
	float HardAngleThreshold; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bActive; // 0x002C(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _bdcc3d1bd6; // 0x002D(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _15fe5321d3; // 0x002E(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _a74eb30384; // 0x002F(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _6588c0bb91; // 0x0030(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EStaticMeshReductionTerimationCriterion TerminationCriterion; // 0x0031(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EMeshFeatureImportance _57f4d43265; // 0x0032(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _73fc91f0c4; // 0x0033(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _ef8df1be87; // 0x0034(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_35[0x3]; // 0x0035(0x0003)
	FSimplygonMaterialLODSettings MaterialLODSettings; // 0x0038(0x0080)  (CPF_Deprecated, CPF_NativeAccessSpecifierPublic)
	FMaterialProxySettings MaterialProxySettings; // 0x00B8(0x009C)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_154[0x4]; // 0x0154(0x0004)
};

// ScriptStruct Engine.MovementProperties
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct FMovementProperties
{
public:
	bool bCanCrouch : 1; // 0x0000(0x01) mask 0x01
	bool bCanJump : 1; // 0x0000(0x01) mask 0x02
	bool bCanWalk : 1; // 0x0000(0x01) mask 0x04
	bool bCanSwim : 1; // 0x0000(0x01) mask 0x08
	bool bCanFly : 1; // 0x0000(0x01) mask 0x10
	char pad_0_5 : 3; // 0x0000(0x01)
	char pad_1[0x3]; // 0x0001(0x0003)
};

// ScriptStruct Engine.NavAgentProperties
// Reflected property span: 0x0020 (Inherited: 0x0004)
struct FNavAgentProperties : FMovementProperties
{
public:
	float AgentRadius; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AgentHeight; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AgentStepHeight; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float NavWalkingSearchHeightScale; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
	TSubclassOf<ANavigationData> PreferredNavData; // 0x0018(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.NavAgentSelector
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct FNavAgentSelector
{
public:
	bool bSupportsAgent0 : 1; // 0x0000(0x01) mask 0x01
	bool bSupportsAgent1 : 1; // 0x0000(0x01) mask 0x02
	bool bSupportsAgent2 : 1; // 0x0000(0x01) mask 0x04
	bool bSupportsAgent3 : 1; // 0x0000(0x01) mask 0x08
	bool bSupportsAgent4 : 1; // 0x0000(0x01) mask 0x10
	bool bSupportsAgent5 : 1; // 0x0000(0x01) mask 0x20
	bool bSupportsAgent6 : 1; // 0x0000(0x01) mask 0x40
	bool bSupportsAgent7 : 1; // 0x0000(0x01) mask 0x80
	bool bSupportsAgent8 : 1; // 0x0001(0x01) mask 0x01
	bool bSupportsAgent9 : 1; // 0x0001(0x01) mask 0x02
	bool bSupportsAgent10 : 1; // 0x0001(0x01) mask 0x04
	bool bSupportsAgent11 : 1; // 0x0001(0x01) mask 0x08
	bool bSupportsAgent12 : 1; // 0x0001(0x01) mask 0x10
	bool bSupportsAgent13 : 1; // 0x0001(0x01) mask 0x20
	bool bSupportsAgent14 : 1; // 0x0001(0x01) mask 0x40
	bool bSupportsAgent15 : 1; // 0x0001(0x01) mask 0x80
	char pad_2[0x2]; // 0x0002(0x0002)
};

// ScriptStruct Engine.NavDataConfig
// Reflected property span: 0x0050 (Inherited: 0x0020)
struct FNavDataConfig : FNavAgentProperties
{
public:
	FName Name; // 0x0020(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FColor Color; // 0x0028(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector DefaultQueryExtent; // 0x002C(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<ANavigationData> NavigationDataClass; // 0x0038(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FStringClassReference NavigationDataClassName; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.NavigationLink
// Reflected property span: 0x0050 (Inherited: 0x0038)
struct FNavigationLink : FNavigationLinkBase
{
public:
	FVector Left; // 0x0038(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Right; // 0x0044(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.NavigationLinkBase
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct FNavigationLinkBase
{
public:
	float _05f3342565; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _2f1cb1e242; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ENavLinkDirection Direction; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
	float _bd3147455c; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _8be9e4aebb; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FNavAgentSelector SupportedAgents; // 0x0018(0x0004)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool _f2a74652e6 : 1; // 0x001C(0x01) mask 0x01
	bool _b765e8f095 : 1; // 0x001C(0x01) mask 0x02
	bool _5b7d7d80ac : 1; // 0x001C(0x01) mask 0x04
	bool _0ca0f8d0af : 1; // 0x001C(0x01) mask 0x08
	bool _7948962adb : 1; // 0x001C(0x01) mask 0x10
	bool _405d8a553e : 1; // 0x001C(0x01) mask 0x20
	bool _7146082019 : 1; // 0x001C(0x01) mask 0x40
	bool _ee04c247ae : 1; // 0x001C(0x01) mask 0x80
	bool _fa7668251b : 1; // 0x001D(0x01) mask 0x01
	bool _91034ece19 : 1; // 0x001D(0x01) mask 0x02
	bool _04d1b4df39 : 1; // 0x001D(0x01) mask 0x04
	bool _ee8d8fb3b4 : 1; // 0x001D(0x01) mask 0x08
	bool _1373b762ab : 1; // 0x001D(0x01) mask 0x10
	bool _c4820677e1 : 1; // 0x001D(0x01) mask 0x20
	bool _d788ebd464 : 1; // 0x001D(0x01) mask 0x40
	bool _263669f5be : 1; // 0x001D(0x01) mask 0x80
	char pad_1E[0x2]; // 0x001E(0x0002)
	bool bUseSnapHeight : 1; // 0x0020(0x01) mask 0x01
	bool _2160011301 : 1; // 0x0020(0x01) mask 0x02
	bool _35644454f3 : 1; // 0x0020(0x01) mask 0x04
	bool _0a5bc758ac : 1; // 0x0020(0x01) mask 0x08
	bool _7fd32c793b : 1; // 0x0020(0x01) mask 0x10
	bool _3a43f63b75 : 1; // 0x0020(0x01) mask 0x20
	bool _f9e0dae827 : 1; // 0x0020(0x01) mask 0x40
	bool _bc9a224cbd : 1; // 0x0020(0x01) mask 0x80
	bool _1aab19ac91 : 1; // 0x0021(0x01) mask 0x01
	bool _6b05e50371 : 1; // 0x0021(0x01) mask 0x02
	char pad_21_2 : 6; // 0x0021(0x01)
	char pad_22[0x6]; // 0x0022(0x0006)
	TSubclassOf<UNavArea> AreaClass; // 0x0028(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_30[0x8]; // 0x0030(0x0008)
};

// ScriptStruct Engine.NavigationSegmentLink
// Reflected property span: 0x0068 (Inherited: 0x0038)
struct FNavigationSegmentLink : FNavigationLinkBase
{
public:
	FVector LeftStart; // 0x0038(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector LeftEnd; // 0x0044(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector RightStart; // 0x0050(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector RightEnd; // 0x005C(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.NetDriverDefinition
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FNetDriverDefinition
{
public:
	FName DefName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName DriverClassName; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName DriverClassNameFallback; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.Node
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct FNode
{
public:
	FName Name; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName ParentName; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FTransform Transform; // 0x0010(0x0030)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FString DisplayName; // 0x0040(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _1117beb318; // 0x0050(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_51[0xF]; // 0x0051(0x000F)
};

// ScriptStruct Engine.OutputMaterialInfo
// Reflected property span: 0x0058 (Inherited: 0x0000)
struct FOutputMaterialInfo
{
public:
	char pad_0[0x58]; // 0x0000(0x0058)
};

// ScriptStruct Engine.PBRValidationReference
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FPBRValidationReference
{
public:
	FString Name; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FColor Color; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
};

// ScriptStruct Engine.PacketSimulationSettings
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FPacketSimulationSettings
{
public:
	int32_t PktLoss; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PktOrder; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PktDup; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PktLag; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PktLagVariance; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PktIncomingLoss; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.ParticleEditorPromotionSettings
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FParticleEditorPromotionSettings
{
public:
	FFilePath DefaultParticleAsset; // 0x0000(0x0010)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.ParticleSysParam
// Reflected property span: 0x0080 (Inherited: 0x0000)
struct FParticleSysParam
{
public:
	FName Name; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_7cdeadca42 ParamType; // 0x0008(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
	float Scalar; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Scalar_Low; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Vector; // 0x0014(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Vector_Low; // 0x0020(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FColor Color; // 0x002C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	AActor* Actor; // 0x0030(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UMaterialInterface* Material; // 0x0038(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_40[0x40]; // 0x0040(0x0040)
};

// ScriptStruct Engine.PassiveSoundMixModifier
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FPassiveSoundMixModifier
{
public:
	USoundMix* SoundMix; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MinVolumeThreshold; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _759be28714; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.PerBoneBlendWeight
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FPerBoneBlendWeight
{
public:
	int32_t SourceIndex; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BlendWeight; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.PerPlatformFloat
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct FPerPlatformFloat
{
public:
	float Default; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.PerPlatformInt
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct FPerPlatformInt
{
public:
	int32_t Default; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.PhysicalSurfaceName
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FPhysicalSurfaceName
{
public:
	EPhysicalSurface Type; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	FName Name; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.PluginRedirect
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FPluginRedirect
{
public:
	FString OldPluginName; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString NewPluginName; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.PoseLink
// Reflected property span: 0x0018 (Inherited: 0x0018)
struct FPoseLink : FPoseLinkBase
{
public:
};

// ScriptStruct Engine.PoseLinkBase
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FPoseLinkBase
{
public:
	int32_t LinkID; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x14]; // 0x0004(0x0014)
};

// ScriptStruct Engine.PoseSnapshot
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct FPoseSnapshot
{
public:
	TArray<FTransform> LocalTransforms; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FName> BoneNames; // 0x0010(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FName SkeletalMeshName; // 0x0020(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName SnapshotName; // 0x0028(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsValid; // 0x0030(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x7]; // 0x0031(0x0007)
};

// ScriptStruct Engine.PostProcessOutlineSettings
// Reflected property span: 0x001C (Inherited: 0x0000)
struct FPostProcessOutlineSettings
{
public:
	FLinearColor Color; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float OuterRadius; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float InnerRadius; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseNoiseTexture; // 0x0018(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bXRay; // 0x0019(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t CustomStencilValue; // 0x001A(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1B[0x1]; // 0x001B(0x0001)
};

// ScriptStruct Engine.PostProcessSettings
// Reflected property span: 0x0580 (Inherited: 0x0000)
struct FPostProcessSettings
{
public:
	bool bOverride_WhiteTemp : 1; // 0x0000(0x01) mask 0x01
	bool bOverride_WhiteTint : 1; // 0x0000(0x01) mask 0x02
	bool bOverride_ColorSaturation : 1; // 0x0000(0x01) mask 0x04
	bool bOverride_ColorContrast : 1; // 0x0000(0x01) mask 0x08
	bool bOverride_ColorGamma : 1; // 0x0000(0x01) mask 0x10
	bool bOverride_ColorGain : 1; // 0x0000(0x01) mask 0x20
	bool bOverride_ColorOffset : 1; // 0x0000(0x01) mask 0x40
	bool bOverride_ColorSaturationShadows : 1; // 0x0000(0x01) mask 0x80
	bool bOverride_ColorContrastShadows : 1; // 0x0001(0x01) mask 0x01
	bool bOverride_ColorGammaShadows : 1; // 0x0001(0x01) mask 0x02
	bool bOverride_ColorGainShadows : 1; // 0x0001(0x01) mask 0x04
	bool bOverride_ColorOffsetShadows : 1; // 0x0001(0x01) mask 0x08
	bool bOverride_ColorSaturationMidtones : 1; // 0x0001(0x01) mask 0x10
	bool bOverride_ColorContrastMidtones : 1; // 0x0001(0x01) mask 0x20
	bool bOverride_ColorGammaMidtones : 1; // 0x0001(0x01) mask 0x40
	bool bOverride_ColorGainMidtones : 1; // 0x0001(0x01) mask 0x80
	bool bOverride_ColorOffsetMidtones : 1; // 0x0002(0x01) mask 0x01
	bool bOverride_ColorSaturationHighlights : 1; // 0x0002(0x01) mask 0x02
	bool bOverride_ColorContrastHighlights : 1; // 0x0002(0x01) mask 0x04
	bool bOverride_ColorGammaHighlights : 1; // 0x0002(0x01) mask 0x08
	bool bOverride_ColorGainHighlights : 1; // 0x0002(0x01) mask 0x10
	bool bOverride_ColorOffsetHighlights : 1; // 0x0002(0x01) mask 0x20
	bool bOverride_ColorCorrectionShadowsMax : 1; // 0x0002(0x01) mask 0x40
	bool bOverride_ColorCorrectionHighlightsMin : 1; // 0x0002(0x01) mask 0x80
	bool bOverride_FilmWhitePoint : 1; // 0x0003(0x01) mask 0x01
	bool bOverride_FilmSaturation : 1; // 0x0003(0x01) mask 0x02
	bool bOverride_FilmChannelMixerRed : 1; // 0x0003(0x01) mask 0x04
	bool bOverride_FilmChannelMixerGreen : 1; // 0x0003(0x01) mask 0x08
	bool bOverride_FilmChannelMixerBlue : 1; // 0x0003(0x01) mask 0x10
	bool bOverride_FilmContrast : 1; // 0x0003(0x01) mask 0x20
	bool bOverride_FilmDynamicRange : 1; // 0x0003(0x01) mask 0x40
	bool bOverride_FilmHealAmount : 1; // 0x0003(0x01) mask 0x80
	bool bOverride_FilmToeAmount : 1; // 0x0004(0x01) mask 0x01
	bool bOverride_FilmShadowTint : 1; // 0x0004(0x01) mask 0x02
	bool bOverride_FilmShadowTintBlend : 1; // 0x0004(0x01) mask 0x04
	bool bOverride_FilmShadowTintAmount : 1; // 0x0004(0x01) mask 0x08
	bool bOverride_FilmSlope : 1; // 0x0004(0x01) mask 0x10
	bool bOverride_FilmToe : 1; // 0x0004(0x01) mask 0x20
	bool bOverride_FilmShoulder : 1; // 0x0004(0x01) mask 0x40
	bool bOverride_FilmBlackClip : 1; // 0x0004(0x01) mask 0x80
	bool bOverride_FilmWhiteClip : 1; // 0x0005(0x01) mask 0x01
	bool bOverride_SceneColorTint : 1; // 0x0005(0x01) mask 0x02
	bool bOverride_SceneFringeIntensity : 1; // 0x0005(0x01) mask 0x04
	bool bOverride_AmbientCubemapTint : 1; // 0x0005(0x01) mask 0x08
	bool bOverride_AmbientCubemapIntensity : 1; // 0x0005(0x01) mask 0x10
	bool bOverride_BloomMethod : 1; // 0x0005(0x01) mask 0x20
	bool bOverride_BloomIntensity : 1; // 0x0005(0x01) mask 0x40
	bool bOverride_BloomThreshold : 1; // 0x0005(0x01) mask 0x80
	bool bOverride_Bloom1Tint : 1; // 0x0006(0x01) mask 0x01
	bool bOverride_Bloom1Size : 1; // 0x0006(0x01) mask 0x02
	bool bOverride_Bloom2Size : 1; // 0x0006(0x01) mask 0x04
	bool bOverride_Bloom2Tint : 1; // 0x0006(0x01) mask 0x08
	bool bOverride_Bloom3Tint : 1; // 0x0006(0x01) mask 0x10
	bool bOverride_Bloom3Size : 1; // 0x0006(0x01) mask 0x20
	bool bOverride_Bloom4Tint : 1; // 0x0006(0x01) mask 0x40
	bool bOverride_Bloom4Size : 1; // 0x0006(0x01) mask 0x80
	bool bOverride_Bloom5Tint : 1; // 0x0007(0x01) mask 0x01
	bool bOverride_Bloom5Size : 1; // 0x0007(0x01) mask 0x02
	bool bOverride_Bloom6Tint : 1; // 0x0007(0x01) mask 0x04
	bool bOverride_Bloom6Size : 1; // 0x0007(0x01) mask 0x08
	bool bOverride_BloomSizeScale : 1; // 0x0007(0x01) mask 0x10
	bool bOverride_BloomConvolutionTexture : 1; // 0x0007(0x01) mask 0x20
	bool bOverride_BloomConvolutionSize : 1; // 0x0007(0x01) mask 0x40
	bool bOverride_BloomConvolutionCenterUV : 1; // 0x0007(0x01) mask 0x80
	bool bOverride_BloomConvolutionPreFilter : 1; // 0x0008(0x01) mask 0x01
	bool bOverride_BloomConvolutionPreFilterMin : 1; // 0x0008(0x01) mask 0x02
	bool bOverride_BloomConvolutionPreFilterMax : 1; // 0x0008(0x01) mask 0x04
	bool bOverride_BloomConvolutionPreFilterMult : 1; // 0x0008(0x01) mask 0x08
	bool bOverride_BloomConvolutionBufferScale : 1; // 0x0008(0x01) mask 0x10
	bool bOverride_BloomDirtMaskIntensity : 1; // 0x0008(0x01) mask 0x20
	bool bOverride_BloomDirtMaskTint : 1; // 0x0008(0x01) mask 0x40
	bool bOverride_BloomDirtMask : 1; // 0x0008(0x01) mask 0x80
	bool bOverride_TslBlurIntensity : 1; // 0x0009(0x01) mask 0x01
	bool bOverride_TslBlurScopeInnerEdge : 1; // 0x0009(0x01) mask 0x02
	bool bOverride_TslBlurScopeOutterEdge : 1; // 0x0009(0x01) mask 0x04
	bool bOverride_TslBlurDepthBlackPoint : 1; // 0x0009(0x01) mask 0x08
	bool bOverride_TslBlurDepthWhitePoint : 1; // 0x0009(0x01) mask 0x10
	bool bOverride_TslBlurDepthGamma : 1; // 0x0009(0x01) mask 0x20
	bool bOverride_bTslBlurUseBranching : 1; // 0x0009(0x01) mask 0x40
	bool bOverride_TslBlurReticleBrightSceneVisibilityStartLuminance : 1; // 0x0009(0x01) mask 0x80
	bool bOverride_TslBlurReticleBrightSceneVisibilityFadeSpeed : 1; // 0x000A(0x01) mask 0x01
	bool bOverride_TslBlurReticleBrightSceneVisibilityReticleLuminanceMultiplier : 1; // 0x000A(0x01) mask 0x02
	bool bOverride_TslBlurReticleBrightSceneVisibilityReticleOpacity : 1; // 0x000A(0x01) mask 0x04
	bool bOverride_AutoExposureMethod : 1; // 0x000A(0x01) mask 0x08
	bool bOverride_AutoExposureLowPercent : 1; // 0x000A(0x01) mask 0x10
	bool bOverride_AutoExposureHighPercent : 1; // 0x000A(0x01) mask 0x20
	bool bOverride_AutoExposureMinBrightness : 1; // 0x000A(0x01) mask 0x40
	bool bOverride_AutoExposureMaxBrightness : 1; // 0x000A(0x01) mask 0x80
	bool bOverride_AutoExposureSpeedUp : 1; // 0x000B(0x01) mask 0x01
	bool bOverride_AutoExposureSpeedDown : 1; // 0x000B(0x01) mask 0x02
	bool bOverride_AutoExposureBias : 1; // 0x000B(0x01) mask 0x04
	bool bOverride_HistogramLogMin : 1; // 0x000B(0x01) mask 0x08
	bool bOverride_HistogramLogMax : 1; // 0x000B(0x01) mask 0x10
	bool bOverride_LensFlareIntensity : 1; // 0x000B(0x01) mask 0x20
	bool bOverride_LensFlareTint : 1; // 0x000B(0x01) mask 0x40
	bool bOverride_LensFlareTints : 1; // 0x000B(0x01) mask 0x80
	bool bOverride_LensFlareBokehSize : 1; // 0x000C(0x01) mask 0x01
	bool bOverride_LensFlareBokehShape : 1; // 0x000C(0x01) mask 0x02
	bool bOverride_LensFlareThreshold : 1; // 0x000C(0x01) mask 0x04
	bool bOverride_VignetteIntensity : 1; // 0x000C(0x01) mask 0x08
	bool bOverride_GrainIntensity : 1; // 0x000C(0x01) mask 0x10
	bool bOverride_GrainJitter : 1; // 0x000C(0x01) mask 0x20
	bool bOverride_AmbientOcclusionIntensity : 1; // 0x000C(0x01) mask 0x40
	bool bOverride_AmbientOcclusionStaticFraction : 1; // 0x000C(0x01) mask 0x80
	bool bOverride_AmbientOcclusionRadius : 1; // 0x000D(0x01) mask 0x01
	bool bOverride_AmbientOcclusionFadeDistance : 1; // 0x000D(0x01) mask 0x02
	bool bOverride_AmbientOcclusionFadeRadius : 1; // 0x000D(0x01) mask 0x04
	bool bOverride_HBAOPowerExponent : 1; // 0x000D(0x01) mask 0x08
	bool bOverride_HBAORadius : 1; // 0x000D(0x01) mask 0x10
	bool bOverride_HBAOBias : 1; // 0x000D(0x01) mask 0x20
	bool bOverride_HBAODetailAO : 1; // 0x000D(0x01) mask 0x40
	bool bOverride_HBAOBlurRadius : 1; // 0x000D(0x01) mask 0x80
	bool bOverride_HBAOBlurSharpness : 1; // 0x000E(0x01) mask 0x01
	bool bOverride_HBAOMaxViewDepth : 1; // 0x000E(0x01) mask 0x02
	bool bOverride_HBAODepthSharpness : 1; // 0x000E(0x01) mask 0x04
	bool bOverride_AmbientOcclusionDistance : 1; // 0x000E(0x01) mask 0x08
	bool bOverride_AmbientOcclusionRadiusInWS : 1; // 0x000E(0x01) mask 0x10
	bool bOverride_AmbientOcclusionPower : 1; // 0x000E(0x01) mask 0x20
	bool bOverride_AmbientOcclusionBias : 1; // 0x000E(0x01) mask 0x40
	bool bOverride_AmbientOcclusionQuality : 1; // 0x000E(0x01) mask 0x80
	bool bOverride_AmbientOcclusionMipBlend : 1; // 0x000F(0x01) mask 0x01
	bool bOverride_AmbientOcclusionMipScale : 1; // 0x000F(0x01) mask 0x02
	bool bOverride_AmbientOcclusionMipThreshold : 1; // 0x000F(0x01) mask 0x04
	bool bOverride_LPVIntensity : 1; // 0x000F(0x01) mask 0x08
	bool bOverride_LPVDirectionalOcclusionIntensity : 1; // 0x000F(0x01) mask 0x10
	bool bOverride_LPVDirectionalOcclusionRadius : 1; // 0x000F(0x01) mask 0x20
	bool bOverride_LPVDiffuseOcclusionExponent : 1; // 0x000F(0x01) mask 0x40
	bool bOverride_LPVSpecularOcclusionExponent : 1; // 0x000F(0x01) mask 0x80
	bool bOverride_LPVDiffuseOcclusionIntensity : 1; // 0x0010(0x01) mask 0x01
	bool bOverride_LPVSpecularOcclusionIntensity : 1; // 0x0010(0x01) mask 0x02
	bool bOverride_LPVSize : 1; // 0x0010(0x01) mask 0x04
	bool bOverride_LPVSecondaryOcclusionIntensity : 1; // 0x0010(0x01) mask 0x08
	bool bOverride_LPVSecondaryBounceIntensity : 1; // 0x0010(0x01) mask 0x10
	bool bOverride_LPVGeometryVolumeBias : 1; // 0x0010(0x01) mask 0x20
	bool bOverride_LPVVplInjectionBias : 1; // 0x0010(0x01) mask 0x40
	bool bOverride_LPVEmissiveInjectionIntensity : 1; // 0x0010(0x01) mask 0x80
	bool bOverride_LPVFadeRange : 1; // 0x0011(0x01) mask 0x01
	bool bOverride_LPVDirectionalOcclusionFadeRange : 1; // 0x0011(0x01) mask 0x02
	bool bOverride_IndirectLightingColor : 1; // 0x0011(0x01) mask 0x04
	bool bOverride_IndirectLightingIntensity : 1; // 0x0011(0x01) mask 0x08
	bool bOverride_ColorGradingIntensity : 1; // 0x0011(0x01) mask 0x10
	bool bOverride_ColorGradingLUT : 1; // 0x0011(0x01) mask 0x20
	bool bOverride_DepthOfFieldFocalDistance : 1; // 0x0011(0x01) mask 0x40
	bool bOverride_DepthOfFieldFstop : 1; // 0x0011(0x01) mask 0x80
	bool bOverride_DepthOfFieldScopeSize : 1; // 0x0012(0x01) mask 0x01
	bool bOverride_DepthOfFieldSensorWidth : 1; // 0x0012(0x01) mask 0x02
	bool bOverride_DepthOfFieldDepthBlurRadius : 1; // 0x0012(0x01) mask 0x04
	bool bOverride_DepthOfFieldDepthBlurAmount : 1; // 0x0012(0x01) mask 0x08
	bool bOverride_DepthOfFieldFocalRegion : 1; // 0x0012(0x01) mask 0x10
	bool bOverride_DepthOfFieldNearTransitionRegion : 1; // 0x0012(0x01) mask 0x20
	bool bOverride_DepthOfFieldFarTransitionRegion : 1; // 0x0012(0x01) mask 0x40
	bool bOverride_DepthOfFieldScale : 1; // 0x0012(0x01) mask 0x80
	bool bOverride_DepthOfFieldMaxBokehSize : 1; // 0x0013(0x01) mask 0x01
	bool bOverride_DepthOfFieldNearBlurSize : 1; // 0x0013(0x01) mask 0x02
	bool bOverride_DepthOfFieldFarBlurSize : 1; // 0x0013(0x01) mask 0x04
	bool bOverride_DepthOfFieldMethod : 1; // 0x0013(0x01) mask 0x08
	bool bOverride_MobileHQGaussian : 1; // 0x0013(0x01) mask 0x10
	bool bOverride_DepthOfFieldBokehShape : 1; // 0x0013(0x01) mask 0x20
	bool bOverride_DepthOfFieldOcclusion : 1; // 0x0013(0x01) mask 0x40
	bool bOverride_DepthOfFieldColorThreshold : 1; // 0x0013(0x01) mask 0x80
	bool bOverride_DepthOfFieldSizeThreshold : 1; // 0x0014(0x01) mask 0x01
	bool bOverride_DepthOfFieldSkyFocusDistance : 1; // 0x0014(0x01) mask 0x02
	bool bOverride_DepthOfFieldVignetteSize : 1; // 0x0014(0x01) mask 0x04
	bool bOverride_MotionBlurAmount : 1; // 0x0014(0x01) mask 0x08
	bool bOverride_MotionBlurMax : 1; // 0x0014(0x01) mask 0x10
	bool bOverride_MotionBlurPerObjectSize : 1; // 0x0014(0x01) mask 0x20
	bool bOverride_ScreenPercentage : 1; // 0x0014(0x01) mask 0x40
	bool bOverride_ScreenSpaceReflectionIntensity : 1; // 0x0014(0x01) mask 0x80
	bool bOverride_ScreenSpaceReflectionQuality : 1; // 0x0015(0x01) mask 0x01
	bool bOverride_ScreenSpaceReflectionMaxRoughness : 1; // 0x0015(0x01) mask 0x02
	bool bOverride_ScreenSpaceReflectionRoughnessScale : 1; // 0x0015(0x01) mask 0x04
	bool bOverride_OutlineSettings : 1; // 0x0015(0x01) mask 0x08
	bool bOverride_OutlineMaskTexture : 1; // 0x0015(0x01) mask 0x10
	bool bOverride_OutlineMaskTextureScale : 1; // 0x0015(0x01) mask 0x20
	bool bOverride_OutlineMaskTextureScrollSpeed : 1; // 0x0015(0x01) mask 0x40
	char pad_15_7 : 1; // 0x0015(0x01)
	char pad_16[0x2]; // 0x0016(0x0002)
	float WhiteTemp; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float WhiteTint; // 0x001C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 ColorSaturation; // 0x0020(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 ColorContrast; // 0x0030(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 ColorGamma; // 0x0040(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 ColorGain; // 0x0050(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 ColorOffset; // 0x0060(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 ColorSaturationShadows; // 0x0070(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 ColorContrastShadows; // 0x0080(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 ColorGammaShadows; // 0x0090(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 ColorGainShadows; // 0x00A0(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 ColorOffsetShadows; // 0x00B0(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ColorCorrectionShadowsMax; // 0x00C0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C4[0xC]; // 0x00C4(0x000C)
	FVector4 ColorSaturationMidtones; // 0x00D0(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 ColorContrastMidtones; // 0x00E0(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 ColorGammaMidtones; // 0x00F0(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 ColorGainMidtones; // 0x0100(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 ColorOffsetMidtones; // 0x0110(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 ColorSaturationHighlights; // 0x0120(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 ColorContrastHighlights; // 0x0130(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 ColorGammaHighlights; // 0x0140(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 ColorGainHighlights; // 0x0150(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 ColorOffsetHighlights; // 0x0160(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ColorCorrectionHighlightsMin; // 0x0170(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FilmSlope; // 0x0174(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FilmToe; // 0x0178(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FilmShoulder; // 0x017C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FilmBlackClip; // 0x0180(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FilmWhiteClip; // 0x0184(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor FilmWhitePoint; // 0x0188(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor FilmShadowTint; // 0x0198(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FilmShadowTintBlend; // 0x01A8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FilmShadowTintAmount; // 0x01AC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FilmSaturation; // 0x01B0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor FilmChannelMixerRed; // 0x01B4(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor FilmChannelMixerGreen; // 0x01C4(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor FilmChannelMixerBlue; // 0x01D4(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FilmContrast; // 0x01E4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FilmToeAmount; // 0x01E8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FilmHealAmount; // 0x01EC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FilmDynamicRange; // 0x01F0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor SceneColorTint; // 0x01F4(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SceneFringeIntensity; // 0x0204(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBloomMethod BloomMethod; // 0x0208(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_209[0x3]; // 0x0209(0x0003)
	float BloomIntensity; // 0x020C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BloomThreshold; // 0x0210(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BloomSizeScale; // 0x0214(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Bloom1Size; // 0x0218(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Bloom2Size; // 0x021C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Bloom3Size; // 0x0220(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Bloom4Size; // 0x0224(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Bloom5Size; // 0x0228(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Bloom6Size; // 0x022C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor Bloom1Tint; // 0x0230(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor Bloom2Tint; // 0x0240(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor Bloom3Tint; // 0x0250(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor Bloom4Tint; // 0x0260(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor Bloom5Tint; // 0x0270(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor Bloom6Tint; // 0x0280(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture2D* BloomConvolutionTexture; // 0x0290(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BloomConvolutionSize; // 0x0298(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D BloomConvolutionCenterUV; // 0x029C(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector BloomConvolutionPreFilter; // 0x02A4(0x000C)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BloomConvolutionPreFilterMin; // 0x02B0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BloomConvolutionPreFilterMax; // 0x02B4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BloomConvolutionPreFilterMult; // 0x02B8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BloomConvolutionBufferScale; // 0x02BC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture* BloomDirtMask; // 0x02C0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BloomDirtMaskIntensity; // 0x02C8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor BloomDirtMaskTint; // 0x02CC(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TslBlurIntensity; // 0x02DC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TslBlurScopeInnerEdge; // 0x02E0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TslBlurScopeOutterEdge; // 0x02E4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TslBlurReticleBrightSceneVisibilityStartLuminance; // 0x02E8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TslBlurReticleBrightSceneVisibilityFadeSpeed; // 0x02EC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TslBlurReticleBrightSceneVisibilityReticleLuminanceMultiplier; // 0x02F0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TslBlurReticleBrightSceneVisibilityReticleOpacity; // 0x02F4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TslBlurDepthBlackPoint; // 0x02F8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TslBlurDepthWhitePoint; // 0x02FC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TslBlurDepthGamma; // 0x0300(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bTslBlurUseBranching; // 0x0304(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_305[0x3]; // 0x0305(0x0003)
	FLinearColor AmbientCubemapTint; // 0x0308(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AmbientCubemapIntensity; // 0x0318(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31C[0x4]; // 0x031C(0x0004)
	UTextureCube* AmbientCubemap; // 0x0320(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAutoExposureMethod AutoExposureMethod; // 0x0328(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_329[0x3]; // 0x0329(0x0003)
	float AutoExposureLowPercent; // 0x032C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AutoExposureHighPercent; // 0x0330(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AutoExposureMinBrightness; // 0x0334(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AutoExposureMaxBrightness; // 0x0338(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AutoExposureSpeedUp; // 0x033C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AutoExposureSpeedDown; // 0x0340(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AutoExposureBias; // 0x0344(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HistogramLogMin; // 0x0348(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HistogramLogMax; // 0x034C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LensFlareIntensity; // 0x0350(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor LensFlareTint; // 0x0354(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LensFlareBokehSize; // 0x0364(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LensFlareThreshold; // 0x0368(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_36C[0x4]; // 0x036C(0x0004)
	UTexture* LensFlareBokehShape; // 0x0370(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor LensFlareTints[8]; // 0x0378(0x0080)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float VignetteIntensity; // 0x03F8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float GrainJitter; // 0x03FC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float GrainIntensity; // 0x0400(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HBAOPowerExponent; // 0x0404(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HBAORadius; // 0x0408(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HBAOBias; // 0x040C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HBAODetailAO; // 0x0410(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EHBAOBlurRadius HBAOBlurRadius; // 0x0414(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_415[0x3]; // 0x0415(0x0003)
	float HBAOBlurSharpness; // 0x0418(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HBAOMaxViewDepth; // 0x041C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HBAODepthSharpness; // 0x0420(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AmbientOcclusionIntensity; // 0x0424(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AmbientOcclusionStaticFraction; // 0x0428(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AmbientOcclusionRadius; // 0x042C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool AmbientOcclusionRadiusInWS : 1; // 0x0430(0x01) mask 0x01
	char pad_430_1 : 7; // 0x0430(0x01)
	char pad_431[0x3]; // 0x0431(0x0003)
	float AmbientOcclusionFadeDistance; // 0x0434(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AmbientOcclusionFadeRadius; // 0x0438(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AmbientOcclusionDistance; // 0x043C(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AmbientOcclusionPower; // 0x0440(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AmbientOcclusionBias; // 0x0444(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AmbientOcclusionQuality; // 0x0448(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AmbientOcclusionMipBlend; // 0x044C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AmbientOcclusionMipScale; // 0x0450(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AmbientOcclusionMipThreshold; // 0x0454(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor IndirectLightingColor; // 0x0458(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float IndirectLightingIntensity; // 0x0468(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ColorGradingIntensity; // 0x046C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture* ColorGradingLUT; // 0x0470(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EDepthOfFieldMethod DepthOfFieldMethod; // 0x0478(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_479[0x3]; // 0x0479(0x0003)
	bool bMobileHQGaussian : 1; // 0x047C(0x01) mask 0x01
	char pad_47C_1 : 7; // 0x047C(0x01)
	char pad_47D[0x3]; // 0x047D(0x0003)
	float DepthOfFieldFstop; // 0x0480(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DepthOfFieldSensorWidth; // 0x0484(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DepthOfFieldFocalDistance; // 0x0488(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DepthOfFieldDepthBlurAmount; // 0x048C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DepthOfFieldDepthBlurRadius; // 0x0490(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DepthOfFieldFocalRegion; // 0x0494(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DepthOfFieldNearTransitionRegion; // 0x0498(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DepthOfFieldFarTransitionRegion; // 0x049C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DepthOfFieldScale; // 0x04A0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DepthOfFieldMaxBokehSize; // 0x04A4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DepthOfFieldNearBlurSize; // 0x04A8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DepthOfFieldFarBlurSize; // 0x04AC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture* DepthOfFieldBokehShape; // 0x04B0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DepthOfFieldOcclusion; // 0x04B8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DepthOfFieldColorThreshold; // 0x04BC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DepthOfFieldSizeThreshold; // 0x04C0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DepthOfFieldSkyFocusDistance; // 0x04C4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DepthOfFieldVignetteSize; // 0x04C8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MotionBlurAmount; // 0x04CC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MotionBlurMax; // 0x04D0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MotionBlurPerObjectSize; // 0x04D4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVIntensity; // 0x04D8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVVplInjectionBias; // 0x04DC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVSize; // 0x04E0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVSecondaryOcclusionIntensity; // 0x04E4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVSecondaryBounceIntensity; // 0x04E8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVGeometryVolumeBias; // 0x04EC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVEmissiveInjectionIntensity; // 0x04F0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVDirectionalOcclusionIntensity; // 0x04F4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVDirectionalOcclusionRadius; // 0x04F8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVDiffuseOcclusionExponent; // 0x04FC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVSpecularOcclusionExponent; // 0x0500(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVDiffuseOcclusionIntensity; // 0x0504(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVSpecularOcclusionIntensity; // 0x0508(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ScreenSpaceReflectionIntensity; // 0x050C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ScreenSpaceReflectionQuality; // 0x0510(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ScreenSpaceReflectionMaxRoughness; // 0x0514(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVFadeRange; // 0x0518(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVDirectionalOcclusionFadeRange; // 0x051C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ScreenPercentage; // 0x0520(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_524[0x4]; // 0x0524(0x0004)
	UTexture2D* OutlineMaskTexture; // 0x0528(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D OutlineMaskTextureScale; // 0x0530(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D OutlineMaskTextureScrollSpeed; // 0x0538(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FPostProcessOutlineSettings> OutlineSettings; // 0x0540(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_Interp, CPF_NativeAccessSpecifierPublic)
	FWeightedBlendables WeightedBlendables; // 0x0550(0x0010)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	TArray<UMaterialInterface*> GBufferModifyMaterials; // 0x0560(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<UObject*> Blendables; // 0x0570(0x0010)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.PreviewMeshCollectionEntry
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FPreviewMeshCollectionEntry
{
public:
	TSoftObjectPtr<USkeletalMesh> SkeletalMesh; // 0x0000(0x0020)  (CPF_Edit, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.PrimaryAssetRules
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FPrimaryAssetRules
{
public:
	int32_t Priority; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bApplyRecursively; // 0x0004(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
	int32_t ChunkId; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EPrimaryAssetCookRule CookRule; // 0x000C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D[0x3]; // 0x000D(0x0003)
};

// ScriptStruct Engine.PrimaryAssetRulesOverride
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FPrimaryAssetRulesOverride
{
public:
	FPrimaryAssetId PrimaryAssetId; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FPrimaryAssetRules Rules; // 0x0010(0x0010)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.PrimaryAssetTypeInfo
// Reflected property span: 0x0080 (Inherited: 0x0000)
struct FPrimaryAssetTypeInfo
{
public:
	FName PrimaryAssetType; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSoftClassPtr<UObject> AssetBaseClass; // 0x0008(0x0020)  (CPF_Edit, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TSubclassOf<UObject> AssetBaseClassLoaded; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bHasBlueprintClasses; // 0x0030(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsEditorOnly; // 0x0031(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_32[0x6]; // 0x0032(0x0006)
	TArray<FDirectoryPath> Directories; // 0x0038(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TArray<FStringAssetReference> SpecificAssets; // 0x0048(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	FPrimaryAssetRules Rules; // 0x0058(0x0010)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	TArray<FString> AssetScanPaths; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
	bool bIsDynamicAsset; // 0x0078(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_79[0x3]; // 0x0079(0x0003)
	int32_t NumberOfAssets; // 0x007C(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.RandomLevelData
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct FRandomLevelData
{
public:
	int32_t RandomSeed; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.RawCurveTracks
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FRawCurveTracks
{
public:
	TArray<FFloatCurve> FloatCurves; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.RawDistribution
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FRawDistribution
{
public:
	FDistributionLookupTable table; // 0x0000(0x0028)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.RawDistributionVector
// Reflected property span: 0x0050 (Inherited: 0x0028)
struct FRawDistributionVector : FRawDistribution
{
public:
	float MinValue; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float MaxValue; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FVector _81dac3b082; // 0x0030(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FVector _a80643de30; // 0x003C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	U_d62f68d3e9* Distribution; // 0x0048(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoClear, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.Redirector
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FRedirector
{
public:
	FName OldName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName NewName; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.ReferencePose
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FReferencePose
{
public:
	FName PoseName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FTransform> ReferencePose; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.RepMovement
// Reflected property span: 0x0034 (Inherited: 0x0000)
struct FRepMovement
{
public:
	FVector _93c215d720; // 0x0000(0x000C)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _a7c39573d9; // 0x000C(0x000C)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x0018(0x000C)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRotator Rotation; // 0x0024(0x000C)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool _af473f2d57 : 1; // 0x0030(0x01) mask 0x01
	bool _6da13d5784 : 1; // 0x0030(0x01) mask 0x02
	char pad_30_2 : 6; // 0x0030(0x01)
	E_a2ef6b9a66 _727d561b77; // 0x0031(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_a2ef6b9a66 _aaa91bd289; // 0x0032(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_9851c839d7 _7620ba8589; // 0x0033(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.ResponseChannel
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FResponseChannel
{
public:
	FName Channel; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionResponse Response; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
};

// ScriptStruct Engine.ReverbSettings
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FReverbSettings
{
public:
	bool bApplyReverb : 1; // 0x0000(0x01) mask 0x01
	char pad_0_1 : 7; // 0x0000(0x01)
	char pad_1[0x3]; // 0x0001(0x0003)
	EReverbPreset ReverbType; // 0x0004(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
	UReverbEffect* ReverbEffect; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Volume; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FadeTime; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.RichCurve
// Reflected property span: 0x0070 (Inherited: 0x0058)
struct FRichCurve : FIndexedCurve
{
public:
	ERichCurveExtrapolation PreInfinityExtrap; // 0x0058(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ERichCurveExtrapolation PostInfinityExtrap; // 0x0059(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5A[0x2]; // 0x005A(0x0002)
	float DefaultValue; // 0x005C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FRichCurveKey> Keys; // 0x0060(0x0010)  (CPF_Edit, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.RichCurveKey
// Reflected property span: 0x001C (Inherited: 0x0000)
struct FRichCurveKey
{
public:
	ERichCurveInterpMode InterpMode; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ERichCurveTangentMode TangentMode; // 0x0001(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ERichCurveTangentWeightMode TangentWeightMode; // 0x0002(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3[0x1]; // 0x0003(0x0001)
	float Time; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Value; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ArriveTangent; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ArriveTangentWeight; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LeaveTangent; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LeaveTangentWeight; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.RigidBodyErrorCorrection
// Reflected property span: 0x001C (Inherited: 0x0000)
struct FRigidBodyErrorCorrection
{
public:
	float LinearDeltaThresholdSq; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LinearInterpAlpha; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LinearRecipFixTime; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AngularDeltaThreshold; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AngularInterpAlpha; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AngularRecipFixTime; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BodySpeedThresholdSq; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.RootMotionSourceGroup
// Reflected property span: 0x0100 (Inherited: 0x0000)
struct FRootMotionSourceGroup
{
public:
	char pad_0[0xE8]; // 0x0000(0x00E8)
	bool _d807ab3c8f; // 0x00E8(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _b84e614f9e; // 0x00E9(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_EA[0x2]; // 0x00EA(0x0002)
	FVector_NetQuantize10 _4737f13fee; // 0x00EC(0x000C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool _ecd6a814b8; // 0x00F8(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_8704dbe770 _661a293240; // 0x00F9(0x0001)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_FA[0x6]; // 0x00FA(0x0006)
};

// ScriptStruct Engine.RuntimeCurveLinearColor
// Reflected property span: 0x01C8 (Inherited: 0x0000)
struct FRuntimeCurveLinearColor
{
public:
	FRichCurve _e2ebf5d2b7[4]; // 0x0000(0x01C0)  (CPF_NativeAccessSpecifierPublic)
	U_c331695017* ExternalCurve; // 0x01C0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.RuntimeFloatCurve
// Reflected property span: 0x0078 (Inherited: 0x0000)
struct FRuntimeFloatCurve
{
public:
	FRichCurve EditorCurveData; // 0x0000(0x0070)  (CPF_NativeAccessSpecifierPublic)
	UCurveFloat* ExternalCurve; // 0x0070(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.ScalarMaterialInput
// Reflected property span: 0x0040 (Inherited: 0x0038)
struct FScalarMaterialInput : FMaterialInput
{
public:
	bool UseConstant : 1; // 0x0038(0x01) mask 0x01
	char pad_38_1 : 7; // 0x0038(0x01)
	char pad_39[0x3]; // 0x0039(0x0003)
	float Constant; // 0x003C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.SimpleMemberReference
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FSimpleMemberReference
{
public:
	UObject* MemberParent; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _5ae17231c6; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid _3d840db24e; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.SimplygonChannelCastingSettings
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FSimplygonChannelCastingSettings
{
public:
	ESimplygonMaterialChannel MaterialChannel; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESimplygonCasterType Caster; // 0x0001(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bActive; // 0x0002(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESimplygonColorChannels ColorChannels; // 0x0003(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t BitsPerChannel; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseSRGB; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bBakeVertexColors; // 0x0009(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bFlipBackfacingNormals; // 0x000A(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseTangentSpaceNormals; // 0x000B(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bFlipGreenChannel; // 0x000C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D[0x3]; // 0x000D(0x0003)
};

// ScriptStruct Engine.SimplygonMaterialLODSettings
// Reflected property span: 0x0080 (Inherited: 0x0000)
struct FSimplygonMaterialLODSettings
{
public:
	bool bActive; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EMaterialLODType MaterialLODType; // 0x0001(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseAutomaticSizes; // 0x0002(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESimplygonTextureResolution TextureWidth; // 0x0003(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESimplygonTextureResolution TextureHeight; // 0x0004(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESimplygonTextureSamplingQuality SamplingQuality; // 0x0005(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_6[0x2]; // 0x0006(0x0002)
	int32_t GutterSpace; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESimplygonTextureStrech TextureStrech; // 0x000C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bReuseExistingCharts; // 0x000D(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_E[0x2]; // 0x000E(0x0002)
	TArray<FSimplygonChannelCastingSettings> ChannelsToCast; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool bBakeVertexData; // 0x0020(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bBakeActorData; // 0x0021(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAllowMultiMaterial; // 0x0022(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bPreferTwoSideMaterials; // 0x0023(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseVertexWeights; // 0x0024(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_25[0x3]; // 0x0025(0x0003)
	FOutputMaterialInfo OutputMaterialInfo; // 0x0028(0x0058)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.SkeletalMeshLODGroupSettings
// Reflected property span: 0x0190 (Inherited: 0x0000)
struct FSkeletalMeshLODGroupSettings
{
public:
	float ScreenSize; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4[0x4]; // 0x0004(0x0004)
	FSkeletalMeshOptimizationSettings OptimizationSettings; // 0x0008(0x0188)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct Engine.SkeletalMeshLODInfo
// Reflected property span: 0x0540 (Inherited: 0x0000)
struct FSkeletalMeshLODInfo
{
public:
	float ScreenSize; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _de91b2669a; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<int32_t> LODMaterialMap; // 0x0008(0x0010)  (CPF_Edit, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<bool> bEnableShadowCasting; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_NativeAccessSpecifierPublic)
	TArray<FTriangleSortSettings> TriangleSortSettings; // 0x0028(0x0010)  (CPF_Edit, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool _4080e8f11b : 1; // 0x0038(0x01) mask 0x01
	char pad_38_1 : 7; // 0x0038(0x01)
	char pad_39[0x7]; // 0x0039(0x0007)
	FSkeletalMeshOptimizationSettings ReductionSettings; // 0x0040(0x0188)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	TArray<FBoneReference> _58fdca6b56; // 0x01C8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	float _ac292a860a; // 0x01D8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1DC[0x4]; // 0x01DC(0x0004)
	F_3ced2cb76e RemeshingSettings; // 0x01E0(0x00A8)  (CPF_Deprecated, CPF_NativeAccessSpecifierPublic)
	FGroupedSkeletalOptimizationSettings OptimizationSettings; // 0x0288(0x0290)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	TArray<FName> RemovedBones; // 0x0518(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString _0ff5db226c; // 0x0528(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _95b88b1e11 : 1; // 0x0538(0x01) mask 0x01
	char pad_538_1 : 7; // 0x0538(0x01)
	char pad_539[0x7]; // 0x0539(0x0007)
};

// ScriptStruct Engine.SkeletalMeshOptimizationSettings
// Reflected property span: 0x0188 (Inherited: 0x0000)
struct FSkeletalMeshOptimizationSettings
{
public:
	ESkeletalMeshTerminationCriterion TerminationCriterion; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESkeletalMeshOptimizationType ReductionMethod; // 0x0001(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2[0x2]; // 0x0002(0x0002)
	float NumOfTrianglesPercentage; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float NumOfVertPercentage; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint32_t MaxNumOfTriangles; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint32_t MaxNumOfVerts; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float VolumeImportance; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxDeviationPercentage; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ScreenSize; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float WeldingThreshold; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRecalcNormals; // 0x0024(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_25[0x3]; // 0x0025(0x0003)
	float NormalsThreshold; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESkeletalMeshOptimizationImportance SilhouetteImportance; // 0x002C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESkeletalMeshOptimizationImportance TextureImportance; // 0x002D(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESkeletalMeshOptimizationImportance ShadingImportance; // 0x002E(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESkeletalMeshOptimizationImportance SkinningImportance; // 0x002F(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BoneReductionRatio; // 0x0030(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxBonesPerVertex; // 0x0034(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bTransferMorphTarget; // 0x0038(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnforceBoneBoundaries; // 0x0039(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bLockEdges; // 0x003A(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3B[0x5]; // 0x003B(0x0005)
	TArray<FBoneReference> BonesToRemove; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_NativeAccessSpecifierPublic)
	int32_t BaseLOD; // 0x0050(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t LODChainLastIndex; // 0x0054(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseVertexWeights; // 0x0058(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseVertexWeightsForMaterial; // 0x0059(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSimplifyMaterials; // 0x005A(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5B[0x5]; // 0x005B(0x0005)
	FSimplygonMaterialLODSettings MaterialLODSettings; // 0x0060(0x0080)  (CPF_Deprecated, CPF_NativeAccessSpecifierPublic)
	FMaterialProxySettings MaterialSettings; // 0x00E0(0x009C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bForceRebuild; // 0x017C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_17D[0x3]; // 0x017D(0x0003)
	UAnimSequence* BakePose; // 0x0180(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.SmartName
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FSmartName
{
public:
	FName DisplayName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x8]; // 0x0008(0x0008)
};

// ScriptStruct Engine.SoundAttenuationSettings
// Reflected property span: 0x0130 (Inherited: 0x00A8)
struct FSoundAttenuationSettings : F_bb7184fd9d
{
public:
	bool bAttenuate : 1; // 0x00A8(0x01) mask 0x01
	bool bSpatialize : 1; // 0x00A8(0x01) mask 0x02
	bool bAttenuateWithLPF : 1; // 0x00A8(0x01) mask 0x04
	bool bEnableListenerFocus : 1; // 0x00A8(0x01) mask 0x08
	bool bEnableOcclusion : 1; // 0x00A8(0x01) mask 0x10
	bool bUseComplexCollisionForOcclusion : 1; // 0x00A8(0x01) mask 0x20
	char pad_A8_6 : 2; // 0x00A8(0x01)
	char pad_A9[0x3]; // 0x00A9(0x0003)
	E_496e9909e1 DistanceType; // 0x00AC(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_AD[0x3]; // 0x00AD(0x0003)
	float OmniRadius; // 0x00B0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StereoSpread; // 0x00B4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_a22d6b1e0d SpatializationAlgorithm; // 0x00B8(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B9[0x7]; // 0x00B9(0x0007)
	U_d645395958* SpatializationPluginSettings; // 0x00C0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RadiusMin; // 0x00C8(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RadiusMax; // 0x00CC(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPFRadiusMin; // 0x00D0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPFRadiusMax; // 0x00D4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPFFrequencyAtMin; // 0x00D8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPFFrequencyAtMax; // 0x00DC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FocusAzimuth; // 0x00E0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float NonFocusAzimuth; // 0x00E4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FocusDistanceScale; // 0x00E8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float NonFocusDistanceScale; // 0x00EC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FocusPriorityScale; // 0x00F0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float NonFocusPriorityScale; // 0x00F4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FocusVolumeAttenuation; // 0x00F8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float NonFocusVolumeAttenuation; // 0x00FC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionChannel OcclusionTraceChannel; // 0x0100(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_101[0x3]; // 0x0101(0x0003)
	float OcclusionLowPassFilterFrequency; // 0x0104(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float OcclusionVolumeAttenuation; // 0x0108(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float OcclusionInterpolationTime; // 0x010C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	U_ca0e2d13fb* OcclusionPluginSettings; // 0x0110(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	U_5ed9329321* ReverbPluginSettings; // 0x0118(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ReverbWetLevelMin; // 0x0120(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ReverbWetLevelMax; // 0x0124(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ReverbDistanceMin; // 0x0128(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ReverbDistanceMax; // 0x012C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.SoundGroup
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FSoundGroup
{
public:
	ESoundGroup SoundGroup; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	FString DisplayName; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAlwaysDecompressOnLoad : 1; // 0x0018(0x01) mask 0x01
	char pad_18_1 : 7; // 0x0018(0x01)
	char pad_19[0x3]; // 0x0019(0x0003)
	float DecompressedDuration; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.SplineCurves
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct FSplineCurves
{
public:
	FInterpCurveVector Position; // 0x0000(0x0018)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FInterpCurveQuat Rotation; // 0x0018(0x0018)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FInterpCurveVector Scale; // 0x0030(0x0018)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FInterpCurveFloat ReparamTable; // 0x0048(0x0018)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.SplineParams
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct FSplineParams
{
public:
	FVector _bb17ba9184; // 0x0000(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _4980e9022c; // 0x000C(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _7f003b93aa; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _818b231385; // 0x001C(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _67b94bad4b; // 0x0028(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _2739356e73; // 0x0034(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.SplinePoint
// Reflected property span: 0x0044 (Inherited: 0x0000)
struct FSplinePoint
{
public:
	float InputKey; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Position; // 0x0004(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector ArriveTangent; // 0x0010(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector LeaveTangent; // 0x001C(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRotator Rotation; // 0x0028(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector Scale; // 0x0034(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESplinePointType Type; // 0x0040(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_41[0x3]; // 0x0041(0x0003)
};

// ScriptStruct Engine.StatColorMapEntry
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FStatColorMapEntry
{
public:
	float In; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FColor out; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.StatColorMapping
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FStatColorMapping
{
public:
	FString StatName; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FStatColorMapEntry> ColorMap; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_NativeAccessSpecifierPublic)
	bool DisableBlend : 1; // 0x0020(0x01) mask 0x01
	char pad_20_1 : 7; // 0x0020(0x01)
	char pad_21[0x7]; // 0x0021(0x0007)
};

// ScriptStruct Engine.StructRedirect
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FStructRedirect
{
public:
	FName OldStructName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName NewStructName; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.SubsurfaceProfileStruct
// Reflected property span: 0x0024 (Inherited: 0x0000)
struct FSubsurfaceProfileStruct
{
public:
	float ScatterRadius; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor SubsurfaceColor; // 0x0004(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor FalloffColor; // 0x0014(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.TableRowBase
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FTableRowBase
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
};

// ScriptStruct Engine.TextureLODGroup
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct FTextureLODGroup
{
public:
	ETextureGroup Group; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0xB]; // 0x0001(0x000B)
	int32_t LODBias; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_10[0x4]; // 0x0010(0x0004)
	int32_t NumStreamedMips; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETextureMipGenSettings MipGenSettings; // 0x0018(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x3]; // 0x0019(0x0003)
	int32_t MinLODSize; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxLODSize; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
	FName MinMagFilter; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName MipFilter; // 0x0030(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Downscale; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETextureDownscaleOptions DownscaleOptions; // 0x003C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3D[0x3]; // 0x003D(0x0003)
};

// ScriptStruct Engine.TickFunction
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct FTickFunction
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	ETickingGroup TickGroup; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETickingGroup EndTickGroup; // 0x0009(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A[0x2]; // 0x000A(0x0002)
	bool bTickEvenWhenPaused : 1; // 0x000C(0x01) mask 0x01
	bool bCanEverTick : 1; // 0x000C(0x01) mask 0x02
	bool bStartWithTickEnabled : 1; // 0x000C(0x01) mask 0x04
	bool bAllowTickOnDedicatedServer : 1; // 0x000C(0x01) mask 0x08
	char pad_C_4 : 4; // 0x000C(0x01)
	char pad_D[0x33]; // 0x000D(0x0033)
	float TickInterval; // 0x0040(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_44[0xC]; // 0x0044(0x000C)
};

// ScriptStruct Engine.Timeline
// Reflected property span: 0x00E0 (Inherited: 0x0000)
struct FTimeline
{
public:
	E_3fddec470c _c3a28781a6; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_1[0x3]; // 0x0001(0x0003)
	float Length; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool bLooping : 1; // 0x0008(0x01) mask 0x01
	bool _c2744195ff : 1; // 0x0008(0x01) mask 0x02
	bool _2728097ee0 : 1; // 0x0008(0x01) mask 0x04
	char pad_8_3 : 5; // 0x0008(0x01)
	char pad_9[0x3]; // 0x0009(0x0003)
	float PlayRate; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float Position; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_14[0x4]; // 0x0014(0x0004)
	TArray<F_68741f06af> Events; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_RepSkip, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	TArray<F_586907d8e8> _23d16ef80e; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_RepSkip, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	TArray<F_179d41e762> _6c24cbf6a9; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_RepSkip, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	TArray<F_99f5f66405> _06a4cdf0c4; // 0x0048(0x0010)  (CPF_ZeroConstructor, CPF_RepSkip, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	FScriptDelegate _3c9f7d6713; // 0x0058(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_RepSkip, CPF_NoDestructor, CPF_NativeAccessSpecifierPrivate)
	FScriptDelegate _1e289d4cf7; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_RepSkip, CPF_NoDestructor, CPF_NativeAccessSpecifierPrivate)
	char pad_78[0x48]; // 0x0078(0x0048)
	TWeakObjectPtr<UObject> _7a31b1427a; // 0x00C0(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FName _74a1f38c3a; // 0x00C8(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UProperty* _d370247238; // 0x00D0(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_D8[0x8]; // 0x00D8(0x0008)
};

// ScriptStruct Engine.TimerHandle
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FTimerHandle
{
public:
	uint64_t Handle; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct Engine.TransformCurve
// Reflected property span: 0x0470 (Inherited: 0x0020)
struct FTransformCurve : FAnimCurveBase
{
public:
	FVectorCurve TranslationCurve; // 0x0020(0x0170)  (CPF_NativeAccessSpecifierPublic)
	FVectorCurve RotationCurve; // 0x0190(0x0170)  (CPF_NativeAccessSpecifierPublic)
	FVectorCurve ScaleCurve; // 0x0300(0x0170)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.TriangleSortSettings
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FTriangleSortSettings
{
public:
	E_176e7e6e8b TriangleSorting; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_12fef0282d _1264eb50c2; // 0x0001(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2[0x6]; // 0x0002(0x0006)
	FName _c9d7299980; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.URL
// Reflected property span: 0x0070 (Inherited: 0x0000)
struct FURL
{
public:
	FString Protocol; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Host; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Port; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
	FString Map; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString RedirectURL; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> Op; // 0x0048(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString Portal; // 0x0058(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Valid; // 0x0068(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_6C[0x4]; // 0x006C(0x0004)
};

// ScriptStruct Engine.UniqueNetIdRepl
// Reflected property span: 0x0018 (Inherited: 0x0001)
struct FUniqueNetIdRepl : FUniqueNetIdWrapper
{
public:
	char pad_1[0x17]; // 0x0001(0x0017)
};

// ScriptStruct Engine.Vector2MaterialInput
// Reflected property span: 0x0048 (Inherited: 0x0038)
struct FVector2MaterialInput : FMaterialInput
{
public:
	bool UseConstant : 1; // 0x0038(0x01) mask 0x01
	char pad_38_1 : 7; // 0x0038(0x01)
	char pad_39[0x3]; // 0x0039(0x0003)
	float ConstantX; // 0x003C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ConstantY; // 0x0040(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_44[0x4]; // 0x0044(0x0004)
};

// ScriptStruct Engine.Vector4Distribution
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FVector4Distribution
{
public:
	FDistributionLookupTable table; // 0x0000(0x0028)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.VectorCurve
// Reflected property span: 0x0170 (Inherited: 0x0020)
struct FVectorCurve : FAnimCurveBase
{
public:
	FRichCurve FloatCurves[3]; // 0x0020(0x0150)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.VectorDistribution
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FVectorDistribution
{
public:
	FDistributionLookupTable table; // 0x0000(0x0028)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.VectorMaterialInput
// Reflected property span: 0x0048 (Inherited: 0x0038)
struct FVectorMaterialInput : FMaterialInput
{
public:
	bool UseConstant : 1; // 0x0038(0x01) mask 0x01
	char pad_38_1 : 7; // 0x0038(0x01)
	char pad_39[0x3]; // 0x0039(0x0003)
	FVector Constant; // 0x003C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.VectorRK4SpringInterpolator
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FVectorRK4SpringInterpolator
{
public:
	float StiffnessConstant; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DampeningRatio; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.Vector_NetQuantize
// Reflected property span: 0x000C (Inherited: 0x000C)
struct FVector_NetQuantize : FVector
{
public:
};

// ScriptStruct Engine.Vector_NetQuantize10
// Reflected property span: 0x000C (Inherited: 0x000C)
struct FVector_NetQuantize10 : FVector
{
public:
};

// ScriptStruct Engine.Vector_NetQuantize100
// Reflected property span: 0x000C (Inherited: 0x000C)
struct FVector_NetQuantize100 : FVector
{
public:
};

// ScriptStruct Engine.Vector_NetQuantizeNormal
// Reflected property span: 0x000C (Inherited: 0x000C)
struct FVector_NetQuantizeNormal : FVector
{
public:
};

// ScriptStruct Engine.WalkableSlopeOverride
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FWalkableSlopeOverride
{
public:
	EWalkableSlopeBehavior WalkableSlopeBehavior; // 0x0000(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	float WalkableSlopeAngle; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x8]; // 0x0008(0x0008)
};

// ScriptStruct Engine.WeightedBlendable
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FWeightedBlendable
{
public:
	float weight; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	UObject* Object; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.WeightedBlendables
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FWeightedBlendables
{
public:
	TArray<FWeightedBlendable> Array; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.WorldContext
// Reflected property span: 0x0320 (Inherited: 0x0000)
struct FWorldContext
{
public:
	TEncryptedObjectPtr<UGameViewportClient> GameViewport; // 0x0000(0x0010)  (CPF_NoDestructor, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic, CPF_TObjectPtr)
	TArray<U_430babae07*> _2576bf967a; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_20[0x8]; // 0x0020(0x0008)
	FURL _e71c88eec5; // 0x0028(0x0070)  (CPF_NativeAccessSpecifierPublic)
	char pad_98[0x8]; // 0x0098(0x0008)
	U_320177e4d5* _320177e4d5; // 0x00A0(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_5e0b6633b6> _22ddf76ffd; // 0x00A8(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
	FURL _2c5d5cc09e; // 0x00B8(0x0070)  (CPF_NativeAccessSpecifierPublic)
	char pad_128[0x28]; // 0x0128(0x0028)
	TEncryptedObjectPtr<UGameInstance> _0e0bc0a5d2; // 0x0150(0x0010)  (CPF_NoDestructor, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic, CPF_TObjectPtr)
	char pad_160[0x20]; // 0x0160(0x0020)
	TArray<ULevel*> _053d480c77; // 0x0180(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_190[0x140]; // 0x0190(0x0140)
	TArray<F_8b01503d02> _c3e9604b5b; // 0x02D0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_2E0[0x20]; // 0x02E0(0x0020)
	TArray<F_3da70d126b> PackagesToFullyLoad; // 0x0300(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_310[0x10]; // 0x0310(0x0010)
};

// ScriptStruct Engine.*00eefca111
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_00eefca111
{
public:
	FName _e1bf6b6f92; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString _6012921ffe; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*019c941aff
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_019c941aff
{
public:
	FString _700fa6128b; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AreaID; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
	TSubclassOf<UObject> AreaClass; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*020bf07041
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_020bf07041
{
public:
	FBoneReference BoneReference; // 0x0000(0x0018)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float _a2fa2ab0f5; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct Engine.*02d0d3b0c4
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_02d0d3b0c4
{
public:
	FVector4 Plane; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PlaneOffsetOutside; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0xC]; // 0x0014(0x000C)
};

// ScriptStruct Engine.*033c42ca38
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_033c42ca38
{
public:
	UParticleSystem* ParticleSystem; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USoundBase* Sound; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*0346edee88
// Reflected property span: 0x00B0 (Inherited: 0x0000)
struct F_0346edee88
{
public:
	char pad_0[0xB0]; // 0x0000(0x00B0)
};

// ScriptStruct Engine.*03abba8ec6
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct F_03abba8ec6
{
public:
	float _dcf515d4a8; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _f6432ca43f; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float InnerRadius; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float OuterRadius; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _1fd791dc61; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*04183e86f9
// Reflected property span: 0x00D0 (Inherited: 0x00A0)
struct F_04183e86f9 : F_eba8c13650
{
public:
	// FVector StartLocation; // 0x0098(0x000C) reflected superclass-tail reuse
	char pad_A0[0x4]; // 0x00A0(0x0004)
	FVector _3e7b0e778e; // 0x00A4(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector TargetLocation; // 0x00B0(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _3333a18c26; // 0x00BC(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_BD[0x3]; // 0x00BD(0x0003)
	U_e4ed6a5a38* _b4c400bd4b; // 0x00C0(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UCurveFloat* _6a29d5adb1; // 0x00C8(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*04f53860a6
// Reflected property span: 0x0078 (Inherited: 0x0058)
struct F_04f53860a6 : FIndexedCurve
{
public:
	FString DefaultValue; // 0x0058(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_62394e1a7e> Keys; // 0x0068(0x0010)  (CPF_Edit, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*0526cb5184
// Reflected property span: 0x001C (Inherited: 0x0000)
struct F_0526cb5184
{
public:
	F_08e7d3a76a _3c46e083b8; // 0x0000(0x0018)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float BlendWeight; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*07128eb201
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_07128eb201
{
public:
	UAnimSequence* AnimSequence; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StartPosition; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float EndPosition; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*077fbeabaf
// Reflected property span: 0x0090 (Inherited: 0x0000)
struct F_077fbeabaf
{
public:
	TArray<FSmartName> _f5a35d5f33; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TArray<F_6ac6129305> Poses; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TArray<FName> Tracks; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TMap<FName, int32_t> _678c6608b9; // 0x0030(0x0050)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	TArray<FAnimCurveBase> Curves; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct Engine.*08a15722a1
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_08a15722a1
{
public:
	U_79549d5a06* Group; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	U_a3debc64ff* Track; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _0d40a1ea27; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _504ce37328; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*08e7d3a76a
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_08e7d3a76a
{
public:
	int32_t Indices[3]; // 0x0000(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Weights[3]; // 0x000C(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*09463e7fea
// Reflected property span: 0x0094 (Inherited: 0x0000)
struct F_09463e7fea
{
public:
	float Saturation; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_254b61681a Faces[6]; // 0x0004(0x0090)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*0992678662
// Reflected property span: 0x0040 (Inherited: 0x0008)
struct F_0992678662 : F_f003314c50
{
public:
	int32_t _0bf2fdca47; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NextState; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float CrossfadeDuration; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _16a765e11b; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _7418325c5b; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _b35ad6e5cf; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAlphaBlendOption BlendMode; // 0x0020(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_21[0x7]; // 0x0021(0x0007)
	UCurveFloat* CustomCurve; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UBlendProfile* BlendProfile; // 0x0030(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETransitionLogicType LogicType; // 0x0038(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_39[0x7]; // 0x0039(0x0007)
};

// ScriptStruct Engine.*09e6b366f8
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_09e6b366f8
{
public:
	FName PropertyName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ArrayIndex; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	UStruct* _5390495046; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*0a2118dc12
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct F_0a2118dc12
{
public:
	bool bGroup0 : 1; // 0x0000(0x01) mask 0x01
	bool bGroup1 : 1; // 0x0000(0x01) mask 0x02
	bool bGroup2 : 1; // 0x0000(0x01) mask 0x04
	bool bGroup3 : 1; // 0x0000(0x01) mask 0x08
	bool bGroup4 : 1; // 0x0000(0x01) mask 0x10
	bool bGroup5 : 1; // 0x0000(0x01) mask 0x20
	bool bGroup6 : 1; // 0x0000(0x01) mask 0x40
	bool bGroup7 : 1; // 0x0000(0x01) mask 0x80
	bool bGroup8 : 1; // 0x0001(0x01) mask 0x01
	bool bGroup9 : 1; // 0x0001(0x01) mask 0x02
	bool bGroup10 : 1; // 0x0001(0x01) mask 0x04
	bool bGroup11 : 1; // 0x0001(0x01) mask 0x08
	bool bGroup12 : 1; // 0x0001(0x01) mask 0x10
	bool bGroup13 : 1; // 0x0001(0x01) mask 0x20
	bool bGroup14 : 1; // 0x0001(0x01) mask 0x40
	bool bGroup15 : 1; // 0x0001(0x01) mask 0x80
	bool bGroup16 : 1; // 0x0002(0x01) mask 0x01
	bool bGroup17 : 1; // 0x0002(0x01) mask 0x02
	bool bGroup18 : 1; // 0x0002(0x01) mask 0x04
	bool bGroup19 : 1; // 0x0002(0x01) mask 0x08
	bool bGroup20 : 1; // 0x0002(0x01) mask 0x10
	bool bGroup21 : 1; // 0x0002(0x01) mask 0x20
	bool bGroup22 : 1; // 0x0002(0x01) mask 0x40
	bool bGroup23 : 1; // 0x0002(0x01) mask 0x80
	bool bGroup24 : 1; // 0x0003(0x01) mask 0x01
	bool bGroup25 : 1; // 0x0003(0x01) mask 0x02
	bool bGroup26 : 1; // 0x0003(0x01) mask 0x04
	bool bGroup27 : 1; // 0x0003(0x01) mask 0x08
	bool bGroup28 : 1; // 0x0003(0x01) mask 0x10
	bool bGroup29 : 1; // 0x0003(0x01) mask 0x20
	bool bGroup30 : 1; // 0x0003(0x01) mask 0x40
	bool bGroup31 : 1; // 0x0003(0x01) mask 0x80
};

// ScriptStruct Engine.*0ac3786e3f
// Reflected property span: 0x02D0 (Inherited: 0x0000)
struct F_0ac3786e3f
{
public:
	UParticleModuleRequired* _579a5e0b1c; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UParticleModuleSpawn* _6321fa737b; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	U_6022af9f8b* _7d599f0a63; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<UParticleModule*> _6edee7bc16; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_28[0x8]; // 0x0028(0x0008)
	F_2eabbbefcd _7ca371b7df; // 0x0030(0x0070)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FFloatDistribution VectorFieldScale; // 0x00A0(0x0028)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FFloatDistribution DragCoefficient; // 0x00C8(0x0028)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FFloatDistribution _a47e63da4d; // 0x00F0(0x0028)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FFloatDistribution _4e9cb3fee0; // 0x0118(0x0028)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _9bd90d0c56; // 0x0140(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _5d85f88842; // 0x014C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _b4d2be1f1f; // 0x0158(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _d0392e0a28; // 0x015C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _938822a40e; // 0x0168(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D _2b3e11501c; // 0x0174(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _7c935131c6; // 0x017C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _0779d33226; // 0x0180(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _c464990ef9; // 0x0184(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_8b36934c33 _8a1f683ca4; // 0x0188(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_b897754b5d _cdc13fe67d; // 0x0189(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_18A[0x2]; // 0x018A(0x0002)
	bool _ed021f39bf : 1; // 0x018C(0x01) mask 0x01
	bool bEnableCollision : 1; // 0x018C(0x01) mask 0x02
	char pad_18C_2 : 6; // 0x018C(0x01)
	char pad_18D[0x3]; // 0x018D(0x0003)
	EParticleCollisionMode _c6015ca2de; // 0x0190(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_191[0x3]; // 0x0191(0x0003)
	bool _e1e8b72615 : 1; // 0x0194(0x01) mask 0x01
	char pad_194_1 : 7; // 0x0194(0x01)
	char pad_195[0x3]; // 0x0195(0x0003)
	float _696b33b623; // 0x0198(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _0a4f2f987e; // 0x019C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRawDistributionVector _6c90d7ef7a; // 0x01A0(0x0050)  (CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	F_eed1070a4a _5f21025150; // 0x01F0(0x0038)  (CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	FRawDistributionVector _ce961771c5; // 0x0228(0x0050)  (CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	F_eed1070a4a _03ceed31fc; // 0x0278(0x0038)  (CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	FVector _1b3d87fe32; // 0x02B0(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _0b82444c64; // 0x02BC(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C8[0x8]; // 0x02C8(0x0008)
};

// ScriptStruct Engine.*0b0ef3c0fd
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_0b0ef3c0fd
{
public:
	float Size; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float CullDistance; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*0c59a4f9b8
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_0c59a4f9b8
{
public:
	char pad_0[0x28]; // 0x0000(0x0028)
};

// ScriptStruct Engine.*0ca59dfe2b
// Reflected property span: 0x0078 (Inherited: 0x0000)
struct F_0ca59dfe2b
{
public:
	TSoftObjectPtr<UStaticMesh> Mesh; // 0x0000(0x0020)  (CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<TSoftObjectPtr<UMaterialInterface>> _2f8a82e927; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
	char pad_30[0x1C]; // 0x0030(0x001C)
	float CachedMaxDrawDistance; // 0x004C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bImportantMesh : 1; // 0x0050(0x01) mask 0x01
	bool _3bd451f5d8 : 1; // 0x0050(0x01) mask 0x02
	bool LightingChannel0 : 1; // 0x0050(0x01) mask 0x04
	bool LightingChannel1 : 1; // 0x0050(0x01) mask 0x08
	bool _b1aeb947b0 : 1; // 0x0050(0x01) mask 0x10
	bool _cf0afca08d : 1; // 0x0050(0x01) mask 0x20
	bool _08307ebe0c : 1; // 0x0050(0x01) mask 0x40
	char pad_50_7 : 1; // 0x0050(0x01)
	EDecalChannel DecalChannel; // 0x0051(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_54d6e51403 IndoorOutdoorMask; // 0x0052(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionChannel _1224f33851; // 0x0053(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionEnabled CollisionEnabled; // 0x0054(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_55[0x3]; // 0x0055(0x0003)
	TArray<FResponseChannel> _8c9bcd9dd6; // 0x0058(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FName CollisionProfileName; // 0x0068(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MeshSize; // 0x0070(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_74[0x4]; // 0x0074(0x0004)
};

// ScriptStruct Engine.*0cff924a39
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_0cff924a39
{
public:
	FVector Value; // 0x0000(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FName Name; // 0x0010(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*0dae0ec85a
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_0dae0ec85a
{
public:
	FName _5a1fa4e934; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Offset; // 0x0008(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
};

// ScriptStruct Engine.*0f686fcbef
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct F_0f686fcbef
{
public:
	E_fad1208dfc _a2d7a03fa7; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*1025671391
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct F_1025671391
{
public:
	char pad_0[0x60]; // 0x0000(0x0060)
};

// ScriptStruct Engine.*105c2d3434
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct F_105c2d3434
{
public:
	int32_t _8a9d7eb9ca; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*1122a52de5
// Reflected property span: 0x0058 (Inherited: 0x0050)
struct F_1122a52de5 : FTickFunction
{
public:
	char pad_50[0x8]; // 0x0050(0x0008)
};

// ScriptStruct Engine.*112dfc0187
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_112dfc0187
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
};

// ScriptStruct Engine.*12cd434595
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_12cd434595
{
public:
	int32_t _6e8e41115a; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _f42a65229b; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TransitionIndex; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _c5a02c2ce9; // 0x000C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _9b058b2683; // 0x000D(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_E[0x2]; // 0x000E(0x0002)
	TArray<int32_t> _518967dfa0; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*133d3cea8a
// Reflected property span: 0x0058 (Inherited: 0x0050)
struct F_133d3cea8a : FTickFunction
{
public:
	char pad_50[0x8]; // 0x0050(0x0008)
};

// ScriptStruct Engine.*13f4111a55
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_13f4111a55
{
public:
	FName SlotName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_d96d6d4776 _d96d6d4776; // 0x0008(0x0010)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*14505d8c94
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct F_14505d8c94 : F_f003314c50
{
public:
	TArray<F_806e2659fd> Transitions; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t _25ddc78bbb; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _16a765e11b; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _7418325c5b; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _f4961ce790; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*1523b50906
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_1523b50906
{
public:
	TArray<int32_t> _2b6008685b; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t Direction; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
	FName ItemName; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PolyFlags; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
};

// ScriptStruct Engine.*154f9fff63
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_154f9fff63
{
public:
	UObject* Owner; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x10]; // 0x0008(0x0010)
};

// ScriptStruct Engine.*15dac006f9
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct F_15dac006f9
{
public:
	bool _28eb88f2dd : 1; // 0x0000(0x01) mask 0x01
	bool _f08ea15fbd : 1; // 0x0000(0x01) mask 0x02
	bool _099993e9f1 : 1; // 0x0000(0x01) mask 0x04
	bool _2e15e84e16 : 1; // 0x0000(0x01) mask 0x08
	bool _f0c2687326 : 1; // 0x0000(0x01) mask 0x10
	bool _97bd332689 : 1; // 0x0000(0x01) mask 0x20
	bool _4ce104a50a : 1; // 0x0000(0x01) mask 0x40
	bool _d893e5e245 : 1; // 0x0000(0x01) mask 0x80
	bool _1decb8a1de : 1; // 0x0001(0x01) mask 0x01
	char pad_1_1 : 7; // 0x0001(0x01)
	char pad_2[0x2]; // 0x0002(0x0002)
};

// ScriptStruct Engine.*178ab57558
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_178ab57558
{
public:
	EConstraintTransform _83005447dd; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	FName _f6a04d07ff; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float weight; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
};

// ScriptStruct Engine.*179d41e762
// Reflected property span: 0x0070 (Inherited: 0x0000)
struct F_179d41e762
{
public:
	UCurveFloat* _8a6e1cf21a; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate _791659052e; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FName TrackName; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _4c0145e7cf; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UFloatProperty* _9b290969b4; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_30[0x40]; // 0x0030(0x0040)
};

// ScriptStruct Engine.*1806545629
// Reflected property span: 0x00D0 (Inherited: 0x00A0)
struct F_1806545629 : F_eba8c13650
{
public:
	// FRotator Rotation; // 0x0098(0x000C) reflected superclass-tail reuse
	char pad_A0[0x4]; // 0x00A0(0x0004)
	float Distance; // 0x00A4(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Height; // 0x00A8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _20c31af43e; // 0x00AC(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_AD[0x3]; // 0x00AD(0x0003)
	U_e4ed6a5a38* _b4c400bd4b; // 0x00B0(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UCurveFloat* _6a29d5adb1; // 0x00B8(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C0[0x10]; // 0x00C0(0x0010)
};

// ScriptStruct Engine.*19077b219d
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_19077b219d
{
public:
	FName SlotName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<float> _cdebb64853; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*19ae9b4ee1
// Reflected property span: 0x0130 (Inherited: 0x0000)
struct F_19ae9b4ee1
{
public:
	FVector StartLocation; // 0x0000(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector LaunchVelocity; // 0x000C(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bTraceWithCollision; // 0x0018(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x3]; // 0x0019(0x0003)
	float ProjectileRadius; // 0x001C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxSimTime; // 0x0020(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bTraceWithChannel; // 0x0024(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bTraceWithProfile; // 0x0025(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_26[0xAA]; // 0x0026(0x00AA)
	ECollisionChannel TraceChannel; // 0x00D0(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D1[0x7]; // 0x00D1(0x0007)
	FName TraceProfile; // 0x00D8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<EObjectTypeQuery> ObjectTypes; // 0x00E0(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	TArray<AActor*> ActorsToIgnore; // 0x00F0(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	float SimFrequency; // 0x0100(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float OverrideGravityZ; // 0x0104(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DragForce; // 0x0108(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxSpeed; // 0x010C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UCurveFloat* MaxSpeedOverTimeCurve; // 0x0110(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EDrawDebugTrace DrawDebugType; // 0x0118(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_119[0x3]; // 0x0119(0x0003)
	float DrawDebugTime; // 0x011C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bTraceComplex; // 0x0120(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_121[0xF]; // 0x0121(0x000F)
};

// ScriptStruct Engine.*19e9a8087b
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_19e9a8087b
{
public:
	UMaterialInterface* MaterialInterface; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnableShadowCasting; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRecomputeTangent; // 0x0009(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A[0x6]; // 0x000A(0x0006)
	FName MaterialSlotName; // 0x0010(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_2341eb40b3 UVChannelData; // 0x0018(0x0014)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_EditConst, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
};

// ScriptStruct Engine.*1a2dae50c3
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_1a2dae50c3
{
public:
	FName ParamName; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FloatParam; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool BoolParam; // 0x000C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D[0x3]; // 0x000D(0x0003)
	int32_t IntParam; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
	USoundWave* SoundWaveParam; // 0x0018(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*1a3922c8ef
// Reflected property span: 0x0104 (Inherited: 0x0000)
struct F_1a3922c8ef
{
public:
	float _cf81ba8c17; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _81f5c2400a; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _00643b3623; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _731a658320; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_2844716446 _c0718cf6db; // 0x0010(0x001C)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_47eda4871e _dde2bd5a4e; // 0x002C(0x0020)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_c567cd7e83 _d7c71b7715; // 0x004C(0x001C)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_f8b428fbbc _b4bdc2f1b4; // 0x0068(0x004C)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_f26b84edec _7a24eaf96d; // 0x00B4(0x004C)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool _ce645d051e : 1; // 0x0100(0x01) mask 0x01
	bool bEnableProjection : 1; // 0x0100(0x01) mask 0x02
	bool bAngularBreakable : 1; // 0x0100(0x01) mask 0x04
	bool _6968bf3a36 : 1; // 0x0100(0x01) mask 0x08
	char pad_100_4 : 4; // 0x0100(0x01)
	char pad_101[0x3]; // 0x0101(0x0003)
};

// ScriptStruct Engine.*1a8325ee97
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct F_1a8325ee97
{
public:
	TArray<F_8135bf8afd> _a13d96953d; // 0x0000(0x0010)  (CPF_Edit, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_61f9fd0a50> _eab424e2f6; // 0x0010(0x0010)  (CPF_Edit, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_60d033edc3> _42bc38ce9f; // 0x0020(0x0010)  (CPF_Edit, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_6da9d3f470> _ac625d6bcf; // 0x0030(0x0010)  (CPF_Edit, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_40[0x8]; // 0x0040(0x0008)
};

// ScriptStruct Engine.*1c503e3e9f
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_1c503e3e9f
{
public:
	TSubclassOf<APawn> PawnClass; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAnimSequence* AnimSeq; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x0010(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRotator Rotation; // 0x001C(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	APawn* _1b4d8b48d6; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*1c613c536f
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_1c613c536f
{
public:
	FName ParameterName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Default; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _883e1a9b59; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _443302e4fe; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _872b296d94; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _0ebeae6984; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_ddf1ac618c _fad90ca1c5; // 0x001C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1D[0x3]; // 0x001D(0x0003)
};

// ScriptStruct Engine.*1d57c84713
// Reflected property span: 0x0058 (Inherited: 0x0050)
struct F_1d57c84713 : FTickFunction
{
public:
	char pad_50[0x8]; // 0x0050(0x0008)
};

// ScriptStruct Engine.*1d84c15f41
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_1d84c15f41
{
public:
	FString CurveName; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UObject* _1843a5a76d; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*1eb2ddc8a3
// Reflected property span: 0x0070 (Inherited: 0x0000)
struct F_1eb2ddc8a3
{
public:
	TWeakObjectPtr<UPlayerInput> PlayerInput; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x68]; // 0x0008(0x0068)
};

// ScriptStruct Engine.*1edbe1a9b5
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_1edbe1a9b5
{
public:
	UMaterialInterface* MaterialInterface; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName MaterialSlotName; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_2341eb40b3 UVChannelData; // 0x0010(0x0014)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
};

// ScriptStruct Engine.*209f7c6ebf
// Reflected property span: 0x001C (Inherited: 0x0000)
struct F_209f7c6ebf
{
public:
	float DamageThreshold; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _bd17512319; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnableImpactDamage; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
	float _8913cb248e; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _5ae713f1fb; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bCustomImpactResistance; // 0x0014(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_15[0x3]; // 0x0015(0x0003)
	float _bc025b4119; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*20e0abe3ef
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct F_20e0abe3ef
{
public:
	E_74c2aa96c3 Mode; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	FVector _110bb2cf10; // 0x0004(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _bf190977de; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*22247047a4
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_22247047a4
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
};

// ScriptStruct Engine.*22d4df4ef4
// Reflected property span: 0x00A0 (Inherited: 0x0000)
struct F_22d4df4ef4
{
public:
	char pad_0[0x20]; // 0x0000(0x0020)
	TArray<F_c8b050328f> PaintedVertices; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_30[0x70]; // 0x0030(0x0070)
};

// ScriptStruct Engine.*2341eb40b3
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct F_2341eb40b3
{
public:
	bool _4de567a69d; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOverrideDensities; // 0x0001(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2[0x2]; // 0x0002(0x0002)
	float _5818aecbb5[4]; // 0x0004(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*23eeeef7a3
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_23eeeef7a3
{
public:
	FName _b88f08d158; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsLocalSimulation : 1; // 0x0008(0x01) mask 0x01
	char pad_8_1 : 7; // 0x0008(0x01)
	char pad_9[0x3]; // 0x0009(0x0003)
	float OrientationStrength; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AngularVelocityStrength; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PositionStrength; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float VelocityStrength; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxLinearForce; // 0x001C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxAngularForce; // 0x0020(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
};

// ScriptStruct Engine.*243c307c04
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_243c307c04
{
public:
	TArray<F_178ab57558> _fe4c62e073; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*247f1733a4
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_247f1733a4
{
public:
	UAnimationAsset* _14fa15ad7d; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAnimationAsset* _30c4bf5c3d; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*251a54dc0a
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_251a54dc0a
{
public:
	FVector Position; // 0x0000(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor Color; // 0x000C(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PointSize; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _87f9d915af; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t _5ec0da3218; // 0x0024(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_25[0x3]; // 0x0025(0x0003)
};

// ScriptStruct Engine.*254b61681a
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_254b61681a
{
public:
	FColor Color; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor Tint; // 0x0004(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FaceSaturation; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*2758894f63
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_2758894f63
{
public:
	char pad_0[0x20]; // 0x0000(0x0020)
};

// ScriptStruct Engine.*277774126a
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_277774126a
{
public:
	TArray<FScriptDelegate> Delegates; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*2840c51d62
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_2840c51d62
{
public:
	float Time; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Value; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*2844716446
// Reflected property span: 0x001C (Inherited: 0x0014)
struct F_2844716446 : F_f1c0e42578
{
public:
	float Limit; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_923068c8d7 _96d4a35019; // 0x0018(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_923068c8d7 _dda3e2f5bb; // 0x0019(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_923068c8d7 _a3b87ebc1f; // 0x001A(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1B[0x1]; // 0x001B(0x0001)
};

// ScriptStruct Engine.*28a3e7f629
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_28a3e7f629
{
public:
	char pad_0[0x50]; // 0x0000(0x0050)
};

// ScriptStruct Engine.*2a3e493e15
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_2a3e493e15
{
public:
	TSubclassOf<U_a3debc64ff> _cd33c7d6b8; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString _72833945f7; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t GroupIndex; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct Engine.*2b2c489ac4
// Reflected property span: 0x000C (Inherited: 0x0000)
struct F_2b2c489ac4
{
public:
	FVector2D Center; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Radius; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*2bcd938632
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_2bcd938632
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
};

// ScriptStruct Engine.*2d6bbc2cad
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_2d6bbc2cad
{
public:
	FName _97b91df72d; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _6b2649ef99; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _8a29b6076c; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
};

// ScriptStruct Engine.*2e074d7d2c
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_2e074d7d2c
{
public:
	FName LevelBlockId; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _8cdf3be929; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t InstanceId; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*2eabbbefcd
// Reflected property span: 0x0070 (Inherited: 0x0000)
struct F_2eabbbefcd
{
public:
	UVectorField* Field; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x8]; // 0x0008(0x0008)
	FTransform Transform; // 0x0010(0x0030)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FRotator _51a400e821; // 0x0040(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FRotator _4f6b9cff47; // 0x004C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FRotator RotationRate; // 0x0058(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float Intensity; // 0x0064(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _5d7cf022ee; // 0x0068(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _6e8e885d87 : 1; // 0x006C(0x01) mask 0x01
	bool _cd7073ad17 : 1; // 0x006C(0x01) mask 0x02
	bool _77113ed837 : 1; // 0x006C(0x01) mask 0x04
	bool _931f0b58fa : 1; // 0x006C(0x01) mask 0x08
	bool _ebd5dde514 : 1; // 0x006C(0x01) mask 0x10
	char pad_6C_5 : 3; // 0x006C(0x01)
	char pad_6D[0x3]; // 0x006D(0x0003)
};

// ScriptStruct Engine.*2ff4896634
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_2ff4896634
{
public:
	EParticleEventType Type; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	int32_t Frequency; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _38d1016a52; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _d806081bf6 : 1; // 0x000C(0x01) mask 0x01
	bool _23b694c415 : 1; // 0x000C(0x01) mask 0x02
	bool _f393e50c9c : 1; // 0x000C(0x01) mask 0x04
	bool _d5d2cfe366 : 1; // 0x000C(0x01) mask 0x08
	char pad_C_4 : 4; // 0x000C(0x01)
	char pad_D[0x3]; // 0x000D(0x0003)
	FName _501da31f02; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<U_da08cb55d9*> _d2c5d5bae4; // 0x0018(0x0010)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*3133acddc7
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct F_3133acddc7
{
public:
	bool _f788c15c8b : 1; // 0x0000(0x01) mask 0x01
	bool _4425f47743 : 1; // 0x0000(0x01) mask 0x02
	bool _096d691f83 : 1; // 0x0000(0x01) mask 0x04
	bool _a7adb3b26c : 1; // 0x0000(0x01) mask 0x08
	bool _b0b08d3438 : 1; // 0x0000(0x01) mask 0x10
	bool _c9a77468f9 : 1; // 0x0000(0x01) mask 0x20
	bool _4c29e8e4bf : 1; // 0x0000(0x01) mask 0x40
	bool _0a83cb90be : 1; // 0x0000(0x01) mask 0x80
	bool _6e6d007c0e : 1; // 0x0001(0x01) mask 0x01
	bool _7f37c222b7 : 1; // 0x0001(0x01) mask 0x02
	bool _f900699b62 : 1; // 0x0001(0x01) mask 0x04
	bool _4b0f030009 : 1; // 0x0001(0x01) mask 0x08
	bool _859de26a3b : 1; // 0x0001(0x01) mask 0x10
	bool _9f80c1ec7a : 1; // 0x0001(0x01) mask 0x20
	bool _2dc0a5e940 : 1; // 0x0001(0x01) mask 0x40
	bool _5f256eed63 : 1; // 0x0001(0x01) mask 0x80
	char pad_2[0x2]; // 0x0002(0x0002)
};

// ScriptStruct Engine.*3160392eb9
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_3160392eb9
{
public:
	TArray<F_7584e41b96> _503227fdf2; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct Engine.*31be498dd9
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_31be498dd9
{
public:
	FVector4 _5bcadaada4; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 _9b41cc1c32; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 _3a42be2ff8; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 _565202ac78; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*35d5b80a24
// Reflected property span: 0x00D0 (Inherited: 0x0000)
struct F_35d5b80a24
{
public:
	char pad_0[0x4]; // 0x0000(0x0004)
	float BlurLevel; // 0x0004(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DepthBlurPower; // 0x0008(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DepthBlurBlackPoint; // 0x000C(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DepthBlurWhitePoint; // 0x0010(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ScopeRadiusNear; // 0x0014(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ScopeRadiusFar; // 0x0018(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ScopeEllipseRatio; // 0x001C(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bReverseScopeMask : 1; // 0x0020(0x01) mask 0x01
	bool bReticleExtendTextureBorder : 1; // 0x0020(0x01) mask 0x02
	char pad_20_2 : 6; // 0x0020(0x01)
	char pad_21[0x3]; // 0x0021(0x0003)
	float ReticleAngularSize; // 0x0024(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D ReticleTextureCenter; // 0x0028(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ReticleGamma; // 0x0030(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor ReticleTint; // 0x0034(0x0010)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LensDistortion; // 0x0044(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LensCA; // 0x0048(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float OuterBrightness; // 0x004C(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor LensTint; // 0x0050(0x0010)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ParallaxMovementScale; // 0x0060(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ParallaxRadiusScale; // 0x0064(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector ScopeCenterNear; // 0x0068(0x000C)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector ScopeCenterFar; // 0x0074(0x000C)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector ReticleCenter; // 0x0080(0x000C)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector ReticleUp; // 0x008C(0x000C)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D ReticleRect; // 0x0098(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture2D* ReticleTexture; // 0x00A0(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture2D* ReticleMaskTexture; // 0x00A8(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ReticleDirtPower; // 0x00B0(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ReticleDirtSize; // 0x00B4(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture2D* ReticleDirtTexture; // 0x00B8(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 ReticleBrightSceneVisibilityMultipliers; // 0x00C0(0x0010)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*38f66b6364
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_38f66b6364
{
public:
	TArray<FTransform> Bones; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*39560c7311
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_39560c7311
{
public:
	FName ActionName; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EInputEvent KeyEvent; // 0x0008(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
};

// ScriptStruct Engine.*39c074a989
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_39c074a989
{
public:
	int32_t Bones[8]; // 0x0000(0x0020)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t Weights[8]; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*39f78550b2
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_39f78550b2
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
};

// ScriptStruct Engine.*3cad3455e1
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_3cad3455e1
{
public:
	FVector Offset; // 0x0000(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Extent; // 0x000C(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*3ced2cb76e
// Reflected property span: 0x00A8 (Inherited: 0x0000)
struct F_3ced2cb76e
{
public:
	bool bActive; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	int32_t ScreenSize; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRecalculateNormals; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
	float HardAngleThreshold; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MergeDistance; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _11ea96850b; // 0x0014(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_15[0x3]; // 0x0015(0x0003)
	float _c6d981bd8c; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _6ba3f41a06; // 0x001C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _aa4db91cb8; // 0x0020(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _2c66946230; // 0x0021(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _f62f8b3d71; // 0x0022(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_23[0x5]; // 0x0023(0x0005)
	FSimplygonMaterialLODSettings _3a0d506b96; // 0x0028(0x0080)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*3d37373c97
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_3d37373c97
{
public:
	FName LevelBlockId; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	U_345d1ec2f8* Data; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FTransform Transform; // 0x0010(0x0030)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*3da70d126b
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_3da70d126b
{
public:
	E_86baacf051 _0c8f4daf0b; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	FString Tag; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FName> _d68c26d6c4; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<UObject*> _5eb0f72b02; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*3ddd975ba2
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_3ddd975ba2
{
public:
	FString _ef3548ad05; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString _6dfd319900; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TWeakObjectPtr<UObject> _db3c3e231a; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _f07850c257; // 0x0028(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _91207074cb; // 0x0029(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2A[0x6]; // 0x002A(0x0006)
};

// ScriptStruct Engine.*3ed9f9d229
// Reflected property span: 0x0080 (Inherited: 0x0000)
struct F_3ed9f9d229
{
public:
	bool _19733e8ebc : 1; // 0x0000(0x01) mask 0x01
	bool _2a0a7a5d57 : 1; // 0x0000(0x01) mask 0x02
	bool _3d566b08ab : 1; // 0x0000(0x01) mask 0x04
	bool _833f099b05 : 1; // 0x0000(0x01) mask 0x08
	char pad_0_4 : 4; // 0x0000(0x01)
	char pad_1[0x7]; // 0x0001(0x0007)
	FRuntimeFloatCurve Curve; // 0x0008(0x0078)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*3f48ad387e
// Reflected property span: 0x0088 (Inherited: 0x0000)
struct F_3f48ad387e
{
public:
	char pad_0[0x4]; // 0x0000(0x0004)
	int32_t UpdateRate; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _0278d99603; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _e87d97f2b2; // 0x000C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _c6fd706ae3; // 0x000D(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _152736abea; // 0x000E(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _963d327397; // 0x000F(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _04c1de7130; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _4aa667bfa5; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_18[0x4]; // 0x0018(0x0004)
	int32_t _17c92be97f; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<float> _8aa3c1d457; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TMap<int32_t, int32_t> _549a1c6b63; // 0x0030(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t _aa4b9ed4d0; // 0x0080(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_f3eef8e48e _f005e11309; // 0x0084(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_85[0x3]; // 0x0085(0x0003)
};

// ScriptStruct Engine.*40c2730cc1
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_40c2730cc1
{
public:
	char pad_0[0x18]; // 0x0000(0x0018)
};

// ScriptStruct Engine.*412f86421c
// Reflected property span: 0x00E0 (Inherited: 0x00A0)
struct F_412f86421c : F_eba8c13650
{
public:
	// FVector Location; // 0x0098(0x000C) reflected superclass-tail reuse
	char pad_A0[0x8]; // 0x00A0(0x0008)
	AActor* _a38a1ab9f4; // 0x00A8(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Radius; // 0x00B0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Strength; // 0x00B4(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _01c874cf1b; // 0x00B8(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _fe34a0f166; // 0x00B9(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_BA[0x6]; // 0x00BA(0x0006)
	UCurveFloat* _bc9354adb5; // 0x00C0(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UCurveFloat* _4a31c39735; // 0x00C8(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _cf94aa32d5; // 0x00D0(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D1[0x3]; // 0x00D1(0x0003)
	FRotator _8fb46632d4; // 0x00D4(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*415e833b6e
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_415e833b6e
{
public:
	float BlendTime; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_c66cd4fd0f BlendFunction; // 0x0004(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
	float BlendExp; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bLockOutgoing : 1; // 0x000C(0x01) mask 0x01
	char pad_C_1 : 7; // 0x000C(0x01)
	char pad_D[0x3]; // 0x000D(0x0003)
};

// ScriptStruct Engine.*418f1fbc56
// Reflected property span: 0x0080 (Inherited: 0x0000)
struct F_418f1fbc56
{
public:
	FName PlatformName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _595371bab8; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _d37c9eec28; // 0x0009(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A[0x6]; // 0x000A(0x0006)
	TArray<FName> _3e3474da2c; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TSet<FStringAssetReference> ExcludedAssets; // 0x0020(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FString> ExcludedFolderPaths; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*41a6c93c96
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_41a6c93c96
{
public:
	F_5f20e466b0 _86c04302d9; // 0x0000(0x0010)  (CPF_NoDestructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	F_9155e91f5e _22752c5001; // 0x0010(0x0010)  (CPF_NoDestructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	TArray<F_9155e91f5e> _5806f32083; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	FBoxSphereBounds _8ea819f920; // 0x0030(0x001C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float ScreenSize; // 0x004C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*41d1395a20
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_41d1395a20
{
public:
	TArray<FQuat> _b7951f46dd; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<float> Times; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*4335db745d
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_4335db745d
{
public:
	FName LevelBlockId; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint32_t TypeId; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _f5feeb5b7b : 1; // 0x000C(0x01) mask 0x01
	char pad_C_1 : 7; // 0x000C(0x01)
	char pad_D[0x3]; // 0x000D(0x0003)
	FTransform Transform; // 0x0010(0x0030)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*4439f84a96
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_4439f84a96
{
public:
	FGuid _88313d5a6e; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UMaterialFunction* Function; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*44cda47ac5
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_44cda47ac5
{
public:
	float _fddb0ebe41; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float WaveLengthScale; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x8]; // 0x0008(0x0008)
	FVector4 FoamBias; // 0x0010(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*4535524608
// Reflected property span: 0x00F0 (Inherited: 0x0000)
struct F_4535524608
{
public:
	FString LayerName; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FExpressionInput weight; // 0x0010(0x0038)  (CPF_NativeAccessSpecifierPublic)
	FExpressionInput UV; // 0x0048(0x0038)  (CPF_NativeAccessSpecifierPublic)
	FExpressionInput _660836b5a3; // 0x0080(0x0038)  (CPF_NativeAccessSpecifierPublic)
	FExpressionInput NormalTexture; // 0x00B8(0x0038)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*45feeaa6fd
// Reflected property span: 0x000C (Inherited: 0x000C)
struct F_45feeaa6fd : F_50a670fa54
{
public:
};

// ScriptStruct Engine.*46d492360b
// Reflected property span: 0x001C (Inherited: 0x0000)
struct F_46d492360b
{
public:
	FVector Location; // 0x0000(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Velocity; // 0x000C(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Time; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*47d925d956
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_47d925d956
{
public:
	FString TabName; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_b8dd304735> Curves; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	float _ebe6c5a54e; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _16e0d1f69f; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _c8bbe40981; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _e8ace9c00f; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*47eda4871e
// Reflected property span: 0x0020 (Inherited: 0x0014)
struct F_47eda4871e : F_f1c0e42578
{
public:
	float _8c8c528713; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _83992071b5; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_60ca90d18d _330a5e0203; // 0x001C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_60ca90d18d _45dee2c440; // 0x001D(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1E[0x2]; // 0x001E(0x0002)
};

// ScriptStruct Engine.*485e9ac0f5
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_485e9ac0f5
{
public:
	FName Category; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText DisplayName; // 0x0008(0x0018)  (CPF_NativeAccessSpecifierPublic)
	FText Description; // 0x0020(0x0018)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*4956ff8135
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_4956ff8135
{
public:
	UAnimationAsset* AnimToPlay; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSavedLooping : 1; // 0x0008(0x01) mask 0x01
	bool bSavedPlaying : 1; // 0x0008(0x01) mask 0x02
	char pad_8_2 : 6; // 0x0008(0x01)
	char pad_9[0x3]; // 0x0009(0x0003)
	float SavedPosition; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SavedPlayRate; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
};

// ScriptStruct Engine.*498f5aa856
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_498f5aa856
{
public:
	FGuid _88313d5a6e; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UMaterialParameterCollection* _0d80e9f501; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*499479b676
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_499479b676
{
public:
	UMaterialInterface* Material; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UCurveFloat* DistanceToOpacityCurve; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSizeIsInScreenSpace : 1; // 0x0010(0x01) mask 0x01
	char pad_10_1 : 7; // 0x0010(0x01)
	char pad_11[0x3]; // 0x0011(0x0003)
	float BaseSizeX; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BaseSizeY; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
	UCurveFloat* DistanceToSizeCurve; // 0x0020(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*4a303e829a
// Reflected property span: 0x0168 (Inherited: 0x0000)
struct F_4a303e829a
{
public:
	float Time; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	F_5e0cd2a739 RootMotion; // 0x0008(0x0160)  (CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*4c9639bcaf
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_4c9639bcaf
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
};

// ScriptStruct Engine.*4c9a5076e1
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_4c9a5076e1
{
public:
	FVector _a617cbd28b; // 0x0000(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _bfe372ff0b; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _ed08d258e8; // 0x0010(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _1576d9f18b; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _a86057b2a5; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _8033f2600c; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*4dd2356fbc
// Reflected property span: 0x05C0 (Inherited: 0x0000)
struct F_4dd2356fbc
{
public:
	float OrthoNearClipPlane; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AspectRatio; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bConstrainAspectRatio : 1; // 0x0008(0x01) mask 0x01
	bool bUseFieldOfViewForLOD : 1; // 0x0008(0x01) mask 0x02
	char pad_8_2 : 6; // 0x0008(0x01)
	char pad_9[0x3]; // 0x0009(0x0003)
	float OrthoFarClipPlane; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PostProcessBlendWeight; // 0x0010(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D OffCenterProjectionOffset; // 0x0014(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_Transient, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float OrthoWidth; // 0x001C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FPostProcessSettings PostProcessSettings; // 0x0020(0x0580)  (CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FRotator Rotation; // 0x05A0(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x05AC(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECameraProjectionMode ProjectionMode; // 0x05B8(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5B9[0x3]; // 0x05B9(0x0003)
	float FOV; // 0x05BC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*4e321e7528
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_4e321e7528
{
public:
	TArray<F_db86cba245> Points; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*4e80f51813
// Reflected property span: 0x04B0 (Inherited: 0x0000)
struct F_4e80f51813
{
public:
	FMeshBuildSettings BuildSettings; // 0x0000(0x0040)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FMeshReductionSettings ReductionSettings; // 0x0040(0x0158)  (CPF_NativeAccessSpecifierPublic)
	F_3ced2cb76e RemeshingSettings; // 0x0198(0x00A8)  (CPF_Deprecated, CPF_NativeAccessSpecifierPublic)
	bool _4080e8f11b; // 0x0240(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_241[0x7]; // 0x0241(0x0007)
	FGroupedStaticMeshOptimizationSettings OptimizationSettings; // 0x0248(0x0260)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	float LODDistance; // 0x04A8(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ScreenSize; // 0x04AC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*4ed52f40a6
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct F_4ed52f40a6
{
public:
	char pad_0[0x1]; // 0x0000(0x0001)
};

// ScriptStruct Engine.*4efc2c3ca4
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct F_4efc2c3ca4
{
public:
	UPrimitiveComponent* MovementBase; // 0x0000(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName BoneName; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector_NetQuantize100 Location; // 0x0010(0x000C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FRotator Rotation; // 0x001C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool _aeffc7582a; // 0x0028(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _a00196608a; // 0x0029(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _935447c9b1; // 0x002A(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2B[0x5]; // 0x002B(0x0005)
	UPrimitiveComponent* _2a491313b4; // 0x0030(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _f26aac5bb9; // 0x0038(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_44[0x4]; // 0x0044(0x0004)
};

// ScriptStruct Engine.*4f49f36e72
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_4f49f36e72
{
public:
	FName ParameterName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid ID; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*4fb891ca83
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_4fb891ca83
{
public:
	FName ProfileName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_23eeeef7a3 _23eeeef7a3; // 0x0008(0x0028)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*502dd41d21
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_502dd41d21
{
public:
	bool bClipText : 1; // 0x0000(0x01) mask 0x01
	bool bEnableShadow : 1; // 0x0000(0x01) mask 0x02
	char pad_0_2 : 6; // 0x0000(0x01)
	char pad_1[0x3]; // 0x0001(0x0003)
	F_ed985b77c5 GlowInfo; // 0x0004(0x0024)  (CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*50829fd105
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct F_50829fd105
{
public:
	int32_t Data; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*50a670fa54
// Reflected property span: 0x000C (Inherited: 0x0000)
struct F_50a670fa54
{
public:
	float IndirectLightingSaturation; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ShadowExponent; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseAreaShadowsForStationaryLight; // 0x0008(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
};

// ScriptStruct Engine.*50fb3d33b9
// Reflected property span: 0x0180 (Inherited: 0x0000)
struct F_50fb3d33b9
{
public:
	TArray<FColor> _1116587264; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FColor> _ade0175392; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FColor> _954dc7d711; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FVector4 ColorScale; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 _a61b64d1b1; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 _4b169a8bee; // 0x0050(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 _a4b2928741; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 _fac333cd81; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 _db1d36a083; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 _1afbc093ff; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 _d632549bd6; // 0x00A0(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _9bd90d0c56; // 0x00B0(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _d0392e0a28; // 0x00BC(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _938822a40e; // 0x00C8(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _c92293dba4; // 0x00D4(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _a7df515992; // 0x00E0(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _2047df7e3f; // 0x00EC(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _1974ecdcad; // 0x00F8(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _c949ed22fc; // 0x0104(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _0a10153de7; // 0x0108(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _b3c72b407c; // 0x010C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _97710a2225; // 0x0110(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _dc02eef00d; // 0x0114(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _62150982a5; // 0x0118(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _3ea4e920dd; // 0x011C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _3aa53b0b9a; // 0x0120(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _8b0df6466b; // 0x0124(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _f6784fdc4c; // 0x0128(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _dd780bae14; // 0x012C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _e21e73c8dd; // 0x0130(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _a133334d69; // 0x0134(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _da03d84e8f; // 0x0138(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _9cbcd995a8; // 0x013C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _6e90d2c379; // 0x0140(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_8b36934c33 _8a1f683ca4; // 0x0144(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_b897754b5d _cdc13fe67d; // 0x0145(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_146[0x2]; // 0x0146(0x0002)
	FVector2D _8a5a4939cb; // 0x0148(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _1b3d87fe32; // 0x0150(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _0b82444c64; // 0x015C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _e1e8b72615 : 1; // 0x0168(0x01) mask 0x01
	char pad_168_1 : 7; // 0x0168(0x01)
	char pad_169[0x3]; // 0x0169(0x0003)
	float _696b33b623; // 0x016C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _0a4f2f987e; // 0x0170(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_174[0xC]; // 0x0174(0x000C)
};

// ScriptStruct Engine.*518fa79fcc
// Reflected property span: 0x002C (Inherited: 0x0000)
struct F_518fa79fcc
{
public:
	float Volume; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Pitch; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _5502373cea; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _7354b808be; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _54c51058e7; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _212e2c46ec; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _f5dfc3e0f1; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _1750ad5364 : 1; // 0x001C(0x01) mask 0x01
	bool _85b97abf46 : 1; // 0x001C(0x01) mask 0x02
	bool _f69179d457 : 1; // 0x001C(0x01) mask 0x04
	bool _0c2b5d08e0 : 1; // 0x001C(0x01) mask 0x08
	bool _df41873a96 : 1; // 0x001C(0x01) mask 0x10
	char pad_1C_5 : 3; // 0x001C(0x01)
	char pad_1D[0x3]; // 0x001D(0x0003)
	float _d8d7e3996b; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _9733c501a0 : 1; // 0x0024(0x01) mask 0x01
	bool _e5a45099fe : 1; // 0x0024(0x01) mask 0x02
	char pad_24_2 : 6; // 0x0024(0x01)
	char pad_25[0x3]; // 0x0025(0x0003)
	EAudioOutputTarget _7f2abfa202; // 0x0028(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29[0x3]; // 0x0029(0x0003)
};

// ScriptStruct Engine.*519a355832
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct F_519a355832
{
public:
	char pad_0[0x1]; // 0x0000(0x0001)
};

// ScriptStruct Engine.*51befbf39e
// Reflected property span: 0x0070 (Inherited: 0x0058)
struct F_51befbf39e : FIndexedCurve
{
public:
	TArray<F_2840c51d62> Keys; // 0x0058(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	int32_t DefaultValue; // 0x0068(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool _d5b9a1c8ae; // 0x006C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_6D[0x3]; // 0x006D(0x0003)
};

// ScriptStruct Engine.*5254cb418c
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_5254cb418c
{
public:
	TSubclassOf<UObject> Type; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Total; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
};

// ScriptStruct Engine.*53aee2e9a8
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct F_53aee2e9a8
{
public:
	FVector TargetLocation; // 0x0000(0x000C)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float GenerateRadiusMin; // 0x000C(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float GenerateRadiusMax; // 0x0010(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*53dac5a956
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_53dac5a956
{
public:
	float Height; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Density; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*54c659a19f
// Reflected property span: 0x06A0 (Inherited: 0x0520)
struct F_54c659a19f : F_67db2031f0
{
public:
	char pad_520[0x180]; // 0x0520(0x0180)
};

// ScriptStruct Engine.*575d80e11b
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_575d80e11b
{
public:
	bool _77953d34c0 : 1; // 0x0000(0x01) mask 0x01
	bool _d85d779c13 : 1; // 0x0000(0x01) mask 0x02
	bool _5e17bb5a42 : 1; // 0x0000(0x01) mask 0x04
	char pad_0_3 : 5; // 0x0000(0x01)
	EImposterCaptureType _83026fdf02; // 0x0001(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EImposterCaptureType _ef1bcf5621; // 0x0002(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EImposterCaptureType _b896e4908a; // 0x0003(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EImposterCaptureType _44b5545ba2; // 0x0004(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EImposterCaptureType _9e6b5ef7bc; // 0x0005(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t _df70d884ca; // 0x0006(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t _be362679f0; // 0x0007(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ScreenSize; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor _1add7a85f4; // 0x000C(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BaseSaturation; // 0x001C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float VariationBrightness; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BaseBrightness; // 0x0024(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*57f8205bda
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_57f8205bda
{
public:
	float Height; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Density; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*586907d8e8
// Reflected property span: 0x0070 (Inherited: 0x0000)
struct F_586907d8e8
{
public:
	U_e4ed6a5a38* VectorCurve; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate _791659052e; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FName TrackName; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _4c5e11451b; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UStructProperty* _ea4c268fc6; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_30[0x40]; // 0x0030(0x0040)
};

// ScriptStruct Engine.*596184ac84
// Reflected property span: 0x00F8 (Inherited: 0x0000)
struct F_596184ac84
{
public:
	char pad_0[0xF8]; // 0x0000(0x00F8)
};

// ScriptStruct Engine.*59665c5676
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_59665c5676
{
public:
	FTransform Transform; // 0x0000(0x0030)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float _629123bf6a; // 0x0030(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Alpha; // 0x0034(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_38[0x8]; // 0x0038(0x0008)
	FVector4 CustomData; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*5a02d8ced0
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_5a02d8ced0
{
public:
	EAdditiveAnimationType _7506ae4a9a; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	float weight; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x38]; // 0x0008(0x0038)
};

// ScriptStruct Engine.*5a38f9475d
// Reflected property span: 0x0058 (Inherited: 0x0050)
struct F_5a38f9475d : FTickFunction
{
public:
	char pad_50[0x8]; // 0x0050(0x0008)
};

// ScriptStruct Engine.*5b88d6372f
// Reflected property span: 0x001C (Inherited: 0x0000)
struct F_5b88d6372f
{
public:
	FVector Location; // 0x0000(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRotator Rotation; // 0x000C(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float FOV; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*5c081db0a3
// Reflected property span: 0x0024 (Inherited: 0x0000)
struct F_5c081db0a3
{
public:
	FVector Center; // 0x0000(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRotator Rotation; // 0x000C(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector Extent; // 0x0018(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*5d2a3985dc
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_5d2a3985dc
{
public:
	AActor* AttachParent; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector_NetQuantize100 _4a562dbe1c; // 0x0008(0x000C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector_NetQuantize100 RelativeScale3D; // 0x0014(0x000C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FRotator _1ea7fa7903; // 0x0020(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
	FName _87c157dae3; // 0x0030(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USceneComponent* AttachComponent; // 0x0038(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*5d40a58de1
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_5d40a58de1
{
public:
	bool bUseTwoSidedLighting : 1; // 0x0000(0x01) mask 0x01
	bool bShadowIndirectOnly : 1; // 0x0000(0x01) mask 0x02
	bool bUseEmissiveForStaticLighting : 1; // 0x0000(0x01) mask 0x04
	bool bUseVertexNormalForHemisphereGather : 1; // 0x0000(0x01) mask 0x08
	char pad_0_4 : 4; // 0x0000(0x01)
	char pad_1[0x3]; // 0x0001(0x0003)
	float _6533d47218; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _eb23bbebba; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float EmissiveBoost; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DiffuseBoost; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FullyOccludedSamplesFraction; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*5e0b6633b6
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_5e0b6633b6
{
public:
	UNetDriver* NetDriver; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x8]; // 0x0008(0x0008)
};

// ScriptStruct Engine.*5e0cd2a739
// Reflected property span: 0x0160 (Inherited: 0x0000)
struct F_5e0cd2a739
{
public:
	bool _3d3be9aafa; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	UAnimMontage* AnimMontage; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Position; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector_NetQuantize100 Location; // 0x0014(0x000C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FRotator Rotation; // 0x0020(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
	UPrimitiveComponent* MovementBase; // 0x0030(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _9622910ba8; // 0x0038(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _07a75242fd; // 0x0040(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _a00196608a; // 0x0041(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_42[0x6]; // 0x0042(0x0006)
	FRootMotionSourceGroup _ec35c2ba02; // 0x0048(0x0100)  (CPF_NativeAccessSpecifierPublic)
	FVector_NetQuantize10 Acceleration; // 0x0148(0x000C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector_NetQuantize10 _93c215d720; // 0x0154(0x000C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*5f20e466b0
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_5f20e466b0
{
public:
	UHLODContainerComponent* Component; // 0x0000(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t InstanceIndex; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
};

// ScriptStruct Engine.*5f2b5c560f
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_5f2b5c560f
{
public:
	TArray<FVector2D> _2c3ecb8af6; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*603b61be46
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_603b61be46
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
};

// ScriptStruct Engine.*60d033edc3
// Reflected property span: 0x0090 (Inherited: 0x0020)
struct F_60d033edc3 : F_2758894f63
{
public:
	FMatrix TM; // 0x0020(0x0040)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FQuat Orientation; // 0x0060(0x0010)  (CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector Center; // 0x0070(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRotator Rotation; // 0x007C(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float Radius; // 0x0088(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Length; // 0x008C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*617bce8d4b
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_617bce8d4b
{
public:
	FName ParameterName; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UFont* FontValue; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t FontPage; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid ExpressionGUID; // 0x0014(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
};

// ScriptStruct Engine.*61db522264
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_61db522264
{
public:
	FName GroupName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAnimGroupRole GroupRole; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
};

// ScriptStruct Engine.*61f9fd0a50
// Reflected property span: 0x00A0 (Inherited: 0x0020)
struct F_61f9fd0a50 : F_2758894f63
{
public:
	FMatrix TM; // 0x0020(0x0040)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FQuat Orientation; // 0x0060(0x0010)  (CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector Center; // 0x0070(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRotator Rotation; // 0x007C(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float X; // 0x0088(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Y; // 0x008C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Z; // 0x0090(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_94[0xC]; // 0x0094(0x000C)
};

// ScriptStruct Engine.*62394e1a7e
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_62394e1a7e
{
public:
	float Time; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	FString Value; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*62d452e19d
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_62d452e19d
{
public:
	TSubclassOf<UInterface> Interface; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<UEdGraph*> Graphs; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*632edb4c7c
// Reflected property span: 0x0080 (Inherited: 0x0000)
struct F_632edb4c7c
{
public:
	FMatrix Transform; // 0x0000(0x0040)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FSplineParams SplineParams; // 0x0040(0x0038)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_78[0x8]; // 0x0078(0x0008)
};

// ScriptStruct Engine.*634a452ab6
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_634a452ab6
{
public:
	FName _9b75295542; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _1dede5b171; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	TArray<F_7ac62f6bca> States; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_0992678662> Transitions; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*64b7487d3a
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_64b7487d3a
{
public:
	float Time; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _c4be0e45ce; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _c829b94c49; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ShotNumber; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
};

// ScriptStruct Engine.*664ca95cb6
// Reflected property span: 0x00B0 (Inherited: 0x0000)
struct F_664ca95cb6
{
public:
	FString _38154a3044; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Height; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _5d7ea3952c : 1; // 0x0014(0x01) mask 0x01
	bool _76bb90c67d : 1; // 0x0014(0x01) mask 0x02
	bool _864f2f2c7b : 1; // 0x0014(0x01) mask 0x04
	bool _ae14408f46 : 1; // 0x0014(0x01) mask 0x08
	bool _41e5cc203f : 1; // 0x0014(0x01) mask 0x10
	char pad_14_5 : 3; // 0x0014(0x01)
	char pad_15[0x3]; // 0x0015(0x0003)
	E_5a31f02a68 _6f3c84a4e9; // 0x0018(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x7]; // 0x0019(0x0007)
	FString _461d8e3280; // 0x0020(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString _fe1a1b6e9b; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString _16c76f2a5e; // 0x0040(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString _8b6094ddb3; // 0x0050(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _147d4e70cb : 1; // 0x0060(0x01) mask 0x01
	bool _0a7cee0ce2 : 1; // 0x0060(0x01) mask 0x02
	char pad_60_2 : 6; // 0x0060(0x01)
	char pad_61[0x3]; // 0x0061(0x0003)
	FLinearColor ForegroundColor; // 0x0064(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _2ae022da66 : 1; // 0x0074(0x01) mask 0x01
	char pad_74_1 : 7; // 0x0074(0x01)
	char pad_75[0x3]; // 0x0075(0x0003)
	int32_t _80c7f8dae4; // 0x0078(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _308b5fd7ba; // 0x007C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _6f97d64fc5; // 0x0080(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _c7801a65bb; // 0x0084(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _ebdbd2c7b2; // 0x0088(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _4d4e6981bf; // 0x008C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _f99aa83bde; // 0x0090(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _007917434d; // 0x0094(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _ce27523ead : 1; // 0x0098(0x01) mask 0x01
	char pad_98_1 : 7; // 0x0098(0x01)
	char pad_99[0x3]; // 0x0099(0x0003)
	int32_t _18f5d1e499; // 0x009C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseDistanceFieldAlpha : 1; // 0x00A0(0x01) mask 0x01
	char pad_A0_1 : 7; // 0x00A0(0x01)
	char pad_A1[0x3]; // 0x00A1(0x0003)
	int32_t _f8e2ca5c7a; // 0x00A4(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _3885dac961; // 0x00A8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_AC[0x4]; // 0x00AC(0x0004)
};

// ScriptStruct Engine.*67db2031f0
// Reflected property span: 0x0520 (Inherited: 0x0000)
struct F_67db2031f0
{
public:
	char pad_0[0x520]; // 0x0000(0x0520)
};

// ScriptStruct Engine.*68335b114b
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_68335b114b
{
public:
	FVector_NetQuantize100 Position; // 0x0000(0x000C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FQuat Quaternion; // 0x0010(0x0010)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector_NetQuantize100 _7a6c04a84d; // 0x0020(0x000C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector_NetQuantize100 AngVel; // 0x002C(0x000C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	uint8_t Flags; // 0x0038(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_39[0x7]; // 0x0039(0x0007)
};

// ScriptStruct Engine.*68741f06af
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_68741f06af
{
public:
	float Time; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	FScriptDelegate _e3567ff065; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*68b3dbb217
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct F_68b3dbb217
{
public:
	char pad_0[0x1]; // 0x0000(0x0001)
};

// ScriptStruct Engine.*69125e7feb
// Reflected property span: 0x0038 (Inherited: 0x0028)
struct F_69125e7feb : F_0c59a4f9b8
{
public:
	UTexture2D* Texture; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _378f395890; // 0x0030(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x3]; // 0x0031(0x0003)
	float _3e41ee9b22; // 0x0034(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*693c531dab
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_693c531dab
{
public:
	float _8d2168304a; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _7c0082ef07; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _53e22e7f5d; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _0cbc209803; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D Scaling; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UFont* _1f503bd59e; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D _51c3193169; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*6ac6129305
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_6ac6129305
{
public:
	TArray<FTransform> _e37b3bf955; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<bool> _7efa53c1d3; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<float> _9b71e1eaa1; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*6c09887cd6
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_6c09887cd6
{
public:
	FString AssetName; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t LODIndex; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SourceSection; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _72221edbc7; // 0x0018(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x7]; // 0x0019(0x0007)
	TSoftObjectPtr<UPhysicsAsset> PhysicsAsset; // 0x0020(0x0020)  (CPF_Edit, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bTryAutoFix; // 0x0040(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_41[0x3]; // 0x0041(0x0003)
	float _4e9d35f09e; // 0x0044(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _73e720f15e; // 0x0048(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4C[0x4]; // 0x004C(0x0004)
};

// ScriptStruct Engine.*6c5384bdc9
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_6c5384bdc9
{
public:
	TArray<FName> BonesToRemove; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*6c930abab2
// Reflected property span: 0x0058 (Inherited: 0x0050)
struct F_6c930abab2 : FTickFunction
{
public:
	char pad_50[0x8]; // 0x0050(0x0008)
};

// ScriptStruct Engine.*6d662fa54d
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_6d662fa54d
{
public:
	float CellSize; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxRadius; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*6da9d3f470
// Reflected property span: 0x0090 (Inherited: 0x0020)
struct F_6da9d3f470 : F_2758894f63
{
public:
	TArray<FVector> _2c3ecb8af6; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FBox _4ba3d5d59c; // 0x0030(0x001C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_4C[0x4]; // 0x004C(0x0004)
	FTransform Transform; // 0x0050(0x0030)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPrivate)
	char pad_80[0x10]; // 0x0080(0x0010)
};

// ScriptStruct Engine.*6ddb8116b2
// Reflected property span: 0x0020 (Inherited: 0x0018)
struct F_6ddb8116b2 : F_4f49f36e72
{
public:
	float DefaultValue; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct Engine.*6e306e527a
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct F_6e306e527a
{
public:
	uint8_t Flags; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*6e987bfa2f
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_6e987bfa2f
{
public:
	FString Identifier; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DisplayName; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString _e7b68c4988; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DisplayPrice; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*6f1ab4224e
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_6f1ab4224e
{
public:
	float Time; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	FName Value; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*701d06cc9b
// Reflected property span: 0x00B8 (Inherited: 0x0018)
struct F_701d06cc9b : F_9874ee1740
{
public:
	float Damage; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector_NetQuantizeNormal _93b6d1129f; // 0x001C(0x000C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FHitResult HitInfo; // 0x0028(0x0090)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*702c4f82a5
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_702c4f82a5
{
public:
	FString GroupName; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<int32_t> _8dd42136cf; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool _10a2a602d7 : 1; // 0x0020(0x01) mask 0x01
	bool _2afe645ae7 : 1; // 0x0020(0x01) mask 0x02
	char pad_20_2 : 6; // 0x0020(0x01)
	char pad_21[0x7]; // 0x0021(0x0007)
};

// ScriptStruct Engine.*70496c8792
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_70496c8792
{
public:
	float DamageCap; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ImpactVelocityThreshold; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxChunkSpeed; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FractureImpulseScale; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*70d3f6b082
// Reflected property span: 0x0064 (Inherited: 0x0000)
struct F_70d3f6b082
{
public:
	F_8c159262af _8c159262af; // 0x0000(0x0058)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector SplineUpDir; // 0x0058(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*716d10c761
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_716d10c761
{
public:
	TArray<F_dfe00d2dc0> _b0fa6003e3; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FVector _ae82d788c8; // 0x0010(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _da5d239174; // 0x001C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*71bb40fe49
// Reflected property span: 0x0058 (Inherited: 0x0050)
struct F_71bb40fe49 : FTickFunction
{
public:
	char pad_50[0x8]; // 0x0050(0x0008)
};

// ScriptStruct Engine.*72aee8cc15
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_72aee8cc15
{
public:
	float Stiffness; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Damping; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxForce; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _57a03bbcf6 : 1; // 0x000C(0x01) mask 0x01
	bool _da9ef467e8 : 1; // 0x000C(0x01) mask 0x02
	char pad_C_2 : 6; // 0x000C(0x01)
	char pad_D[0x3]; // 0x000D(0x0003)
};

// ScriptStruct Engine.*72e29c828b
// Reflected property span: 0x0058 (Inherited: 0x0050)
struct F_72e29c828b : FTickFunction
{
public:
	char pad_50[0x8]; // 0x0050(0x0008)
};

// ScriptStruct Engine.*734e597284
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct F_734e597284
{
public:
	UAnimationAsset* _14fa15ad7d; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x40]; // 0x0008(0x0040)
};

// ScriptStruct Engine.*73e61675a5
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_73e61675a5
{
public:
	FName Name; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UMaterialInterface* Material; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*748336e50b
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_748336e50b
{
public:
	TArray<uint8_t> _27dd166b76; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*7524071c0d
// Reflected property span: 0x0058 (Inherited: 0x0050)
struct F_7524071c0d : FTickFunction
{
public:
	char pad_50[0x8]; // 0x0050(0x0008)
};

// ScriptStruct Engine.*757140a0ea
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_757140a0ea
{
public:
	float StartTime; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	UAnimSequence* AnimSeq; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _c73488c2d8; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _fa4f0340ca; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AnimPlayRate; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bLooping : 1; // 0x001C(0x01) mask 0x01
	bool _710b34c23a : 1; // 0x001C(0x01) mask 0x02
	char pad_1C_2 : 6; // 0x001C(0x01)
	char pad_1D[0x3]; // 0x001D(0x0003)
};

// ScriptStruct Engine.*7584e41b96
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_7584e41b96
{
public:
	TSoftObjectPtr<UObject> _bb363f9be2; // 0x0000(0x0020)  (CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UObject* Object; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FName _5465d00457; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*767448a796
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct F_767448a796
{
public:
	bool _f4915f7604; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _cec9aa2795; // 0x0001(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _6b151686ea; // 0x0002(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _0e541dd69c; // 0x0003(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*77cb175299
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_77cb175299
{
public:
	FName ParameterName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _24dd64e87f : 1; // 0x0008(0x01) mask 0x01
	bool _0fdda31a51 : 1; // 0x0008(0x01) mask 0x02
	bool _5681806bb5 : 1; // 0x0008(0x01) mask 0x04
	bool _58ef1fd6c4 : 1; // 0x0008(0x01) mask 0x08
	char pad_8_4 : 4; // 0x0008(0x01)
	char pad_9[0x7]; // 0x0009(0x0007)
	TArray<int32_t> _544f9c8c19; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*790507172b
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_790507172b
{
public:
	TArray<int32_t> _d1753d3759; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*7997ac51b2
// Reflected property span: 0x00B0 (Inherited: 0x00A0)
struct F_7997ac51b2 : F_eba8c13650
{
public:
	// FVector force; // 0x0098(0x000C) reflected superclass-tail reuse
	char pad_A0[0x8]; // 0x00A0(0x0008)
	UCurveFloat* _4a31c39735; // 0x00A8(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*7a4caad346
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_7a4caad346
{
public:
	U_e53a60921a* _8ab02d1cfd; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x10]; // 0x0008(0x0010)
};

// ScriptStruct Engine.*7a9694925a
// Reflected property span: 0x0060 (Inherited: 0x0028)
struct F_7a9694925a : F_f60ce05d1b
{
public:
	F_03abba8ec6 Params; // 0x0028(0x0014)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector Origin; // 0x003C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FHitResult> _03d3ccd8b0; // 0x0048(0x0010)  (CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	float _569d76b493; // 0x0058(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5C[0x4]; // 0x005C(0x0004)
};

// ScriptStruct Engine.*7abbf157a7
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct F_7abbf157a7
{
public:
	bool bCastShadowAsMasked : 1; // 0x0000(0x01) mask 0x01
	char pad_0_1 : 7; // 0x0000(0x01)
	char pad_1[0x3]; // 0x0001(0x0003)
	float EmissiveBoost; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DiffuseBoost; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ExportResolutionScale; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _e4b2710fa1 : 1; // 0x0010(0x01) mask 0x01
	bool _f1821d99c4 : 1; // 0x0010(0x01) mask 0x02
	bool _29bb1c5b69 : 1; // 0x0010(0x01) mask 0x04
	bool _34341ef03b : 1; // 0x0010(0x01) mask 0x08
	char pad_10_4 : 4; // 0x0010(0x01)
	char pad_11[0x3]; // 0x0011(0x0003)
};

// ScriptStruct Engine.*7ac62f6bca
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct F_7ac62f6bca
{
public:
	FName StateName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_12cd434595> Transitions; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t _25ddc78bbb; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _16a765e11b; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _7418325c5b; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _f4961ce790; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _607f04372a; // 0x0028(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29[0x3]; // 0x0029(0x0003)
	int32_t _98004a2cd2; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<int32_t> _1d653695ac; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool _608317599c; // 0x0040(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_41[0x7]; // 0x0041(0x0007)
};

// ScriptStruct Engine.*7b30862f91
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_7b30862f91
{
public:
	uint64_t Key; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString _7a0b4a677e; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FColor _71f24a52d9; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _d07d55222e; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _41cd49b3bf; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D _d3d9d2052f; // 0x0024(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
};

// ScriptStruct Engine.*7b869d620c
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_7b869d620c
{
public:
	FName _91f1da0493; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x8]; // 0x0008(0x0008)
	FTransform _801c10f1de; // 0x0010(0x0030)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*7b90a3e706
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_7b90a3e706
{
public:
	float Time; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Volume; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Pitch; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	USoundBase* Sound; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*7be19258a7
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_7be19258a7
{
public:
	int32_t _d0d559eb54; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _7ec07ae5fa; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _5a175c06b6; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _30467420e5; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t _1b92ce9e28; // 0x0010(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x3]; // 0x0011(0x0003)
	int32_t _7b2022f289; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*7c80fa4ca6
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct F_7c80fa4ca6
{
public:
	char pad_0_0 : 1; // 0x0000(0x01)
	bool _51610c716f : 1; // 0x0000(0x01) mask 0x02
	bool _24ca68f2a1 : 1; // 0x0000(0x01) mask 0x04
	bool _2868461fad : 1; // 0x0000(0x01) mask 0x08
	char pad_0_4 : 4; // 0x0000(0x01)
};

// ScriptStruct Engine.*7ce9946403
// Reflected property span: 0x0024 (Inherited: 0x0000)
struct F_7ce9946403
{
public:
	F_b4c8b9cc15 X; // 0x0000(0x000C)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_b4c8b9cc15 Y; // 0x000C(0x000C)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_b4c8b9cc15 Z; // 0x0018(0x000C)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*7cfa8a28bc
// Reflected property span: 0x0058 (Inherited: 0x0030)
struct F_7cfa8a28bc : FAnimLinkableElement
{
public:
	FName SectionName; // 0x0030(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StartTime; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3C[0x4]; // 0x003C(0x0004)
	FName NextSectionName; // 0x0040(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<U_4f4955bbc2*> MetaData; // 0x0048(0x0010)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*7d1b172a26
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_7d1b172a26
{
public:
	FName ComponentName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*7d26bb6dc3
// Reflected property span: 0x0058 (Inherited: 0x0050)
struct F_7d26bb6dc3 : FTickFunction
{
public:
	char pad_50[0x8]; // 0x0050(0x0008)
};

// ScriptStruct Engine.*7d6e3b391b
// Reflected property span: 0x0010 (Inherited: 0x0004)
struct F_7d6e3b391b : F_832201e804
{
public:
	EInputEvent _1f8ab06d3f; // 0x0004(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
	FName _9ebba6e4b3; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*7db38f5066
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_7db38f5066
{
public:
	TArray<uint8_t> Data; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString GroupName; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString _91cd52ee76; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*7de5d00f8f
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_7de5d00f8f
{
public:
	FName SourceBoneName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName TargetBoneName; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _84afbc18c5; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*7ef2ccfd4b
// Reflected property span: 0x0028 (Inherited: 0x0010)
struct F_7ef2ccfd4b : F_38f66b6364
{
public:
	char pad_10[0x8]; // 0x0010(0x0008)
	TArray<uint8_t> _0502c0f45f; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct Engine.*7f842f2edc
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_7f842f2edc
{
public:
	FVector Location; // 0x0000(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRotator Rotation; // 0x000C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FString Comment; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*7fc951276a
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_7fc951276a
{
public:
	U_604fe4cb5c* preset; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bBypass : 1; // 0x0008(0x01) mask 0x01
	char pad_8_1 : 7; // 0x0008(0x01)
	char pad_9[0x7]; // 0x0009(0x0007)
};

// ScriptStruct Engine.*80164d4eda
// Reflected property span: 0x0128 (Inherited: 0x0000)
struct F_80164d4eda
{
public:
	FString LayerName; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FExpressionInput weight; // 0x0010(0x0038)  (CPF_NativeAccessSpecifierPublic)
	FExpressionInput UV; // 0x0048(0x0038)  (CPF_NativeAccessSpecifierPublic)
	FExpressionInput _1773b53f82; // 0x0080(0x0038)  (CPF_NativeAccessSpecifierPublic)
	FExpressionInput _660836b5a3; // 0x00B8(0x0038)  (CPF_NativeAccessSpecifierPublic)
	FExpressionInput NormalTexture; // 0x00F0(0x0038)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*806e2659fd
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_806e2659fd
{
public:
	FName _5741e976f3; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _ce5c7dfc19; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
	int32_t TransitionIndex; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*8135bf8afd
// Reflected property span: 0x0070 (Inherited: 0x0020)
struct F_8135bf8afd : F_2758894f63
{
public:
	FMatrix TM; // 0x0020(0x0040)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector Center; // 0x0060(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Radius; // 0x006C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*819ebc9032
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_819ebc9032
{
public:
	UPrimitiveComponent* Component; // 0x0000(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<uint16_t> _6312c62455; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*819fc4bbba
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_819fc4bbba
{
public:
	ULevelBlockType* LevelBlockType; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*832201e804
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct F_832201e804
{
public:
	bool _f62265f760 : 1; // 0x0000(0x01) mask 0x01
	bool _1ee43eb4ac : 1; // 0x0000(0x01) mask 0x02
	bool _f7e2fbe9b4 : 1; // 0x0000(0x01) mask 0x04
	char pad_0_3 : 5; // 0x0000(0x01)
	char pad_1[0x3]; // 0x0001(0x0003)
};

// ScriptStruct Engine.*84687f9742
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_84687f9742
{
public:
	UAnimationAsset* NewAsset; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid _46787ff679; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*84d2e89276
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_84d2e89276
{
public:
	TArray<FVector> _370c1c895b; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<float> Times; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*84d5794bd0
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_84d5794bd0
{
public:
	FName ComponentPropertyName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName DelegatePropertyName; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _9ebba6e4b3; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*8632e8459a
// Reflected property span: 0x0018 (Inherited: 0x0010)
struct F_8632e8459a : F_ce96b7ff59
{
public:
	U_e4ed6a5a38* _e4ed6a5a38; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*8704dbe770
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct F_8704dbe770
{
public:
	uint8_t Flags; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*893dc71e15
// Reflected property span: 0x0080 (Inherited: 0x0000)
struct F_893dc71e15
{
public:
	TSubclassOf<UObject> ComponentClass; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UActorComponent* _41f81c7e67; // 0x0008(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FComponentKey ComponentKey; // 0x0010(0x0020)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_e509c87f7e _0a61362796; // 0x0030(0x0050)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*8a38e387c5
// Reflected property span: 0x0058 (Inherited: 0x0050)
struct F_8a38e387c5 : FTickFunction
{
public:
	char pad_50[0x8]; // 0x0050(0x0008)
};

// ScriptStruct Engine.*8a3966e455
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_8a3966e455
{
public:
	uint32_t _98e9a3eccd; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	TArray<int32_t> _5977311c1c; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*8a3e506370
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_8a3e506370
{
public:
	TArray<F_2b2c489ac4> _657eb6ffa9; // 0x0000(0x0010)  (CPF_Edit, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_a4405bf1ab> _32c23f9c4c; // 0x0010(0x0010)  (CPF_Edit, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_5f2b5c560f> _0fa87cd434; // 0x0020(0x0010)  (CPF_Edit, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*8a63682ec4
// Reflected property span: 0x001C (Inherited: 0x0000)
struct F_8a63682ec4
{
public:
	FVector PositionControlPoint; // 0x0000(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bPositionIsRelative; // 0x000C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D[0xF]; // 0x000D(0x000F)
};

// ScriptStruct Engine.*8b01503d02
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_8b01503d02
{
public:
	FName PackageName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _a1dc6af32d : 1; // 0x0008(0x01) mask 0x01
	bool _e8a7b3de2c : 1; // 0x0008(0x01) mask 0x02
	char pad_8_2 : 6; // 0x0008(0x01)
	char pad_9[0x3]; // 0x0009(0x0003)
	uint32_t LODIndex; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*8b9625ac0a
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_8b9625ac0a
{
public:
	char pad_0[0x18]; // 0x0000(0x0018)
};

// ScriptStruct Engine.*8b9d12b20f
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_8b9d12b20f
{
public:
	FName ObjectName; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<AActor*> Actors; // 0x0008(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*8c159262af
// Reflected property span: 0x0058 (Inherited: 0x0000)
struct F_8c159262af
{
public:
	FVector StartPos; // 0x0000(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector StartTangent; // 0x000C(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D StartScale; // 0x0018(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StartRoll; // 0x0020(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D StartOffset; // 0x0024(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector EndPos; // 0x002C(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector EndTangent; // 0x0038(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D EndScale; // 0x0044(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float EndRoll; // 0x004C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D EndOffset; // 0x0050(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*8ca9d4b632
// Reflected property span: 0x0028 (Inherited: 0x0018)
struct F_8ca9d4b632 : F_4f49f36e72
{
public:
	FLinearColor DefaultValue; // 0x0018(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*8cbac229a8
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_8cbac229a8
{
public:
	UForceFeedbackEffect* ForceFeedbackEffect; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x10]; // 0x0008(0x0010)
};

// ScriptStruct Engine.*8dbb6d97a3
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_8dbb6d97a3
{
public:
	TArray<FTransform> Transforms; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FName> Names; // 0x0010(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*8df1f63791
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_8df1f63791
{
public:
	char pad_0[0x20]; // 0x0000(0x0020)
};

// ScriptStruct Engine.*8e66c681dd
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_8e66c681dd
{
public:
	FMatrix Transform; // 0x0000(0x0040)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector4 CustomData; // 0x0040(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*8fd4d0b7d5
// Reflected property span: 0x0080 (Inherited: 0x0000)
struct F_8fd4d0b7d5
{
public:
	char pad_0[0x80]; // 0x0000(0x0080)
};

// ScriptStruct Engine.*905a87120e
// Reflected property span: 0x0024 (Inherited: 0x0000)
struct F_905a87120e
{
public:
	F_b4c8b9cc15 Pitch; // 0x0000(0x000C)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_b4c8b9cc15 Yaw; // 0x000C(0x000C)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_b4c8b9cc15 Roll; // 0x0018(0x000C)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*908d6f4a65
// Reflected property span: 0x05E0 (Inherited: 0x0000)
struct F_908d6f4a65
{
public:
	AActor* Target; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x8]; // 0x0008(0x0008)
	F_4dd2356fbc POV; // 0x0010(0x05C0)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	APlayerState* PlayerState; // 0x05D0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_5D8[0x8]; // 0x05D8(0x0008)
};

// ScriptStruct Engine.*90be0b1cb0
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_90be0b1cb0
{
public:
	TMap<FString, F_d36cd5cc18> Map; // 0x0000(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*9155e91f5e
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_9155e91f5e
{
public:
	UPrimitiveComponent* Component; // 0x0000(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t InstanceIndex; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
};

// ScriptStruct Engine.*915a1aeaf2
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_915a1aeaf2
{
public:
	int32_t MaxCount; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bLimitToOwner : 1; // 0x0004(0x01) mask 0x01
	char pad_4_1 : 7; // 0x0004(0x01)
	char pad_5[0x3]; // 0x0005(0x0003)
	EMaxConcurrentResolutionRule ResolutionRule; // 0x0008(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
	float VolumeScale; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*917783653e
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct F_917783653e
{
public:
	bool bDistributionEnabled : 1; // 0x0000(0x01) mask 0x01
	bool bForceContentExport : 1; // 0x0000(0x01) mask 0x02
	bool _4de567a69d : 1; // 0x0000(0x01) mask 0x04
	char pad_0_3 : 5; // 0x0000(0x01)
	char pad_1[0x3]; // 0x0001(0x0003)
};

// ScriptStruct Engine.*917ffeefd9
// Reflected property span: 0x0058 (Inherited: 0x0050)
struct F_917ffeefd9 : FTickFunction
{
public:
	char pad_50[0x8]; // 0x0050(0x0008)
};

// ScriptStruct Engine.*92f1a5c9e5
// Reflected property span: 0x000C (Inherited: 0x0000)
struct F_92f1a5c9e5
{
public:
	int32_t Type; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Index; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _b7e7d7ba2b; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*934e10ec17
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_934e10ec17
{
public:
	AActor* Base; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Position; // 0x0008(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _d7d5cee7c2; // 0x0014(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRotator _b39f40a432; // 0x0020(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector _bec9245968; // 0x002C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*93defe6980
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_93defe6980
{
public:
	FName ParamName; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _477a6b79f5 : 1; // 0x0008(0x01) mask 0x01
	bool _fd5fff4855 : 1; // 0x0008(0x01) mask 0x02
	char pad_8_2 : 6; // 0x0008(0x01)
	char pad_9[0x3]; // 0x0009(0x0003)
	E_73dea3ceb4 _e074689621; // 0x000C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D[0x3]; // 0x000D(0x0003)
	bool _ace4253952 : 1; // 0x0010(0x01) mask 0x01
	char pad_10_1 : 7; // 0x0010(0x01)
	char pad_11[0x7]; // 0x0011(0x0007)
	F_eed1070a4a _25ae63b126; // 0x0018(0x0038)  (CPF_Edit, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*9472e4eee5
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct F_9472e4eee5
{
public:
	char pad_0[0x1]; // 0x0000(0x0001)
};

// ScriptStruct Engine.*9547238e96
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct F_9547238e96
{
public:
	char pad_0[0x14]; // 0x0000(0x0014)
};

// ScriptStruct Engine.*958f9d3d26
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_958f9d3d26
{
public:
	char pad_0[0x30]; // 0x0000(0x0030)
	bool _a87a444f12; // 0x0030(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x3]; // 0x0031(0x0003)
	int32_t _d91ae46c48; // 0x0034(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*9874ee1740
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_9874ee1740
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	FAttackId AttackId; // 0x0008(0x0004)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	TSubclassOf<U_5956b1b4ea> _e4d087862f; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*99f5f66405
// Reflected property span: 0x0070 (Inherited: 0x0000)
struct F_99f5f66405
{
public:
	U_c331695017* _c5c9c4fd26; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate _791659052e; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FName TrackName; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _bf6c414376; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UStructProperty* _c4587d00ae; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_30[0x40]; // 0x0030(0x0040)
};

// ScriptStruct Engine.*9a2a45b7a4
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_9a2a45b7a4
{
public:
	FName LevelBlockId; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _564e8a9b09; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _f92f32f517; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*9a6af4463a
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_9a6af4463a
{
public:
	U_396b0c43e0* _f888981378; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid _523fa78288; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FExpressionOutput Output; // 0x0018(0x0028)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*9ab95f1908
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct F_9ab95f1908
{
public:
	char pad_0[0x1]; // 0x0000(0x0001)
};

// ScriptStruct Engine.*9b3381b905
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_9b3381b905
{
public:
	FName PackageName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsVisible : 1; // 0x0008(0x01) mask 0x01
	char pad_8_1 : 7; // 0x0008(0x01)
	char pad_9[0x7]; // 0x0009(0x0007)
};

// ScriptStruct Engine.*9bbed95387
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_9bbed95387
{
public:
	TArray<FVector> _f87c9167be; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FQuat> _b7951f46dd; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FVector> _370c1c895b; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*9d0d82cf27
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_9d0d82cf27
{
public:
	UTexture* Texture; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float U; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float V; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float UL; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float VL; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*9d4e363326
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_9d4e363326
{
public:
	U_c5e0a3448d* ExpressionInput; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid _8b45f4d4ef; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FExpressionInput Input; // 0x0018(0x0038)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*9dc3f7b102
// Reflected property span: 0x0108 (Inherited: 0x0100)
struct F_9dc3f7b102 : F_9e61653b20
{
public:
	UEdGraphNode* _72a756fb11; // 0x0100(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*9e1210f178
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_9e1210f178
{
public:
	FName LevelBlockId; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_5c081db0a3 Volume; // 0x0008(0x0024)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
};

// ScriptStruct Engine.*9e61653b20
// Reflected property span: 0x0100 (Inherited: 0x0000)
struct F_9e61653b20
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	FText MenuDescription; // 0x0008(0x0018)  (CPF_NativeAccessSpecifierPrivate)
	FText TooltipDescription; // 0x0020(0x0018)  (CPF_NativeAccessSpecifierPrivate)
	FText Category; // 0x0038(0x0018)  (CPF_NativeAccessSpecifierPrivate)
	FText Keywords; // 0x0050(0x0018)  (CPF_NativeAccessSpecifierPrivate)
	int32_t Grouping; // 0x0068(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SectionID; // 0x006C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> _84ff7afa28; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FString> _a45bb4e0be; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FString> _4203533af8; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FString> _c5d5d8ae8f; // 0x00A0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FString> _6484d22390; // 0x00B0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FString> _aa5901b2db; // 0x00C0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FString> _b6f28e243a; // 0x00D0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FString> _70fce78cce; // 0x00E0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString _b1bcc20fd3; // 0x00F0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*9f1099d022
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_9f1099d022
{
public:
	bool _cdf01e5bf3; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	F_f2bcd9ac99 Data; // 0x0008(0x0030)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*a03e35d8ed
// Reflected property span: 0x000C (Inherited: 0x0000)
struct F_a03e35d8ed
{
public:
	int32_t _07989638ef; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _8b33f8ba81; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAnimNotifyEventType NotifyEventType; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
};

// ScriptStruct Engine.*a0e1d36bcb
// Reflected property span: 0x002C (Inherited: 0x0000)
struct F_a0e1d36bcb
{
public:
	float DensityHeight; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DecayHeight; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxScatteringOrder; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _589ecb7674; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _103ee3b15b; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _742b9b431f; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _c1147be99f; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t InscatterAltitudeSampleNum; // 0x001C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _3c4642d2a2; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _58c44549b5; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _21c19152e8; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*a18041b3f9
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_a18041b3f9
{
public:
	FName PackageName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t LODIndex; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _7318330d43 : 1; // 0x000C(0x01) mask 0x01
	bool _6891618b7b : 1; // 0x000C(0x01) mask 0x02
	bool _4daa6496d7 : 1; // 0x000C(0x01) mask 0x04
	char pad_C_3 : 5; // 0x000C(0x01)
	char pad_D[0x3]; // 0x000D(0x0003)
};

// ScriptStruct Engine.*a27db3c14f
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_a27db3c14f
{
public:
	float Value; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	FName Name; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*a2de6db4af
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_a2de6db4af
{
public:
	UPrimitiveComponent* Primitive; // 0x0000(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UDecalComponent* Decal; // 0x0008(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ElementIndex; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
};

// ScriptStruct Engine.*a34f54de42
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_a34f54de42
{
public:
	FCollisionResponseContainer _4d3097ca62; // 0x0000(0x0020)  (CPF_Transient, CPF_NoDestructor, CPF_NativeAccessSpecifierPrivate)
	TArray<FResponseChannel> _3a15fb7cad; // 0x0020(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct Engine.*a3a0fc1915
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_a3a0fc1915
{
public:
	TSubclassOf<UNavArea> AreaClass; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _625937df56; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _7f7be668d8; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _92a20a8853 : 1; // 0x0010(0x01) mask 0x01
	bool bOverrideTravelCost : 1; // 0x0010(0x01) mask 0x02
	bool bOverrideEnteringCost : 1; // 0x0010(0x01) mask 0x04
	char pad_10_3 : 5; // 0x0010(0x01)
	char pad_11[0x7]; // 0x0011(0x0007)
};

// ScriptStruct Engine.*a3cbabf74e
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct F_a3cbabf74e
{
public:
	FVector2D V0_Pos; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D V0_UV; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor V0_Color; // 0x0010(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D V1_Pos; // 0x0020(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D V1_UV; // 0x0028(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor V1_Color; // 0x0030(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D V2_Pos; // 0x0040(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D V2_UV; // 0x0048(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor V2_Color; // 0x0050(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*a4405bf1ab
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct F_a4405bf1ab
{
public:
	FVector2D Center; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Width; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Height; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Angle; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*a4c8c9c2ab
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct F_a4c8c9c2ab
{
public:
	bool _18a7b695fe : 1; // 0x0000(0x01) mask 0x01
	bool _fc3e9067eb : 1; // 0x0000(0x01) mask 0x02
	bool _477a6b79f5 : 1; // 0x0000(0x01) mask 0x04
	char pad_0_3 : 5; // 0x0000(0x01)
	char pad_1[0x3]; // 0x0001(0x0003)
};

// ScriptStruct Engine.*a87463f051
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_a87463f051
{
public:
	int32_t _67521f6675; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Num; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*a9208b2e5b
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_a9208b2e5b
{
public:
	char pad_0[0x18]; // 0x0000(0x0018)
};

// ScriptStruct Engine.*a9a589416a
// Reflected property span: 0x0018 (Inherited: 0x0004)
struct F_a9a589416a : F_832201e804
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	FName InputAxisName; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _9ebba6e4b3; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*aa5264870b
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_aa5264870b
{
public:
	FName MarkerName; // 0x0000(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Time; // 0x0008(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
};

// ScriptStruct Engine.*ac114a5e03
// Reflected property span: 0x0028 (Inherited: 0x0004)
struct F_ac114a5e03 : F_832201e804
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	FKey AxisKey; // 0x0008(0x0018)  (CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _9ebba6e4b3; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*ac4e002a8b
// Reflected property span: 0x0110 (Inherited: 0x0000)
struct F_ac4e002a8b
{
public:
	F_1a3922c8ef _9a26cdda3d; // 0x0000(0x0104)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_104[0x4]; // 0x0104(0x0004)
	FName ProfileName; // 0x0108(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*ac528478f3
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_ac528478f3
{
public:
	FName Node; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_243c307c04 Constraints[2]; // 0x0008(0x0020)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*ac68b14a29
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_ac68b14a29
{
public:
	TArray<F_aa5264870b> AuthoredSyncMarkers; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_10[0x10]; // 0x0010(0x0010)
};

// ScriptStruct Engine.*acad692567
// Reflected property span: 0x00B0 (Inherited: 0x0000)
struct F_acad692567
{
public:
	char pad_0[0xB0]; // 0x0000(0x00B0)
};

// ScriptStruct Engine.*ae09ca4f0d
// Reflected property span: 0x00A0 (Inherited: 0x0000)
struct F_ae09ca4f0d
{
public:
	bool bBlockingHit : 1; // 0x0000(0x01) mask 0x01
	bool bWalkableFloor : 1; // 0x0000(0x01) mask 0x02
	bool bLineTrace : 1; // 0x0000(0x01) mask 0x04
	char pad_0_3 : 5; // 0x0000(0x01)
	char pad_1[0x3]; // 0x0001(0x0003)
	float FloorDist; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LineDist; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FHitResult HitResult; // 0x0010(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnTemplate, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*ae34c9a13e
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_ae34c9a13e
{
public:
	U_d6f4d840bd* container; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x30]; // 0x0008(0x0030)
};

// ScriptStruct Engine.*ae90e515e1
// Reflected property span: 0x0110 (Inherited: 0x0000)
struct F_ae90e515e1
{
public:
	FName LevelBlockId; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x8]; // 0x0008(0x0008)
	FTransform Transform; // 0x0010(0x0030)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FIntPoint Size; // 0x0040(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FIntPoint _a9a719ea4d; // 0x0048(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _72d3fb3bd1 : 1; // 0x0050(0x01) mask 0x01
	bool _b34fc6be10 : 1; // 0x0050(0x01) mask 0x02
	bool _5a2fbc8865 : 1; // 0x0050(0x01) mask 0x04
	bool _335be4cb96 : 1; // 0x0050(0x01) mask 0x08
	char pad_50_4 : 4; // 0x0050(0x01)
	char pad_51[0x7]; // 0x0051(0x0007)
	TArray<FName> _1aa2765834; // 0x0058(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<uint8_t> _754ca8f31e; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<U_25b79be24a*> _8f483da85e; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_88[0x88]; // 0x0088(0x0088)
};

// ScriptStruct Engine.*aff389f480
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_aff389f480
{
public:
	FName Name; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Value; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
};

// ScriptStruct Engine.*b23827abc8
// Reflected property span: 0x0018 (Inherited: 0x0010)
struct F_b23827abc8 : F_ce96b7ff59
{
public:
	U_c331695017* _c331695017; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*b2639720e6
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_b2639720e6
{
public:
	TArray<int32_t> _9805af22cb; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<int32_t> _7173cdc07e; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*b29222b0c4
// Reflected property span: 0x0098 (Inherited: 0x0000)
struct F_b29222b0c4
{
public:
	FRepMovement RepMovement; // 0x0000(0x0034)  (CPF_Transient, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	uint16_t _47e1ed3980; // 0x0034(0x0002)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_36[0x62]; // 0x0036(0x0062)
};

// ScriptStruct Engine.*b3d0e3bb9c
// Reflected property span: 0x0058 (Inherited: 0x0050)
struct F_b3d0e3bb9c : FTickFunction
{
public:
	char pad_50[0x8]; // 0x0050(0x0008)
};

// ScriptStruct Engine.*b4c8b9cc15
// Reflected property span: 0x000C (Inherited: 0x0000)
struct F_b4c8b9cc15
{
public:
	float _8d76fe5cfd; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Frequency; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_e07004ee72 _73835a42a3; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
};

// ScriptStruct Engine.*b73fd2de20
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_b73fd2de20
{
public:
	FName ParameterName; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture* ParameterValue; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid ExpressionGUID; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*b7474d49f4
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_b7474d49f4
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
};

// ScriptStruct Engine.*b787f0d5d7
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_b787f0d5d7
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
};

// ScriptStruct Engine.*b7a7a142d1
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct F_b7a7a142d1
{
public:
	int32_t SupportDepth; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MinimumFractureDepth; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnableDebris; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
	int32_t DebrisDepth; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t EssentialDepth; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*b7c9ad06f3
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_b7c9ad06f3
{
public:
	URig* Rig; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_e5ddeca879> _2f5fdae16b; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*b8dd304735
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_b8dd304735
{
public:
	UObject* _1843a5a76d; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FColor _b2c1bf47cd; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FString CurveName; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _988238ef9a; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _ce904c4be9; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _a2734a236d; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _a94939e27e; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _5a568cd67d; // 0x0030(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _62c5b4542e; // 0x0034(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*b8dd4b7625
// Reflected property span: 0x0024 (Inherited: 0x0000)
struct F_b8dd4b7625
{
public:
	FVector2D UVScale; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D _e58c8302e9; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Tangent; // 0x0010(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _a505272edb; // 0x001C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _cde7b8e425; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*b908e7d4f5
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_b908e7d4f5
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	UStaticMesh* Mesh; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_10[0x10]; // 0x0010(0x0010)
	TArray<UMaterialInterface*> OverrideMaterials; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	char pad_30[0x8]; // 0x0030(0x0008)
};

// ScriptStruct Engine.*b98a3d56bf
// Reflected property span: 0x0168 (Inherited: 0x0000)
struct F_b98a3d56bf
{
public:
	bool bCreatePackagePerAsset; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	float DetailsPercentage; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MergeDistance; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _45a55b0139; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MergeBoldness; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EPhysXAggregationMode PhysXAggregationMode; // 0x0014(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_15[0x3]; // 0x0015(0x0003)
	float MaxTriangleSize; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FMaterialProxySettings StaticMeshMaterialSettings; // 0x001C(0x009C)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bOverrideLandscapeExportLOD; // 0x00B8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B9[0x3]; // 0x00B9(0x0003)
	int32_t _3e6bdd895b; // 0x00BC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FMaterialProxySettings _530718632c; // 0x00C0(0x009C)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bBakeFoliageToLandscape; // 0x015C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bBakeGrassToLandscape; // 0x015D(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bGenerateMeshNormalMap; // 0x015E(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bGenerateMeshMetallicMap; // 0x015F(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bGenerateMeshRoughnessMap; // 0x0160(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bGenerateMeshSpecularMap; // 0x0161(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bGenerateLandscapeNormalMap; // 0x0162(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bGenerateLandscapeMetallicMap; // 0x0163(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bGenerateLandscapeRoughnessMap; // 0x0164(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bGenerateLandscapeSpecularMap; // 0x0165(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseLandscapeCulling; // 0x0166(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ELandscapeCullingPrecision _e96d721795; // 0x0167(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*b9a30ab437
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_b9a30ab437
{
public:
	FVector DecalSize; // 0x0000(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	UMaterialInterface* DecalMaterial; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SortOrder; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _c171395cd3; // 0x001C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1D[0x3]; // 0x001D(0x0003)
};

// ScriptStruct Engine.*b9b0b5c669
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_b9b0b5c669
{
public:
	FVector Location; // 0x0000(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Timestamp; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*b9f9a3a503
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_b9f9a3a503
{
public:
	int32_t _5c26616ce3; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAxis _a32c1e5ee7; // 0x0004(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
};

// ScriptStruct Engine.*ba184442e0
// Reflected property span: 0x00B0 (Inherited: 0x0000)
struct F_ba184442e0
{
public:
	FString LevelBlockId; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FTransform LevelBlockTransform; // 0x0010(0x0030)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FString _80447c414c; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_50[0x8]; // 0x0050(0x0008)
	TMap<FVector, FString> _8948580704; // 0x0058(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_A8[0x8]; // 0x00A8(0x0008)
};

// ScriptStruct Engine.*ba683c7282
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_ba683c7282
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	UObject* Archetype; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_10[0x18]; // 0x0010(0x0018)
	ULevel* Level; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*bb2e84e186
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_bb2e84e186
{
public:
	bool _30e59265d8; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	float BlendWeight; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x8]; // 0x0008(0x0008)
	FTransform _1d4e42b058; // 0x0010(0x0030)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*bb7184fd9d
// Reflected property span: 0x00A8 (Inherited: 0x0000)
struct F_bb7184fd9d
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	EAttenuationDistanceModel DistanceAlgorithm; // 0x0008(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
	FRuntimeFloatCurve CustomAttenuationCurve; // 0x0010(0x0078)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	EAttenuationShape AttenuationShape; // 0x0088(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_89[0x3]; // 0x0089(0x0003)
	float dBAttenuationAtMax; // 0x008C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector AttenuationShapeExtents; // 0x0090(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ConeOffset; // 0x009C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FalloffDistance; // 0x00A0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A4[0x4]; // 0x00A4(0x0004)
};

// ScriptStruct Engine.*bbdd6e0801
// Reflected property span: 0x00B0 (Inherited: 0x0000)
struct F_bbdd6e0801
{
public:
	bool _9fdcfd8518 : 1; // 0x0000(0x01) mask 0x01
	bool _85b717488d : 1; // 0x0000(0x01) mask 0x02
	bool _a06cc3db57 : 1; // 0x0000(0x01) mask 0x04
	bool _440dd44a0d : 1; // 0x0000(0x01) mask 0x08
	bool bAffectDynamicIndirectLighting : 1; // 0x0000(0x01) mask 0x10
	bool LightingChannel0 : 1; // 0x0000(0x01) mask 0x20
	bool LightingChannel1 : 1; // 0x0000(0x01) mask 0x40
	bool _b1aeb947b0 : 1; // 0x0000(0x01) mask 0x80
	bool _c6c2e78b1a : 1; // 0x0001(0x01) mask 0x01
	bool _1ab16d5abb : 1; // 0x0001(0x01) mask 0x02
	bool _78e69460f6 : 1; // 0x0001(0x01) mask 0x04
	bool bUseInverseSquaredFalloff : 1; // 0x0001(0x01) mask 0x08
	char pad_1_4 : 4; // 0x0001(0x01)
	char pad_2[0x6]; // 0x0002(0x0006)
	TSoftObjectPtr<UMaterialInterface> _5be8afa84f; // 0x0008(0x0020)  (CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSoftObjectPtr<U_a4730a7dfc> IESTexture; // 0x0028(0x0020)  (CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Temperature; // 0x0048(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxDrawDistance; // 0x004C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _39c85c7f9d; // 0x0050(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _a42181af84; // 0x0054(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _1a14313222; // 0x0058(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _2aaf6dc209; // 0x005C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ShadowSharpen; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _f0db07f718; // 0x0064(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _94b49c3eff; // 0x0068(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _6e9f148aeb; // 0x0074(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _cbb974ee92; // 0x0078(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _23f3c99c58; // 0x007C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _98e80a7957; // 0x0080(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BloomThreshold; // 0x0084(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FColor _2d3e72d345; // 0x0088(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RayStartOffsetDepthScale; // 0x008C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AttenuationRadius; // 0x0090(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LightFalloffExponent; // 0x0094(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _aa26c400b6; // 0x0098(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _dee68c3eea; // 0x009C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float InnerConeAngle; // 0x00A0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float OuterConeAngle; // 0x00A4(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _dab40ea550; // 0x00A8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_AC[0x4]; // 0x00AC(0x0004)
};

// ScriptStruct Engine.*bce8a6ccbb
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_bce8a6ccbb
{
public:
	UEdGraph* MacroGraph; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UBlueprint* _230300f1d2; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FGuid GraphGuid; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct Engine.*bd01e77d6b
// Reflected property span: 0x000C (Inherited: 0x0000)
struct F_bd01e77d6b
{
public:
	uint32_t _0a96f0f900; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _af3b3d9b1c; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _fd27bb6e8f; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*bd9cb59fd0
// Reflected property span: 0x000C (Inherited: 0x0000)
struct F_bd9cb59fd0
{
public:
	float Time; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Duration; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ClipIDNumber; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*be045645ef
// Reflected property span: 0x000C (Inherited: 0x0000)
struct F_be045645ef
{
public:
	bool _316acd3eeb; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _70204061a2; // 0x0001(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _e80ff0e9dd; // 0x0002(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3[0x1]; // 0x0003(0x0001)
	float SampleRate; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Length; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*be318b5fcc
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_be318b5fcc
{
public:
	TArray<F_9bbed95387> AnimationTracks; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FName> TrackNames; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*bfca7aa47f
// Reflected property span: 0x0068 (Inherited: 0x0000)
struct F_bfca7aa47f
{
public:
	UTexture2D* Image1; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture2D* Image2; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D Center; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D _7d8c47f157; // 0x0018(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D _385354d671; // 0x0020(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D _e1252a1bcc; // 0x0028(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D _68dfa582b5; // 0x0030(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FKey _b50f67ac8d; // 0x0038(0x0018)  (CPF_Edit, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FKey _a5faae30ac; // 0x0050(0x0018)  (CPF_Edit, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*c0b6b50843
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct F_c0b6b50843
{
public:
	bool _cf5176d695 : 1; // 0x0000(0x01) mask 0x01
	bool _ad99cf4afa : 1; // 0x0000(0x01) mask 0x02
	bool Block : 1; // 0x0000(0x01) mask 0x04
	char pad_0_3 : 5; // 0x0000(0x01)
	char pad_1[0x3]; // 0x0001(0x0003)
};

// ScriptStruct Engine.*c1a9972dbe
// Reflected property span: 0x0010 (Inherited: 0x000C)
struct F_c1a9972dbe : F_50a670fa54
{
public:
	float LightSourceAngle; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*c285047451
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_c285047451
{
public:
	bool bDebugMode : 1; // 0x0000(0x01) mask 0x01
	bool bStatsEnabled : 1; // 0x0000(0x01) mask 0x02
	bool bGatherBSPSurfacesAcrossComponents : 1; // 0x0000(0x01) mask 0x04
	char pad_0_3 : 5; // 0x0000(0x01)
	char pad_1[0x3]; // 0x0001(0x0003)
	float CoplanarTolerance; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseImmediateImport : 1; // 0x0008(0x01) mask 0x01
	bool bImmediateProcessMappings : 1; // 0x0008(0x01) mask 0x02
	bool bSortMappings : 1; // 0x0008(0x01) mask 0x04
	bool bDumpBinaryFiles : 1; // 0x0008(0x01) mask 0x08
	bool bDebugMaterials : 1; // 0x0008(0x01) mask 0x10
	bool bPadMappings : 1; // 0x0008(0x01) mask 0x20
	bool bDebugPaddings : 1; // 0x0008(0x01) mask 0x40
	bool bOnlyCalcDebugTexelMappings : 1; // 0x0008(0x01) mask 0x80
	bool bUseRandomColors : 1; // 0x0009(0x01) mask 0x01
	bool bColorBordersGreen : 1; // 0x0009(0x01) mask 0x02
	bool bColorByExecutionTime : 1; // 0x0009(0x01) mask 0x04
	char pad_9_3 : 5; // 0x0009(0x01)
	char pad_A[0x2]; // 0x000A(0x0002)
	float ExecutionTimeDivisor; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*c287df59aa
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_c287df59aa
{
public:
	FBoneReference BoneReference; // 0x0000(0x0018)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float _d30c151c60; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct Engine.*c297810748
// Reflected property span: 0x002C (Inherited: 0x0000)
struct F_c297810748
{
public:
	int32_t SortOrder; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _0f7e5f610d; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _d0d003307f; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _7fa91b2409; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _bba6b68208 : 1; // 0x0010(0x01) mask 0x01
	char pad_10_1 : 7; // 0x0010(0x01)
	F_7c80fa4ca6 _7c80fa4ca6; // 0x0011(0x0001)  (CPF_Edit, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	char pad_12[0x2]; // 0x0012(0x0002)
	FVector DecalSize; // 0x0014(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _c934fb696a; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _03c5122103; // 0x0024(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _099716f321; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*c362b2e1cc
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_c362b2e1cc
{
public:
	FName ParameterName; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ParameterValue; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid ExpressionGUID; // 0x000C(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct Engine.*c3ba1b65f6
// Reflected property span: 0x00C0 (Inherited: 0x00A0)
struct F_c3ba1b65f6 : F_eba8c13650
{
public:
	// FVector StartLocation; // 0x0098(0x000C) reflected superclass-tail reuse
	char pad_A0[0x4]; // 0x00A0(0x0004)
	FVector TargetLocation; // 0x00A4(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _3333a18c26; // 0x00B0(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B1[0x7]; // 0x00B1(0x0007)
	U_e4ed6a5a38* _b4c400bd4b; // 0x00B8(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*c48b0610db
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_c48b0610db
{
public:
	FStringAssetReference Template; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Probability; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
	TArray<F_fa393fd791> _dae1e7440f; // 0x0018(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*c55bab89bd
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_c55bab89bd
{
public:
	FName Name; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ParentIndex; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBoneTranslationRetargetingMode _f9a6b5fc23; // 0x000C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D[0x3]; // 0x000D(0x0003)
};

// ScriptStruct Engine.*c567cd7e83
// Reflected property span: 0x001C (Inherited: 0x0014)
struct F_c567cd7e83 : F_f1c0e42578
{
public:
	float _765ee0377b; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_60ca90d18d _44a2ce39e4; // 0x0018(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x3]; // 0x0019(0x0003)
};

// ScriptStruct Engine.*c68bb1c04d
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct F_c68bb1c04d
{
public:
	bool bWaterSurface : 1; // 0x0000(0x01) mask 0x01
	bool bWaterFX : 1; // 0x0000(0x01) mask 0x02
	bool bWeather : 1; // 0x0000(0x01) mask 0x04
	bool bEnvironment : 1; // 0x0000(0x01) mask 0x08
	bool bVegetationSmall : 1; // 0x0000(0x01) mask 0x10
	bool bVegetationMedium : 1; // 0x0000(0x01) mask 0x20
	bool bVegetationLarge : 1; // 0x0000(0x01) mask 0x40
	bool bVegetationHuge : 1; // 0x0000(0x01) mask 0x80
	bool bSmokeGrenade : 1; // 0x0001(0x01) mask 0x01
	bool bSmoke : 1; // 0x0001(0x01) mask 0x02
	bool bExplosion : 1; // 0x0001(0x01) mask 0x04
	bool bMolotov : 1; // 0x0001(0x01) mask 0x08
	bool bFire : 1; // 0x0001(0x01) mask 0x10
	bool bSparks : 1; // 0x0001(0x01) mask 0x20
	bool bDebris : 1; // 0x0001(0x01) mask 0x40
	bool bWeaponFX : 1; // 0x0001(0x01) mask 0x80
	bool bVehicleFX : 1; // 0x0002(0x01) mask 0x01
	bool bOther : 1; // 0x0002(0x01) mask 0x02
	char pad_2_2 : 6; // 0x0002(0x01)
	char pad_3[0x1]; // 0x0003(0x0001)
};

// ScriptStruct Engine.*c6b84431c5
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_c6b84431c5
{
public:
	FString LevelName; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint32_t _7acb621146; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
};

// ScriptStruct Engine.*c6c126d4b8
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_c6c126d4b8
{
public:
	char pad_0[0x20]; // 0x0000(0x0020)
};

// ScriptStruct Engine.*c770d5b517
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_c770d5b517
{
public:
	UFunction* _84459a0a2c; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _3d0e45bb24; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
};

// ScriptStruct Engine.*c87892b2a3
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_c87892b2a3
{
public:
	TWeakObjectPtr<UEdGraphNode> _5496dc8e18; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FGuid PinId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct Engine.*c8b050328f
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct F_c8b050328f
{
public:
	FVector Position; // 0x0000(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FPackedNormal Normal; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FColor Color; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*c8c333ef5d
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_c8c333ef5d
{
public:
	TArray<uint8_t> _14a9d50f11; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<float> Times; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	float _ed9fa50c9a[3]; // 0x0020(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _fdd52b6a3f[3]; // 0x002C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*c9f8ca6a09
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_c9f8ca6a09
{
public:
	U_a04cd2f5c8* _a04cd2f5c8; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _d4a4744943; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
};

// ScriptStruct Engine.*ca6474c2c8
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_ca6474c2c8
{
public:
	FString Value; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D _1e1a8abb73; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*ca7cd59b15
// Reflected property span: 0x00A0 (Inherited: 0x0000)
struct F_ca7cd59b15
{
public:
	FString LevelBlockId; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FTransform LevelBlockTransform; // 0x0010(0x0030)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FString _ede63e2225; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FTransform _7b1c39c31c; // 0x0050(0x0030)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_80[0x20]; // 0x0080(0x0020)
};

// ScriptStruct Engine.*cabab5429b
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_cabab5429b
{
public:
	FString ActionName; // 0x0000(0x0010)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_10[0x8]; // 0x0010(0x0008)
};

// ScriptStruct Engine.*cb353a46a2
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_cb353a46a2
{
public:
	int32_t MaterialIndex; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnableCollision; // 0x0004(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _98b66f38df; // 0x0005(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _3b19546f26; // 0x0006(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t IndoorOutdoorMask; // 0x0007(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*cc89165771
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_cc89165771
{
public:
	FName SlotName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _970dec2330; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
};

// ScriptStruct Engine.*ccb32e6980
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_ccb32e6980
{
public:
	float Time; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	FName EventName; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*ce96b7ff59
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_ce96b7ff59
{
public:
	FName TrackName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _445a053632; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
};

// ScriptStruct Engine.*cf4e9d17b2
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_cf4e9d17b2
{
public:
	FString _1bf6e29715; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_d1cc822f3a> Subtitles; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool _6eb02ec51d : 1; // 0x0020(0x01) mask 0x01
	bool _bb6032dcd1 : 1; // 0x0020(0x01) mask 0x02
	bool _00778f9f55 : 1; // 0x0020(0x01) mask 0x04
	char pad_20_3 : 5; // 0x0020(0x01)
	char pad_21[0x7]; // 0x0021(0x0007)
};

// ScriptStruct Engine.*cf9220fb68
// Reflected property span: 0x000C (Inherited: 0x0000)
struct F_cf9220fb68
{
public:
	int32_t _fbfd72a0a7; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _0e828b01b9; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _5bbf44a4c5; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*cfd4d48d08
// Reflected property span: 0x0020 (Inherited: 0x0004)
struct F_cfd4d48d08 : F_832201e804
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	FName InputActionName; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EInputEvent _1f8ab06d3f; // 0x0010(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x7]; // 0x0011(0x0007)
	FName _9ebba6e4b3; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*cffb85b3fb
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_cffb85b3fb
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
};

// ScriptStruct Engine.*d1cc822f3a
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_d1cc822f3a
{
public:
	FText Text; // 0x0000(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	float Time; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct Engine.*d2b26718f4
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_d2b26718f4
{
public:
	TArray<FPerBoneBlendWeight> _29d505ca77; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*d36cd5cc18
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_d36cd5cc18
{
public:
	TMap<uint32_t, F_cb353a46a2> Map; // 0x0000(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*d44ad9e1f2
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_d44ad9e1f2
{
public:
	int32_t _e563299077; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t UUID; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _85552b7eac; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UObject* _c76a64ebef; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*d4faf3e5a2
// Reflected property span: 0x003C (Inherited: 0x0000)
struct F_d4faf3e5a2
{
public:
	char pad_0[0x3C]; // 0x0000(0x003C)
};

// ScriptStruct Engine.*d53e0d18de
// Reflected property span: 0x05D0 (Inherited: 0x0000)
struct F_d53e0d18de
{
public:
	float Timestamp; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0xC]; // 0x0004(0x000C)
	F_4dd2356fbc _5b88d6372f; // 0x0010(0x05C0)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*d5d548a70a
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_d5d548a70a
{
public:
	float _b4e110a087; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	USoundSubmix* SoundSubmix; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*d5e2ea7e8d
// Reflected property span: 0x0128 (Inherited: 0x0000)
struct F_d5e2ea7e8d
{
public:
	FString LayerName; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FExpressionInput weight; // 0x0010(0x0038)  (CPF_NativeAccessSpecifierPublic)
	FExpressionInput UV; // 0x0048(0x0038)  (CPF_NativeAccessSpecifierPublic)
	FExpressionInput _660836b5a3; // 0x0080(0x0038)  (CPF_NativeAccessSpecifierPublic)
	FExpressionInput NormalTexture; // 0x00B8(0x0038)  (CPF_NativeAccessSpecifierPublic)
	FExpressionInput Specular; // 0x00F0(0x0038)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*d6048fe7ca
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct F_d6048fe7ca
{
public:
	float Offset; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*d682eb88fc
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_d682eb88fc
{
public:
	float Time; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool Value : 1; // 0x0004(0x01) mask 0x01
	char pad_4_1 : 7; // 0x0004(0x01)
	char pad_5[0x3]; // 0x0005(0x0003)
};

// ScriptStruct Engine.*d7ac61446b
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_d7ac61446b
{
public:
	FName GroupName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FName> SlotNames; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*d7bf98b42b
// Reflected property span: 0x0090 (Inherited: 0x0000)
struct F_d7bf98b42b
{
public:
	char pad_0[0x90]; // 0x0000(0x0090)
};

// ScriptStruct Engine.*d7c08849ad
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_d7c08849ad
{
public:
	UTexture2D* Texture; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FBoxSphereBounds Bounds; // 0x0008(0x001C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float _fd27bb6e8f; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint32_t _0a96f0f900; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
};

// ScriptStruct Engine.*d8e670bc5f
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_d8e670bc5f
{
public:
	UTextureRenderTarget2D* RenderTarget; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x8]; // 0x0008(0x0008)
};

// ScriptStruct Engine.*d90b43fcb3
// Reflected property span: 0x00D0 (Inherited: 0x0000)
struct F_d90b43fcb3
{
public:
	char pad_0[0x90]; // 0x0000(0x0090)
	UBlendProfile* BlendProfile; // 0x0090(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_98[0x38]; // 0x0098(0x0038)
};

// ScriptStruct Engine.*d91635f11b
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_d91635f11b
{
public:
	FName CurveName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<float> _2633b0ee13; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*d96d6d4776
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_d96d6d4776
{
public:
	TArray<FAnimSegment> AnimSegments; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*d99f723a64
// Reflected property span: 0x00C0 (Inherited: 0x0000)
struct F_d99f723a64
{
public:
	TArray<F_46d492360b> PathData; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	F_46d492360b LastTraceDestination; // 0x0010(0x001C)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_EditConst, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
	FHitResult HitResult; // 0x0030(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*da060def7f
// Reflected property span: 0x0080 (Inherited: 0x0000)
struct F_da060def7f
{
public:
	FString PinCategory; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString PinSubCategory; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TWeakObjectPtr<UObject> PinSubCategoryObject; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FSimpleMemberReference _028b3f36e1; // 0x0028(0x0020)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_3ddd975ba2 _397b8465ee; // 0x0048(0x0030)  (CPF_NativeAccessSpecifierPublic)
	bool bIsMap; // 0x0078(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsSet; // 0x0079(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsArray; // 0x007A(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsReference; // 0x007B(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsConst; // 0x007C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsWeakPointer; // 0x007D(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7E[0x2]; // 0x007E(0x0002)
};

// ScriptStruct Engine.*daac9905f8
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_daac9905f8
{
public:
	FName TargetName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _1a4e2ff0df; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
};

// ScriptStruct Engine.*dac63b02e8
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_dac63b02e8
{
public:
	char pad_0[0x30]; // 0x0000(0x0030)
};

// ScriptStruct Engine.*db86cba245
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_db86cba245
{
public:
	FName GroupName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Time; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
};

// ScriptStruct Engine.*dc3ae9ae06
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_dc3ae9ae06
{
public:
	UNetConnection* Connection; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	AActor* _e9e597e7ca; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	AActor* ViewTarget; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector ViewLocation; // 0x0018(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _145ece6d95; // 0x0024(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*df323fbe32
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct F_df323fbe32
{
public:
	FString InputName; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FExpressionInput Input; // 0x0010(0x0038)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*df48df3da3
// Reflected property span: 0x0018 (Inherited: 0x0010)
struct F_df48df3da3 : F_ce96b7ff59
{
public:
	UCurveFloat* _ed0414692c; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*dfe00d2dc0
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_dfe00d2dc0
{
public:
	FVector _52ee73ad66; // 0x0000(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _dda3fab24c; // 0x000C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _c197ad3fb4; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
	UPhysicalMaterial* PhysMaterial[2]; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*e15f98cded
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_e15f98cded
{
public:
	TArray<bool> _b3c4fb4359; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_10[0x10]; // 0x0010(0x0010)
};

// ScriptStruct Engine.*e23ff91d13
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_e23ff91d13
{
public:
	UStaticMesh* StaticMesh; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UParticleSystem* ParticleSystem; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*e277b6b3a8
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_e277b6b3a8
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
};

// ScriptStruct Engine.*e286e07edf
// Reflected property span: 0x0098 (Inherited: 0x0000)
struct F_e286e07edf
{
public:
	char pad_0[0x98]; // 0x0000(0x0098)
};

// ScriptStruct Engine.*e2b3f88250
// Reflected property span: 0x0018 (Inherited: 0x0010)
struct F_e2b3f88250 : F_ce96b7ff59
{
public:
	UCurveFloat* CurveFloat; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*e2d893af34
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_e2d893af34
{
public:
	float SamplingScale; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _1f71dbb214; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName TextureName; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*e37b3bf955
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_e37b3bf955
{
public:
	TArray<FTransform> Transforms; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FName> Names; // 0x0010(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*e3838d4968
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_e3838d4968
{
public:
	FName Name; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor Color; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*e4208bf8e2
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_e4208bf8e2
{
public:
	FColor Value; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	FName Name; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*e489f00ab5
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_e489f00ab5
{
public:
	FDialogueContext Context; // 0x0000(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	USoundWave* SoundWave; // 0x0018(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString _264c9e1e53; // 0x0020(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	U_3560c5c5c3* Proxy; // 0x0030(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*e509c87f7e
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_e509c87f7e
{
public:
	bool bIsValid; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	TArray<F_09e6b366f8> _47b9294b17; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_18[0x38]; // 0x0018(0x0038)
};

// ScriptStruct Engine.*e52f27c5d8
// Reflected property span: 0x0068 (Inherited: 0x0058)
struct F_e52f27c5d8 : FIndexedCurve
{
public:
	TArray<F_6f1ab4224e> Keys; // 0x0058(0x0010)  (CPF_Edit, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*e5ddeca879
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_e5ddeca879
{
public:
	FName NodeName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName BoneName; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*e7790011e1
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_e7790011e1
{
public:
	TArray<FVector> _f87c9167be; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<float> Times; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*e80506904d
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_e80506904d
{
public:
	FVector Direction; // 0x0000(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Distance; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*e84dafb056
// Reflected property span: 0x01E0 (Inherited: 0x0000)
struct F_e84dafb056
{
public:
	UAnimMontage* Montage; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0xD8]; // 0x0008(0x00D8)
	bool _2728097ee0; // 0x00E0(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_E1[0x3]; // 0x00E1(0x0003)
	float _0d5be53125; // 0x00E4(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_E8[0x28]; // 0x00E8(0x0028)
	TArray<int32_t> _09f8d03ed9; // 0x0110(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TArray<int32_t> _4037734576; // 0x0120(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	char pad_130[0x10]; // 0x0130(0x0010)
	TArray<FAnimNotifyEvent> _cfa7e458e7; // 0x0140(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	float Position; // 0x0150(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float PlayRate; // 0x0154(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FAlphaBlend Blend; // 0x0158(0x0038)  (CPF_Transient, CPF_NoDestructor, CPF_NativeAccessSpecifierPrivate)
	char pad_190[0x20]; // 0x0190(0x0020)
	int32_t _04a2e3b13f; // 0x01B0(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_1B4[0x2C]; // 0x01B4(0x002C)
};

// ScriptStruct Engine.*e88697462c
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct F_e88697462c
{
public:
	AActor* _79ad891dbb; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _558b00822c; // 0x0008(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _c86b926c0c; // 0x0014(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString _be84dacd83; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TimeRemaining; // 0x0030(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Duration; // 0x0034(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FColor TextColor; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAbsoluteLocation : 1; // 0x003C(0x01) mask 0x01
	bool _ced85c58a4 : 1; // 0x003C(0x01) mask 0x02
	bool _0266a01763 : 1; // 0x003C(0x01) mask 0x04
	char pad_3C_3 : 5; // 0x003C(0x01)
	char pad_3D[0x3]; // 0x003D(0x0003)
	FVector _83ba771da3; // 0x0040(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4C[0x4]; // 0x004C(0x0004)
	UFont* Font; // 0x0050(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _f6c42cd006; // 0x0058(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5C[0x4]; // 0x005C(0x0004)
};

// ScriptStruct Engine.*ea9970d600
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_ea9970d600
{
public:
	FName LevelBlockId; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	U_92dccb7626* Data; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D Offset; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_18[0x8]; // 0x0018(0x0008)
	FTransform Transform; // 0x0020(0x0030)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*ea9cd2936c
// Reflected property span: 0x0068 (Inherited: 0x0000)
struct F_ea9cd2936c
{
public:
	EDrawDebugItemType _52d7114268; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	FVector StartLoc; // 0x0004(0x000C)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector EndLoc; // 0x0010(0x000C)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Center; // 0x001C(0x000C)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRotator Rotation; // 0x0028(0x000C)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float Radius; // 0x0034(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Size; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Segments; // 0x003C(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FColor Color; // 0x0040(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _ecc7b9d5e0; // 0x0044(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_45[0x3]; // 0x0045(0x0003)
	float LifeTime; // 0x0048(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Thickness; // 0x004C(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Message; // 0x0050(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D _d3d9d2052f; // 0x0060(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*ea9ce86ebb
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_ea9ce86ebb
{
public:
	FVector4 Plane; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D PlaneOffset; // 0x0010(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_18[0x8]; // 0x0018(0x0008)
	FVector4 PlaneRadiusXYInOut; // 0x0020(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector4 FadeRangeXYInOut; // 0x0030(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D UprightMulAdd; // 0x0040(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAdditive; // 0x0048(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_5170a3a58a SoftPlaneImportance; // 0x0049(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4A[0x6]; // 0x004A(0x0006)
};

// ScriptStruct Engine.*eb7388c968
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_eb7388c968
{
public:
	FName ParameterName; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor ParameterValue; // 0x0008(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid ExpressionGUID; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*eba8c13650
// Reflected property span: 0x00A0 (Inherited: 0x0000)
struct F_eba8c13650
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
	uint16_t Priority; // 0x0010(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint16_t _273fbcbc69; // 0x0012(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ERootMotionAccumulateMode _7e0ac31d7e; // 0x0014(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_15[0x3]; // 0x0015(0x0003)
	FName _a7415c7724; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StartTime; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float CurrentTime; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _00550f5f16; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Duration; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_6e306e527a Status; // 0x0030(0x0001)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_8704dbe770 Settings; // 0x0031(0x0001)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bInLocalSpace; // 0x0032(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_33[0xD]; // 0x0033(0x000D)
	F_bb2e84e186 _5bca7e4d46; // 0x0040(0x0040)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_20e0abe3ef _e70e71640e; // 0x0080(0x0014)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_94[0xC]; // 0x0094(0x000C)
};

// ScriptStruct Engine.*ebae098c75
// Reflected property span: 0x0070 (Inherited: 0x0050)
struct F_ebae098c75 : F_ea9ce86ebb
{
public:
	FVector PlaneX; // 0x0050(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector PlaneY; // 0x005C(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_68[0x8]; // 0x0068(0x0008)
};

// ScriptStruct Engine.*ed0f5e4955
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_ed0f5e4955
{
public:
	USoundClass* _5cee195cfa; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _922201caab; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _2cc7e37e13; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _3642dbc590 : 1; // 0x0010(0x01) mask 0x01
	char pad_10_1 : 7; // 0x0010(0x01)
	char pad_11[0x3]; // 0x0011(0x0003)
	float _4c8cabeb67; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*ed5a7f87ca
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_ed5a7f87ca
{
public:
	UObject* _66985dfdcc; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D _4e864d3e24; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _45dd26dfe1; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
};

// ScriptStruct Engine.*ed985b77c5
// Reflected property span: 0x0024 (Inherited: 0x0000)
struct F_ed985b77c5
{
public:
	bool bEnableGlow : 1; // 0x0000(0x01) mask 0x01
	char pad_0_1 : 7; // 0x0000(0x01)
	char pad_1[0x3]; // 0x0001(0x0003)
	FLinearColor GlowColor; // 0x0004(0x0010)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D GlowOuterRadius; // 0x0014(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D GlowInnerRadius; // 0x001C(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*ee54ee68b3
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct F_ee54ee68b3
{
public:
	FVector Offset; // 0x0000(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Radius; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Height; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*ee903def73
// Reflected property span: 0x00F8 (Inherited: 0x0000)
struct F_ee903def73
{
public:
	FName VarName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid _2e151faa05; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_da060def7f VarType; // 0x0018(0x0080)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FString FriendlyName; // 0x0098(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText Category; // 0x00A8(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	uint64_t PropertyFlags; // 0x00C0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _6b6c1785c3; // 0x00C8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ELifetimeCondition _556f27b724; // 0x00D0(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D1[0x7]; // 0x00D1(0x0007)
	TArray<F_00eefca111> _5e195f8dcc; // 0x00D8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString DefaultValue; // 0x00E8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*eed1070a4a
// Reflected property span: 0x0038 (Inherited: 0x0028)
struct F_eed1070a4a : FRawDistribution
{
public:
	float MinValue; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float MaxValue; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	U_225c8b436a* Distribution; // 0x0030(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoClear, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*ef14bf62a1
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_ef14bf62a1
{
public:
	float Lambda; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Depth; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PeakEnhancement; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Swell; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Fetch; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SpreadBlend; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ShortWavesFade; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TimeScale; // 0x001C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*ef8b691805
// Reflected property span: 0x002C (Inherited: 0x0000)
struct F_ef8b691805
{
public:
	float DebrisLifetimeMin; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DebrisLifetimeMax; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DebrisMaxSeparationMin; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DebrisMaxSeparationMax; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FBox ValidBounds; // 0x0010(0x001C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*f003314c50
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_f003314c50
{
public:
	FName StateName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*f1c0e42578
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct F_f1c0e42578
{
public:
	float Stiffness; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Damping; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _916d78b812; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _508b6ab987; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSoftConstraint : 1; // 0x0010(0x01) mask 0x01
	char pad_10_1 : 7; // 0x0010(0x01)
	char pad_11[0x3]; // 0x0011(0x0003)
};

// ScriptStruct Engine.*f23aa383c1
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_f23aa383c1
{
public:
	UObject* Obj; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UObject> _b617e266e1; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_10[0x10]; // 0x0010(0x0010)
};

// ScriptStruct Engine.*f2464ca436
// Reflected property span: 0x001C (Inherited: 0x0000)
struct F_f2464ca436
{
public:
	E_d811ded841 _8f796707d4; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	float NumOfTrianglesPercentage; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _77822ca33e; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float WeldingThreshold; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRecalcNormals; // 0x0010(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x3]; // 0x0011(0x0003)
	float _b7ee69565b; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t SilhouetteImportance; // 0x0018(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t TextureImportance; // 0x0019(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t ShadingImportance; // 0x001A(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1B[0x1]; // 0x001B(0x0001)
};

// ScriptStruct Engine.*f26b84edec
// Reflected property span: 0x004C (Inherited: 0x0000)
struct F_f26b84edec
{
public:
	F_72aee8cc15 _d2cd10fdf5; // 0x0000(0x0010)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_72aee8cc15 _04e974c84e; // 0x0010(0x0010)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_72aee8cc15 _0a38f9e6f6; // 0x0020(0x0010)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FRotator OrientationTarget; // 0x0030(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector AngularVelocityTarget; // 0x003C(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAngularDriveMode AngularDriveMode; // 0x0048(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_49[0x3]; // 0x0049(0x0003)
};

// ScriptStruct Engine.*f2bcd9ac99
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_f2bcd9ac99
{
public:
	FName _a166777d22; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_22ad557908 Type; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
	int32_t IntValue; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FloatValue; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
	FString StringValue; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UObject* _66329c2301; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*f30ad695a5
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_f30ad695a5
{
public:
	float Time; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_aabe2b3518 Action; // 0x0004(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_154eec502e _6c5ab8b336; // 0x0005(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_6[0x2]; // 0x0006(0x0002)
};

// ScriptStruct Engine.*f3aee7e7a4
// Reflected property span: 0x0038 (Inherited: 0x0004)
struct F_f3aee7e7a4 : F_832201e804
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	FInputChord _53a7c3b4f7; // 0x0008(0x0020)  (CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EInputEvent _1f8ab06d3f; // 0x0028(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29[0x7]; // 0x0029(0x0007)
	FName _9ebba6e4b3; // 0x0030(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*f3d7e5ab10
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_f3d7e5ab10
{
public:
	TWeakObjectPtr<AActor> Actor; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TWeakObjectPtr<UPrimitiveComponent> Component; // 0x0008(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_10[0x4]; // 0x0010(0x0004)
	bool bBlockingHit : 1; // 0x0014(0x01) mask 0x01
	char pad_14_1 : 7; // 0x0014(0x01)
	char pad_15[0x3]; // 0x0015(0x0003)
};

// ScriptStruct Engine.*f42a1ae371
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_f42a1ae371
{
public:
	char pad_0[0x20]; // 0x0000(0x0020)
};

// ScriptStruct Engine.*f4b0298a23
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct F_f4b0298a23
{
public:
	uint16_t LODIndex; // 0x0000(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint16_t SectionIndex; // 0x0002(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*f60ce05d1b
// Reflected property span: 0x0028 (Inherited: 0x0018)
struct F_f60ce05d1b : F_9874ee1740
{
public:
	FVector _16ac3aa9ff; // 0x0018(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
};

// ScriptStruct Engine.*f613af9f6e
// Reflected property span: 0x01E0 (Inherited: 0x0000)
struct F_f613af9f6e
{
public:
	char pad_0[0x1E0]; // 0x0000(0x01E0)
};

// ScriptStruct Engine.*f642888832
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_f642888832
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
};

// ScriptStruct Engine.*f666eaeb7d
// Reflected property span: 0x000C (Inherited: 0x0000)
struct F_f666eaeb7d
{
public:
	int32_t Count; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _9c102e1c33; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Time; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*f727bb1a4c
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_f727bb1a4c
{
public:
	FTransform Value; // 0x0000(0x0030)  (CPF_Edit, CPF_BlueprintVisible, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FName Name; // 0x0030(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_38[0x8]; // 0x0038(0x0008)
};

// ScriptStruct Engine.*f729d58ffe
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_f729d58ffe
{
public:
	FName BoneName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName SourceBoneName; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EAxis _a32c1e5ee7; // 0x0010(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x7]; // 0x0011(0x0007)
};

// ScriptStruct Engine.*f883184316
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_f883184316
{
public:
	APlayerController* LocalPC; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName MessageType; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _09f04cf52f; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
	FString _ca01266c07; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	APlayerState* _b9fd093f6d; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	APlayerState* _18c6b489a6; // 0x0030(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UObject* _ddf094009c; // 0x0038(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*f8b428fbbc
// Reflected property span: 0x004C (Inherited: 0x0000)
struct F_f8b428fbbc
{
public:
	FVector PositionTarget; // 0x0000(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector VelocityTarget; // 0x000C(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_72aee8cc15 _1d7f5deee7; // 0x0018(0x0010)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_72aee8cc15 _7565e9b2e4; // 0x0028(0x0010)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_72aee8cc15 _300012b3e9; // 0x0038(0x0010)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool _57a03bbcf6 : 1; // 0x0048(0x01) mask 0x01
	char pad_48_1 : 7; // 0x0048(0x01)
	char pad_49[0x3]; // 0x0049(0x0003)
};

// ScriptStruct Engine.*fa393fd791
// Reflected property span: 0x000C (Inherited: 0x0000)
struct F_fa393fd791
{
public:
	float Min; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Max; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Step; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*fc31f65854
// Reflected property span: 0x0034 (Inherited: 0x0000)
struct F_fc31f65854
{
public:
	FVector Start; // 0x0000(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector End; // 0x000C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor Color; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Thickness; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _87f9d915af; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t _5ec0da3218; // 0x0030(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x3]; // 0x0031(0x0003)
};

// ScriptStruct Engine.*fccc4fe269
// Reflected property span: 0x0002 (Inherited: 0x0000)
struct F_fccc4fe269
{
public:
	char pad_0[0x2]; // 0x0000(0x0002)
};

// ScriptStruct Engine.*fe6d92c63a
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_fe6d92c63a
{
public:
	bool bIsSet; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	FVector _cd151e9f6a; // 0x0004(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _902eb59a7e; // 0x0010(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRotator _1bdf7124aa; // 0x001C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Engine.*fe974ee1ef
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_fe974ee1ef
{
public:
	float Time; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_30076a4c64 ToggleAction; // 0x0004(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
};

// ScriptStruct Engine.*ff01466f42
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_ff01466f42
{
public:
	AActor* OtherActor; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _140e681c7c; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_10[0x8]; // 0x0010(0x0008)
};

