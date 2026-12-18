// Enum TslGameMode.EAIBattleState
enum class EAIBattleState : uint8_t {
	None = 0,
	ReturnToSpawnLocation = 1,
	Patrol = 2,
	Battle = 3,
	EAIBattleState_MAX = 4,
};

// Enum TslGameMode.EAITaskState
enum class EAITaskState : uint8_t {
	Idle = 0,
	Tasking = 1,
	Done = 2,
	InValid = 3,
	EAITaskState_MAX = 4,
};

// Enum TslGameMode.EActivationRoundPhase
enum class EActivationRoundPhase : int32_t {
	None = 0,
	DeviceCreation = 1,
	Standby_BeforeSpawn = 2,
	Standby_AfterSpawn = 3,
	RoundStart_BeforeSpawn = 4,
	RoundStart_AfterSpawn = 5,
	EActivationRoundPhase_MAX = 6,
};

// Enum TslGameMode.EAxisCompareType
enum class EAxisCompareType : uint8_t {
	GreaterThan = 1,
	LessThan = 2,
	NotZero = 3,
	EAxisCompareType_MAX = 4,
};

// Enum TslGameMode.EBillboardSortType
enum class EBillboardSortType : uint8_t {
	Descending = 0,
	Ascending = 1,
	EBillboardSortType_MAX = 2,
};

// Enum TslGameMode.EBombGameAreaType
enum class EBombGameAreaType : uint8_t {
	None = 0,
	StartArea = 1,
	PlantedASite = 2,
	PlantedBSite = 3,
	NormalArea = 4,
	EBombGameAreaType_MAX = 5,
};

// Enum TslGameMode.EBombItemCategory
enum class EBombItemCategory : uint8_t {
	None = 0,
	Pistol = 1,
	SMG = 2,
	AR = 3,
	SG = 4,
	DMR = 5,
	SR = 6,
	Equipment = 7,
	Throwable = 8,
	ETC = 9,
	EBombItemCategory_MAX = 10,
};

// Enum TslGameMode.EBombMatchWinType
enum class EBombMatchWinType : uint8_t {
	Draw = 0,
	ExceedRoundWin = 1,
	ExceedUseBombKit = 2,
	ExceedKillCount = 3,
	EnemyAllLogout = 4,
	EBombMatchWinType_MAX = 5,
};

// Enum TslGameMode.EBombModeSoundType
enum class EBombModeSoundType : uint8_t {
	Unknown = 0,
	BombPlanting_Phase1 = 1,
	BombPlanting_Phase2 = 2,
	BombPlanting_Phase3 = 3,
	BombExplosion = 4,
	BombDefusing = 5,
	GiveCoin = 6,
	ReceiveCoin = 7,
	Purchase = 8,
	BombTimerStart = 9,
	BombTimerDismantle = 10,
	BombTimeStop = 11,
	RestrictionTimer = 12,
	EBombModeSoundType_MAX = 13,
};

// Enum TslGameMode.EBombObserverHudMapMode
enum class EBombObserverHudMapMode : uint8_t {
	MiniMap = 0,
	WorldMap = 1,
	EBombObserverHudMapMode_MAX = 2,
};

// Enum TslGameMode.EBombObserverStatusBoardRoundStateUIType
enum class EBombObserverStatusBoardRoundStateUIType : uint8_t {
	WaitingRound = 0,
	LeftTeamWin = 1,
	RightTeamWin = 2,
	CurrentRound = 3,
	EBombObserverStatusBoardRoundStateUIType_MAX = 4,
};

// Enum TslGameMode.EBombObserverTeamInfoPlayerStateUIType
enum class EBombObserverTeamInfoPlayerStateUIType : uint8_t {
	None = 0,
	Live = 1,
	Dbno = 2,
	Dead = 3,
	EBombObserverTeamInfoPlayerStateUIType_MAX = 4,
};

// Enum TslGameMode.EBombPlantedState
enum class EBombPlantedState : uint8_t {
	NotSet = 0,
	Planting = 1,
	Planted = 2,
	Defused = 3,
	Exploded = 4,
	EBombPlantedState_MAX = 5,
};

// Enum TslGameMode.EBombRoundAttribute
enum class EBombRoundAttribute : uint8_t {
	None = 0,
	Normal = 1,
	OverTime = 2,
	TeamRoleChanged = 4,
	EBombRoundAttribute_MAX = 5,
};

// Enum TslGameMode.EBombRoundInProgressState
enum class EBombRoundInProgressState : uint8_t {
	Invalid = 0,
	TeamDecision = 1,
	Preparing = 2,
	Playing = 3,
	Ending = 4,
	EBombRoundInProgressState_MAX = 5,
};

// Enum TslGameMode.EBombRoundResultConditionType
enum class EBombRoundResultConditionType : uint8_t {
	None = 0,
	Excellent = 1,
	Impressive = 2,
	Overwhelming = 3,
	Perfect = 4,
	Thrifty = 5,
	MAX = 6,
	EBombRoundResultConditionType_MAX = 7,
};

// Enum TslGameMode.EBombRoundResultHistoryType
enum class EBombRoundResultHistoryType : uint8_t {
	None = 0,
	TimeUp = 1,
	BombExploded = 2,
	BombDefused = 3,
	TeamElimination = 4,
	TeamGameLogout = 5,
	EBombRoundResultHistoryType_MAX = 6,
};

// Enum TslGameMode.EBombScopeInfo
enum class EBombScopeInfo : uint8_t {
	None = 0,
	Hologram = 1,
	Reddot = 2,
	Scope2x = 3,
	Scope3x = 4,
	Scope4x = 5,
	Scope6x = 6,
	Scope8x = 7,
	Scope15x = 8,
	MAX = 9,
	EBombScopeInfo_MAX = 10,
};

// Enum TslGameMode.EBombStartEffectWidgetAPI
enum class EBombStartEffectWidgetAPI : uint8_t {
	Type1_PlayStartEffect = 0,
	Type2_PlayStartRoundEffect = 1,
	EBombStartEffectWidgetAPI_MAX = 2,
};

// Enum TslGameMode.EBombTeamRole
enum class EBombTeamRole : uint8_t {
	None = 0,
	AttackTeam = 1,
	DefenseTeam = 2,
	ROLE_MAX = 3,
	EBombTeamRole_MAX = 4,
};

// Enum TslGameMode.EBombTeamStateInfoType
enum class EBombTeamStateInfoType : uint8_t {
	MoveASite = 0,
	MoveBSite = 1,
	SaveMoney = 2,
	GiveMoney = 3,
	Rush = 4,
	SaveMe = 5,
	MAX = 10,
	EBombTeamStateInfoType_MAX = 11,
};

// Enum TslGameMode.EBombUIMarkStatusType
enum class EBombUIMarkStatusType : uint8_t {
	None = 0,
	BombInstall = 1,
	ExplosionPending = 2,
	ExplosionComplete = 3,
	Disarm = 4,
	DisarmCancel = 5,
	DisarmComplete = 6,
	MAX = 7,
	EBombUIMarkStatusType_MAX = 8,
};

// Enum TslGameMode.EBombUIMatchResultType
enum class EBombUIMatchResultType : uint8_t {
	None = 0,
	Lose = 1,
	Win = 2,
	Draw = 3,
	MAX = 4,
	EBombUIMatchResultType_MAX = 5,
};

// Enum TslGameMode.EBombUIPlayerStatusType
enum class EBombUIPlayerStatusType : uint8_t {
	None = 0,
	Alive = 1,
	DBNO = 2,
	Die = 3,
	Disconnected = 4,
	MAX = 5,
	EBombUIPlayerStatusType_MAX = 6,
};

// Enum TslGameMode.EBombUITeamStatusType
enum class EBombUITeamStatusType : uint8_t {
	None = 0,
	Attack = 1,
	Defence = 2,
	MAX = 3,
	EBombUITeamStatusType_MAX = 4,
};

// Enum TslGameMode.EBossAKEventType
enum class EBossAKEventType : uint8_t {
	Idle = 0,
	PreCharge = 1,
	PostCharge = 2,
	PreRage = 3,
	PostRage = 4,
	PreGroggy = 5,
	PostGroggy = 6,
	EBossAKEventType_MAX = 7,
};

// Enum TslGameMode.EBossSkillType
enum class EBossSkillType : uint8_t {
	Idle = 0,
	Spawn = 1,
	LineLaser = 2,
	SectorLaser = 3,
	Chase = 4,
	InstantKill = 5,
	RandomMove = 6,
	EBossSkillType_MAX = 7,
};

// Enum TslGameMode.EBuffCountType
enum class EBuffCountType : uint8_t {
	HideCount = 0,
	ItemCount = 1,
	AmmoCount = 2,
	EBuffCountType_MAX = 3,
};

// Enum TslGameMode.ECaptureAreaState
enum class ECaptureAreaState : uint8_t {
	Neutral = 0,
	Progress = 1,
	Stalemate = 2,
	Captured = 3,
	ECaptureAreaState_MAX = 4,
};

// Enum TslGameMode.ECheckpointShape
enum class ECheckpointShape : uint8_t {
	Circle = 0,
	Square = 1,
	ECheckpointShape_MAX = 2,
};

// Enum TslGameMode.ECoinTakeType
enum class ECoinTakeType : uint8_t {
	None = 0,
	StoreSellItemToCustomer = 1,
	CustomerSellItemToStore = 2,
	KillReward = 3,
	KillAssistReward = 4,
	BombInstallReward = 5,
	BombDefuseReward = 6,
	RoundWin = 7,
	Donate = 8,
	Receipt = 9,
	RoundStartNormal = 10,
	RoundStartDecisive = 11,
	RoundDefeat = 12,
	TeamRoleChange = 13,
	MinAllowanceCoin = 14,
	MaxAllowanceCoin = 15,
	ThriftyDiffSpendCoin = 16,
	Admin = 17,
	ECoinTakeType_MAX = 18,
};

// Enum TslGameMode.EConditionCompareType
enum class EConditionCompareType : uint8_t {
	Equal = 0,
	Less = 1,
	Greater = 2,
	EConditionCompareType_MAX = 3,
};

// Enum TslGameMode.EConditionOperator
enum class EConditionOperator : uint8_t {
	And = 0,
	Or = 1,
	EConditionOperator_MAX = 2,
};

// Enum TslGameMode.EConditionOperatorType
enum class EConditionOperatorType : uint8_t {
	And = 0,
	Or = 1,
	EConditionOperatorType_MAX = 2,
};

// Enum TslGameMode.EDuoBotMapMarkerAction
enum class EDuoBotMapMarkerAction : uint8_t {
	SetPing = 0,
	ClearPing = 1,
	AddWaypoint = 2,
	ClearWaypoint = 3,
	EDuoBotMapMarkerAction_MAX = 4,
};

// Enum TslGameMode.EHealthDebuffType
enum class EHealthDebuffType : uint8_t {
	None = 0,
	Bleed = 1,
	EHealthDebuffType_MAX = 2,
};

// Enum TslGameMode.EHeatState
enum class EHeatState : uint8_t {
	Stable = 0,
	IncreaseHeat = 1,
	DecreaseHeat = 2,
	OverHeated = 3,
	CoolingDown = 4,
	EHeatState_MAX = 5,
};

// Enum TslGameMode.EInstantKillState
enum class EInstantKillState : uint8_t {
	None = 0,
	Prepare = 1,
	Success = 2,
	Fail = 3,
	EInstantKillState_MAX = 4,
};

// Enum TslGameMode.ELimitLevel
enum class ELimitLevel : uint8_t {
	Normal = 0,
	Reached = 1,
	Exceeded = 2,
	Max = 3,
	ELimitLevel_MAX = 4,
};

// Enum TslGameMode.EModAIActionOption
enum class EModAIActionOption : uint8_t {
	Nothing = 0,
	NavigationMove = 1,
	EModAIActionOption_MAX = 2,
};

// Enum TslGameMode.EModActorType
enum class EModActorType : uint8_t {
	None = 0,
	CaptureArea = 1,
	EModActorType_MAX = 2,
};

// Enum TslGameMode.EModAirDropTargetType
enum class EModAirDropTargetType : int32_t {
	Center = 0,
	Device = 1,
	EModAirDropTargetType_MAX = 2,
};

// Enum TslGameMode.EModAirborneRouteType
enum class EModAirborneRouteType : int32_t {
	Center = 0,
	BlueZoneCenter = 1,
	Device = 2,
	Random = 3,
	EModAirborneRouteType_MAX = 4,
};

// Enum TslGameMode.EModBombState
enum class EModBombState : uint8_t {
	None = 0,
	Planted = 1,
	Defused = 2,
	Exploded = 3,
	EModBombState_MAX = 4,
};

// Enum TslGameMode.EModColorType
enum class EModColorType : uint8_t {
	None = 0,
	White = 1,
	Black = 2,
	Red = 3,
	Green = 4,
	Blue = 5,
	Yellow = 6,
	Cyan = 7,
	Magenta = 8,
	Orange = 9,
	Purple = 10,
	Turquoise = 11,
	Silver = 12,
	Emerald = 13,
	EModColorType_MAX = 14,
};

// Enum TslGameMode.EModCommandRequestType
enum class EModCommandRequestType : uint8_t {
	Execute = 0,
	Undo = 1,
	Redo = 2,
	EModCommandRequestType_MAX = 3,
};

// Enum TslGameMode.EModCommandResultStatus
enum class EModCommandResultStatus : uint8_t {
	Succeeded = 0,
	Failed = 1,
	NoOp = 2,
	Blocked = 3,
	EModCommandResultStatus_MAX = 4,
};

// Enum TslGameMode.EModCommandType
enum class EModCommandType : uint8_t {
	Unknown = 0,
	SpawnObject = 1,
	RemoveObject = 2,
	TransformObject = 3,
	ChangeDeviceData = 4,
	GroupObjects = 6,
	UngroupObjects = 7,
	EModCommandType_MAX = 8,
};

// Enum TslGameMode.EModDataTransferReason
enum class EModDataTransferReason : uint8_t {
	None = 0,
	CheatSave = 1,
	QuickSave = 2,
	AutoSave = 3,
	ManualSave = 4,
	ManualLoad = 5,
	PatchOverwrite = 6,
	EModDataTransferReason_MAX = 7,
};

// Enum TslGameMode.EModDeviceEventType
enum class EModDeviceEventType : uint8_t {
	Trigger = 0,
	Action = 1,
	EModDeviceEventType_MAX = 2,
};

// Enum TslGameMode.EModDummyPlayerFillOption
enum class EModDummyPlayerFillOption : uint8_t {
	None = 0,
	OnePerEmptyTeam = 1,
	FillAllTeams = 2,
	EModDummyPlayerFillOption_MAX = 3,
};

// Enum TslGameMode.EModDummyPlayerStanceOption
enum class EModDummyPlayerStanceOption : uint8_t {
	Stand = 0,
	Crouch = 1,
	Prone = 2,
	EModDummyPlayerStanceOption_MAX = 3,
};

// Enum TslGameMode.EModDynamicBoundTarget
enum class EModDynamicBoundTarget : uint8_t {
	Min = 0,
	Max = 1,
	EModDynamicBoundTarget_MAX = 2,
};

// Enum TslGameMode.EModEditManagerContentType
enum class EModEditManagerContentType : uint8_t {
	ObjectList = 0,
	RuleSetList = 1,
	PlayOptionList = 2,
	TeamSelectionList = 3,
	CreatorInfoList = 4,
	EModEditManagerContentType_MAX = 5,
};

// Enum TslGameMode.EModGravitySnapMode
enum class EModGravitySnapMode : uint8_t {
	None = 0,
	Everything = 1,
	OnlyLandscape = 2,
	MAX_COUNT = 3,
	EModGravitySnapMode_MAX = 4,
};

// Enum TslGameMode.EModHeadIconType
enum class EModHeadIconType : uint8_t {
	None = 0,
	NumberOne = 1,
	NumberTwo = 2,
	NumberThree = 3,
	NumberFour = 4,
	NumberFive = 5,
	NumberSix = 6,
	NumberSeven = 7,
	NumberEight = 8,
	NumberNine = 9,
	Cross = 10,
	Reinforced = 11,
	Zombie = 12,
	Defense = 13,
	Target = 14,
	Commander = 15,
	EModHeadIconType_MAX = 16,
};

// Enum TslGameMode.EModInputType
enum class EModInputType : uint8_t {
	Click = 0,
	DoubleClick = 1,
	Hold = 2,
	Repeat = 3,
	Release = 4,
	EModInputType_MAX = 5,
};

// Enum TslGameMode.EModItemCategory
enum class EModItemCategory : uint8_t {
	None = 0,
	Helmet = 1,
	Armor = 2,
	Backpack = 3,
	AR = 4,
	DMR = 5,
	SR = 6,
	LMG = 7,
	SMG = 8,
	Shotgun = 9,
	Handgun = 10,
	Crossbow = 11,
	Launcher = 12,
	Melee = 13,
	Attachment = 14,
	Ammunition = 15,
	Throwable = 16,
	Consumable = 17,
	Wearable = 18,
	Misc = 19,
	EModItemCategory_MAX = 20,
};

// Enum TslGameMode.EModItemReceivePosition
enum class EModItemReceivePosition : uint8_t {
	PlayerLocation = 0,
	PlayerInventory = 1,
	EModItemReceivePosition_MAX = 2,
};

// Enum TslGameMode.EModItemRecipientFulledBackpackAction
enum class EModItemRecipientFulledBackpackAction : uint8_t {
	DropItem = 0,
	DoNotProvide = 1,
	EModItemRecipientFulledBackpackAction_MAX = 2,
};

// Enum TslGameMode.EModItemRecipientInventoryAction
enum class EModItemRecipientInventoryAction : uint8_t {
	AllClear = 0,
	ClearInventory = 1,
	PreserveInventory = 2,
	EModItemRecipientInventoryAction_MAX = 3,
};

// Enum TslGameMode.EModItemSpawnType
enum class EModItemSpawnType : uint8_t {
	Sequential = 0,
	Random = 1,
	ConsumeRandom = 2,
	EModItemSpawnType_MAX = 3,
};

// Enum TslGameMode.EModLaunchMode
enum class EModLaunchMode : uint8_t {
	None = 0,
	Build = 1,
	Run = 2,
	EModLaunchMode_MAX = 3,
};

// Enum TslGameMode.EModLightType
enum class EModLightType : uint8_t {
	PointLight = 0,
	SpotLight = 1,
	EModLightType_MAX = 2,
};

// Enum TslGameMode.EModLogContentType
enum class EModLogContentType : uint8_t {
	All = 0,
	Edit = 1,
	Play = 2,
	EModLogContentType_MAX = 3,
};

// Enum TslGameMode.EModLogLevel
enum class EModLogLevel : uint8_t {
	Normal = 0,
	Warning = 1,
	Error = 2,
	EModLogLevel_MAX = 3,
};

// Enum TslGameMode.EModNumericType
enum class EModNumericType : uint8_t {
	FixedValue = 0,
	NumericDeviceValue = 1,
	EModNumericType_MAX = 2,
};

// Enum TslGameMode.EModObjectControlMode
enum class EModObjectControlMode : uint8_t {
	None = 0,
	NonBuild = 1,
	Normal = 2,
	SelectOne = 3,
	SelectMulti = 4,
	SelectObjectID = 5,
	Copy = 6,
	Cut = 7,
	MAX_COUNT = 8,
	EModObjectControlMode_MAX = 9,
};

// Enum TslGameMode.EModObjectNotifyType
enum class EModObjectNotifyType : uint8_t {
	Created = 0,
	Destroyed = 1,
	Moved = 2,
	EModObjectNotifyType_MAX = 3,
};

// Enum TslGameMode.EModObjectSubCategory
enum class EModObjectSubCategory : uint8_t {
	None = 0,
	LargeHouse = 1,
	MediumHouse = 2,
	SmallHouse = 3,
	Wall = 4,
	Floor = 5,
	Stair = 6,
	Foliage = 7,
	Prop = 8,
	Destructible = 9,
	MAX_COUNT = 10,
	EModObjectSubCategory_MAX = 11,
};

// Enum TslGameMode.EModObjectType
enum class EModObjectType : uint8_t {
	None = 0,
	Prop = 1,
	Device = 2,
	MAX_COUNT = 3,
	EModObjectType_MAX = 4,
};

// Enum TslGameMode.EModPlayerMoveMode
enum class EModPlayerMoveMode : uint8_t {
	Walk = 0,
	Fly = 1,
	EModPlayerMoveMode_MAX = 2,
};

// Enum TslGameMode.EModPlayerOverflowAction
enum class EModPlayerOverflowAction : int32_t {
	Spectator = 0,
	Observer = 1,
	OverflowAssign = 2,
	EModPlayerOverflowAction_MAX = 3,
};

// Enum TslGameMode.EModPropertyType
enum class EModPropertyType : uint8_t {
	Int = 0,
	Float = 1,
	Bool = 2,
	String = 3,
	Object = 4,
	Array = 5,
	Enum = 6,
	Vector = 7,
	Item = 8,
	Device = 9,
	ModNumeric = 10,
	Max = 11,
	EModPropertyType_MAX = 12,
};

// Enum TslGameMode.EModResultType
enum class EModResultType : uint8_t {
	None = 0,
	CurRound = 1,
	Total = 2,
	EModResultType_MAX = 3,
};

// Enum TslGameMode.EModRunState
enum class EModRunState : uint8_t {
	None = 0,
	Edit = 1,
	Play = 2,
	Waiting = 3,
	EModRunState_MAX = 4,
};

// Enum TslGameMode.EModSampleCategory
enum class EModSampleCategory : uint8_t {
	Default = 0,
	Partner = 1,
	EModSampleCategory_MAX = 2,
};

// Enum TslGameMode.EModStopwatchRecordScope
enum class EModStopwatchRecordScope : uint8_t {
	Personal = 0,
	Global = 1,
	EModStopwatchRecordScope_MAX = 2,
};

// Enum TslGameMode.EModSuperJumpTargetType
enum class EModSuperJumpTargetType : uint8_t {
	All = 0,
	CharacterOnly = 1,
	VehicleOnly = 2,
	EModSuperJumpTargetType_MAX = 3,
};

// Enum TslGameMode.EModSuperJumpType
enum class EModSuperJumpType : uint8_t {
	CallerUp = 0,
	Reflect = 1,
	EModSuperJumpType_MAX = 2,
};

// Enum TslGameMode.EModTagType
enum class EModTagType : uint8_t {
	Main = 0,
	Sub = 1,
	Common = 2,
	EModTagType_MAX = 3,
};

// Enum TslGameMode.EModTargetAxisType
enum class EModTargetAxisType : uint8_t {
	None = 0,
	X = 1,
	Y = 2,
	Z = 3,
	XYZ = 4,
	MAX_COUNT = 5,
	EModTargetAxisType_MAX = 6,
};

// Enum TslGameMode.EModTargetPlayer
enum class EModTargetPlayer : int32_t {
	ActivatingParty = 0,
	ActivatingPlayer = 1,
	AllPlayers = 2,
	SelectedParty = 3,
	SelectedPlayer = 4,
	HasTagPlayer = 5,
	EModTargetPlayer_MAX = 6,
};

// Enum TslGameMode.EModTeamDistributionMethod
enum class EModTeamDistributionMethod : uint8_t {
	Custom = 0,
	Balanced = 1,
	Sequential = 2,
	Selector = 3,
	EModTeamDistributionMethod_MAX = 4,
};

// Enum TslGameMode.EModTeamSelectResult
enum class EModTeamSelectResult : uint8_t {
	Selectable = 0,
	Invalid = 1,
	Full = 2,
	MinSizeUnsatisfiable = 3,
	EModTeamSelectResult_MAX = 4,
};

// Enum TslGameMode.EModTransformChangeMode
enum class EModTransformChangeMode : uint8_t {
	None = 0,
	Rotate = 1,
	Scale = 2,
	MAX_COUNT = 3,
	EModTransformChangeMode_MAX = 4,
};

// Enum TslGameMode.EModTriggerVolumeTriggerType
enum class EModTriggerVolumeTriggerType : uint8_t {
	OnEnter = 0,
	OnExit = 1,
	Both = 2,
	EModTriggerVolumeTriggerType_MAX = 3,
};

// Enum TslGameMode.EModUserPlayType
enum class EModUserPlayType : uint8_t {
	Default = 0,
	Spectator = 1,
	Observer = 2,
	EModUserPlayType_MAX = 3,
};

// Enum TslGameMode.EModUserSelectPlayType
enum class EModUserSelectPlayType : uint8_t {
	NONE = 0,
	SHOOTING_BATTLEROYALE = 1,
	SHOOTING_DEATHMATCH = 2,
	SHOOTING_OCCUPATION = 3,
	SHOOTING_ETC = 4,
	NONSHOOTING_PARKOUR = 5,
	NONSHOOTING_TRAINING = 6,
	NONSHOOTING_DEFENSE = 7,
	NONSHOOTING_ETC = 8,
	EModUserSelectPlayType_MAX = 9,
};

// Enum TslGameMode.EModVolumeShape
enum class EModVolumeShape : uint8_t {
	Box = 0,
	Cube = 1,
	Sphere = 2,
	EModVolumeShape_MAX = 3,
};

// Enum TslGameMode.EModWeaponSlotType
enum class EModWeaponSlotType : uint8_t {
	PrimaryWeapon1 = 0,
	PrimaryWeapon2 = 1,
	SecondaryWeapon = 2,
	MeleeWeapon = 3,
	ThrowableWeapon = 4,
	None = 5,
	EModWeaponSlotType_MAX = 6,
};

// Enum TslGameMode.EOneOnOneInvenRecoverType
enum class EOneOnOneInvenRecoverType : uint8_t {
	None = 0,
	Empty = 1,
	Recover = 2,
	EOneOnOneInvenRecoverType_MAX = 3,
};

// Enum TslGameMode.EOneOnOneMessageType
enum class EOneOnOneMessageType : uint8_t {
	None = 0,
	StartSearch_Message = 1,
	StopSearch_Message_Normal = 2,
	StopSearch_Message_UseDiffFacility = 3,
	EnterArena_Message = 4,
	ExitArena_Message_Normal = 5,
	ExitArena_Message_FromAudience = 6,
	CannotSearch_Message_NotInProgress = 7,
	EOneOnOneMessageType_MAX = 8,
};

// Enum TslGameMode.EOneOnOneRoomState
enum class EOneOnOneRoomState : uint8_t {
	None = 0,
	MatchPrepare = 1,
	MatchStart = 2,
	MatchEnd = 3,
	MatchEndResult = 4,
	RoundStart = 5,
	RoundPlaying = 6,
	GiveScore = 7,
	BreakTime = 8,
	RoundResult = 9,
	RoundEnd = 10,
	EOneOnOneRoomState_MAX = 11,
};

// Enum TslGameMode.EOneOnOneTicketState
enum class EOneOnOneTicketState : uint8_t {
	None = 0,
	Waiting = 1,
	CountDown = 2,
	Playing = 3,
	EOneOnOneTicketState_MAX = 4,
};

// Enum TslGameMode.EPackageState
enum class EPackageState : uint8_t {
	Normal = 0,
	Broken = 1,
	Empty = 2,
	EPackageState_MAX = 3,
};

// Enum TslGameMode.EPointManagerPointChangeType
enum class EPointManagerPointChangeType : uint8_t {
	Increase = 0,
	Decrease = 1,
	EPointManagerPointChangeType_MAX = 2,
};

// Enum TslGameMode.EPrivateTrainingRoomPhase
enum class EPrivateTrainingRoomPhase : uint8_t {
	None = 0,
	FinishSelect_Practice = 1,
	StartSelect_Weapon = 2,
	SetupStart_Practice = 3,
	CountDownStart_Practice = 4,
	Start_Practice = 5,
	Cancel_Practice = 6,
	Finish_Practice = 7,
	Restart_Practice = 8,
	Exit_Practice = 9,
	EPrivateTrainingRoomPhase_MAX = 10,
};

// Enum TslGameMode.EPrivateWaitingRoomPhase
enum class EPrivateWaitingRoomPhase : uint8_t {
	None = 0,
	LoadingMap = 1,
	Ready = 2,
	StartSelect_Practice = 3,
	EPrivateWaitingRoomPhase_MAX = 4,
};

// Enum TslGameMode.EPropHuntAbilityType
enum class EPropHuntAbilityType : uint8_t {
	Taunt = 0,
	Decoy = 1,
	Flash = 2,
	EPropHuntAbilityType_MAX = 3,
};

// Enum TslGameMode.EPropHuntMatchPhase
enum class EPropHuntMatchPhase : uint8_t {
	WaitingToStart = 0,
	PreparationPhase = 1,
	Round1Phase = 2,
	PropChangePhase = 3,
	Round2Phase = 4,
	FeverTimePhase = 5,
	RoundEnd = 6,
	MAX = 7,
	EPropHuntMatchPhase_MAX = 8,
};

// Enum TslGameMode.EPropHuntPropSize
enum class EPropHuntPropSize : uint8_t {
	VerySmall = 0,
	Small = 1,
	Medium = 2,
	Large = 3,
	VeryLarge = 4,
	EPropHuntPropSize_MAX = 5,
};

// Enum TslGameMode.EPropHuntRole
enum class EPropHuntRole : uint8_t {
	None = 0,
	Hunter = 1,
	Prop = 2,
	EPropHuntRole_MAX = 3,
};

// Enum TslGameMode.EPropHuntRoundResult
enum class EPropHuntRoundResult : uint8_t {
	None = 0,
	HuntersWin = 1,
	PropsWin = 2,
	Draw = 3,
	EPropHuntRoundResult_MAX = 4,
};

// Enum TslGameMode.ERoundConditionScope
enum class ERoundConditionScope : int32_t {
	AllRounds = 0,
	SpecificRound = 1,
	ERoundConditionScope_MAX = 2,
};

// Enum TslGameMode.ERoundEventCondition
enum class ERoundEventCondition : int32_t {
	Standby_BeforeSpawn = 0,
	Standby_AfterSpawn = 1,
	RoundStart_BeforeSpawn = 2,
	RoundStart_AfterSpawn = 3,
	AfterRoundStartDelay = 4,
	Timeout = 5,
	RoundEnd = 6,
	ERoundEventCondition_MAX = 7,
};

// Enum TslGameMode.ESDMSessionEndReason
enum class ESDMSessionEndReason : uint8_t {
	GoalScoreReached = 0,
	TimeLimit = 1,
	AllPlayersLeft = 2,
	Other = 3,
	ESDMSessionEndReason_MAX = 4,
};

// Enum TslGameMode.ESKBDStage
enum class ESKBDStage : uint8_t {
	None = 0,
	Stage1 = 1,
	Stage2 = 2,
	Stage3 = 3,
	ESKBDStage_MAX = 4,
};

// Enum TslGameMode.ESKBDTimerWidgetType
enum class ESKBDTimerWidgetType : uint8_t {
	SelectDifficulty = 0,
	HUD = 1,
	ESKBDTimerWidgetType_MAX = 2,
};

// Enum TslGameMode.ESLBTriggerShapeType
enum class ESLBTriggerShapeType : int32_t {
	Box = 0,
	Sphere = 1,
	ESLBTriggerShapeType_MAX = 2,
};

// Enum TslGameMode.ETextDisplayModFontSize
enum class ETextDisplayModFontSize : uint8_t {
	Small = 0,
	Medium = 1,
	Large = 2,
	Largest = 3,
	ETextDisplayModFontSize_MAX = 4,
};

// Enum TslGameMode.EThrowBuffType
enum class EThrowBuffType : uint8_t {
	None = 0,
	Invincible = 1,
	SpeedUp = 2,
	EThrowBuffType_MAX = 3,
};

// Enum TslGameMode.ETimeBombPhaseType
enum class ETimeBombPhaseType : uint8_t {
	Unknown = 0,
	Planting_Phase1 = 1,
	Planting_Phase2 = 2,
	Planting_Phase3 = 3,
	Explosion = 4,
	Defusing = 5,
	ETimeBombPhaseType_MAX = 6,
};

// Enum TslGameMode.ETimeCountFormat
enum class ETimeCountFormat : uint8_t {
	Sec = 0,
	MinSec = 1,
	MinSecMilli = 2,
	ETimeCountFormat_MAX = 3,
};

// Enum TslGameMode.ETimerWidgetLocation
enum class ETimerWidgetLocation : uint8_t {
	Left = 0,
	Center = 1,
	ETimerWidgetLocation_MAX = 2,
};

// Enum TslGameMode.ETrainingButtonActiveType
enum class ETrainingButtonActiveType : uint8_t {
	Default = 0,
	AimTrainingOnly = 1,
	ETrainingButtonActiveType_MAX = 2,
};

// Enum TslGameMode.ETrainingRoomInteractionType
enum class ETrainingRoomInteractionType : int32_t {
	None = 0,
	Training_Stop = 1,
	ETrainingRoomInteractionType_MAX = 2,
};

// Enum TslGameMode.ETslSKBDDifficulty
enum class ETslSKBDDifficulty : uint8_t {
	Easy = 0,
	Normal = 1,
	Hard = 2,
	None = 3,
	ETslSKBDDifficulty_MAX = 4,
};

// Enum TslGameMode.ETslSLBAreaBlockActorState
enum class ETslSLBAreaBlockActorState : uint8_t {
	Close = 0,
	Open = 1,
	MAX = 2,
	ETslSLBAreaBlockActorState_MAX = 3,
};

// Enum TslGameMode.ETslSLBExitActorState
enum class ETslSLBExitActorState : uint8_t {
	Close = 0,
	Open = 1,
	MAX = 2,
	ETslSLBExitActorState_MAX = 3,
};

// Enum TslGameMode.ETslSLBGeneratorState
enum class ETslSLBGeneratorState : uint8_t {
	Breakdown = 0,
	NeedFuel = 1,
	BeforeActivate = 2,
	Activate = 3,
	MAX = 4,
	ETslSLBGeneratorState_MAX = 5,
};

// Enum TslGameMode.ETslSLBInteractionType
enum class ETslSLBInteractionType : uint8_t {
	None = 0,
	Generator = 1,
	Refueling = 2,
	ClearDebuff = 3,
	OpenLastDoor = 4,
	MAX = 5,
	ETslSLBInteractionType_MAX = 6,
};

// Enum TslGameMode.ETslSLBStage
enum class ETslSLBStage : uint8_t {
	Stage1 = 0,
	Stage2 = 1,
	Stage3 = 2,
	Stage4 = 3,
	Stage5 = 4,
	Stage6 = 5,
	Max = 6,
	ETslSLBStage_MAX = 7,
};

// Enum TslGameMode.ETslSLBStageDifficulty
enum class ETslSLBStageDifficulty : uint8_t {
	Easy = 0,
	Normal = 1,
	Hard = 2,
	Max = 3,
	ETslSLBStageDifficulty_MAX = 4,
};

// Enum TslGameMode.ETslSLBZombieSpawnType
enum class ETslSLBZombieSpawnType : uint8_t {
	Instant = 0,
	Time = 1,
	ETslSLBZombieSpawnType_MAX = 2,
};

// Enum TslGameMode.ETslTrainingDashboardPracticeUIType
enum class ETslTrainingDashboardPracticeUIType : uint8_t {
	None = 0,
	Practice_Aim = 1,
	Practice_Sound = 2,
	ETslTrainingDashboardPracticeUIType_MAX = 3,
};

// Enum TslGameMode.ETslTrainingDashboardRangeUIType
enum class ETslTrainingDashboardRangeUIType : uint8_t {
	None = 0,
	Range10 = 1,
	Range50 = 2,
	Range100 = 3,
	ETslTrainingDashboardRangeUIType_MAX = 4,
};

// Enum TslGameMode.ETslWeaponStateConditionType
enum class ETslWeaponStateConditionType : uint8_t {
	ReloadComplete = 0,
	Aiming = 1,
	Scoping = 2,
	AmmoEmpty = 3,
	CookingGrenade = 4,
	ETslWeaponStateConditionType_MAX = 5,
};

// Enum TslGameMode.ETutorialBlueZoneDamageTriggerMode
enum class ETutorialBlueZoneDamageTriggerMode : uint8_t {
	PerPhase = 0,
	Cooldown = 1,
	ETutorialBlueZoneDamageTriggerMode_MAX = 2,
};

// Enum TslGameMode.ETutorialBlueZoneState
enum class ETutorialBlueZoneState : uint8_t {
	Idle = 0,
	Warning = 1,
	Releasing = 2,
	Paused = 3,
	ETutorialBlueZoneState_MAX = 4,
};

// Enum TslGameMode.ETutorialCameraFadeType
enum class ETutorialCameraFadeType : uint8_t {
	FadeOut = 0,
	FadeIn = 1,
	ETutorialCameraFadeType_MAX = 2,
};

// Enum TslGameMode.ETutorialHealthMode
enum class ETutorialHealthMode : uint8_t {
	Percent = 0,
	Value = 1,
	ETutorialHealthMode_MAX = 2,
};

// Enum TslGameMode.ETutorialParachuteLandingResult
enum class ETutorialParachuteLandingResult : uint8_t {
	None = 0,
	Perfect = 1,
	Success = 2,
	Fail = 3,
	ETutorialParachuteLandingResult_MAX = 4,
};

// Enum TslGameMode.ETutorialRank
enum class ETutorialRank : uint8_t {
	B = 0,
	A = 1,
	S = 2,
	SS = 3,
	ETutorialRank_MAX = 4,
};

// Enum TslGameMode.ETutorialScoreType
enum class ETutorialScoreType : uint8_t {
	Bonus = 0,
	Penalty = 1,
	ETutorialScoreType_MAX = 2,
};

// Enum TslGameMode.ETutorialSignalCharacterItemQueryType
enum class ETutorialSignalCharacterItemQueryType : uint8_t {
	Inventory = 0,
	Equipment = 1,
	Attachment = 2,
	Armed = 3,
	ETutorialSignalCharacterItemQueryType_MAX = 4,
};

// Enum TslGameMode.ETutorialSignalCharacterStateType
enum class ETutorialSignalCharacterStateType : uint8_t {
	Sprinting = 0,
	Vaulting = 1,
	Crouching = 2,
	Proning = 3,
	InVehicle = 4,
	InVehicleAsPassenger = 5,
	ETutorialSignalCharacterStateType_MAX = 6,
};

// Enum TslGameMode.ETutorialStepPlatform
enum class ETutorialStepPlatform : uint8_t {
	All = 0,
	PCOnly = 1,
	ConsoleOnly = 2,
	ETutorialStepPlatform_MAX = 3,
};

// Enum TslGameMode.ETutorialStepResult
enum class ETutorialStepResult : uint8_t {
	Todo = 0,
	InProgress = 1,
	Succeeded = 2,
	Failed = 3,
	ETutorialStepResult_MAX = 4,
};

// Enum TslGameMode.ETutorialTriggerVolumeMode
enum class ETutorialTriggerVolumeMode : uint8_t {
	Enter = 0,
	Exit = 1,
	ETutorialTriggerVolumeMode_MAX = 2,
};

// Enum TslGameMode.ETutorialTriggerVolumeTarget
enum class ETutorialTriggerVolumeTarget : uint8_t {
	Character = 0,
	Projectile = 1,
	ETutorialTriggerVolumeTarget_MAX = 2,
};

// Enum TslGameMode.ETutorialVoicePlaybackMode
enum class ETutorialVoicePlaybackMode : uint8_t {
	Queue = 0,
	Interrupt = 1,
	ETutorialVoicePlaybackMode_MAX = 2,
};

// Enum TslGameMode.ETutorialVoiceSegmentType
enum class ETutorialVoiceSegmentType : uint8_t {
	Greeting = 0,
	Content = 1,
	Closing = 2,
	Full = 3,
	ETutorialVoiceSegmentType_MAX = 4,
};

// Enum TslGameMode.EVariableScope
enum class EVariableScope : uint8_t {
	Global = 0,
	Player = 1,
	EVariableScope_MAX = 2,
};

// Enum TslGameMode.EZombieTargetingType
enum class EZombieTargetingType : uint8_t {
	Passive = 0,
	Aggressive = 1,
	AggressiveRandom = 2,
	EZombieTargetingType_MAX = 3,
};

// Enum TslGameMode.*b69bd3b84b
enum class E_b69bd3b84b : uint8_t {
	_9b2178728f = 0,
	_9782392247 = 1,
	_c17d2d2a33 = 2,
	_a7900e9d25 = 3,
	_a16ce2e755 = 4,
	_b69bd3b84b_MAX = 5,
};

// Enum TslGameMode.*c4131fe4e3
enum class E_c4131fe4e3 : uint8_t {
	_ed89b22e41 = 0,
	_76117f639d = 1,
	_cd2faa12fe = 2,
	_1188ad7ecd = 3,
	_2ab27b0984 = 4,
	_c4131fe4e3_MAX = 5,
};

// Enum TslGameMode.*d62110badf
enum class E_d62110badf : uint8_t {
	_8cd2b19f54 = 0,
	_9e4a849c31 = 1,
	_f3334fd6d3 = 2,
	_d62110badf_MAX = 3,
};

// Enum TslGameMode.*fd7916af99
enum class E_fd7916af99 : uint8_t {
	_9c4925a800 = 0,
	_cab041fa7d = 1,
	_7648207ade = 2,
	_9440d78e02 = 3,
	_8f19483c33 = 4,
	_649bda3d81 = 5,
	_e0f13c082f = 6,
	_dfd1996851 = 7,
	_4464fc1392 = 8,
	_4dc60c4e4e = 9,
	_197babe89f = 10,
	_e716f742a9 = 11,
	_fd7916af99_MAX = 12,
};

// ScriptStruct TslGameMode.AINavModData
// Reflected property span: 0x0018 (Inherited: 0x0004)
struct FAINavModData : FModDeviceDataBase
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	TArray<FModAINavPoint> CadidateNavPointList; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ActionRestrictDeviceData
// Reflected property span: 0x0040 (Inherited: 0x0004)
struct FActionRestrictDeviceData : FModDeviceDataBase
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	FModTargetInfo TargetInfo; // 0x0008(0x0020)  (CPF_NativeAccessSpecifierPublic)
	TArray<EModWeaponSlotType> RestrictedWeaponSlotTypes; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool bRestrictMove; // 0x0038(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRestrictJump; // 0x0039(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRestrictDrive; // 0x003A(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3B[0x5]; // 0x003B(0x0005)
};

// ScriptStruct TslGameMode.AirDropDeviceData
// Reflected property span: 0x0028 (Inherited: 0x0004)
struct FAirDropDeviceData : FModDeviceDataBase
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	TArray<FModItem> Items; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	EModAirDropTargetType DropTargetType; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RandomXOffsetRange; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RandomYOffsetRange; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FlyingTimeToDropZone; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.AirborneDeviceData
// Reflected property span: 0x0048 (Inherited: 0x0004)
struct FAirborneDeviceData : FModDeviceDataBase
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	FModTargetInfo TargetInfo; // 0x0008(0x0020)  (CPF_NativeAccessSpecifierPublic)
	EModAirborneRouteType RouteType; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float EjectMinDistancePercent; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AircraftStartRadiusPercent; // 0x0030(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AircraftFlyingSpeed; // 0x0034(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AircraftFlyingDistanceToTarget; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AircraftAltitude; // 0x003C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ParachuteStartDeployAltitude; // 0x0040(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ParachuteAutoDeployAltitude; // 0x0044(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.AreaBlockingModData
// Reflected property span: 0x0020 (Inherited: 0x001C)
struct FAreaBlockingModData : FModDeviceVolumeData
{
public:
	bool bBlockArea; // 0x001C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bBlockThrowables; // 0x001D(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bBlockWeapon; // 0x001E(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bBlueEffect; // 0x001F(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.AtoZTutorialWidgetAppearance
// Reflected property span: 0x0024 (Inherited: 0x0000)
struct FAtoZTutorialWidgetAppearance
{
public:
	FLinearColor BrushColor; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FMargin Padding; // 0x0010(0x0010)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float WidthOverride; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.AttachToWeaponHudCanvasWidgetSetting
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct FAttachToWeaponHudCanvasWidgetSetting
{
public:
	FName WeaponTag; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FAnchorData Anchor; // 0x0008(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bShowToSpectator; // 0x0030(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x7]; // 0x0031(0x0007)
	TSubclassOf<UUmgBaseWidget> WidgetClass; // 0x0038(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BGMModData
// Reflected property span: 0x0018 (Inherited: 0x0004)
struct FBGMModData : FModDeviceDataBase
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	FString MusicName; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BillboardModData
// Reflected property span: 0x000C (Inherited: 0x0004)
struct FBillboardModData : FModDeviceDataBase
{
public:
	FModDeviceInstanceID ConnectedDevice; // 0x0004(0x0004)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBillboardSortType DisplayOrder; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
};

// ScriptStruct TslGameMode.BlueChipRespawnDeviceData
// Reflected property span: 0x0020 (Inherited: 0x0004)
struct FBlueChipRespawnDeviceData : FModDeviceDataBase
{
public:
	float AircraftDepartureInterval; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModAirborneRouteType RouteType; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float EjectMinDistancePercent; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AircraftStartRadiusPercent; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AircraftFlyingSpeed; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AircraftFlyingDistanceToTarget; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AircraftAltitude; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BlueZoneModData
// Reflected property span: 0x0020 (Inherited: 0x0004)
struct FBlueZoneModData : FModDeviceDataBase
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	TArray<FModBlueZoneOption> BlueZoneCustomOptions; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	EBlueZoneShape BlueZoneShape; // 0x0018(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x7]; // 0x0019(0x0007)
};

// ScriptStruct TslGameMode.BluebombDeviceData
// Reflected property span: 0x0098 (Inherited: 0x001C)
struct FBluebombDeviceData : FModDeviceVolumeData
{
public:
	char pad_1C[0x4]; // 0x001C(0x0004)
	FModTargetInfo ProvideTargetInfo; // 0x0020(0x0020)  (CPF_NativeAccessSpecifierPublic)
	FModTargetInfo PlantableTargetInfo; // 0x0040(0x0020)  (CPF_NativeAccessSpecifierPublic)
	FModTargetInfo DefusableTargetInfo; // 0x0060(0x0020)  (CPF_NativeAccessSpecifierPublic)
	float PlantTime; // 0x0080(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DefuseTime; // 0x0084(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ExplosionTime; // 0x0088(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxBombCount; // 0x008C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsUnequipable; // 0x0090(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bShowBombMessage; // 0x0091(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_92[0x6]; // 0x0092(0x0006)
};

// ScriptStruct TslGameMode.BombCoinTakeOverride
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FBombCoinTakeOverride
{
public:
	int32_t OverrideIndex; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t OverrideValue; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BombGameAreaDesc
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FBombGameAreaDesc
{
public:
	EBombGameAreaType _48773b1c17; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	FText _85402a526f; // 0x0008(0x0018)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BombGameRoundResult
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct FBombGameRoundResult
{
public:
	int32_t _1ca1aeedf6; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBombTeamRole _4ae8a5336a; // 0x0004(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
	FBombRoundResultHistory BombRoundResultHistory; // 0x0008(0x0008)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool _e555312d80; // 0x0010(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x3]; // 0x0011(0x0003)
};

// ScriptStruct TslGameMode.BombGameTeamRoleData
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FBombGameTeamRoleData
{
public:
	int32_t _7dcac83360; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	TArray<ATslPlayerStateBase*> _5189451f1e; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BombGameTeamScore
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FBombGameTeamScore
{
public:
	int32_t TeamId; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t KillCount; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DeathCount; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AssistCount; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _be1b986764; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _fc54f2a930; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BombHUDRoundCountWidgetSettingValue
// Reflected property span: 0x0080 (Inherited: 0x0000)
struct FBombHUDRoundCountWidgetSettingValue
{
public:
	FText RoundText; // 0x0000(0x0018)  (CPF_Edit, CPF_DisableEditOnTemplate, CPF_NativeAccessSpecifierPublic)
	FText OverTimeRoundText; // 0x0018(0x0018)  (CPF_Edit, CPF_DisableEditOnTemplate, CPF_NativeAccessSpecifierPublic)
	FSlateColor RoundTextColor; // 0x0030(0x0028)  (CPF_Edit, CPF_DisableEditOnTemplate, CPF_NativeAccessSpecifierPublic)
	FSlateColor OverTimeRoundTextColor; // 0x0058(0x0028)  (CPF_Edit, CPF_DisableEditOnTemplate, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BombHUDRoundCountWidgetTestValue
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct FBombHUDRoundCountWidgetTestValue
{
public:
	char pad_0[0x1]; // 0x0000(0x0001)
};

// ScriptStruct TslGameMode.BombModeCoinDataTableRow
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FBombModeCoinDataTableRow : FTableRowBase
{
public:
	ECoinTakeType CoinTakeType; // 0x0008(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
	int32_t BannedRoundAttributes; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TakeValue; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOverwrite; // 0x0014(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseCustomOverride; // 0x0015(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_16[0x2]; // 0x0016(0x0002)
	TArray<FBombCoinTakeOverride> CustomOverrideValues; // 0x0018(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BombModeItemRuleDataTableRow
// Reflected property span: 0x0050 (Inherited: 0x0008)
struct FBombModeItemRuleDataTableRow : FTableRowBase
{
public:
	FName ItemID; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEssential; // 0x0010(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x3]; // 0x0011(0x0003)
	int32_t CarryLimit; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBombItemCategory Category; // 0x0018(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x3]; // 0x0019(0x0003)
	int32_t SortID; // 0x001C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool Purchasable; // 0x0020(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bGiveItemAfterRestart; // 0x0021(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_22[0x2]; // 0x0022(0x0002)
	int32_t Price; // 0x0024(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FName> WeaponAttachments; // 0x0028(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FBombModeItemRuleData_Ammo WeaponAmmoData; // 0x0038(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EBombScopeInfo ScopeInfo; // 0x0048(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_49[0x7]; // 0x0049(0x0007)
};

// ScriptStruct TslGameMode.BombModeItemRuleData_Ammo
// Reflected property span: 0x0010 (Inherited: 0x0010)
struct FBombModeItemRuleData_Ammo : FBombModeItemRuleData_ItemInfo
{
public:
};

// ScriptStruct TslGameMode.BombModeItemRuleData_Essential
// Reflected property span: 0x0020 (Inherited: 0x0010)
struct FBombModeItemRuleData_Essential : FBombModeItemRuleData_ItemInfo
{
public:
	char pad_10[0x10]; // 0x0010(0x0010)
};

// ScriptStruct TslGameMode.BombModeItemRuleData_ItemInfo
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FBombModeItemRuleData_ItemInfo
{
public:
	FName ItemID; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Stack; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
};

// ScriptStruct TslGameMode.BombObserverStatusBoardUIData
// Reflected property span: 0x0070 (Inherited: 0x0000)
struct FBombObserverStatusBoardUIData
{
public:
	FText LeftTeamName; // 0x0000(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FText RightTeamName; // 0x0018(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	bool bLeftTeamAttack; // 0x0030(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x3]; // 0x0031(0x0003)
	int32_t RemainRoundTimeSeconds; // 0x0034(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RemainBombTimeSeconds; // 0x0038(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3C[0x4]; // 0x003C(0x0004)
	TArray<EBombRoundResultHistoryType> LeftTeamRoundResultHistoryTypes; // 0x0040(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<EBombRoundResultHistoryType> RightTeamRoundResultHistoryTypes; // 0x0050(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<EBombObserverStatusBoardRoundStateUIType> RoundStateTypes; // 0x0060(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BombObserverTeamInfoEntryUIData
// Reflected property span: 0x0058 (Inherited: 0x0000)
struct FBombObserverTeamInfoEntryUIData
{
public:
	bool bInitialized; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EOutGamePlatformProvider OutGamePlatformProvider; // 0x0001(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSelected; // 0x0002(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3[0x1]; // 0x0003(0x0001)
	int32_t PlayerNumber; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAttackTeam; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBombObserverTeamInfoPlayerStateUIType PlayerStateType; // 0x0009(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A[0x6]; // 0x000A(0x0006)
	FText PlayerName; // 0x0010(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	float PlayerHp; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ThrowGrenadeCount; // 0x002C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ThrowSmokeCount; // 0x0030(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ThrowFlashBangCount; // 0x0034(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Coin; // 0x0038(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3C[0x4]; // 0x003C(0x0004)
	UTexture2D* WeaponTexture; // 0x0040(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bHasBullets; // 0x0048(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bVisibleKDA; // 0x0049(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4A[0x2]; // 0x004A(0x0002)
	int32_t KillCount; // 0x004C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Damage; // 0x0050(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AssistCount; // 0x0054(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BombObserverTeamInfoEntryUISettings
// Reflected property span: 0x01C8 (Inherited: 0x0000)
struct FBombObserverTeamInfoEntryUISettings
{
public:
	FLinearColor BackgroundColorDead; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor HpBackgroundColor; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FSlateColor PlayerNumberTextColorSelected; // 0x0020(0x0028)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FLinearColor PlayerNumberBgColorSelected; // 0x0048(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor AttackTeamBackgroundColor; // 0x0058(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor AttackTeamHpColor; // 0x0068(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor AttackTeamHpEffectColor; // 0x0078(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FSlateColor AttackTeamTextColor; // 0x0088(0x0028)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateColor AttackTeamPlayerNumberTextColor; // 0x00B0(0x0028)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FLinearColor AttackTeamPlayerNumberBgColor; // 0x00D8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor DefenseTeamBackgroundColor; // 0x00E8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor DefenseTeamHpColor; // 0x00F8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor DefenseTeamHpEffectColor; // 0x0108(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FSlateColor DefenseTeamTextColor; // 0x0118(0x0028)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateColor DefenseTeamPlayerNumberTextColor; // 0x0140(0x0028)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FLinearColor DefenseTeamPlayerNumberBgColor; // 0x0168(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor WeaponActiveColor; // 0x0178(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor WeaponDeactiveColor; // 0x0188(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor WeaponDbnoColor; // 0x0198(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor ThrowWeaponActiveColor; // 0x01A8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor ThrowWeaponDeactiveColor; // 0x01B8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BombObserverTeamInfoTeamUIData
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FBombObserverTeamInfoTeamUIData
{
public:
	bool bAttackTeam; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	FText TeamName; // 0x0008(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	int32_t PlantOrDefuse; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Kills; // 0x0024(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BombObserverWorldMapStatusBoardRoundEntryUIData
// Reflected property span: 0x000C (Inherited: 0x0000)
struct FBombObserverWorldMapStatusBoardRoundEntryUIData
{
public:
	bool bOverTime; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	int32_t RoundNumber; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBombRoundResultHistoryType LeftRoundResultHistoryType; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBombRoundResultHistoryType RightRoundResultHistoryType; // 0x0009(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A[0x2]; // 0x000A(0x0002)
};

// ScriptStruct TslGameMode.BombObserverWorldMapStatusBoardRoundEntryUISettings
// Reflected property span: 0x0110 (Inherited: 0x0000)
struct FBombObserverWorldMapStatusBoardRoundEntryUISettings
{
public:
	FLinearColor RoundNumberColorPast; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor RoundNumberColorCurrent; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor RoundNumberColorFuture; // 0x0020(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor RoundNumberBgColorNormal; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor RoundNumberBgColorOverTime; // 0x0040(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor AttackTeamBgColorNormal; // 0x0050(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor AttackTeamBgColorOverTime; // 0x0060(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor DefenseTeamBgColorNormal; // 0x0070(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor DefenseTeamBgColorOverTime; // 0x0080(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor IconColorNormal; // 0x0090(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor IconColorFuture; // 0x00A0(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor IconColorAttack; // 0x00B0(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor IconColorDefense; // 0x00C0(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor IconColorDefeat; // 0x00D0(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture2D* ResultIconTexutreTimeUp; // 0x00E0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture2D* ResultIconTexutreBombExploded; // 0x00E8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture2D* ResultIconTexutreBombDefused; // 0x00F0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture2D* ResultIconTexutreTeamElimination; // 0x00F8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture2D* ResultIconTexutreDefeat; // 0x0100(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UMaterialInterface* CurrentRoundEffectMaterial; // 0x0108(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BombObserverWorldMapStatusBoardUIData
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct FBombObserverWorldMapStatusBoardUIData
{
public:
	int32_t RemainRoundTimeSeconds; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RemainBombTimeSeconds; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t CurrentRoundNumber; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bLeftTeamAttack; // 0x000C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D[0x3]; // 0x000D(0x0003)
	FText LeftTeamName; // 0x0010(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	int32_t LeftTeamScore; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
	FText RightTeamName; // 0x0030(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	int32_t RightTeamScore; // 0x0048(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4C[0x4]; // 0x004C(0x0004)
	TArray<FBombObserverWorldMapStatusBoardRoundEntryUIData> RoundEntryDatas; // 0x0050(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BombObserverWorldMapStatusBoardUISettings
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct FBombObserverWorldMapStatusBoardUISettings
{
public:
	TSubclassOf<UBombObserverWorldMapStatusBoardRoundEntryWidget> RoundEntryWidgetClass; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor AttackTeamBgColor; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor AttackTeamNameColor; // 0x0018(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor DefenseTeamBgColor; // 0x0028(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor DefenseTeamNameColor; // 0x0038(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BombPlayerStartData
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FBombPlayerStartData
{
public:
	FString BattleAreaType; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBombTeamRole TeamRole; // 0x0010(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x3]; // 0x0011(0x0003)
	int32_t TeamMemberIndex; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BombRoundResultEffectConditionData
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FBombRoundResultEffectConditionData
{
public:
	EBombRoundResultConditionType Type; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBombUITeamStatusType TeamStatusType; // 0x0001(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EOutGamePlatformProvider OutGamePlatformProvider; // 0x0002(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3[0x5]; // 0x0003(0x0005)
	FText Message; // 0x0008(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BombRoundResultEffectData
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct FBombRoundResultEffectData
{
public:
	bool bConditionShow; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	FBombRoundResultEffectConditionData Condition; // 0x0008(0x0020)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	bool bResultShow; // 0x0028(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOverTimeRound; // 0x0029(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2A[0x2]; // 0x002A(0x0002)
	int32_t ResultShowDelaySeconds; // 0x002C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FBombRoundResultEffectResultData Result; // 0x0030(0x0030)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BombRoundResultEffectResultData
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct FBombRoundResultEffectResultData
{
public:
	int32_t RoundNum; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	FText Message; // 0x0008(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	EBombUITeamStatusType MyTeamStatusType; // 0x0020(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bMyTeamWin; // 0x0021(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_22[0x2]; // 0x0022(0x0002)
	int32_t MyTeamWinCount; // 0x0024(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t EnemyTeamWinCount; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
};

// ScriptStruct TslGameMode.BombRoundResultHistory
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FBombRoundResultHistory
{
public:
	EBombRoundResultHistoryType BombRoundResultHistoryType; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBombRoundResultConditionType _1376fbad75; // 0x0001(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBombUITeamStatusType _1cd59aac64; // 0x0002(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _cbc0e07e24; // 0x0003(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _fa255e7bda; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BombStartEffectWidgetSettingValues
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct FBombStartEffectWidgetSettingValues
{
public:
	FText RoundText; // 0x0000(0x0018)  (CPF_Edit, CPF_DisableEditOnTemplate, CPF_NativeAccessSpecifierPublic)
	FText OverTimeRoundText; // 0x0018(0x0018)  (CPF_Edit, CPF_DisableEditOnTemplate, CPF_NativeAccessSpecifierPublic)
	FLinearColor Round_Attack_BgColor; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor Round_Defence_BgColor; // 0x0040(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor Round_Neutrality_BgColor; // 0x0050(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BombStartEffectWidgetTestValues
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct FBombStartEffectWidgetTestValues
{
public:
	char pad_0[0x1]; // 0x0000(0x0001)
};

// ScriptStruct TslGameMode.BombUIEquipItem
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct FBombUIEquipItem
{
public:
	FName ID; // 0x0000(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSoftObjectPtr<UTexture> Icon; // 0x0008(0x0020)  (CPF_BlueprintVisible, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ItemNum; // 0x0028(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DefensivePower; // 0x002C(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BombUIEquipWeapon
// Reflected property span: 0x0078 (Inherited: 0x0000)
struct FBombUIEquipWeapon
{
public:
	FName ItemID; // 0x0000(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_915c248dc3 EquipPosition; // 0x0008(0x0008)  (CPF_BlueprintVisible, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Index; // 0x0010(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
	FText Name; // 0x0018(0x0018)  (CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	TArray<FStringAssetReference> AttachIcons; // 0x0030(0x0010)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool bNeedAmmoInfo; // 0x0040(0x0001)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_41[0x3]; // 0x0041(0x0003)
	int32_t AmmoNumLoaded; // 0x0044(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AmmoNumUnloaded; // 0x0048(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4C[0x4]; // 0x004C(0x0004)
	FStringAssetReference AmmoIcon; // 0x0050(0x0010)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText AmmoName; // 0x0060(0x0018)  (CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BombUIPlayerStatusDesign
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct FBombUIPlayerStatusDesign
{
public:
	UTexture2D* IconTexture; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor IconColor; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture2D* BgTexture; // 0x0018(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor BgColor; // 0x0020(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BombUIScorePlayer
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct FBombUIScorePlayer
{
public:
	int32_t SquadMemberIndex; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBombUIPlayerStatusType _1826818415; // 0x0004(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
	FText PlayerName; // 0x0008(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	int32_t Kill; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Assist; // 0x0024(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t death; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _8e493c6206; // 0x002C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _0f272804c1; // 0x0030(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EOutGamePlatformProvider OutGamePlatformProvider; // 0x0031(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_32[0x6]; // 0x0032(0x0006)
};

// ScriptStruct TslGameMode.BombUIStateColor
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct FBombUIStateColor
{
public:
	FLinearColor Normal; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor Hover; // 0x0010(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor Disabled; // 0x0020(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor Selected; // 0x0030(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor LackCoin; // 0x0040(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BombUIStoreItem
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct FBombUIStoreItem
{
public:
	FName ID; // 0x0000(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText Name; // 0x0008(0x0018)  (CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FStringAssetReference Icon; // 0x0020(0x0010)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOwned; // 0x0030(0x0001)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bFull; // 0x0031(0x0001)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_32[0x2]; // 0x0032(0x0002)
	int32_t Price; // 0x0034(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BombUIStorePlayer
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct FBombUIStorePlayer
{
public:
	int32_t SquadMemberIndex; // 0x0000(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor Color; // 0x0004(0x0010)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
	FText PlayerName; // 0x0018(0x0018)  (CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	TArray<UTexture2D*> Equips; // 0x0030(0x0010)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t Coin; // 0x0040(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DonationUnit; // 0x0044(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsOwn; // 0x0048(0x0001)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EOutGamePlatformProvider OutGamePlatformProvider; // 0x0049(0x0001)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4A[0x6]; // 0x004A(0x0006)
};

// ScriptStruct TslGameMode.BombUIStoreWeapon
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct FBombUIStoreWeapon
{
public:
	FName ID; // 0x0000(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText Name; // 0x0008(0x0018)  (CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FStringAssetReference Icon; // 0x0020(0x0010)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FStringAssetReference AmmoIcon; // 0x0030(0x0010)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOwned; // 0x0040(0x0001)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_41[0x3]; // 0x0041(0x0003)
	int32_t Price; // 0x0044(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AmmoNum; // 0x0048(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBombScopeInfo Scope; // 0x004C(0x0001)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4D[0x3]; // 0x004D(0x0003)
};

// ScriptStruct TslGameMode.BombUITeamStatus
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FBombUITeamStatus
{
public:
	TArray<EBombUIPlayerStatusType> _60e0429203; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BombUserPlayData
// Reflected property span: 0x0058 (Inherited: 0x0008)
struct FBombUserPlayData : FBaseUserPlayData
{
public:
	TMap<FName, FWeaponAttachmentIds> WeaponAttachmentsMap; // 0x0008(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BuffIconDisplaySetting
// Reflected property span: 0x0068 (Inherited: 0x0000)
struct FBuffIconDisplaySetting
{
public:
	EFBRClass ClassType; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	int32_t SpacerIndex; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWeaponIconSetting DefaultWeaponIconSetting; // 0x0008(0x0030)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	TArray<FWeaponIconSetting> WeaponIconSettings; // 0x0038(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FBuffIconSetting> IconSettings; // 0x0048(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FAttachToWeaponHudCanvasWidgetSetting> AttachToWeaponHudCanvasWidgetSettings; // 0x0058(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.BuffIconSetting
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FBuffIconSetting
{
public:
	TSubclassOf<UTslFBRBuffIconBaseWidget> IconWidgetClass; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EEquipSlotID EquipSlotID; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
	int32_t EquipPositionIndex; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName ItemID; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SkillIndex; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBuffCountType CountType; // 0x001C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1D[0x3]; // 0x001D(0x0003)
	FName GamepadActionName; // 0x0020(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.CaptureAreaModData
// Reflected property span: 0x0068 (Inherited: 0x001C)
struct FCaptureAreaModData : FModDeviceVolumeData
{
public:
	char pad_1C[0x4]; // 0x001C(0x0004)
	FModTargetInfo TargetInfo; // 0x0020(0x0020)  (CPF_NativeAccessSpecifierPublic)
	bool bShowCaptureAreaBoundary; // 0x0040(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bShowCaptureProgressMessages; // 0x0041(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bShowCaptureFloorEffects; // 0x0042(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bShowIcon; // 0x0043(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float CaptureTimeSeconds; // 0x0044(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float CaptureTimePerTeamMemberSeconds; // 0x0048(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AreaEmptyCaptureTimeDecreaseSeconds; // 0x004C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bKeepCapturedState; // 0x0050(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseCapturedIntervalTrigger; // 0x0051(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_52[0x2]; // 0x0052(0x0002)
	float CapturedIntervalTriggerSeconds; // 0x0054(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t CapturedIntervalTriggerCount; // 0x0058(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseCoolDown; // 0x005C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5D[0x3]; // 0x005D(0x0003)
	float CapturedCooldownSeconds; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bProgressOnStalemateByMajorityTeam; // 0x0064(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bNeutralOnDeactivate; // 0x0065(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_66[0x2]; // 0x0066(0x0002)
};

// ScriptStruct TslGameMode.ChanceTriggerModData
// Reflected property span: 0x0008 (Inherited: 0x0004)
struct FChanceTriggerModData : FModDeviceDataBase
{
public:
	float ChancePercent; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.CheckpointDeviceData
// Reflected property span: 0x0018 (Inherited: 0x0004)
struct FCheckpointDeviceData : FModDeviceDataBase
{
public:
	ECheckpointShape Shape; // 0x0004(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
	float Radius; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Width; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Height; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Alpha; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.CheckpointManagerDeviceData
// Reflected property span: 0x0040 (Inherited: 0x0004)
struct FCheckpointManagerDeviceData : FModDeviceDataBase
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	TArray<FModDeviceInstanceID> CheckpointList; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FModTargetInfo ApplyTarget; // 0x0018(0x0020)  (CPF_NativeAccessSpecifierPublic)
	bool bEnableLoop; // 0x0038(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bShowEditPath; // 0x0039(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModColorType EditPathColor; // 0x003A(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bShowNavigationWidget; // 0x003B(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bShowCheckpointIndex; // 0x003C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bPlayCheckpointPassedSound; // 0x003D(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3E[0x2]; // 0x003E(0x0002)
};

// ScriptStruct TslGameMode.ConditionData
// Reflected property span: 0x001C (Inherited: 0x0000)
struct FConditionData
{
public:
	EConditionCompareType CompareType; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	FModNumericValue LhsValue; // 0x0004(0x000C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FModNumericValue RhsValue; // 0x0010(0x000C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ConditionModData
// Reflected property span: 0x0018 (Inherited: 0x0004)
struct FConditionModData : FModDeviceDataBase
{
public:
	EConditionOperatorType ConditionOperator; // 0x0004(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
	TArray<FConditionData> Conditions; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.CraftGuideLineData
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct FCraftGuideLineData
{
public:
	TArray<FString> LineName; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TMap<FString, UWidget*> CachedWidgetByName; // 0x0010(0x0050)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.CraftingDeviceData
// Reflected property span: 0x0038 (Inherited: 0x0004)
struct FCraftingDeviceData : FModDeviceDataBase
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	TArray<FModCraftingData> CraftRules; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FModTargetInfo AllowTarget; // 0x0018(0x0020)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.DamageTriggerDeviceData
// Reflected property span: 0x0058 (Inherited: 0x0018)
struct FDamageTriggerDeviceData : FModDeviceMeshData
{
public:
	FModTargetInfo AllowDamageTargetInfo; // 0x0018(0x0020)  (CPF_NativeAccessSpecifierPublic)
	float MaxDamageAmount; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxDamageCount; // 0x003C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<EDamageTypeCategory> AllowDamageTypes; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool bTakePointDamage; // 0x0050(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bTakeRadialDamage; // 0x0051(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_52[0x6]; // 0x0052(0x0006)
};

// ScriptStruct TslGameMode.DummyPlayerSpawnData
// Reflected property span: 0x0014 (Inherited: 0x0004)
struct FDummyPlayerSpawnData : FModDeviceDataBase
{
public:
	int32_t TeamId; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxSpawnCount; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModDummyPlayerStanceOption StanceOption; // 0x000C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModAIActionOption ActionOption; // 0x000D(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FModDeviceInstanceID FirstNavDevice; // 0x000E(0x0004)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bTeleportToFirstNavDevice; // 0x0012(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bMoveAtDeviceTransform; // 0x0013(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.FBRClassDescription
// Reflected property span: 0x0068 (Inherited: 0x0000)
struct FFBRClassDescription
{
public:
	FText Title; // 0x0000(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	FText Subtitle; // 0x0018(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	FText Description; // 0x0030(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	TArray<uint8_t> Stats; // 0x0048(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FStringAssetReference Image; // 0x0058(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.FBRClassItemSlotData
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct FFBRClassItemSlotData
{
public:
	TArray<FName> WeaponItemIDs; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TArray<FName> SkillItemIDs; // 0x0010(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TArray<FName> ArmorItemIDs; // 0x0020(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.FBREquipableLevel
// Reflected property span: 0x0010 (Inherited: 0x0008)
struct FFBREquipableLevel : FTableRowBase
{
public:
	int32_t Level; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
};

// ScriptStruct TslGameMode.FBRTeamInfoImageData
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct FFBRTeamInfoImageData
{
public:
	TSoftObjectPtr<UTexture2D> IconBackground; // 0x0000(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSoftObjectPtr<UTexture2D> MemberIndexBackground; // 0x0020(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSoftObjectPtr<UTexture2D> FullWidgetBackground; // 0x0040(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.HUDControlDeviceData
// Reflected property span: 0x0030 (Inherited: 0x0004)
struct FHUDControlDeviceData : FModDeviceDataBase
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	FModTargetInfo TargetInfo; // 0x0008(0x0020)  (CPF_NativeAccessSpecifierPublic)
	bool bDisableMapUI; // 0x0028(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bDisablePlayerInfoUI; // 0x0029(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bDisableMatchInfoUI; // 0x002A(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bDisableReticleUI; // 0x002B(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
};

// ScriptStruct TslGameMode.HeadIconDeviceData
// Reflected property span: 0x0030 (Inherited: 0x0004)
struct FHeadIconDeviceData : FModDeviceDataBase
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	FModTargetInfo TargetInfo; // 0x0008(0x0020)  (CPF_NativeAccessSpecifierPublic)
	EModHeadIconType IconType; // 0x0028(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29[0x7]; // 0x0029(0x0007)
};

// ScriptStruct TslGameMode.IntenseBattleRoyaleRandomAreaDataTableRow
// Reflected property span: 0x0040 (Inherited: 0x0008)
struct FIntenseBattleRoyaleRandomAreaDataTableRow : FTableRowBase
{
public:
	FString MapName; // 0x0008(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float InitialRadius; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float InitialSpread; // 0x001C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LandRatio; // 0x0020(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AttachmentSupplyBoxCount; // 0x0024(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t WeaponSupplyBoxCount; // 0x0028(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t RareSupplyBoxCount; // 0x002C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SupplyBoxMinDistance; // 0x0030(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t VehicleSpawnCount; // 0x0034(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RoadVehicleRatio; // 0x0038(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RandomVehicleRatio; // 0x003C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.InteractTriggerDeviceData
// Reflected property span: 0x0040 (Inherited: 0x0018)
struct FInteractTriggerDeviceData : FModDeviceMeshData
{
public:
	float InteractDuration; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRestrictWhileInteract; // 0x001C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1D[0x3]; // 0x001D(0x0003)
	FModTargetInfo AllowTarget; // 0x0020(0x0020)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ItemEventConfig
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FItemEventConfig
{
public:
	bool bSendEvent; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	TArray<FModItem> EventItemList; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ItemSpawnData
// Reflected property span: 0x0028 (Inherited: 0x0004)
struct FItemSpawnData : FModDeviceDataBase
{
public:
	bool bVisibleDevice; // 0x0004(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
	float FirstSpawnTime; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RespawnTime; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRandomExclusive; // 0x0010(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bReloadedWhenProvide; // 0x0011(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bReloadWithoutAnyAmmo; // 0x0012(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bInfiniteAmmo; // 0x0013(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModItemSpawnType SpawnType; // 0x0014(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_15[0x3]; // 0x0015(0x0003)
	TArray<FModItem> ModItemList; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.LightModData
// Reflected property span: 0x0018 (Inherited: 0x0004)
struct FLightModData : FModDeviceDataBase
{
public:
	EModLightType LightType; // 0x0004(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
	float Intensity; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModColorType LightColor; // 0x000C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D[0x3]; // 0x000D(0x0003)
	float AttenuationRadius; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bCastShadows; // 0x0014(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_15[0x3]; // 0x0015(0x0003)
};

// ScriptStruct TslGameMode.MarketDeviceData
// Reflected property span: 0x0038 (Inherited: 0x0004)
struct FMarketDeviceData : FModDeviceDataBase
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	TArray<FModMarketItem> SellItemList; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FModTargetInfo AccessibleTargetInfo; // 0x0018(0x0020)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.MessageDeviceData
// Reflected property span: 0x0040 (Inherited: 0x0004)
struct FMessageDeviceData : FModDeviceDataBase
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	FString Message; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Duration; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
	FModTargetInfo MessageTargetInfo; // 0x0020(0x0020)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModAINavPoint
// Reflected property span: 0x000C (Inherited: 0x0000)
struct FModAINavPoint
{
public:
	int32_t AvailAITeamID; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FModDeviceInstanceID NextPointNavDevice; // 0x0004(0x0004)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t weight; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModActionNameLocalizeRow
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FModActionNameLocalizeRow : FTableRowBase
{
public:
	FText DefaultText; // 0x0008(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModArrayValidatorParam
// Reflected property span: 0x0008 (Inherited: 0x0001)
struct FModArrayValidatorParam : FModBaseValidatorParam
{
public:
	// uint32_t MaxNum; // 0x0000(0x0004) reflected superclass-tail reuse
	char pad_1[0x3]; // 0x0001(0x0003)
	bool bIgnoreEmptyInitializedValue; // 0x0004(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
};

// ScriptStruct TslGameMode.ModBaseValidatorParam
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct FModBaseValidatorParam
{
public:
	char pad_0[0x1]; // 0x0000(0x0001)
};

// ScriptStruct TslGameMode.ModBlueZoneOption
// Reflected property span: 0x001C (Inherited: 0x0000)
struct FModBlueZoneOption
{
public:
	float StartDelay; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float WarningDuration; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ReleaseDuration; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BlueZoneDamagePerSecond; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RadiusRate; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SpreadBias; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LandPercent; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModBoolValidatorParam
// Reflected property span: 0x0001 (Inherited: 0x0001)
struct FModBoolValidatorParam : FModBaseValidatorParam
{
public:
};

// ScriptStruct TslGameMode.ModChangeDeviceDataRequest
// Reflected property span: 0x0058 (Inherited: 0x0000)
struct FModChangeDeviceDataRequest
{
public:
	FTslDynamicUStructScriptRPC PropertyData; // 0x0000(0x0020)  (CPF_NativeAccessSpecifierPublic)
	TArray<FModEventContainer> TriggerEventList; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FModEventContainer> ActionEventList; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString DeviceName; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FModDeviceInstanceID DeviceInstanceID; // 0x0050(0x0004)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bHasPropertyData; // 0x0054(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bHasEventData; // 0x0055(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bHasDeviceName; // 0x0056(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_57[0x1]; // 0x0057(0x0001)
};

// ScriptStruct TslGameMode.ModCharacterRuleData
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct FModCharacterRuleData
{
public:
	char pad_0[0x1]; // 0x0000(0x0001)
};

// ScriptStruct TslGameMode.ModCraftingData
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct FModCraftingData
{
public:
	FModItem CraftingTargetItem; // 0x0000(0x0010)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FModCraftingWeaponData AdditionalWeaponData; // 0x0010(0x0018)  (CPF_NativeAccessSpecifierPublic)
	TArray<FModItem> MaterialItems; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FModItem> AdditionalSupplyItems; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	float CraftingDuration; // 0x0048(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4C[0x4]; // 0x004C(0x0004)
};

// ScriptStruct TslGameMode.ModCraftingWeaponData
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FModCraftingWeaponData
{
public:
	TArray<FModItem> Attachments; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool bAutoReload; // 0x0010(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bShouldTransferAttachments; // 0x0011(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_12[0x6]; // 0x0012(0x0006)
};

// ScriptStruct TslGameMode.ModCreatorData
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct FModCreatorData
{
public:
	FString Name; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Description; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName MainTagID; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FName> SubTagIDs; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t VersionMajor; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t VersionMinor; // 0x003C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString OwnerAccountId; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString OwnerNickName; // 0x0050(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModCreatorInfoRowData
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct FModCreatorInfoRowData
{
public:
	int32_t GridRow; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	FText TitleText; // 0x0008(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FText DescriptionText; // 0x0020(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModData
// Reflected property span: 0x0170 (Inherited: 0x0000)
struct FModData
{
public:
	FString Name; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DataVersion; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
	FString BuildVersion; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FModEditFileData EditFileData; // 0x0028(0x0058)  (CPF_NativeAccessSpecifierPublic)
	FModCreatorData CreatorData; // 0x0080(0x0060)  (CPF_NativeAccessSpecifierPublic)
	TArray<FModObjectInstanceData> Objects; // 0x00E0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FModEventContainer> DeviceEventList; // 0x00F0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FModUserSelectableData UserSelectableData; // 0x0100(0x0001)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_101[0x3]; // 0x0101(0x0003)
	FModRoundRuleData RoundRuleData; // 0x0104(0x001C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FModCharacterRuleData CharacterRuleData; // 0x0120(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_121[0x7]; // 0x0121(0x0007)
	FModGameRuleData GameRuleData; // 0x0128(0x0048)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModDeviceDataBase
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct FModDeviceDataBase
{
public:
	EActivationRoundPhase ActivationRoundPhase; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModDeviceEventSchemaData
// Reflected property span: 0x0180 (Inherited: 0x0000)
struct FModDeviceEventSchemaData
{
public:
	TArray<FName> TriggerNames; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	TMap<FName, FModDeviceEventUIData> TriggerDisplayName; // 0x0010(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TMap<FName, TSubclassOf<UObject>> TriggerTargetClasses; // 0x0060(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FName> ActionNames; // 0x00B0(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	TMap<FName, FModDeviceEventUIData> ActionDisplayName; // 0x00C0(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TMap<FName, TSubclassOf<UObject>> ActionTargetClasses; // 0x0110(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FName> ExcludedTriggerNames; // 0x0160(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TArray<FName> ExcludedActionNames; // 0x0170(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModDeviceEventUIData
// Reflected property span: 0x0080 (Inherited: 0x0000)
struct FModDeviceEventUIData
{
public:
	FModTextWrapper EventName; // 0x0000(0x0040)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FModTextWrapper EventDescription; // 0x0040(0x0040)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModDeviceInstanceID
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct FModDeviceInstanceID
{
public:
	int16_t ObjectID; // 0x0000(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int16_t DeviceIndex; // 0x0002(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModDeviceInstanceIDTextPair
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FModDeviceInstanceIDTextPair
{
public:
	FModDeviceInstanceID DeviceInstanceID; // 0x0000(0x0004)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	FText Text; // 0x0008(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModDeviceInstanceObjectData
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FModDeviceInstanceObjectData
{
public:
	int16_t DeviceIndex; // 0x0000(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2[0x2]; // 0x0002(0x0002)
	int32_t TriggerCount; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ActionCount; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FString UserDeviceName; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TWeakObjectPtr<AActor> PreviewActor; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModDeviceMeshData
// Reflected property span: 0x0018 (Inherited: 0x0004)
struct FModDeviceMeshData : FModDeviceDataBase
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	FString MeshName; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModDeviceSchemaData
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FModDeviceSchemaData
{
public:
	FString JsonDataSchema; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString JsonEventSchema; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModDeviceValidatorParam
// Reflected property span: 0x0010 (Inherited: 0x0001)
struct FModDeviceValidatorParam : FModBaseValidatorParam
{
public:
	// TArray<int16_t> AvailableDeviceObjectIDList; // 0x0000(0x0010) reflected superclass-tail reuse
	char pad_1[0xF]; // 0x0001(0x000F)
};

// ScriptStruct TslGameMode.ModDeviceVolumeData
// Reflected property span: 0x001C (Inherited: 0x0004)
struct FModDeviceVolumeData : FModDeviceDataBase
{
public:
	EModVolumeShape VolumeShape; // 0x0004(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
	FVector BoxExtent; // 0x0008(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float CubeExtent; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SphereRadius; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModDurabilitySetting
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FModDurabilitySetting
{
public:
	bool bCanTakeDamage; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	float MaxDurability; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModDynamicFloatBoundParam
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FModDynamicFloatBoundParam
{
public:
	EModDynamicBoundTarget BoundTarget; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	FString SourcePath; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Offset; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct TslGameMode.ModDynamicIntBoundParam
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FModDynamicIntBoundParam
{
public:
	EModDynamicBoundTarget BoundTarget; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	FString SourcePath; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Offset; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct TslGameMode.ModEditFileData
// Reflected property span: 0x0058 (Inherited: 0x0000)
struct FModEditFileData
{
public:
	FString CreateAccountID; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t CreateTime; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString LastModifierAccountId; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t LastModifiedTime; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FModEditPlayerDataContainer> EditPlayers; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FModEditPlayerDataContainer LastHostPlayerData; // 0x0040(0x0018)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModEditManagerContentInfo
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FModEditManagerContentInfo
{
public:
	EModEditManagerContentType Type; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	FModEditManagerObjectListContentData ObjectListContentData; // 0x0008(0x0010)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModEditManagerMainTabData
// Reflected property span: 0x0088 (Inherited: 0x0008)
struct FModEditManagerMainTabData : FTableRowBase
{
public:
	FName Name; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText DisplayText; // 0x0010(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TMap<FName, FModEditManagerSubTabData> SubTabDataMap; // 0x0028(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	int32_t Priority; // 0x0078(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7C[0xC]; // 0x007C(0x000C)
};

// ScriptStruct TslGameMode.ModEditManagerObjectListContentData
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FModEditManagerObjectListContentData
{
public:
	FName CategoryName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModObjectType ObjectType; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
};

// ScriptStruct TslGameMode.ModEditManagerSubTabData
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct FModEditManagerSubTabData
{
public:
	FName Name; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText DisplayText; // 0x0008(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FModEditManagerContentInfo ContentInfo; // 0x0020(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	int32_t Priority; // 0x0038(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3C[0x4]; // 0x003C(0x0004)
};

// ScriptStruct TslGameMode.ModEditPlayerData
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FModEditPlayerData
{
public:
	uint32_t EditCount; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint32_t EditTime; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModEditPlayerDataContainer
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FModEditPlayerDataContainer
{
public:
	FString AccountId; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FModEditPlayerData EditData; // 0x0010(0x0008)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModEnumValidatorParam
// Reflected property span: 0x0020 (Inherited: 0x0001)
struct FModEnumValidatorParam : FModBaseValidatorParam
{
public:
	// TArray<FString> ExceptEnums; // 0x0000(0x0010) reflected superclass-tail reuse
	char pad_1[0xF]; // 0x0001(0x000F)
	TArray<FString> SelectEnums; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModEventContainer
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FModEventContainer
{
public:
	FModEventID EventID; // 0x0000(0x0010)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FModEventID> RelationEventID; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModEventID
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FModEventID
{
public:
	FModDeviceInstanceID DeviceInstanceID; // 0x0000(0x0004)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	FName EventName; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModFloatValidatorParam
// Reflected property span: 0x0028 (Inherited: 0x0001)
struct FModFloatValidatorParam : FModBaseValidatorParam
{
public:
	// float MinValue; // 0x0000(0x0004) reflected superclass-tail reuse
	char pad_1[0x3]; // 0x0001(0x0003)
	float MaxValue; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<float> ValueSet; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TArray<FModDynamicFloatBoundParam> DynamicBounds; // 0x0018(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModGameRuleData
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct FModGameRuleData
{
public:
	int32_t TeamSize; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SquadMinSize; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SquadSize; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	TArray<FModPerTeamRuleData> PerTeamRules; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	EModTeamDistributionMethod TeamDistributionMethod; // 0x0020(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_21[0x3]; // 0x0021(0x0003)
	float TeamKillDamageModifier; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool ShowKillFeedSquadNumber; // 0x0028(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool EnableDBNO; // 0x0029(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECameraViewBehaviour CameraViewBehaviour; // 0x002A(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool UseRespawn; // 0x002B(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RespawnPeriod; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool RespawnBuffEnabled; // 0x0030(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x3]; // 0x0031(0x0003)
	float RespawnInvincibleDuration; // 0x0034(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool EnableLootBox; // 0x0038(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_39[0x3]; // 0x0039(0x0003)
	float LootBoxLifeTime; // 0x003C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool UseScoreLeaderboard; // 0x0040(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_41[0x7]; // 0x0041(0x0007)
};

// ScriptStruct TslGameMode.ModGroupEntry
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FModGroupEntry
{
public:
	int32_t GroupID; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	TArray<AActor*> MemberActors; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModHUDKeyGuideFunctionWrapper
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct FModHUDKeyGuideFunctionWrapper
{
public:
	char pad_0[0x50]; // 0x0000(0x0050)
};

// ScriptStruct TslGameMode.ModHostTeamControlData
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FModHostTeamControlData
{
public:
	EModPlayerOverflowAction ModPlayerOverflowAction; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAllowDeviceEdit; // 0x0004(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAllowObjectControl; // 0x0005(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModDummyPlayerFillOption ModDummyPlayerFillOption; // 0x0006(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAllowObserverVoiceChat; // 0x0007(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModInputPresetRow
// Reflected property span: 0x0068 (Inherited: 0x0008)
struct FModInputPresetRow : FTableRowBase
{
public:
	TArray<F_253d675227> _f5f5db0b71; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TSet<FName> _ea30d54653; // 0x0018(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModIntValidatorParam
// Reflected property span: 0x0028 (Inherited: 0x0001)
struct FModIntValidatorParam : FModBaseValidatorParam
{
public:
	// int32_t MinValue; // 0x0000(0x0004) reflected superclass-tail reuse
	char pad_1[0x3]; // 0x0001(0x0003)
	int32_t MaxValue; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<int32_t> ValueSet; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TArray<FModDynamicIntBoundParam> DynamicBounds; // 0x0018(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModItem
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FModItem
{
public:
	FName ItemID; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ItemCount; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
};

// ScriptStruct TslGameMode.ModItemTableRow
// Reflected property span: 0x0018 (Inherited: 0x0008)
struct FModItemTableRow : FTableRowBase
{
public:
	FName ItemID; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModItemCategory ItemCategory; // 0x0010(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x7]; // 0x0011(0x0007)
};

// ScriptStruct TslGameMode.ModItemValidatorParam
// Reflected property span: 0x0018 (Inherited: 0x0001)
struct FModItemValidatorParam : FModBaseValidatorParam
{
public:
	// int32_t MaxNum; // 0x0000(0x0004) reflected superclass-tail reuse
	char pad_1[0x3]; // 0x0001(0x0003)
	int32_t MinNum; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<EModItemCategory> ItemCategories; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModLeaderboardEmptyRowRule
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FModLeaderboardEmptyRowRule
{
public:
	int32_t MinPlayerCount; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MinRowCount; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModLogData
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct FModLogData
{
public:
	float TimeSeconds; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModRunState RunState; // 0x0004(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
	FString StringKey; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FModLogNamedArgument> NamedArguments; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FModLogWidgetArgument> WidgetArguments; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FModLogDetailData> DetailLogs; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModLogDetailData
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct FModLogDetailData
{
public:
	FString StringKey; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FModLogNamedArgument> NamedArguments; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FModLogWidgetArgument> WidgetArguments; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModLogNamedArgument
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FModLogNamedArgument
{
public:
	FString Key; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText Value; // 0x0010(0x0018)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModLogWidgetArgument
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FModLogWidgetArgument
{
public:
	FString Key; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FModDeviceInstanceID DeviceInstanceID; // 0x0010(0x0004)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
};

// ScriptStruct TslGameMode.ModMarketItem
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FModMarketItem
{
public:
	FModItem Item; // 0x0000(0x0010)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	int32_t Price; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
};

// ScriptStruct TslGameMode.ModMatchDataRow
// Reflected property span: 0x0018 (Inherited: 0x0008)
struct FModMatchDataRow : FTableRowBase
{
public:
	FFilePath PUGCFilePath; // 0x0008(0x0010)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModModeFeatureRow
// Reflected property span: 0x0030 (Inherited: 0x0008)
struct FModModeFeatureRow : FTableRowBase
{
public:
	FName _9edf411517; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSoftClassPtr<U_49033d5bed> _a33631c504; // 0x0010(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModNameTextPair
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FModNameTextPair
{
public:
	FName Name; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText Text; // 0x0008(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModNumericValidatorParam
// Reflected property span: 0x0048 (Inherited: 0x0001)
struct FModNumericValidatorParam : FModBaseValidatorParam
{
public:
	// TArray<int16_t> AvailableDeviceObjectIDList; // 0x0000(0x0010) reflected superclass-tail reuse
	char pad_1[0xF]; // 0x0001(0x000F)
	TArray<FString> ExceptNumericTypes; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TArray<FString> SelectNumericTypes; // 0x0020(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	float MinFixedValue; // 0x0030(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxFixedValue; // 0x0034(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<float> FixedValueSet; // 0x0038(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModNumericValue
// Reflected property span: 0x000C (Inherited: 0x0000)
struct FModNumericValue
{
public:
	EModNumericType NumericType; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	float FixedValue; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FModDeviceInstanceID SourceDeviceInstanceId; // 0x0008(0x0004)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModObjectInstanceData
// Reflected property span: 0x0080 (Inherited: 0x0000)
struct FModObjectInstanceData
{
public:
	int16_t ObjectID; // 0x0000(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int16_t DeviceIndex; // 0x0002(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	FString UserDeviceName; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DevicePropertyData; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_28[0x8]; // 0x0028(0x0008)
	FTransform SpawnTransform; // 0x0030(0x0030)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float SpawnWeight; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t GroupID; // 0x0064(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_68[0x18]; // 0x0068(0x0018)
};

// ScriptStruct TslGameMode.ModObjectSpawnData
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct FModObjectSpawnData
{
public:
	int16_t ObjectID; // 0x0000(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2[0xE]; // 0x0002(0x000E)
	FTransform SpawnTransform; // 0x0010(0x0030)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	AActor* CopyActor; // 0x0040(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bCopyDeviceEvent; // 0x0048(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bCreateGroup; // 0x0049(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4A[0x6]; // 0x004A(0x0006)
};

// ScriptStruct TslGameMode.ModObjectSpawnLimitData
// Reflected property span: 0x000C (Inherited: 0x0000)
struct FModObjectSpawnLimitData
{
public:
	EModObjectType ObjectType; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModObjectSubCategory SubCategory; // 0x0001(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int16_t ObjectID; // 0x0002(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SpawnLimit; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t CurrentAmount; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModObjectTableRow
// Reflected property span: 0x00D8 (Inherited: 0x0008)
struct FModObjectTableRow : FTableRowBase
{
public:
	FText DisplayName; // 0x0008(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FText DisplayDescription; // 0x0020(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	int16_t ObjectID; // 0x0038(0x0002)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3A[0x6]; // 0x003A(0x0006)
	TSoftClassPtr<AActor> ObjectClass; // 0x0040(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSoftClassPtr<AActor> PreviewActorClass; // 0x0060(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UBaseModComponent> ModComponentClass; // 0x0080(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FModDeviceSchemaData DeviceSchemaData; // 0x0088(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TSoftObjectPtr<UTexture2D> IconTexture; // 0x00A8(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRequestGenerateIconTexture; // 0x00C8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUniformScaleOnly; // 0x00C9(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUnScaleable; // 0x00CA(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModObjectType ObjectType; // 0x00CB(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModObjectSubCategory SubCategory; // 0x00CC(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_CD[0x3]; // 0x00CD(0x0003)
	float SpawnWeight; // 0x00D0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D4[0x4]; // 0x00D4(0x0004)
};

// ScriptStruct TslGameMode.ModPerTeamRuleData
// Reflected property span: 0x000C (Inherited: 0x0000)
struct FModPerTeamRuleData
{
public:
	int32_t TeamId; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SquadMinSize; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SquadSize; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModPropertyArrayMetaData
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FModPropertyArrayMetaData
{
public:
	TSubclassOf<UModArrayValidator> Validator; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FModArrayValidatorParam ValidatorParam; // 0x0008(0x0008)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModPropertyBoolMetaData
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FModPropertyBoolMetaData
{
public:
	TSubclassOf<UModBoolValidator> Validator; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FModBoolValidatorParam ValidatorParam; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
};

// ScriptStruct TslGameMode.ModPropertyDeviceMetaData
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FModPropertyDeviceMetaData
{
public:
	TSubclassOf<UModDeviceValidator> Validator; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FModDeviceValidatorParam ValidatorParam; // 0x0008(0x0010)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModPropertyEnumMetaData
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FModPropertyEnumMetaData
{
public:
	TSubclassOf<UModEnumValidator> Validator; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FModEnumValidatorParam ValidatorParam; // 0x0008(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModPropertyFloatMetaData
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct FModPropertyFloatMetaData
{
public:
	TSubclassOf<UModFloatValidator> Validator; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FModFloatValidatorParam ValidatorParam; // 0x0008(0x0028)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModPropertyIntMetaData
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct FModPropertyIntMetaData
{
public:
	TSubclassOf<UModIntValidator> Validator; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FModIntValidatorParam ValidatorParam; // 0x0008(0x0028)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModPropertyItemMetaData
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FModPropertyItemMetaData
{
public:
	TSubclassOf<UModItemValidator> Validator; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FModItemValidatorParam ValidatorParam; // 0x0008(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModPropertyModNumericValueMetaData
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct FModPropertyModNumericValueMetaData
{
public:
	TSubclassOf<UModNumericValidator> Validator; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FModNumericValidatorParam ValidatorParam; // 0x0008(0x0048)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModPropertySchemaData
// Reflected property span: 0x00E8 (Inherited: 0x0000)
struct FModPropertySchemaData
{
public:
	TScriptInterface<U_689bbc734e> Validator; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
	UProperty* Property; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FModPropertyUIMetaData UIMetaData; // 0x0018(0x00B8)  (CPF_Transient, CPF_NativeAccessSpecifierPublic)
	char pad_D0[0x18]; // 0x00D0(0x0018)
};

// ScriptStruct TslGameMode.ModPropertyStringMetaData
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FModPropertyStringMetaData
{
public:
	TSubclassOf<UModStringValidator> Validator; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FModStringValidatorParam ValidatorParam; // 0x0008(0x0010)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModPropertyUICustomOption
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FModPropertyUICustomOption
{
public:
	FName Key; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Value; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModPropertyUIMetaData
// Reflected property span: 0x00B8 (Inherited: 0x0000)
struct FModPropertyUIMetaData
{
public:
	FModTextWrapper DisplayName; // 0x0000(0x0040)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FModTextWrapper Description; // 0x0040(0x0040)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	bool bIsAdvancedDisplay; // 0x0080(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_81[0x7]; // 0x0081(0x0007)
	TSubclassOf<U_a590f87aa2> CustomInitializerClass; // 0x0088(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UModPropertyCustomWidgetFactory> CustomUIFactoryClass; // 0x0090(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UModPropertyCustomWidgetFactory* CustomUIFactory; // 0x0098(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UModPropertyBaseElementWidget> OverrideUIClass; // 0x00A0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FModPropertyUICustomOption> UICustomOptions; // 0x00A8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModPropertyVectorMetaData
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FModPropertyVectorMetaData
{
public:
	TSubclassOf<UModVectorValidator> Validator; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FModVectorValidatorParam ValidatorParam; // 0x0008(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModProvideData
// Reflected property span: 0x00F8 (Inherited: 0x0004)
struct FModProvideData : FModDeviceDataBase
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	FModTargetInfo RecipientType; // 0x0008(0x0020)  (CPF_NativeAccessSpecifierPublic)
	EModItemReceivePosition ReceivePosition; // 0x0028(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModItemRecipientInventoryAction InventoryAction; // 0x0029(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModItemRecipientFulledBackpackAction FulledBackpackAction; // 0x002A(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2B[0x5]; // 0x002B(0x0005)
	FModProvideItem ItemInfo; // 0x0030(0x00C8)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModProvideItem
// Reflected property span: 0x00C8 (Inherited: 0x0000)
struct FModProvideItem
{
public:
	FModItem HelmetID; // 0x0000(0x0010)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FModItem VestID; // 0x0010(0x0010)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FModItem BackpackID; // 0x0020(0x0010)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FModWeaponItem PrimaryWeapon1; // 0x0030(0x0028)  (CPF_NativeAccessSpecifierPublic)
	FModWeaponItem PrimaryWeapon2; // 0x0058(0x0028)  (CPF_NativeAccessSpecifierPublic)
	FModWeaponItem PistolWeaponID; // 0x0080(0x0028)  (CPF_NativeAccessSpecifierPublic)
	FModItem MeleeWeaponID; // 0x00A8(0x0010)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	TArray<FModItem> StackableItems; // 0x00B8(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModResultTypeData
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FModResultTypeData
{
public:
	EModResultType TabType; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	FText TabDisplayName; // 0x0008(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModRoundRuleData
// Reflected property span: 0x001C (Inherited: 0x0000)
struct FModRoundRuleData
{
public:
	int32_t RoundGameCount; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t GoalRoundCount; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t GoalScore; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TimeLimit; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float WarmupTime; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RoundWarmupTime; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSaveInventoryWhenRoundEnded; // 0x0018(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSaveInventoryWhenDied; // 0x0019(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1A[0x2]; // 0x001A(0x0002)
};

// ScriptStruct TslGameMode.ModRuleDataContainer
// Reflected property span: 0x0070 (Inherited: 0x0000)
struct FModRuleDataContainer
{
public:
	FModUserSelectableData UserSelectableData; // 0x0000(0x0001)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	FModRoundRuleData RoundRuleData; // 0x0004(0x001C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FModCharacterRuleData CharacterRuleData; // 0x0020(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_21[0x7]; // 0x0021(0x0007)
	FModGameRuleData GameRuleData; // 0x0028(0x0048)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModRuleSetSchemaData
// Reflected property span: 0x0080 (Inherited: 0x0000)
struct FModRuleSetSchemaData
{
public:
	FString UserSelectableDataSchema; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> IgnoredUserSelectableDataStringParameters; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FString RoundRuleSchema; // 0x0020(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> IgnoredRoundStringParameters; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FString CharacterRuleSchema; // 0x0040(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> IgnoredCharacterStringParameters; // 0x0050(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FString GameRuleSchema; // 0x0060(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> IgnoredGameStringParameters; // 0x0070(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModRuleSetWidgetData
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct FModRuleSetWidgetData
{
public:
	U_489d6fa7c3* WidgetFactory; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UModPropertyBaseElementWidget* RootElementWidget; // 0x0008(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UModEditManagerCategoryGroupWidget* CategoryGroupWidget; // 0x0010(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_18[0x20]; // 0x0018(0x0020)
};

// ScriptStruct TslGameMode.ModSampleDataTableRow
// Reflected property span: 0x0060 (Inherited: 0x0008)
struct FModSampleDataTableRow : FTableRowBase
{
public:
	int32_t SampleID; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModSampleCategory SampleCategory; // 0x000C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D[0x3]; // 0x000D(0x0003)
	FText SampleName; // 0x0010(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FText SampleDescription; // 0x0028(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TSoftClassPtr<UModSampleData> SampleDataClass; // 0x0040(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModSelectedTeamData
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FModSelectedTeamData
{
public:
	ATslPlayerStateBase* PlayerState; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TeamId; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
};

// ScriptStruct TslGameMode.ModStringOrAssetRef
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct FModStringOrAssetRef
{
public:
	FString DataString; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSoftObjectPtr<UObject> AssetRefString; // 0x0010(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModStringTableRow
// Reflected property span: 0x0050 (Inherited: 0x0008)
struct FModStringTableRow : FTableRowBase
{
public:
	FModStringOrAssetRef DataStr; // 0x0008(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FText DisplayText; // 0x0038(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModStringValidatorParam
// Reflected property span: 0x0010 (Inherited: 0x0001)
struct FModStringValidatorParam : FModBaseValidatorParam
{
public:
	// int32_t MaxLen; // 0x0000(0x0004) reflected superclass-tail reuse
	char pad_1[0x3]; // 0x0001(0x0003)
	bool bAllowEmpty; // 0x0004(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
	UDataTable* StringDataTable; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModTargetInfo
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FModTargetInfo
{
public:
	EModTargetPlayer TargetType; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TeamId; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SquadMemberID; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FString TargetPlayerTag; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModTextWrapper
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct FModTextWrapper
{
public:
	FText RealText; // 0x0000(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FString SerializedText; // 0x0018(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_28[0x18]; // 0x0028(0x0018)
};

// ScriptStruct TslGameMode.ModTriggerParameter
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct FModTriggerParameter
{
public:
	char pad_0[0x38]; // 0x0000(0x0038)
};

// ScriptStruct TslGameMode.ModUserSelectableData
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct FModUserSelectableData
{
public:
	EModUserSelectPlayType ModUserSelectPlayType; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModVectorValidatorParam
// Reflected property span: 0x0018 (Inherited: 0x0001)
struct FModVectorValidatorParam : FModBaseValidatorParam
{
public:
	// FVector MinVector; // 0x0000(0x000C) reflected superclass-tail reuse
	char pad_1[0xB]; // 0x0001(0x000B)
	FVector MaxVector; // 0x000C(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.ModVendingMachineItem
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FModVendingMachineItem
{
public:
	FModItem ItemInfo; // 0x0000(0x0010)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	int32_t weight; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bJackpot; // 0x0014(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_15[0x3]; // 0x0015(0x0003)
};

// ScriptStruct TslGameMode.ModWeaponItem
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FModWeaponItem
{
public:
	FModItem WeaponItem; // 0x0000(0x0010)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	TArray<FModItem> AttachmentIDs; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool bReloadedWhenProvide; // 0x0020(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bReloadWithoutAnyAmmo; // 0x0021(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bInfiniteAmmo; // 0x0022(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_23[0x5]; // 0x0023(0x0005)
};

// ScriptStruct TslGameMode.MoverModData
// Reflected property span: 0x001C (Inherited: 0x0004)
struct FMoverModData : FModDeviceDataBase
{
public:
	FVector MoveDirection; // 0x0004(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MoveDistanceCm; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MoveDurationSec; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bMoveRollbackWhenStop; // 0x0018(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x3]; // 0x0019(0x0003)
};

// ScriptStruct TslGameMode.OneOnOneMessageTableRowBase
// Reflected property span: 0x0070 (Inherited: 0x0008)
struct FOneOnOneMessageTableRowBase : FTableRowBase
{
public:
	FText _04bf04acf9; // 0x0008(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	TMap<EOneOnOneMessageType, FText> _7a06e0ab77; // 0x0020(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.OneOnOneUserPlayData
// Reflected property span: 0x0060 (Inherited: 0x0008)
struct FOneOnOneUserPlayData : FBaseUserPlayData
{
public:
	TMap<EAccessorySlot, FSavedItemInfo> SavedItems; // 0x0008(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t ArenaWinningStreak; // 0x0058(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5C[0x4]; // 0x005C(0x0004)
};

// ScriptStruct TslGameMode.PlayerDamageDeviceData
// Reflected property span: 0x0030 (Inherited: 0x0004)
struct FPlayerDamageDeviceData : FModDeviceDataBase
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	FModTargetInfo ApplyTarget; // 0x0008(0x0020)  (CPF_NativeAccessSpecifierPublic)
	float DamageAmount; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
};

// ScriptStruct TslGameMode.PlayerEventDeviceData
// Reflected property span: 0x0060 (Inherited: 0x0004)
struct FPlayerEventDeviceData : FModDeviceDataBase
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	FModTargetInfo ApplyTarget; // 0x0008(0x0020)  (CPF_NativeAccessSpecifierPublic)
	FPointEventConfig PointGainEventConfig; // 0x0028(0x0008)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FPointEventConfig PointLossEventConfig; // 0x0030(0x0008)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bSendOnEnemyKilled; // 0x0038(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSendOnEnemyKilledHeadshot; // 0x0039(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSendOnEnemyKiledlHeadIcon; // 0x003A(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSendOnEnemyKilledLast; // 0x003B(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSendOnDeathByEnemy; // 0x003C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSendOnDeathByEnemyHeadshot; // 0x003D(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSendOnDeathByEnemyHeadIcon; // 0x003E(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSendOnDeathByEnemyLast; // 0x003F(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSendOnEnemyDBNO; // 0x0040(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSendOnDBNOByEnemy; // 0x0041(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSendOnLastSurvival; // 0x0042(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSendOnSpawned; // 0x0043(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_44[0x4]; // 0x0044(0x0004)
	FItemEventConfig UsingItemEventConfig; // 0x0048(0x0018)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.PlayerInfo
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct FPlayerInfo
{
public:
	char pad_0[0x50]; // 0x0000(0x0050)
};

// ScriptStruct TslGameMode.PlayerSpawnDeviceData
// Reflected property span: 0x0030 (Inherited: 0x0004)
struct FPlayerSpawnDeviceData : FModDeviceDataBase
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	FModTargetInfo ApplyTarget; // 0x0008(0x0020)  (CPF_NativeAccessSpecifierPublic)
	bool bBaseSpawner; // 0x0028(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29[0x3]; // 0x0029(0x0003)
	float EnemyDetectionSize; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.PlayerStatusDeviceData
// Reflected property span: 0x0050 (Inherited: 0x0004)
struct FPlayerStatusDeviceData : FModDeviceDataBase
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	FModTargetInfo TargetInfo; // 0x0008(0x0020)  (CPF_NativeAccessSpecifierPublic)
	float Health; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxHealth; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bHealthBarTextVisible; // 0x0030(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x3]; // 0x0031(0x0003)
	float CharacterScalePercent; // 0x0034(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float GravityScalePercent; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float JumpScalePercent; // 0x003C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SpeedScalePercent; // 0x0040(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SoundRangeScalePercent; // 0x0044(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bGodMode; // 0x0048(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bCanTakeFallDamage; // 0x0049(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4A[0x6]; // 0x004A(0x0006)
};

// ScriptStruct TslGameMode.PlayerTagModData
// Reflected property span: 0x0038 (Inherited: 0x0004)
struct FPlayerTagModData : FModDeviceDataBase
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	FModTargetInfo TargetInfo; // 0x0008(0x0020)  (CPF_NativeAccessSpecifierPublic)
	FString Tag; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.PointEventConfig
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FPointEventConfig
{
public:
	bool bSendEvent; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	int32_t PointThreshold; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.PointManagerCountCondition
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FPointManagerCountCondition
{
public:
	bool bLimitActivateCount; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	int32_t MaxActivateCount; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.PointManagerDeviceData
// Reflected property span: 0x0040 (Inherited: 0x0004)
struct FPointManagerDeviceData : FModDeviceDataBase
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	FModTargetInfo ApplyTarget; // 0x0008(0x0020)  (CPF_NativeAccessSpecifierPublic)
	int32_t Point; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxPointClamp; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MinPointClamp; // 0x0030(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TargetPoint; // 0x0034(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FPointManagerCountCondition Condition; // 0x0038(0x0008)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.PropHuntAreaConfig
// Reflected property span: 0x0038 (Inherited: 0x0008)
struct FPropHuntAreaConfig : FTableRowBase
{
public:
	FString MapName; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AreaName; // 0x0018(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t weight; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
	U_b2a5986145* _837a9c8471; // 0x0030(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.PropHuntPlayerData
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct FPropHuntPlayerData
{
public:
	bool bIsInitialized; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsHunter; // 0x0001(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2[0x6]; // 0x0002(0x0006)
	FText PlayerName; // 0x0008(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	int32_t KillCount; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DeathTime; // 0x0024(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString PlayerNetId; // 0x0028(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EOutGamePlatformProvider OutGamePlatformProvider; // 0x0038(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_39[0x7]; // 0x0039(0x0007)
};

// ScriptStruct TslGameMode.PropHuntPropInfo
// Reflected property span: 0x0040 (Inherited: 0x0008)
struct FPropHuntPropInfo : FTableRowBase
{
public:
	UStaticMesh* _7f6ea84154; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText DisplayName; // 0x0010(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	UTexture2D* _aeb1878a73; // 0x0028(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _59d0ca3d98; // 0x0030(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x3]; // 0x0031(0x0003)
	int32_t SpawnWeight; // 0x0034(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DamageMultiplier; // 0x0038(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EPropHuntPropSize PropSize; // 0x003C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3D[0x3]; // 0x003D(0x0003)
};

// ScriptStruct TslGameMode.RandomTriggerModData
// Reflected property span: 0x0008 (Inherited: 0x0004)
struct FRandomTriggerModData : FModDeviceDataBase
{
public:
	int32_t TargetCount; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.RedZoneModData
// Reflected property span: 0x0018 (Inherited: 0x0004)
struct FRedZoneModData : FModDeviceDataBase
{
public:
	float ZoneBeginDelay; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ZoneDuration; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ZoneRadius; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ZoneRepeatTime; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float NextZoneInterval; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.RoundConditionScope
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FRoundConditionScope
{
public:
	ERoundConditionScope RoundConditionScope; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SpecificRound; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.RoundEventCondition
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FRoundEventCondition
{
public:
	ERoundEventCondition RoundEventCondition; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DelayedRoundStartEventSecond; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.RoundEventDeviceData
// Reflected property span: 0x0014 (Inherited: 0x0004)
struct FRoundEventDeviceData : FModDeviceDataBase
{
public:
	FRoundEventCondition SendRoundEvent; // 0x0004(0x0008)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FRoundConditionScope ApplyRoundScope; // 0x000C(0x0008)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.SDMUserPlayData
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FSDMUserPlayData : FBaseUserPlayData
{
public:
	TArray<uint8_t> CompressedSavedSpawnkits; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_RepSkip, CPF_NativeAccessSpecifierPublic)
	TArray<FString> UsingSpawnKitIDs; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.SKBDDifficultySelectStageListEntryWidgetData
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FSKBDDifficultySelectStageListEntryWidgetData
{
public:
	UAkAudioEvent* SoundHoverEvent; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.SKBDDifficultySelectWidgetData
// Reflected property span: 0x0068 (Inherited: 0x0000)
struct FSKBDDifficultySelectWidgetData
{
public:
	TSubclassOf<USKBDDifficultySelectRewardListEntryWidget> RewardListEntryWidgetClass; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText TextDifficultyEasy; // 0x0008(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FText TextDifficultyNormal; // 0x0020(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FText TextDifficultyHard; // 0x0038(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* SoundOpenEvent; // 0x0050(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* SoundCloseEvent; // 0x0058(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* SoundSelectStageEvent; // 0x0060(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.SKBDResultWidgetData
// Reflected property span: 0x00A8 (Inherited: 0x0000)
struct FSKBDResultWidgetData
{
public:
	TSubclassOf<USKBDResultRewardItemWidget> RewardListEntryWidgetClass; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText TextDifficultyEasy; // 0x0008(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FText TextDifficultyNormal; // 0x0020(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FText TextDifficultyHard; // 0x0038(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FText TextClear; // 0x0050(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FText TextFailed; // 0x0068(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FText TextRemainTime; // 0x0080(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* SoundWinBGM; // 0x0098(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* SoundLoseBGM; // 0x00A0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.SKBDUserPlayData
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FSKBDUserPlayData : FBaseUserPlayData
{
public:
	TArray<FSKBDVaultItem> Vault; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<ETslSKBDDifficulty> ClearDifficultyHistory; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.SKBDVaultItem
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FSKBDVaultItem
{
public:
	FName ItemID; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t StackCount; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
};

// ScriptStruct TslGameMode.SLBMissionUIData
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FSLBMissionUIData
{
public:
	FText MissionFormat; // 0x0000(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	char pad_18[0x8]; // 0x0018(0x0008)
};

// ScriptStruct TslGameMode.SLBRewardData
// Reflected property span: 0x0048 (Inherited: 0x0008)
struct FSLBRewardData : FTableRowBase
{
public:
	int32_t UID; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FTslSLBStageID StageID; // 0x000C(0x0002)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_E[0x2]; // 0x000E(0x0002)
	FName ItemID; // 0x0010(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName SkinItemID; // 0x0018(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture2D* RewardSkinIconImage; // 0x0020(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FName> Attachments; // 0x0028(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	int32_t StackCount; // 0x0038(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t weight; // 0x003C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bShowItem; // 0x0040(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAllowPlayerSkin; // 0x0041(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_42[0x6]; // 0x0042(0x0006)
};

// ScriptStruct TslGameMode.SLBUIIOverrideColorData
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FSLBUIIOverrideColorData
{
public:
	FName ItemID; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor OverrideColor; // 0x0008(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.SLBUISelectRewardData
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct FSLBUISelectRewardData
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	UTexture2D* RewardSkinIconImage; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText RewardName; // 0x0010(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FText RewardDescription; // 0x0028(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	TArray<FSLBUIStagePlayerHistory> TeamHistory; // 0x0040(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.SLBUIStagePlayerHistory
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FSLBUIStagePlayerHistory
{
public:
	int32_t SquadMemberIndex; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor Color; // 0x0004(0x0010)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETslSLBStageDifficulty History; // 0x0014(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_15[0x3]; // 0x0015(0x0003)
};

// ScriptStruct TslGameMode.SLBUserPlayData
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FSLBUserPlayData : FBaseUserPlayData
{
public:
	TArray<FSLBVaultItem> Vault; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FTslSLBStageID> BestClearStageDifficulty; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.SLBVaultItem
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FSLBVaultItem
{
public:
	FName ItemID; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName SkinItemID; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FName> Attachments; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t StackCount; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bLastEquipped; // 0x0024(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_25[0x3]; // 0x0025(0x0003)
};

// ScriptStruct TslGameMode.SLBZombieMovementData
// Reflected property span: 0x0058 (Inherited: 0x0008)
struct FSLBZombieMovementData : FTableRowBase
{
public:
	FName _5084b3cefc; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FTslSLBStageID Stage; // 0x0010(0x0002)  (CPF_Edit, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_12[0x2]; // 0x0012(0x0002)
	int32_t _522dc2dfbc; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _2de7f5d8c3; // 0x0018(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x3]; // 0x0019(0x0003)
	float _8e6ca6dab5; // 0x001C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ThrowDelayterm; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SmokeParticleLifetime; // 0x0024(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SmokeParticleRadius; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _7472452971; // 0x002C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2D[0x3]; // 0x002D(0x0003)
	int32_t _60fb85d0a3; // 0x0030(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _839f0d4b69; // 0x0034(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_35[0x3]; // 0x0035(0x0003)
	float C4ActivateDistance; // 0x0038(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AdditionalSpeedModifier; // 0x003C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _c16b5014c3; // 0x0040(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_41[0x3]; // 0x0041(0x0003)
	float C4ExplosionTime; // 0x0044(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _33449a7bad; // 0x0048(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _bc58c7ad92; // 0x004C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float GrenadeDamage; // 0x0050(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float GrenadeExplosionRadius; // 0x0054(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.SLBZombieStatusDB
// Reflected property span: 0x0068 (Inherited: 0x0008)
struct FSLBZombieStatusDB : FTableRowBase
{
public:
	int32_t StatusID; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	TSubclassOf<APawn> Pawn; // 0x0010(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ATKMultiplier; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Hp; // 0x001C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SPDMultiplier; // 0x0020(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float JumpHeightMultiplier; // 0x0024(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EZombieTargetingType TargetingType; // 0x0028(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29[0x3]; // 0x0029(0x0003)
	float AggressiveDistance; // 0x002C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PatrolSearchRadius; // 0x0030(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_34[0x4]; // 0x0034(0x0004)
	FName StatusName; // 0x0038(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FTslSLBStageID Stage; // 0x0040(0x0002)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_42[0x2]; // 0x0042(0x0002)
	float ThrowDistance; // 0x0044(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t EnableRoamingDoorOpen; // 0x0048(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4C[0x4]; // 0x004C(0x0004)
	UBehaviorTree* RootBehaviorTree; // 0x0050(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<TSubclassOf<ATslBuff>> ImmunBuffList; // 0x0058(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.SavedItemInfo
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FSavedItemInfo
{
public:
	FString ItemID; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> AttachedItems; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t ItemCount; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
};

// ScriptStruct TslGameMode.SmokeModDeviceData
// Reflected property span: 0x0004 (Inherited: 0x0004)
struct FSmokeModDeviceData : FModDeviceDataBase
{
public:
};

// ScriptStruct TslGameMode.SpecialZoneRequestModData
// Reflected property span: 0x001C (Inherited: 0x0004)
struct FSpecialZoneRequestModData : FModDeviceDataBase
{
public:
	ESpecialZoneType SpecialZoneType; // 0x0004(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
	float ZoneBeginDelay; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ZoneDuration; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ZoneRadius; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ZoneRepeatTime; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float NextZoneInterval; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.StopwatchModData
// Reflected property span: 0x0014 (Inherited: 0x0004)
struct FStopwatchModData : FModDeviceDataBase
{
public:
	float StartSecond; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bShowWidget; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETimeCountFormat TimeFormat; // 0x0009(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A[0x2]; // 0x000A(0x0002)
	int32_t MaxRecordCount; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModStopwatchRecordScope RecordScope; // 0x0010(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x3]; // 0x0011(0x0003)
};

// ScriptStruct TslGameMode.SuperJumpModData
// Reflected property span: 0x000C (Inherited: 0x0004)
struct FSuperJumpModData : FModDeviceDataBase
{
public:
	EModSuperJumpType Type; // 0x0004(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModSuperJumpTargetType TargetType; // 0x0005(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_6[0x2]; // 0x0006(0x0002)
	float UpwardSpeedPercent; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.TDMUserPlayData
// Reflected property span: 0x0038 (Inherited: 0x0008)
struct FTDMUserPlayData : FBaseUserPlayData
{
public:
	TArray<uint8_t> CompressedSavedSpawnkits; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_RepSkip, CPF_NativeAccessSpecifierPublic)
	TArray<FString> UsingSpawnKitIDs; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_28[0x10]; // 0x0028(0x0010)
};

// ScriptStruct TslGameMode.TeamVisualStyle
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct FTeamVisualStyle
{
public:
	UTexture2D* HeaderBg; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture2D* BodyBg; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FSlateColor HeaderFontColor; // 0x0010(0x0028)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FLinearColor LineDecoColor; // 0x0038(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.TeleportModData
// Reflected property span: 0x0030 (Inherited: 0x0004)
struct FTeleportModData : FModDeviceDataBase
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	FModTargetInfo TeleportTargetInfo; // 0x0008(0x0020)  (CPF_NativeAccessSpecifierPublic)
	EModColorType VisualizeColor; // 0x0028(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29[0x7]; // 0x0029(0x0007)
};

// ScriptStruct TslGameMode.TextDisplayModData
// Reflected property span: 0x0030 (Inherited: 0x0004)
struct FTextDisplayModData : FModDeviceDataBase
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	FString Content; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETextDisplayModFontSize FontSize; // 0x0018(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModColorType FontColor; // 0x0019(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModColorType PlateColor; // 0x001A(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1B[0x1]; // 0x001B(0x0001)
	FVector PlatePosition; // 0x001C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Width; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Height; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.TimerModData
// Reflected property span: 0x0018 (Inherited: 0x0004)
struct FTimerModData : FModDeviceDataBase
{
public:
	int32_t RepeatCount; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float IntervalSecond; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bShowWidget; // 0x000C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETimeCountFormat TimeFormat; // 0x000D(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETimerWidgetLocation WidgetLoc; // 0x000E(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_F[0x1]; // 0x000F(0x0001)
	int32_t EndWarningSoundPlayCount; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bPlayEndSound; // 0x0014(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_15[0x3]; // 0x0015(0x0003)
};

// ScriptStruct TslGameMode.TrainingToolTipDataStruct
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct FTrainingToolTipDataStruct
{
public:
	ETslTrainingType Type; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	FText TypeTipDescription; // 0x0008(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	UTexture2D* TypeTexture; // 0x0020(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture2D* BackGroundTexture; // 0x0028(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.TrainingUserPlayData
// Reflected property span: 0x02C0 (Inherited: 0x0008)
struct FTrainingUserPlayData : FBaseUserPlayData
{
public:
	FString SavedEquipmentItemsJsonString; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ArenaWinningStreak; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
	FTrainingData AimTrainingData; // 0x0020(0x0150)  (CPF_NativeAccessSpecifierPublic)
	FTrainingData SoundTrainingData; // 0x0170(0x0150)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.TslDynamicUStructScriptRPC
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FTslDynamicUStructScriptRPC
{
public:
	char pad_0[0x20]; // 0x0000(0x0020)
};

// ScriptStruct TslGameMode.TslSLBActivateObjectEventData
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FTslSLBActivateObjectEventData : FTableRowBase
{
public:
	FName ActivateEventName; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FName> ActivateObjectNames; // 0x0010(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.TslSLBStageID
// Reflected property span: 0x0002 (Inherited: 0x0000)
struct FTslSLBStageID
{
public:
	ETslSLBStage Stage; // 0x0000(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETslSLBStageDifficulty Difficulty; // 0x0001(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.TslSLBStageRowData
// Reflected property span: 0x0088 (Inherited: 0x0008)
struct FTslSLBStageRowData : FTableRowBase
{
public:
	FTslSLBStageID StageID; // 0x0008(0x0002)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A[0x6]; // 0x000A(0x0006)
	F_7402f88194 ItemSpawnData; // 0x0010(0x0038)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	TSoftClassPtr<ATslSLBStageController> StageControllerAsset; // 0x0048(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_c7858f132d MissionData; // 0x0068(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	int32_t RespawnCount; // 0x0080(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_84[0x4]; // 0x0084(0x0004)
};

// ScriptStruct TslGameMode.TslSLBZombieSpawnEventData
// Reflected property span: 0x0078 (Inherited: 0x0008)
struct FTslSLBZombieSpawnEventData : FTableRowBase
{
public:
	FName SpawnEventName; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETslSLBZombieSpawnType SpawnType; // 0x0010(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x7]; // 0x0011(0x0007)
	TMap<FName, F_f20c27916c> ZombieSpawnerSpawnDataMap; // 0x0018(0x0050)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	bool bPlayBGM; // 0x0068(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_69[0x3]; // 0x0069(0x0003)
	float SpawnTime; // 0x006C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bDisablePatrol; // 0x0070(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_71[0x7]; // 0x0071(0x0007)
};

// ScriptStruct TslGameMode.TslTrainingDashboardRecordAimUIData
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct FTslTrainingDashboardRecordAimUIData
{
public:
	float Accuracy; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t headshot; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText WeaponName; // 0x0008(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	float AccuracyHeadRatio; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AccuracyTorsoRatio; // 0x0024(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AccuracyArmRatio; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AccuracyPelvisRatio; // 0x002C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AccuracyLegRatio; // 0x0030(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_34[0x4]; // 0x0034(0x0004)
};

// ScriptStruct TslGameMode.TslTrainingDashboardRecordSoundUIData
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FTslTrainingDashboardRecordSoundUIData
{
public:
	FString AverageResponseTime; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.TslTrainingDashboardRecordUIData
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct FTslTrainingDashboardRecordUIData
{
public:
	int32_t Score; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t KillCount; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FTslTrainingDashboardRecordAimUIData AimData; // 0x0008(0x0038)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FTslTrainingDashboardRecordSoundUIData SoundData; // 0x0040(0x0010)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.TslTrainingDashboardScoreHistoryChartWidgetCachedDatas
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FTslTrainingDashboardScoreHistoryChartWidgetCachedDatas
{
public:
	FLinearColor BaseLinearColor; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETslTrainingDashboardRangeUIType RangeType; // 0x0010(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x7]; // 0x0011(0x0007)
	TArray<int32_t> Scores; // 0x0018(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.TslTrainingDashboardScoreHistoryChartWidgetSettings
// Reflected property span: 0x0024 (Inherited: 0x0000)
struct FTslTrainingDashboardScoreHistoryChartWidgetSettings
{
public:
	FLinearColor EmphasisLinearColor; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ScoreTextMarginY; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ChartPointTopMarginY; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PointRadius; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AnimateSpeed; // 0x001C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LastChartPointImageRadiusRatio; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.TslTrainingDashboardScoreHistoryUIData
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FTslTrainingDashboardScoreHistoryUIData
{
public:
	int32_t TopScore; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MedianScore; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AverageScore; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ChangedScore; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<int32_t> HistoryScores; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.TslTrainingDashboardScoreHistoryWidgetSettings
// Reflected property span: 0x0070 (Inherited: 0x0000)
struct FTslTrainingDashboardScoreHistoryWidgetSettings
{
public:
	FSlateColor SlateColorTextAim; // 0x0000(0x0028)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FSlateColor SlateColorTextSound; // 0x0028(0x0028)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FLinearColor LinearColorChartAim; // 0x0050(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor LinearColorChartSound; // 0x0060(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.TslTrainingDashboardUIData
// Reflected property span: 0x0168 (Inherited: 0x0000)
struct FTslTrainingDashboardUIData
{
public:
	bool bFirstTime; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETslTrainingDashboardPracticeUIType PracticeType; // 0x0001(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETslTrainingDashboardRangeUIType RangeType; // 0x0002(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3[0x5]; // 0x0003(0x0005)
	FTslTrainingDashboardRecordUIData RecordAimRecent; // 0x0008(0x0050)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FTslTrainingDashboardRecordUIData RecordAimHighest; // 0x0058(0x0050)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FTslTrainingDashboardRecordUIData RecordSoundRecent; // 0x00A8(0x0050)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FTslTrainingDashboardRecordUIData RecordSoundHighest; // 0x00F8(0x0050)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FTslTrainingDashboardScoreHistoryUIData ScoresHistory; // 0x0148(0x0020)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.TslTrainingDashboardWidgetDatas
// Reflected property span: 0x0168 (Inherited: 0x0000)
struct FTslTrainingDashboardWidgetDatas
{
public:
	FTslTrainingDashboardUIData TrainingDashboardData; // 0x0000(0x0168)  (CPF_Edit, CPF_DisableEditOnTemplate, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.TslTrainingDashboardWidgetSettings
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct FTslTrainingDashboardWidgetSettings
{
public:
	FText DetailsTitleTextAim; // 0x0000(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FText DetailsTitleTextSound; // 0x0018(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	float KeypadBHoldTime; // 0x0030(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float KeypadXHoldTime; // 0x0034(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.TslTrainingResultArray
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FTslTrainingResultArray
{
public:
	TArray<FTslTrainingResultInfo> TrainingResults; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.TslTrainingResultInfo
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FTslTrainingResultInfo
{
public:
	ETrainingScoreType TrainingScoreType; // 0x0000(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	FText ScoreTitleText; // 0x0008(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	UTexture2D* ScoreImageTexture; // 0x0020(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.TslTrainingRoomSoundDBDataRow
// Reflected property span: 0x0058 (Inherited: 0x0008)
struct FTslTrainingRoomSoundDBDataRow : FTableRowBase
{
public:
	int32_t TrainingSoundID; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FText SoundOwnerWeaponName; // 0x0010(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	int32_t MinAudibleRangeMeter; // 0x0028(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxAudibleRangeMeter; // 0x002C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MinSoundPlayDelay; // 0x0030(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxSoundPlayDelay; // 0x0034(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MinSoundPlayContinuousPeriod; // 0x0038(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxSoundPlayContinuousPeriod; // 0x003C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TimeBetweenShots; // 0x0040(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_44[0x4]; // 0x0044(0x0004)
	UTexture* WeaponIcon; // 0x0048(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* TrainingSound_Fire_LongTail; // 0x0050(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.TutorialUserPlayData
// Reflected property span: 0x0010 (Inherited: 0x0008)
struct FTutorialUserPlayData : FBaseUserPlayData
{
public:
	bool bClearTutorial; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
};

// ScriptStruct TslGameMode.TutorialWidgetAppearance
// Reflected property span: 0x0024 (Inherited: 0x0000)
struct FTutorialWidgetAppearance
{
public:
	FLinearColor BrushColor; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FMargin Padding; // 0x0010(0x0010)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float WidthOverride; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.UGCQuickSlotData
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FUGCQuickSlotData
{
public:
	int32_t SlotNumber; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int16_t ObjectID; // 0x0004(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_6[0x2]; // 0x0006(0x0002)
};

// ScriptStruct TslGameMode.UGCUserPlayData
// Reflected property span: 0x0018 (Inherited: 0x0008)
struct FUGCUserPlayData : FBaseUserPlayData
{
public:
	TArray<FUGCQuickSlotData> SavedQuickSlotData; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.VariableModData
// Reflected property span: 0x0020 (Inherited: 0x0004)
struct FVariableModData : FModDeviceDataBase
{
public:
	EVariableScope Scope; // 0x0004(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
	FString DisplayName; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DefaultValue; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bDisplay; // 0x001C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1D[0x3]; // 0x001D(0x0003)
};

// ScriptStruct TslGameMode.VehiclePerformanceModData
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct FVehiclePerformanceModData
{
public:
	float MaxRPMMultiplier; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TorqueMultiplier; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DragMultiplier; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MassMultiplier; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool CanBeTirePunctured; // 0x0010(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool CanBeDamaged; // 0x0011(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_12[0x2]; // 0x0012(0x0002)
};

// ScriptStruct TslGameMode.VehicleSpawnModData
// Reflected property span: 0x0058 (Inherited: 0x001C)
struct FVehicleSpawnModData : FModDeviceVolumeData
{
public:
	bool bConsumeFuel; // 0x001C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1D[0x3]; // 0x001D(0x0003)
	float InitialFuelTankPercent; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float VehicleHealth; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRemoveVehicleOnDestruction; // 0x0028(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAutoRespawnVehicle; // 0x0029(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2A[0x6]; // 0x002A(0x0006)
	FString SpawnVehicleName; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVehiclePerformanceModData VehiclePerformanceData; // 0x0040(0x0014)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_54[0x4]; // 0x0054(0x0004)
};

// ScriptStruct TslGameMode.VendingMachineSpawnModData
// Reflected property span: 0x0028 (Inherited: 0x0004)
struct FVendingMachineSpawnModData : FModDeviceDataBase
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	TArray<FModVendingMachineItem> MachineItemList; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t ItemProvideLimit; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ItemProvideCoolTime; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FModDurabilitySetting DurabilitySetting; // 0x0020(0x0008)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.VolumeTriggerDeviceData
// Reflected property span: 0x0048 (Inherited: 0x001C)
struct FVolumeTriggerDeviceData : FModDeviceVolumeData
{
public:
	char pad_1C[0x4]; // 0x001C(0x0004)
	FModTargetInfo ApplyTarget; // 0x0020(0x0020)  (CPF_NativeAccessSpecifierPublic)
	float CheckInterval; // 0x0040(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModTriggerVolumeTriggerType TriggerType; // 0x0044(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModColorType VisualizeColor; // 0x0045(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_46[0x2]; // 0x0046(0x0002)
};

// ScriptStruct TslGameMode.WeaponAttachmentIds
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FWeaponAttachmentIds
{
public:
	TArray<FName> AttachmentIDs; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.WeaponDamageModData
// Reflected property span: 0x0068 (Inherited: 0x0004)
struct FWeaponDamageModData : FModDeviceDataBase
{
public:
	char pad_4[0x4]; // 0x0004(0x0004)
	FModTargetInfo TargetInfo; // 0x0008(0x0020)  (CPF_NativeAccessSpecifierPublic)
	FCustomDamagePercent Bullet; // 0x0028(0x0014)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FCustomDamagePercent Melee; // 0x003C(0x0014)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FCustomDamagePercent Punch; // 0x0050(0x0014)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float ThrowablePercent; // 0x0064(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.WeaponIconSetting
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct FWeaponIconSetting
{
public:
	FName WeaponTag; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FBuffIconSetting IconSetting; // 0x0008(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.WorldSettingModData
// Reflected property span: 0x0008 (Inherited: 0x0004)
struct FWorldSettingModData : FModDeviceDataBase
{
public:
	float TimeDilationPercent; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*02675ca378
// Reflected property span: 0x00C8 (Inherited: 0x00B0)
struct F_02675ca378 : F_0346edee88
{
public:
	TWeakObjectPtr<UObject> Owner; // 0x00B0(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_76b6d935de> Items; // 0x00B8(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*053231e5b7
// Reflected property span: 0x00C8 (Inherited: 0x0000)
struct F_053231e5b7
{
public:
	F_bb3bd909c4 _f22c28413f; // 0x0000(0x00C8)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*06e51c0920
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_06e51c0920
{
public:
	EModActorType ActorType; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	int32_t Index; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x0008(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _3900dec9e1; // 0x0014(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_15[0x3]; // 0x0015(0x0003)
};

// ScriptStruct TslGameMode.*06f04969b8
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_06f04969b8
{
public:
	float TimeSeconds; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModRunState _818001313b; // 0x0004(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x1]; // 0x0005(0x0001)
	int16_t _6708bc7567; // 0x0006(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_9c356c7ed4> _4ebcb36d35; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_f7febb8dee> _e017914e8f; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_d76067aa0b> _55223f2e23; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*0d2cb27273
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_0d2cb27273
{
public:
	TArray<F_813f287ac1> _1dc5f64cf3; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*10533c3894
// Reflected property span: 0x0048 (Inherited: 0x0030)
struct F_10533c3894 : F_869da2d6be
{
public:
	EZombieTargetingType TargetingType; // 0x0030(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FTslSLBStageID Stage; // 0x0031(0x0002)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_33[0x5]; // 0x0033(0x0005)
	TArray<TSubclassOf<ATslBuff>> _25056e359b; // 0x0038(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*13f285cf14
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_13f285cf14
{
public:
	bool _7153427a81; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	float DurationTime; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*161cbaedba
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct F_161cbaedba
{
public:
	FVector StartPoint; // 0x0000(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector EndPoint; // 0x000C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _5c0d0fb966; // 0x0018(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
	FName SocketName; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _ecf4f2a63d; // 0x0030(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Thickness; // 0x003C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _bc284a94f9; // 0x0040(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _1c42d537df; // 0x0044(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*174bbbdca8
// Reflected property span: 0x0003 (Inherited: 0x0000)
struct F_174bbbdca8
{
public:
	EOneOnOneTicketState MatchState; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EOneOnOneStageType _e3b86ac881; // 0x0001(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EOneOnOneSideType _fbec179c41; // 0x0002(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*17ac4ca6ee
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct F_17ac4ca6ee
{
public:
	char pad_0[0x60]; // 0x0000(0x0060)
};

// ScriptStruct TslGameMode.*1d47b5ad25
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_1d47b5ad25
{
public:
	TSubclassOf<UTslWorldMapTeleportButtonIcon> Class; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D Size; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*1e182046d0
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct F_1e182046d0
{
public:
	int16_t _a5a84bff7a; // 0x0000(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2[0x2]; // 0x0002(0x0002)
	int32_t _1463a40a83; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _8ca9f53123; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FModTargetInfo _55d3897d29; // 0x0010(0x0020)  (CPF_NativeAccessSpecifierPublic)
	FModTargetInfo _82b41ceb83; // 0x0030(0x0020)  (CPF_NativeAccessSpecifierPublic)
	char pad_50[0x10]; // 0x0050(0x0010)
};

// ScriptStruct TslGameMode.*253d675227
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_253d675227
{
public:
	FName ActionName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText DescriptionText; // 0x0008(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	EModInputType InputType; // 0x0020(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _0c799e59e0; // 0x0021(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_22[0x6]; // 0x0022(0x0006)
};

// ScriptStruct TslGameMode.*25ee089d32
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_25ee089d32
{
public:
	float AggressiveDistance; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EZombieTargetingType TargetingType; // 0x0004(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
};

// ScriptStruct TslGameMode.*295ee6d963
// Reflected property span: 0x0158 (Inherited: 0x0000)
struct F_295ee6d963
{
public:
	float _6ca955f247; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _8124edeaf6; // 0x0004(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
	int32_t _7c7a83c4c6; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t RoundCount; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _d952326309; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EOneOnOneInvenRecoverType _fc737b9e9c; // 0x0014(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_15[0x3]; // 0x0015(0x0003)
	TArray<FName> _129d14346b; // 0x0018(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FName> _1fd4c5f89b; // 0x0028(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TMap<EAccessorySlot, FName> _cfe0833479; // 0x0038(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FName> _bceced6715; // 0x0088(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FName> _61f5c8dfa3; // 0x0098(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FName> _9efa274801; // 0x00A8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TMap<EEquipSlotID, FName> _ab15237657; // 0x00B8(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TMap<FName, int32_t> _3e746bb6ba; // 0x0108(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*29a995b92b
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_29a995b92b
{
public:
	float FogDensity; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor _4d6aa5ca5e; // 0x0004(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _7a0252d555; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*2a89250a85
// Reflected property span: 0x002C (Inherited: 0x0000)
struct F_2a89250a85
{
public:
	float PropSpringArmLength; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _b696927d37; // 0x0004(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _b023abbdb9; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BaseFallBackDistance; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxFallBackDistance; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BoundsFitMargin; // 0x001C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float InterpolationSpeed; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ManualAdjustmentSpeed; // 0x0024(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PropMeshGroundOffset; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*2ab5ceb942
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_2ab5ceb942
{
public:
	int32_t _4c491ccd09; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _d3321a0b1c; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _ec9b36580e; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _10be588e68; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*2d0bd89335
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_2d0bd89335
{
public:
	UTexture2D* ItemTexture; // 0x0000(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText ItemName; // 0x0008(0x0018)  (CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FText ItemDescription; // 0x0020(0x0018)  (CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*2d9c7e75fe
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_2d9c7e75fe
{
public:
	float TimeLimitSeconds; // 0x0000(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LastRespawnTimeSeconds; // 0x0004(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<int32_t> TeamIds; // 0x0008(0x0010)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<int32_t> TeamIndices; // 0x0018(0x0010)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FString> TeamLeaderNames; // 0x0028(0x0010)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FString> TeamLeaderClanNames; // 0x0038(0x0010)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t TeamCount; // 0x0048(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4C[0x4]; // 0x004C(0x0004)
};

// ScriptStruct TslGameMode.*2fe925bd61
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_2fe925bd61
{
public:
	FString _104cd7847b; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _04b9db29b6; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _116427c41a; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*33c2bede71
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_33c2bede71
{
public:
	ECoinTakeType _e0d4336e07; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	int32_t OverrideIndex; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*357c875eb9
// Reflected property span: 0x0020 (Inherited: 0x0018)
struct F_357c875eb9 : F_64f70d55dd
{
public:
	float _0ce937a05f; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _21c51c093c; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*397c4f5247
// Reflected property span: 0x0003 (Inherited: 0x0000)
struct F_397c4f5247
{
public:
	EPrivateWaitingRoomPhase _a0e56351bd; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EPrivateTrainingRoomPhase _9af6bb9599; // 0x0001(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETrainingPracticeType PracticeType; // 0x0002(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*3c6750992e
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_3c6750992e
{
public:
	char pad_0[0x18]; // 0x0000(0x0018)
	UScriptStruct* ScriptStruct; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct TslGameMode.*4359c25c75
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_4359c25c75
{
public:
	FName WeaponID; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FName> _77e413f2a8; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	bool _b1689cd8b7; // 0x0018(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _64663126a4; // 0x0019(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _12dee089a9; // 0x001A(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1B[0x5]; // 0x001B(0x0005)
};

// ScriptStruct TslGameMode.*4401ce52b6
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct F_4401ce52b6 : FTableRowBase
{
public:
	ETslSKBDDifficulty Difficulty; // 0x0008(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
	TArray<F_dadd9c37a2> DropItems; // 0x0010(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*48a8342949
// Reflected property span: 0x0030 (Inherited: 0x000C)
struct F_48a8342949 : F_cf9220fb68
{
public:
	char pad_C[0x4]; // 0x000C(0x0004)
	FString _e77a0113cd; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_3a27519dda> _b6cca9b368; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*48bb8abf5c
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_48bb8abf5c
{
public:
	ETslSLBInteractionType _05b70ed6e5; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	float _ee287fc1c2; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _f2ed109ce8; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	ATslSLBMissionGeneratorActor* _1c99c69ff3; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ATslSLBExitActor* _f4748135af; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*498157d8c6
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_498157d8c6
{
public:
	int32_t _545b5c1977; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	FText _d872919754; // 0x0008(0x0018)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*4cf559cc41
// Reflected property span: 0x0030 (Inherited: 0x000C)
struct F_4cf559cc41 : F_cf9220fb68
{
public:
	FVector_NetQuantize Location; // 0x000C(0x000C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float Radius; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _5b267b66b2; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _2359a1d25d; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
	UParticleSystemComponent* ParticleComp; // 0x0028(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*526b6860f3
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_526b6860f3
{
public:
	FName _01a157ef12; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _54ec4698ce; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*529fb053b4
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_529fb053b4
{
public:
	TArray<F_eb3d06c6db> _b9aa35268c; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TArray<F_a8495bae9d> _900059ef1e; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	int32_t GroupID; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
};

// ScriptStruct TslGameMode.*52adf12ea1
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct F_52adf12ea1 : FTableRowBase
{
public:
	ETslSKBDDifficulty Difficulty; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
	TArray<F_aebc96b6ce> _cc7ef49be5; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*54a730b676
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_54a730b676
{
public:
	bool _0ac5d82cb8; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	float _e88102881f; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*562106fcc2
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_562106fcc2
{
public:
	FName _c2d6768a86; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UBehaviorTree* BehaviorTree; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SpawnCount; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
};

// ScriptStruct TslGameMode.*569141235c
// Reflected property span: 0x0050 (Inherited: 0x0008)
struct F_569141235c : FTableRowBase
{
public:
	float Damage; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FText _63787ad0ea; // 0x0010(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	float _996b0aa002; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
	FText _30960c6583; // 0x0030(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	float _5b883e2ffa; // 0x0048(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4C[0x4]; // 0x004C(0x0004)
};

// ScriptStruct TslGameMode.*58c9088497
// Reflected property span: 0x0030 (Inherited: 0x000C)
struct F_58c9088497 : F_cf9220fb68
{
public:
	char pad_C[0x4]; // 0x000C(0x0004)
	FString _e77a0113cd; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_3a27519dda> _b6cca9b368; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*59d9aacf91
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_59d9aacf91
{
public:
	FName DropItemID; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DropItemCount; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DropItemRate; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DropProbability; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
};

// ScriptStruct TslGameMode.*5b762b407f
// Reflected property span: 0x001C (Inherited: 0x0000)
struct F_5b762b407f
{
public:
	ETutorialRank Rank; // 0x0000(0x0001)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	int32_t Score; // 0x0004(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t CompletionPoints; // 0x0008(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PerformancePoints; // 0x000C(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TotalPlayTime; // 0x0010(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Kills; // 0x0014(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Damage; // 0x0018(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*5f1e9dc8dd
// Reflected property span: 0x0068 (Inherited: 0x0000)
struct F_5f1e9dc8dd
{
public:
	FVector _fc6544b9b9; // 0x0000(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector StartPoint; // 0x000C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _a3e88c2360; // 0x0018(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector TargetPoint; // 0x0024(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Distance; // 0x0030(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _94baf1e2c2; // 0x0034(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _6b193b315d; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _994c3158ef; // 0x003C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3D[0x3]; // 0x003D(0x0003)
	FName SocketName; // 0x0040(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _ecf4f2a63d; // 0x0048(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _7106b3f45c; // 0x0054(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _3cbcf91f18; // 0x0058(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Thickness; // 0x005C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _1c42d537df; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_64[0x4]; // 0x0064(0x0004)
};

// ScriptStruct TslGameMode.*5fd205e807
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct F_5fd205e807
{
public:
	float _b273a4905a; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _2e9460a841; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _e34eeb916b; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _d4bfb2bd8f; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _6be95a1f5b; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*615e445cdf
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_615e445cdf
{
public:
	int32_t GoalScore; // 0x0000(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsTeamElimination; // 0x0004(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUsingTeamXRay; // 0x0005(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_6[0x2]; // 0x0006(0x0002)
};

// ScriptStruct TslGameMode.*63f64a871c
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_63f64a871c
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
};

// ScriptStruct TslGameMode.*6688a0f9ac
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_6688a0f9ac
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
};

// ScriptStruct TslGameMode.*68f71a2046
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_68f71a2046
{
public:
	FName ChapterID; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_a7145c28b2> _8d21d13a84; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t _87934089de; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct TslGameMode.*6a97190a7e
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_6a97190a7e
{
public:
	TSubclassOf<ATslBuff> Buff; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t weight; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
};

// ScriptStruct TslGameMode.*6b65cf3eb8
// Reflected property span: 0x0078 (Inherited: 0x0060)
struct F_6b65cf3eb8 : F_feacddf1ad
{
public:
	TSubclassOf<ATslProjectile> _e65a73826a; // 0x0060(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FlashDelay; // 0x0068(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FlashRadius; // 0x006C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BlindnessDuration; // 0x0070(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FlashDistanceMultiplier; // 0x0074(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*6d4a2f6090
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_6d4a2f6090
{
public:
	int32_t Kill; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _2cc161377e; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*6f1fed83f1
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_6f1fed83f1
{
public:
	FString _e77a0113cd; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_3a27519dda> _b6cca9b368; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*6f77e88ebd
// Reflected property span: 0x0068 (Inherited: 0x0008)
struct F_6f77e88ebd : FTableRowBase
{
public:
	FName _917478260c; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TMap<FName, F_529fb053b4> _b9849d9ba6; // 0x0010(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	bool _565b99e404; // 0x0060(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _35d384f6a2; // 0x0061(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_62[0x6]; // 0x0062(0x0006)
};

// ScriptStruct TslGameMode.*6f84cd0b51
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct F_6f84cd0b51
{
public:
	TMap<int32_t, int32_t> _fb762476e5; // 0x0000(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<int32_t> _616d33197a; // 0x0050(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*70b626760e
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_70b626760e
{
public:
	ETslSLBStage ID; // 0x0000(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsSelected; // 0x0001(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2[0x2]; // 0x0002(0x0002)
	int32_t VotedNum; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETslSLBStageDifficulty MyHistory; // 0x0008(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
	TArray<FSLBUIStagePlayerHistory> TeamHistory; // 0x0010(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*7117faacc2
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_7117faacc2
{
public:
	UParticleSystem* _b8a03715a0; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UParticleSystem* _f1a016f422; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UParticleSystem* _f864bcc4ff; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UParticleSystem* _71d0e65400; // 0x0018(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UParticleSystem* _f9c5200fe1; // 0x0020(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*72983367fc
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_72983367fc
{
public:
	float TimeLimitSeconds; // 0x0000(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LastRespawnTimeSeconds; // 0x0004(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<int32_t> TeamIds; // 0x0008(0x0010)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<int32_t> TeamIndices; // 0x0018(0x0010)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FString> TeamLeaderNames; // 0x0028(0x0010)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FString> TeamLeaderClanNames; // 0x0038(0x0010)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t TeamCount; // 0x0048(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4C[0x4]; // 0x004C(0x0004)
};

// ScriptStruct TslGameMode.*7402f88194
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_7402f88194
{
public:
	TArray<F_ce700817a7> RawSpotGroupProperties; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FStringAssetReference RawItemSpawnDataTable; // 0x0010(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FStringAssetReference RawItemSpawnTogetherDataTable; // 0x0020(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EItemSpawnType ItemSpawnType; // 0x0030(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x7]; // 0x0031(0x0007)
};

// ScriptStruct TslGameMode.*76b6d935de
// Reflected property span: 0x0014 (Inherited: 0x000C)
struct F_76b6d935de : F_cf9220fb68
{
public:
	int32_t TeamId; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Point; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*79a8a7734c
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_79a8a7734c
{
public:
	char pad_0[0x20]; // 0x0000(0x0020)
};

// ScriptStruct TslGameMode.*79cf745ee0
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct F_79cf745ee0
{
public:
	int32_t _ef2ac99c21; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*7a2ee817be
// Reflected property span: 0x0018 (Inherited: 0x0008)
struct F_7a2ee817be : F_d8b670c45e
{
public:
	TArray<F_562106fcc2> _37113f5e77; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*7c56146264
// Reflected property span: 0x0058 (Inherited: 0x0008)
struct F_7c56146264 : FTableRowBase
{
public:
	ETslSKBDDifficulty Difficulty; // 0x0008(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
	FName ItemID; // 0x0010(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ClearStackCount; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t FailStackCount; // 0x001C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture2D* ItemTexture; // 0x0020(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText ItemName; // 0x0028(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FText ItemDescription; // 0x0040(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*7d08619553
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_7d08619553
{
public:
	float _854ab0dbe0; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _618c8ca980; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*7dde6fb42e
// Reflected property span: 0x000C (Inherited: 0x0000)
struct F_7dde6fb42e
{
public:
	float _f86b7e5b6f; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _3f2fa9fb8a; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TeamId; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*7e47e482d4
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_7e47e482d4
{
public:
	int32_t TeamId; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Duration; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TWeakObjectPtr<AController> _cee859efb3; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*7fbe2997e8
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_7fbe2997e8
{
public:
	FName DropItemID; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DropItemCount; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DropItemRate; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DropProbability; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
};

// ScriptStruct TslGameMode.*800dcc9cf5
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_800dcc9cf5
{
public:
	UDecalComponent* DecalComponent; // 0x0000(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x10]; // 0x0008(0x0010)
	UMaterialInstanceDynamic* _d30825563f; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UMaterialInstanceDynamic* _b26c909bd6; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*82a9249e02
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_82a9249e02
{
public:
	EBossSkillType _9f4b5fef0f; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	float _caa1326299; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _fcc61e36c6; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _1c42d537df; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PlayTime; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _c674b7fed8; // 0x0014(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_15[0x3]; // 0x0015(0x0003)
	TSubclassOf<U_5956b1b4ea> _e4d087862f; // 0x0018(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_20[0x8]; // 0x0020(0x0008)
};

// ScriptStruct TslGameMode.*835a3e32dc
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_835a3e32dc
{
public:
	FModEventID _c68117c253; // 0x0000(0x0010)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FModEventID ActionID; // 0x0010(0x0010)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*85bf141ab0
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_85bf141ab0
{
public:
	ETslSLBStageDifficulty ID; // 0x0000(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsSelected; // 0x0001(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2[0x2]; // 0x0002(0x0002)
	int32_t VotedNum; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*85c418f790
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_85c418f790
{
public:
	int32_t _8e493c6206; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	ECoinTakeType _e0d4336e07; // 0x0004(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_5[0x3]; // 0x0005(0x0003)
};

// ScriptStruct TslGameMode.*865636532a
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct F_865636532a : FTableRowBase
{
public:
	FName StatusName; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FTslSLBStageID Stage; // 0x0010(0x0002)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_12[0x6]; // 0x0012(0x0006)
	TArray<F_59d9aacf91> ExclusiveDropItems; // 0x0018(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*891c774278
// Reflected property span: 0x0024 (Inherited: 0x0000)
struct F_891c774278
{
public:
	int32_t ClearScore; // 0x0000(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t BonusScore; // 0x0004(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PenaltyScore; // 0x0008(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TimeAttackScore; // 0x000C(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TotalScore; // 0x0010(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETutorialRank Rank; // 0x0014(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_15[0x3]; // 0x0015(0x0003)
	float ElapsedTimeSec; // 0x0018(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t KillCount; // 0x001C(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DamageDealt; // 0x0020(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*8b187f2568
// Reflected property span: 0x0098 (Inherited: 0x0008)
struct F_8b187f2568 : FTableRowBase
{
public:
	ETslSKBDDifficulty Difficulty; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
	UParticleSystem* _ce392f54c5; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<AActor> _7255b5504b; // 0x0018(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UParticleSystem* _43130c75bb; // 0x0020(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UMaterial* _d0b4cf55a7; // 0x0028(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UMaterial* _5911a5586b; // 0x0030(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UMaterial* _79235e9deb; // 0x0038(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UMaterial* _052f06e423; // 0x0040(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UParticleSystem* _ac76f6d434; // 0x0048(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _3c6cbbe759; // 0x0050(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UParticleSystem* _f53c30aedd; // 0x0058(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _e7b2b66e79; // 0x0060(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<ATslCircleAreaEffectActor> _ad9884a696; // 0x0068(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UParticleSystem* _1ba593bcee; // 0x0070(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _7794eec2fb; // 0x0078(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _bdc1865086; // 0x0080(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _0f1e45e5bc; // 0x0084(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _937376b99f; // 0x0088(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _0b83ae3469; // 0x008C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _18c68a8c09; // 0x0090(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_94[0x4]; // 0x0094(0x0004)
};

// ScriptStruct TslGameMode.*8c1cd679c5
// Reflected property span: 0x0030 (Inherited: 0x0008)
struct F_8c1cd679c5 : FTableRowBase
{
public:
	TArray<FName> _2d928aa244; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	float _3fb4ce4946; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _5cd6a86b14; // 0x001C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRotator _70e797552f; // 0x0020(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float _71225c8fc3; // 0x002C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*8ee95a78a1
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_8ee95a78a1
{
public:
	ETslSKBDDifficulty Difficulty; // 0x0000(0x0001)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bMostVoted; // 0x0001(0x0001)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2[0x2]; // 0x0002(0x0002)
	int32_t MyNumber; // 0x0004(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<int32_t> SelectedMemberNumbers; // 0x0008(0x0010)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<int32_t> ClearMemberNumbers; // 0x0018(0x0010)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*8f047e3d4a
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_8f047e3d4a
{
public:
	ETutorialRank Rank; // 0x0000(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	int32_t MinScore; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*8fc25914ce
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_8fc25914ce
{
public:
	FName _c68117c253; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UTutorialSignalCondition> _1a5b0a2d7f; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<uint8_t> _5906373aac; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*8fc77b9640
// Reflected property span: 0x00B0 (Inherited: 0x0000)
struct F_8fc77b9640
{
public:
	UAkAudioEvent* _f8e7db940d; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* _e5b33f00f0; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* _92f9234107; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* _afd23c6e01; // 0x0018(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* _d5eec1fde4; // 0x0020(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* _8892f741c3; // 0x0028(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* _19e233f4d2; // 0x0030(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* _632bf38be1; // 0x0038(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* _5db63f92ec; // 0x0040(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* _05c663c1d4; // 0x0048(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* _3c976b0a32; // 0x0050(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* _7511be7535; // 0x0058(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<UAkAudioEvent*> _28cd04c0b8; // 0x0060(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* _3607e7b6bf; // 0x0070(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* _51d3780a6a; // 0x0078(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* _84837a508e; // 0x0080(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* _40313f8e8c; // 0x0088(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* _405e953cd4; // 0x0090(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* _b774db998e; // 0x0098(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* _9a1710867e; // 0x00A0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* _3bd8d78579; // 0x00A8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*917e7662b9
// Reflected property span: 0x0018 (Inherited: 0x0008)
struct F_917e7662b9 : FTableRowBase
{
public:
	TArray<FName> _5e4f4c86db; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*9323967001
// Reflected property span: 0x001C (Inherited: 0x0000)
struct F_9323967001
{
public:
	FVector Position; // 0x0000(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Radius; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float WarningDuration; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ReleaseDuration; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DamagePerSecond; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*93bfaef3d0
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_93bfaef3d0
{
public:
	float _cea527e063; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	UStaticMesh* TargetMesh; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*93e0c7bb78
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_93e0c7bb78
{
public:
	ETslSKBDDifficulty Difficulty; // 0x0000(0x0001)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bClear; // 0x0001(0x0001)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2[0x2]; // 0x0002(0x0002)
	int32_t ClearTimeSec; // 0x0004(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AcquiredApPoints; // 0x0008(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	TArray<F_dfeddfcd04> RewardItems; // 0x0010(0x0010)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*9751050222
// Reflected property span: 0x0030 (Inherited: 0x0008)
struct F_9751050222 : FTableRowBase
{
public:
	FName VoiceId; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString _39764fb025; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETutorialVoiceSegmentType _9ace75d1f2; // 0x0020(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_21[0x7]; // 0x0021(0x0007)
	FName VoiceGroup; // 0x0028(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*9942555a06
// Reflected property span: 0x0010 (Inherited: 0x0008)
struct F_9942555a06 : FTableRowBase
{
public:
	float _148f02b8b3; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _bc25907b13; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*9c356c7ed4
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_9c356c7ed4
{
public:
	int16_t _0d40a1ea27; // 0x0000(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2[0x6]; // 0x0002(0x0006)
	FText Value; // 0x0008(0x0018)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*9dc93cbc39
// Reflected property span: 0x00A0 (Inherited: 0x0000)
struct F_9dc93cbc39
{
public:
	F_5fd205e807 _1a68167dcd; // 0x0000(0x0014)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
	F_7117faacc2 _48af937678; // 0x0018(0x0028)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_7117faacc2 _2e7bf30290; // 0x0040(0x0028)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FLinearColor _dc6a94e53c; // 0x0068(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor _ee5cf8c1dd; // 0x0078(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor _67801280a8; // 0x0088(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _639851126c; // 0x0098(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_99[0x7]; // 0x0099(0x0007)
};

// ScriptStruct TslGameMode.*a1218a5696
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_a1218a5696
{
public:
	float MaxTimeSec; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Score; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*a266ae18e9
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_a266ae18e9
{
public:
	TArray<int32_t> _a9346a875a; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	UMaterialInstance* Material; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*a2fef1a525
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_a2fef1a525
{
public:
	int32_t HouseID; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x0004(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _4372ed2bbe; // 0x0010(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector BoxExtent; // 0x001C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _9184154a7a; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
	TArray<F_c378ad65e9> _0dc55f42a0; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FVector> _fe4469469f; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*a35e13e508
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_a35e13e508
{
public:
	F_397c4f5247 _5791160864; // 0x0000(0x0003)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPrivate)
	char pad_3[0x5]; // 0x0003(0x0005)
	U_8be60bb179* _a9327d0272; // 0x0008(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct TslGameMode.*a3723cbdc3
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct F_a3723cbdc3
{
public:
	float Hp; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	TSubclassOf<APawn> Pawn; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UBehaviorTree* BehaviorTree; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_6a97190a7e> _1dc5f64cf3; // 0x0018(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	int32_t _6e270f5a50; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
	TArray<F_6a97190a7e> _a7c6c4b030; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	int32_t _74fb6d2c12; // 0x0040(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SpawnCount; // 0x0044(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*a62bfc7390
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_a62bfc7390
{
public:
	TArray<int32_t> Kills; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	int32_t death; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Assist; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _f4170a8a1a; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _07db0e2634; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _0ab9aba48c; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _b09fcb5354; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _e3c93d17c5; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_2C[0xC]; // 0x002C(0x000C)
};

// ScriptStruct TslGameMode.*a7145c28b2
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_a7145c28b2
{
public:
	FName StepID; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETutorialStepResult Status; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
	int32_t _8e69ad9466; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _891e4c32ce; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
};

// ScriptStruct TslGameMode.*a9904031bb
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_a9904031bb
{
public:
	FName _a36872296b; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _6a012aac4c; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
};

// ScriptStruct TslGameMode.*ac491a277b
// Reflected property span: 0x0003 (Inherited: 0x0000)
struct F_ac491a277b
{
public:
	EModCommandResultStatus Status; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModCommandRequestType RequestType; // 0x0001(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModCommandType _a7ead78ae4; // 0x0002(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*ad019f600d
// Reflected property span: 0x0002 (Inherited: 0x0000)
struct F_ad019f600d
{
public:
	EAITaskState _5553fa89c9; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x1]; // 0x0001(0x0001)
};

// ScriptStruct TslGameMode.*ad2e2b9c20
// Reflected property span: 0x0070 (Inherited: 0x0060)
struct F_ad2e2b9c20 : F_feacddf1ad
{
public:
	int32_t MaxDecoysPerMatch; // 0x0060(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DecoySpawnDistance; // 0x0064(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DecoyHealth; // 0x0068(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_6C[0x4]; // 0x006C(0x0004)
};

// ScriptStruct TslGameMode.*aebc96b6ce
// Reflected property span: 0x0150 (Inherited: 0x0000)
struct F_aebc96b6ce
{
public:
	float Hp; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _1cf3fc953e; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _f4996dd904; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _012c59cdc9; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float groggy; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _7f7c4a0502; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _470111eea8; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _c625b260a9; // 0x001C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_e3999ffeef> _d01239a3d1; // 0x0020(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<APawn> Pawn; // 0x0030(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SpawnRadius; // 0x0038(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3C[0x4]; // 0x003C(0x0004)
	TArray<F_a3723cbdc3> _531a0e0c65; // 0x0040(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	F_9942555a06 _37999dea85; // 0x0050(0x0010)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	F_f3f9973572 _161cbaedba; // 0x0060(0x0038)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	F_8c1cd679c5 _5f1e9dc8dd; // 0x0098(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	F_569141235c _cbbbbf4ad9; // 0x00C8(0x0050)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	float _bbf44b3b0d; // 0x0118(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11C[0x4]; // 0x011C(0x0004)
	UBehaviorTree* _8c6752689c; // 0x0120(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_82a9249e02> Skills; // 0x0128(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<U_5956b1b4ea> _e4d087862f; // 0x0138(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _3ada8d135d; // 0x0140(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _12031d7195; // 0x0144(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _ed51687eb3; // 0x0148(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _d0b80fda62; // 0x014C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*afbb1bb942
// Reflected property span: 0x001C (Inherited: 0x0000)
struct F_afbb1bb942
{
public:
	int32_t Kill; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t _1d7677e3a4; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t MaxChainKill; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t death; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float Damage; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float _e3c93d17c5; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float Score; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct TslGameMode.*b15794ab01
// Reflected property span: 0x00C8 (Inherited: 0x00B0)
struct F_b15794ab01 : F_0346edee88
{
public:
	TArray<F_58c9088497> Items; // 0x00B0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_C0[0x8]; // 0x00C0(0x0008)
};

// ScriptStruct TslGameMode.*b1b02b9ea5
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct F_b1b02b9ea5 : FTableRowBase
{
public:
	FText _014b3d3dd9; // 0x0008(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*b1f848daa7
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_b1f848daa7
{
public:
	bool _a1dd6e8182; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_1[0x3]; // 0x0001(0x0003)
	FVector Location; // 0x0004(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct TslGameMode.*b43e23b382
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_b43e23b382
{
public:
	int32_t Rank; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Score; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxScore; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FText PlayerName; // 0x0010(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	bool bIsMe; // 0x0028(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EOutGamePlatformProvider Platform; // 0x0029(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2A[0x6]; // 0x002A(0x0006)
};

// ScriptStruct TslGameMode.*b4ec4b5795
// Reflected property span: 0x0040 (Inherited: 0x0008)
struct F_b4ec4b5795 : FTableRowBase
{
public:
	FName CategoryID; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText DisplayName; // 0x0010(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TArray<FName> AvailableForMainTagIDs; // 0x0028(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	int32_t MaxSelectCount; // 0x0038(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3C[0x4]; // 0x003C(0x0004)
};

// ScriptStruct TslGameMode.*b770644453
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_b770644453
{
public:
	FText PlayerName; // 0x0000(0x0018)  (CPF_NativeAccessSpecifierPublic)
	int32_t Kill; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t death; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Damage; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Score; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _ea6a8d2821; // 0x0028(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EOutGamePlatformProvider Platform; // 0x0029(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2A[0x6]; // 0x002A(0x0006)
};

// ScriptStruct TslGameMode.*b778b510dc
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_b778b510dc
{
public:
	TWeakObjectPtr<ATslPlayerStateBase> _094264add5; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Value; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*ba2166e5c2
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_ba2166e5c2
{
public:
	float _212f3cb60e; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _a68c851a55; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*ba7797cd68
// Reflected property span: 0x0034 (Inherited: 0x0000)
struct F_ba7797cd68
{
public:
	float PreparationPhaseDuration; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Round1PhaseDuration; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PropChangePhaseDuration; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Round2PhaseDuration; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FeverTimePhaseDuration; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RoundEndDuration; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MinPlayersToStart; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HunterRatio; // 0x001C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PropSelectionTimeInPreparation; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HunterMovementSpeedMultiplier; // 0x0024(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HunterHealthRecoveryOnHit; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HunterHealthPenaltyOnMiss; // 0x002C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bForceHunterFPP; // 0x0030(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x3]; // 0x0031(0x0003)
};

// ScriptStruct TslGameMode.*badc00c819
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_badc00c819
{
public:
	char pad_0[0x50]; // 0x0000(0x0050)
};

// ScriptStruct TslGameMode.*bb3bd909c4
// Reflected property span: 0x00C8 (Inherited: 0x00B0)
struct F_bb3bd909c4 : F_0346edee88
{
public:
	TArray<F_48a8342949> Items; // 0x00B0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_C0[0x8]; // 0x00C0(0x0008)
};

// ScriptStruct TslGameMode.*c202ba3ce6
// Reflected property span: 0x001C (Inherited: 0x0000)
struct F_c202ba3ce6
{
public:
	char pad_0[0x1C]; // 0x0000(0x001C)
};

// ScriptStruct TslGameMode.*c2d9ee8741
// Reflected property span: 0x0180 (Inherited: 0x0000)
struct F_c2d9ee8741
{
public:
	char pad_0[0x180]; // 0x0000(0x0180)
};

// ScriptStruct TslGameMode.*c378ad65e9
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_c378ad65e9
{
public:
	int32_t _89c413f64c; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x0004(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*c50d413bb2
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_c50d413bb2
{
public:
	int32_t _461731930b; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _b7eb77865e; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _f3047ee8e0; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETutorialVoicePlaybackMode _be066f397a; // 0x000C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _da991c40c8; // 0x000D(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint16_t _1d4f5e6319; // 0x000E(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*c7858f132d
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_c7858f132d
{
public:
	FName MissionItemID; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MissionItemSpawnCount; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EItemSpotGroupType MissionItemSpotGroupType; // 0x000C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EItemSpotType MissionItemSpotType; // 0x000D(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_E[0x2]; // 0x000E(0x0002)
	int32_t MissionInteractionObjectCount; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
};

// ScriptStruct TslGameMode.*c7e0357496
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_c7e0357496
{
public:
	ERespawnType Type; // 0x0000(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	TSubclassOf<U_787adfbaf3> Class; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*c95131c7a0
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_c95131c7a0
{
public:
	FName ItemID; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _a0434bf829; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
};

// ScriptStruct TslGameMode.*cdbed97fa5
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_cdbed97fa5
{
public:
	TArray<FSLBVaultItem> Vault; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*cf69c3106f
// Reflected property span: 0x00C8 (Inherited: 0x00B0)
struct F_cf69c3106f : F_0346edee88
{
public:
	TArray<F_4cf559cc41> Array; // 0x00B0(0x0010)  (CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	ASKBDLaserDamageFieldContainer* Owner; // 0x00C0(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*d0a4fea128
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct F_d0a4fea128
{
public:
	bool _5836b5964c; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _14921b9944; // 0x0001(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _ab616262f1; // 0x0002(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _0db95617eb; // 0x0003(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*d1676e232a
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_d1676e232a
{
public:
	TArray<FPropHuntPlayerData> _142b925a62; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FPropHuntPlayerData> _c20d69e4fc; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t RoundCount; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _a6e12c50b3; // 0x0024(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_25[0x3]; // 0x0025(0x0003)
};

// ScriptStruct TslGameMode.*d1c754cb63
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_d1c754cb63
{
public:
	FName _a36872296b; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<UTexture2D*> _49a26c9cda; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*d513787ebe
// Reflected property span: 0x000C (Inherited: 0x0000)
struct F_d513787ebe
{
public:
	char pad_0[0xC]; // 0x0000(0x000C)
};

// ScriptStruct TslGameMode.*d640b8fc0d
// Reflected property span: 0x0070 (Inherited: 0x0060)
struct F_d640b8fc0d : F_feacddf1ad
{
public:
	float MinIdleTauntInterval; // 0x0060(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxIdleTauntInterval; // 0x0064(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ManualTauntDelay; // 0x0068(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float IdleThresholdDistance; // 0x006C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*d7163a7135
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_d7163a7135
{
public:
	bool bRandomMode; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	FName VoiceId; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _43bfb6f73e; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName VoiceGroup; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _676806ba0d; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETutorialVoicePlaybackMode _be066f397a; // 0x0028(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _da991c40c8; // 0x0029(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint16_t _1d4f5e6319; // 0x002A(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
};

// ScriptStruct TslGameMode.*d76067aa0b
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_d76067aa0b
{
public:
	int16_t _6708bc7567; // 0x0000(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2[0x6]; // 0x0002(0x0006)
	TArray<F_9c356c7ed4> _4ebcb36d35; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_f7febb8dee> _e017914e8f; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*d820270e90
// Reflected property span: 0x0058 (Inherited: 0x0008)
struct F_d820270e90 : FTableRowBase
{
public:
	FName ChapterID; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText ChapterName; // 0x0010(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<U_37835ed5cb> ChapterClass; // 0x0028(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_e939d0e9c6> Steps; // 0x0030(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	float ChapterTransitionDelaySec; // 0x0040(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_44[0x4]; // 0x0044(0x0004)
	FName RestartPlayerTag; // 0x0048(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName RestartDuoBotTag; // 0x0050(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*d95d574af1
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_d95d574af1
{
public:
	UParticleSystemComponent* Start; // 0x0000(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	AActor* _2e16c3744e; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UParticleSystemComponent* Impact; // 0x0010(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_18[0x8]; // 0x0018(0x0008)
};

// ScriptStruct TslGameMode.*dadd9c37a2
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_dadd9c37a2
{
public:
	FName DropItemID; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DropItemCount; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DropProbability; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*de1cf7362e
// Reflected property span: 0x00C0 (Inherited: 0x0000)
struct F_de1cf7362e
{
public:
	TArray<FName> _1dddba6491; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TMap<FName, int32_t> Equipment; // 0x0010(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	ETutorialEnemyDropType _1ddf7763a7; // 0x0060(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_61[0x7]; // 0x0061(0x0007)
	TMap<FName, int32_t> _1b204242b0; // 0x0068(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	bool _ce3d3b86f7; // 0x00B8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B9[0x7]; // 0x00B9(0x0007)
};

// ScriptStruct TslGameMode.*de7e9a7ee5
// Reflected property span: 0x00C8 (Inherited: 0x0000)
struct F_de7e9a7ee5
{
public:
	F_b15794ab01 _f22c28413f; // 0x0000(0x00C8)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*dfeddfcd04
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_dfeddfcd04
{
public:
	UTexture2D* ItemTexture; // 0x0000(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Count; // 0x0008(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSpecial; // 0x000C(0x0001)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D[0x3]; // 0x000D(0x0003)
};

// ScriptStruct TslGameMode.*e16ca58d04
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_e16ca58d04
{
public:
	int32_t _1ca1aeedf6; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBombMatchWinType _165db6b3be; // 0x0004(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
};

// ScriptStruct TslGameMode.*e1905950b6
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_e1905950b6
{
public:
	ATslPlayerStateBase* PlayerState; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SquadMemberIndex; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FString PlayerName; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Kill; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _2cc161377e; // 0x0024(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _0f272804c1; // 0x0028(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29[0x7]; // 0x0029(0x0007)
};

// ScriptStruct TslGameMode.*e343a15f88
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_e343a15f88
{
public:
	int32_t GoalScore; // 0x0000(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ChainKillBonusStartCount; // 0x0004(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*e3999ffeef
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_e3999ffeef
{
public:
	EDamageTypeCategory DamageTypeCategory; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	float _e733cd3b99; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*e939d0e9c6
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct F_e939d0e9c6
{
public:
	FName StepID; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText DisplayName; // 0x0008(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	FText DisplayNameGamepad; // 0x0020(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<U_d69950d0a1> StepClass; // 0x0038(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bHidden; // 0x0040(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bFailedQuiet; // 0x0041(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETutorialStepPlatform Platform; // 0x0042(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_43[0x1]; // 0x0043(0x0001)
	float CompletionDelaySec; // 0x0044(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*eb3d06c6db
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_eb3d06c6db
{
public:
	FName SLBZombieStatusName; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName SLBOverrideZombieMovementName; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UBehaviorTree* OverrideBehaviorTree; // 0x0010(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SpawnCount; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
	TArray<FName> BuffTargetSpawnerNameOverride; // 0x0020(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TArray<F_562106fcc2> RunnerSummonDatas; // 0x0030(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	char pad_40[0x10]; // 0x0040(0x0010)
};

// ScriptStruct TslGameMode.*eb49338176
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_eb49338176
{
public:
	TArray<FName> _1c473f95ea; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TArray<F_4359c25c75> _f1979e3eaf; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TArray<FName> _53d7cc0662; // 0x0020(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TArray<F_4359c25c75> _1222716938; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*ebe8b8c81b
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_ebe8b8c81b
{
public:
	FName ItemID; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Count; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
};

// ScriptStruct TslGameMode.*ec81e888ba
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_ec81e888ba
{
public:
	TArray<FName> ItemIds; // 0x0000(0x0010)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*eedb928b99
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct F_eedb928b99
{
public:
	float _a093d2090d; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _1eb481f5dd; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _5465c5ce10; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _22ce54f127; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _17dac60f3e; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*f20c27916c
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_f20c27916c
{
public:
	TArray<F_eb3d06c6db> ZombieSpawnDatas; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	F_eedb928b99 ZombieOverrideData; // 0x0010(0x0014)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	int32_t GroupID; // 0x0024(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*f3f9973572
// Reflected property span: 0x0038 (Inherited: 0x0008)
struct F_f3f9973572 : FTableRowBase
{
public:
	TArray<FName> _2d928aa244; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	float _9ec4cb4975; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _3bb450f405; // 0x001C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _71225c8fc3; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _5cd6a86b14; // 0x0024(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRotator _70e797552f; // 0x0028(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_34[0x4]; // 0x0034(0x0004)
};

// ScriptStruct TslGameMode.*f481268276
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct F_f481268276
{
public:
	TMap<FName, UMaterialInstanceDynamic*> _c94b318235; // 0x0000(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_50[0x10]; // 0x0050(0x0010)
};

// ScriptStruct TslGameMode.*f4f590eefd
// Reflected property span: 0x0018 (Inherited: 0x0008)
struct F_f4f590eefd : FTableRowBase
{
public:
	TArray<FName> _5e4f4c86db; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*f6dc79fa49
// Reflected property span: 0x0040 (Inherited: 0x0008)
struct F_f6dc79fa49 : FTableRowBase
{
public:
	FName TagID; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EModTagType TagType; // 0x0010(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x7]; // 0x0011(0x0007)
	FName CategoryID; // 0x0018(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText DisplayName; // 0x0020(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	int32_t SortOrder; // 0x0038(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3C[0x4]; // 0x003C(0x0004)
};

// ScriptStruct TslGameMode.*f6fe153584
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_f6fe153584
{
public:
	int32_t SampleID; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	FText _aba264d991; // 0x0008(0x0018)  (CPF_NativeAccessSpecifierPublic)
	EModSampleCategory _e7c0134474; // 0x0020(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_21[0x7]; // 0x0021(0x0007)
};

// ScriptStruct TslGameMode.*f7febb8dee
// Reflected property span: 0x0006 (Inherited: 0x0000)
struct F_f7febb8dee
{
public:
	int16_t _0d40a1ea27; // 0x0000(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FModDeviceInstanceID DeviceInstanceID; // 0x0002(0x0004)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*fa5deec4d3
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_fa5deec4d3
{
public:
	int32_t _6759ae183a; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	ASKBDBossMonster* _94f397f9d6; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*fa62bf5aec
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct F_fa62bf5aec : FTableRowBase
{
public:
	FText StringKey; // 0x0008(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*faa06a0cba
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_faa06a0cba
{
public:
	int32_t TeleportType; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PracticeType; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DestinationActorName; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*fd85c7dfb1
// Reflected property span: 0x001C (Inherited: 0x0000)
struct F_fd85c7dfb1
{
public:
	FVector2D _6af3125103; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _68cf6d1cba; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _5c158871a4; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _8c95bbb23f; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _7a75fb8b18; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _78ee5efc47; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameMode.*feacddf1ad
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct F_feacddf1ad
{
public:
	bool bEnabled; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	TMap<EPropHuntMatchPhase, float> Cooldown; // 0x0008(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	int32_t MaxUsesPerPhase; // 0x0058(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5C[0x4]; // 0x005C(0x0004)
};

// ScriptStruct TslGameMode.*ffdd9b24ec
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_ffdd9b24ec
{
public:
	FString _e77a0113cd; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_3a27519dda> _b6cca9b368; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

