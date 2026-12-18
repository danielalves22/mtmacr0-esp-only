// Enum Zulu.EBsPrintingMode
enum class EBsPrintingMode : uint8_t {
	Show = 0,
	Hide = 1,
	EBsPrintingMode_MAX = 2,
};

// Enum Zulu.EShooterState
enum class EShooterState : uint8_t {
	Idle = 0,
	Shooting = 1,
	Moving = 2,
	Melee = 3,
	EShooterState_MAX = 4,
};

// Enum Zulu.EZuluAIDormancyState
enum class EZuluAIDormancyState : uint8_t {
	Dormant = 0,
	Activating = 1,
	Combat = 2,
	MAX_None = 3,
	EZuluAIDormancyState_MAX = 4,
};

// Enum Zulu.EZuluAISpawnOrigin
enum class EZuluAISpawnOrigin : uint8_t {
	RandomGround = 0,
	RandomCeiling = 1,
	RandomWall = 2,
	Custom = 3,
	EZuluAISpawnOrigin_MAX = 4,
};

// Enum Zulu.EZuluAccessCardTier
enum class EZuluAccessCardTier : uint8_t {
	Tier1 = 0,
	Tier2 = 1,
	Tier3 = 2,
	Boss = 3,
	Max = 4,
	EZuluAccessCardTier_MAX = 5,
};

// Enum Zulu.EZuluAutonomousTurretTargetingMode
enum class EZuluAutonomousTurretTargetingMode : uint8_t {
	Targeted = 0,
	Swing = 1,
	Direction = 2,
	EZuluAutonomousTurretTargetingMode_MAX = 3,
};

// Enum Zulu.EZuluCollectSpawnerType
enum class EZuluCollectSpawnerType : int32_t {
	Random = 0,
	Center = 1,
	EZuluCollectSpawnerType_MAX = 2,
};

// Enum Zulu.EZuluCurrency
enum class EZuluCurrency : uint8_t {
	AccessCard = 0,
	Fragment = 1,
	SuperBlueprint = 2,
	SkillPoints = 3,
	EZuluCurrency_MAX = 4,
};

// Enum Zulu.EZuluCurrentSpeedCompareType
enum class EZuluCurrentSpeedCompareType : uint8_t {
	GreaterThan = 0,
	LessThan = 1,
	Equal = 2,
	EZuluCurrentSpeedCompareType_MAX = 3,
};

// Enum Zulu.EZuluDefenseLightState
enum class EZuluDefenseLightState : uint8_t {
	Off = 0,
	On = 1,
	Warning = 2,
	EZuluDefenseLightState_MAX = 3,
};

// Enum Zulu.EZuluDeployableFadeReason
enum class EZuluDeployableFadeReason : uint8_t {
	NoDamageTaken = 0,
	BehindObstacle = 1,
	OutOfRange = 2,
	EZuluDeployableFadeReason_MAX = 3,
};

// Enum Zulu.EZuluDeployableFadeState
enum class EZuluDeployableFadeState : uint8_t {
	Visible = 0,
	PartiallyFaded = 1,
	FadedOut = 2,
	EZuluDeployableFadeState_MAX = 3,
};

// Enum Zulu.EZuluDeployableVisibility
enum class EZuluDeployableVisibility : uint8_t {
	Icon = 0,
	IconBar = 1,
	IconBarCounter = 2,
	EZuluDeployableVisibility_MAX = 3,
};

// Enum Zulu.EZuluDistanceToNavigationWallCompareType
enum class EZuluDistanceToNavigationWallCompareType : uint8_t {
	GreaterThanOrEqual = 0,
	LessThanOrEqual = 1,
	EZuluDistanceToNavigationWallCompareType_MAX = 2,
};

// Enum Zulu.EZuluEffectType
enum class EZuluEffectType : uint8_t {
	CanisterHandle = 0,
	Scream = 1,
	Bleed = 2,
	Stun = 3,
	Kidnap = 4,
	MAX_None = 5,
	EZuluEffectType_MAX = 6,
};

// Enum Zulu.EZuluEnemyClass
enum class EZuluEnemyClass : uint8_t {
	Grunt_Assault = 0,
	Grunt_Heavy = 1,
	Grunt_Miniboss = 2,
	Bomber = 3,
	Critter = 4,
	Defender = 5,
	MAX_None = 6,
	EZuluEnemyClass_MAX = 7,
};

// Enum Zulu.EZuluEnemyType
enum class EZuluEnemyType : uint8_t {
	Drone = 0,
	Crawler = 1,
	Humanoid = 2,
	Turret = 3,
	MAX_None = 4,
	EZuluEnemyType_MAX = 5,
};

// Enum Zulu.EZuluEnvTestDistanceToLineSegment
enum class EZuluEnvTestDistanceToLineSegment : uint8_t {
	Distance3D = 0,
	Distance2D = 1,
	DistanceZ = 2,
	DistanceAbsoluteZ = 3,
	EZuluEnvTestDistanceToLineSegment_MAX = 4,
};

// Enum Zulu.EZuluHitLabelType
enum class EZuluHitLabelType : uint8_t {
	Immune = 0,
	DamageReduced = 1,
	EZuluHitLabelType_MAX = 2,
};

// Enum Zulu.EZuluItemCategory
enum class EZuluItemCategory : uint8_t {
	Default = 0,
	Weapon = 1,
	Throwable = 2,
	Consumable = 3,
	Deployable = 4,
	MAX_None = 5,
	EZuluItemCategory_MAX = 6,
};

// Enum Zulu.EZuluItemRarity
enum class EZuluItemRarity : uint8_t {
	Common = 0,
	Uncommon = 1,
	Rare = 2,
	MAX_None = 3,
	EZuluItemRarity_MAX = 4,
};

// Enum Zulu.EZuluJumpLinkAdjustLocation
enum class EZuluJumpLinkAdjustLocation : uint8_t {
	JumpLinkMidpoint = 0,
	JumpLinkEnd = 1,
	EZuluJumpLinkAdjustLocation_MAX = 2,
};

// Enum Zulu.EZuluJumpLinkSize
enum class EZuluJumpLinkSize : uint8_t {
	Custom = 0,
	OneMeter = 1,
	TwoMeters = 2,
	ThreeMeters = 3,
	FourMeters = 4,
	SixMeters = 5,
	EZuluJumpLinkSize_MAX = 6,
};

// Enum Zulu.EZuluJumpLinkType
enum class EZuluJumpLinkType : uint8_t {
	Jump = 0,
	Vault = 1,
	EZuluJumpLinkType_MAX = 2,
};

// Enum Zulu.EZuluMatchResult
enum class EZuluMatchResult : uint8_t {
	Win = 0,
	Lose = 1,
	MAX_None = 2,
	EZuluMatchResult_MAX = 3,
};

// Enum Zulu.EZuluMeleeAdjustLocation
enum class EZuluMeleeAdjustLocation : uint8_t {
	StartLocation = 0,
	TargetLocation = 1,
	EndLocation = 2,
	EZuluMeleeAdjustLocation_MAX = 3,
};

// Enum Zulu.EZuluMissionTriggerType
enum class EZuluMissionTriggerType : uint8_t {
	Start = 0,
	Complete = 1,
	EZuluMissionTriggerType_MAX = 2,
};

// Enum Zulu.EZuluNotifyStateMovementModeOverrideTarget
enum class EZuluNotifyStateMovementModeOverrideTarget : uint8_t {
	Both = 0,
	Server = 1,
	Client = 2,
	EZuluNotifyStateMovementModeOverrideTarget_MAX = 3,
};

// Enum Zulu.EZuluNotifyStateRootMotionAdjusterForcedDestinationTarget
enum class EZuluNotifyStateRootMotionAdjusterForcedDestinationTarget : uint8_t {
	None = 0,
	Both = 1,
	Server = 2,
	Client = 3,
	EZuluNotifyStateRootMotionAdjusterForcedDestinationTarget_MAX = 4,
};

// Enum Zulu.EZuluObjectiveType
enum class EZuluObjectiveType : uint8_t {
	Survive = 0,
	Collect = 1,
	Repair = 2,
	Defend = 3,
	Reach = 4,
	Invalid = 5,
	EZuluObjectiveType_MAX = 6,
};

// Enum Zulu.EZuluOvershieldStatus
enum class EZuluOvershieldStatus : uint8_t {
	Full = 0,
	OnCooldown = 1,
	Regenerating = 2,
	Inactive = 3,
	Max_None = 4,
	EZuluOvershieldStatus_MAX = 5,
};

// Enum Zulu.EZuluPlayDataClientState
enum class EZuluPlayDataClientState : uint8_t {
	None = 0,
	Waiting = 1,
	Received = 2,
	Created = 3,
	EZuluPlayDataClientState_MAX = 4,
};

// Enum Zulu.EZuluPlayerInfoType
enum class EZuluPlayerInfoType : uint8_t {
	Super = 0,
	Equipment = 1,
	Max = 2,
	EZuluPlayerInfoType_MAX = 3,
};

// Enum Zulu.EZuluRarityTier
enum class EZuluRarityTier : uint8_t {
	Tier1 = 0,
	Tier2 = 1,
	Tier3 = 2,
	Tier0 = 3,
	Max = 4,
	EZuluRarityTier_MAX = 5,
};

// Enum Zulu.EZuluSceneInteractionState
enum class EZuluSceneInteractionState : uint8_t {
	Disabled = 0,
	Deactivated = 1,
	Cooldown = 2,
	Activated = 3,
	Charging = 4,
	Charged = 5,
	MAX = 6,
	EZuluSceneInteractionState_MAX = 7,
};

// Enum Zulu.EZuluSpikeDeploymentState
enum class EZuluSpikeDeploymentState : uint8_t {
	PreDeploy = 0,
	Deploying = 1,
	PostDeploy = 2,
	Idle = 3,
	EZuluSpikeDeploymentState_MAX = 4,
};

// Enum Zulu.EZuluSpoolUpState
enum class EZuluSpoolUpState : uint8_t {
	Empty = 0,
	Up = 1,
	Down = 2,
	Full = 3,
	EZuluSpoolUpState_MAX = 4,
};

// Enum Zulu.EZuluStageRewardCollectionState
enum class EZuluStageRewardCollectionState : uint8_t {
	NotCollected = 0,
	CollectedThisRun = 1,
	Collected = 2,
	MAX_None = 3,
	EZuluStageRewardCollectionState_MAX = 4,
};

// Enum Zulu.EZuluSystemNetLocation
enum class EZuluSystemNetLocation : uint8_t {
	Both = 0,
	ClientOnly = 1,
	ServerOnly = 2,
	EZuluSystemNetLocation_MAX = 3,
};

// Enum Zulu.EZuluTeamId
enum class EZuluTeamId : uint8_t {
	Players = 0,
	AI = 1,
	EZuluTeamId_MAX = 2,
};

// Enum Zulu.EZuluTeleportState
enum class EZuluTeleportState : uint8_t {
	Waiting = 0,
	Ready = 1,
	Started = 2,
	Arrived = 3,
	Loading = 4,
	Finished = 5,
	Idle = 6,
	EZuluTeleportState_MAX = 7,
};

// Enum Zulu.EZuluTriggerCondition
enum class EZuluTriggerCondition : uint8_t {
	One = 0,
	Half = 1,
	All = 2,
	Enemies = 3,
	EZuluTriggerCondition_MAX = 4,
};

// Enum Zulu.EZuluTriggerShapeType
enum class EZuluTriggerShapeType : uint8_t {
	Box = 0,
	Sphere = 1,
	EZuluTriggerShapeType_MAX = 2,
};

// Enum Zulu.EZuluTurnInPlaceRotationState
enum class EZuluTurnInPlaceRotationState : uint8_t {
	NoTurn = 0,
	Turn = 1,
	Max = 2,
	EZuluTurnInPlaceRotationState_MAX = 3,
};

// Enum Zulu.EZuluTurretState
enum class EZuluTurretState : uint8_t {
	Spawn = 0,
	Active = 1,
	Teardown = 2,
	EZuluTurretState_MAX = 3,
};

// Enum Zulu.EZuluUINavigationDirection
enum class EZuluUINavigationDirection : uint8_t {
	Left = 0,
	Right = 1,
	Up = 2,
	Down = 3,
	EZuluUINavigationDirection_MAX = 4,
};

// Enum Zulu.EZuluWorldWidgetVisibility
enum class EZuluWorldWidgetVisibility : uint8_t {
	OnScreen = 1,
	OffScreen = 2,
	Always = 3,
	EZuluWorldWidgetVisibility_MAX = 4,
};

// Enum Zulu.EZuluZombieAnimType
enum class EZuluZombieAnimType : uint8_t {
	Common_Male = 0,
	Common_Female = 1,
	Screamer = 2,
	Hazmat = 3,
	Grenadier = 4,
	Bomber = 5,
	Buffer_Shield = 6,
	Buffer_Damage = 7,
	Shooter = 8,
	Kidnapper = 9,
	Alpha = 10,
	Shield = 11,
	Dog = 12,
	MAX = 13,
	EZuluZombieAnimType_MAX = 14,
};

// Enum Zulu.EZuluZombieBodyType
enum class EZuluZombieBodyType : uint8_t {
	Regular = 0,
	Alpha = 1,
	Dog = 2,
	Shield = 3,
	MAX = 4,
	EZuluZombieBodyType_MAX = 5,
};

// Enum Zulu.EZuluZombieSpawnState
enum class EZuluZombieSpawnState : uint8_t {
	Spawned = 0,
	SpawnAnimation = 1,
	Finished = 2,
	EZuluZombieSpawnState_MAX = 3,
};

// Enum Zulu.*227ef87638
enum class E_227ef87638 : uint8_t {
	_967c2de0e8 = 0,
	_743be11e99 = 1,
	_1c2126de2e = 2,
	_cd295052cf = 3,
	_0882eb07bb = 4,
	_0fff2e9a29 = 5,
	_227ef87638_MAX = 6,
};

// Enum Zulu.*2c390622f6
enum class E_2c390622f6 : uint8_t {
	_07ffe2aa7f = 0,
	_4349960eda = 1,
	_b9f7907742 = 2,
	_6fda73392d = 3,
	_2c390622f6_MAX = 4,
};

// Enum Zulu.*5f4bce2206
enum class E_5f4bce2206 : uint8_t {
	_d8215bf109 = 0,
	_2ea86ede9b = 1,
	_9c5b60587f = 2,
	_d84c158a99 = 3,
	_5f4bce2206_MAX = 4,
};

// Enum Zulu.*6a875d0298
enum class E_6a875d0298 : uint8_t {
	_c7404021c9 = 0,
	_e9fd401cb4 = 1,
	_7dca022097 = 2,
	_bcdd32c4b7 = 3,
	_0882eb07bb = 4,
	_7b390ee0ac = 5,
	_6a875d0298_MAX = 6,
};

// Enum Zulu.*7c1661bf5e
enum class E_7c1661bf5e : uint8_t {
	_8d60038e87 = 0,
	_2a05cac073 = 1,
	_2e30b25f87 = 2,
	_8f11d139db = 3,
	_a43159ecd8 = 4,
	_9040e57b4a = 5,
	_e94e7e30ad = 6,
	_f9d29e25e6 = 7,
	_3f334fa48a = 8,
	_c0cf878265 = 9,
	_51e097018c = 10,
	_4aa5bd8bf6 = 11,
	_96a51e85d8 = 12,
	_6c3507a771 = 13,
	_0931107c38 = 14,
	_4b3e4a9a94 = 15,
	_0a53f3bdbd = 16,
	_64a6d2f890 = 17,
	_af68fcac30 = 18,
	_7c1661bf5e_MAX = 19,
};

// Enum Zulu.*b324c08295
enum class E_b324c08295 : uint8_t {
	_fd17e37bbd = 0,
	_752b3b9817 = 1,
	_2475a0be9f = 2,
	_b324c08295_MAX = 3,
};

// Enum Zulu.*cc575f23d7
enum class E_cc575f23d7 : uint8_t {
	_8037ab33d6 = 0,
	_e49f5c4aa2 = 1,
	_0882eb07bb = 2,
	_b977c9848d = 3,
	_cc575f23d7_MAX = 4,
};

// ScriptStruct Zulu.ZuluAISquadComposition
// Reflected property span: 0x0018 (Inherited: 0x0008)
struct FZuluAISquadComposition : FTableRowBase
{
public:
	TArray<FName> _de0f92c82d; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.ZuluAimedSpawnAbilityConfig
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FZuluAimedSpawnAbilityConfig : FTableRowBase
{
public:
	float _90aeb2dae0; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FDataTableRowHandle _b6f7d30be9; // 0x0010(0x0010)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.ZuluAnimationVisualLogger
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FZuluAnimationVisualLogger
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	USkeletalMeshComponent* SkeletalMeshComponent; // 0x0008(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct Zulu.ZuluBuffInfo
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FZuluBuffInfo
{
public:
	TSubclassOf<ATslBuff> BuffClass; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x10]; // 0x0008(0x0010)
};

// ScriptStruct Zulu.ZuluCraftingCategoryData
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FZuluCraftingCategoryData
{
public:
	TArray<UZuluCraftingItemWidget*> ItemWidgets; // 0x0000(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	TArray<FName> Ingredients; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.ZuluCraftingSoundData
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FZuluCraftingSoundData
{
public:
	UAkAudioEvent* CraftingOpen; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* CraftingClose; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* CraftingSuccess; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.ZuluFadeReasonConfig
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FZuluFadeReasonConfig
{
public:
	EZuluDeployableFadeState TargetFadeState; // 0x0000(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	int32_t Priority; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FadeToSpeed; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FadeFromSpeed; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.ZuluMatchResultRewardData
// Reflected property span: 0x0002 (Inherited: 0x0000)
struct FZuluMatchResultRewardData
{
public:
	bool bShowStageRewardItem; // 0x0000(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EZuluStageRewardCollectionState CollectionState; // 0x0001(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.ZuluSpikeTrapConfig
// Reflected property span: 0x00B0 (Inherited: 0x0008)
struct FZuluSpikeTrapConfig : FTableRowBase
{
public:
	float Health; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HealthDrainPerSecond; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HealthDrainPerTarget; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ContactDamage; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<U_b2314aad13> _da3bd53a06; // 0x0018(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UGameplayEffect> Effect; // 0x0020(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _36b3aa30aa; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _c565e16756; // 0x002C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _0714a9e6db; // 0x0030(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _a4b6335a27; // 0x0034(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _f034d1484a; // 0x0038(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _901270feaf; // 0x003C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _fca604fbb0; // 0x0040(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _76152b466b; // 0x0044(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _bbbbf50d93; // 0x0048(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _035b230540; // 0x004C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _aa11cb2024; // 0x0050(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _67e07d4444; // 0x0054(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _df507c965a; // 0x0060(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _c587ddb785; // 0x0064(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _7dec2cb041; // 0x0068(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _0962138215; // 0x006C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _4302fd4b74; // 0x0070(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _630d176958; // 0x0074(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _51c61286ba; // 0x0078(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _16d3002cc2; // 0x007C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _29d22eeee6; // 0x0080(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _75a9a47b76; // 0x0084(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _52e620e8d1; // 0x0088(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _b5371e529f; // 0x008C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	U_e4ed6a5a38* _025d65a95a; // 0x0090(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UCurveFloat* _be5abdf9c5; // 0x0098(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UCurveFloat* _14b12310ca; // 0x00A0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UCurveFloat* _a92f046bd8; // 0x00A8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.ZuluUserPlayData
// Reflected property span: 0x0040 (Inherited: 0x0028)
struct FZuluUserPlayData : FSLBUserPlayData
{
public:
	TArray<FTslSLBStageID> CompletedStages; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t TotalKills; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t BestClearSeconds; // 0x003C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.ZuluWidgetNavigation
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct FZuluWidgetNavigation
{
public:
	FZuluWidgetNavigationData Left; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnTemplate, CPF_NoDestructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	FZuluWidgetNavigationData Right; // 0x0010(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnTemplate, CPF_NoDestructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	FZuluWidgetNavigationData Up; // 0x0020(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnTemplate, CPF_NoDestructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	FZuluWidgetNavigationData Down; // 0x0030(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnTemplate, CPF_NoDestructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.ZuluWidgetNavigationData
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FZuluWidgetNavigationData
{
public:
	FName WidgetName; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TWeakObjectPtr<UWidget> Widget; // 0x0008(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*00c3bc9e59
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_00c3bc9e59
{
public:
	UAkAudioEvent* SpectatorAudioEvent; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*03f5f8e637
// Reflected property span: 0x0048 (Inherited: 0x0008)
struct F_03f5f8e637 : FTableRowBase
{
public:
	FDataTableRowHandle _1b76350822; // 0x0008(0x0010)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FGameplayTagContainer _ea5ef553ad; // 0x0018(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FName _8dd724c94e; // 0x0038(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _0ad763272d; // 0x0040(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _e9fd7a654b; // 0x0044(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_45[0x3]; // 0x0045(0x0003)
};

// ScriptStruct Zulu.*04547c37dd
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_04547c37dd
{
public:
	FGameplayTag Tag; // 0x0000(0x0008)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_4615793380 _4159429372; // 0x0008(0x0010)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*076c52b12c
// Reflected property span: 0x0108 (Inherited: 0x0000)
struct F_076c52b12c
{
public:
	F_37d8e87d92 Config; // 0x0000(0x0040)  (CPF_Transient, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	TMap<FIntVector, F_9457916756> _ac83554860; // 0x0040(0x0050)  (CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	char pad_90[0x78]; // 0x0090(0x0078)
};

// ScriptStruct Zulu.*079015a55d
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_079015a55d
{
public:
	FGameplayTag _d50ac853fc; // 0x0000(0x0008)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*0a40c56272
// Reflected property span: 0x0058 (Inherited: 0x0000)
struct F_0a40c56272
{
public:
	TMap<ETslSLBStageDifficulty, F_6ad8d5a255> DifficultyToVoteDataMap; // 0x0000(0x0050)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	ETslSLBStageDifficulty BestCompletedDifficulty; // 0x0050(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_51[0x7]; // 0x0051(0x0007)
};

// ScriptStruct Zulu.*0ab9e0ff4a
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_0ab9e0ff4a
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	F_844293bd56 _f598b92c4a; // 0x0008(0x0038)  (CPF_Transient, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*0c14ac94d3
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_0c14ac94d3
{
public:
	FGameplayTag _d50ac853fc; // 0x0000(0x0008)  (CPF_Edit, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _a8e4d282fb; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _9a1a359694; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*108213e7e4
// Reflected property span: 0x0098 (Inherited: 0x0000)
struct F_108213e7e4
{
public:
	F_cbdb1ad679 RequestID; // 0x0000(0x0004)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	F_93f0a16739 Data; // 0x0008(0x0090)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*121bb89f00
// Reflected property span: 0x0006 (Inherited: 0x0000)
struct F_121bb89f00
{
public:
	F_2a43a8751a Backpack; // 0x0000(0x0002)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_2a43a8751a Helmet; // 0x0002(0x0002)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_2a43a8751a Vest; // 0x0004(0x0002)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*15bd21ceee
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct F_15bd21ceee
{
public:
	TArray<F_beff3f8cae> Requests; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_bd663770fa> _663845d590; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_108213e7e4> _f2b5b6b893; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_85d84b7dce> _aec8493ce9; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	F_cbdb1ad679 _3c9074a74f; // 0x0040(0x0004)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_44[0x4]; // 0x0044(0x0004)
};

// ScriptStruct Zulu.*18ddb93245
// Reflected property span: 0x0038 (Inherited: 0x0008)
struct F_18ddb93245 : FTableRowBase
{
public:
	TSubclassOf<ATslCharacterBase> InstigatorClass; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGameplayTagContainer InstigatorTags; // 0x0010(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	float DamageMultiplier; // 0x0030(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_34[0x4]; // 0x0034(0x0004)
};

// ScriptStruct Zulu.*1d50a37d51
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_1d50a37d51
{
public:
	float ActualDamage; // 0x0000(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PlayerId; // 0x0004(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bDamageReduced; // 0x0008(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bHitImmune; // 0x0009(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bHitBySuper; // 0x000A(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bHitTurret; // 0x000B(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t _16b0074048; // 0x000C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D[0x3]; // 0x000D(0x0003)
};

// ScriptStruct Zulu.*208202e329
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_208202e329
{
public:
	FVector Location; // 0x0000(0x000C)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FQuat Rotation; // 0x0010(0x0010)  (CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*215224d4d2
// Reflected property span: 0x00A0 (Inherited: 0x0008)
struct F_215224d4d2 : FTableRowBase
{
public:
	FName Name; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETslSLBStageDifficulty Difficulty; // 0x0010(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x7]; // 0x0011(0x0007)
	TSubclassOf<APawn> Pawn; // 0x0018(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UBehaviorTree* _b40fe8a9b8; // 0x0020(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_a8495bae9d> _bf2497322d; // 0x0028(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	F_d073047bd3 _d073047bd3; // 0x0038(0x0050)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	EZombieTargetingType TargetingType; // 0x0088(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_89[0x7]; // 0x0089(0x0007)
	TArray<TSubclassOf<ATslBuff>> _25056e359b; // 0x0090(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*2334a17f72
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_2334a17f72
{
public:
	FLinearColor _821d5c29e2; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor _ea408d708b; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*269b9f901a
// Reflected property span: 0x0003 (Inherited: 0x0000)
struct F_269b9f901a
{
public:
	EZuluEnemyClass EnemyClass; // 0x0000(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_227ef87638 EnemyTier; // 0x0001(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EZuluEnemyType EnemyType; // 0x0002(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*2710d477d8
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_2710d477d8
{
public:
	float _2440d0760d; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Transient, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EZuluSpoolUpState State; // 0x0004(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Transient, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
};

// ScriptStruct Zulu.*28bb59714f
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_28bb59714f
{
public:
	char pad_0[0x18]; // 0x0000(0x0018)
};

// ScriptStruct Zulu.*29059725d9
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct F_29059725d9 : FTableRowBase
{
public:
	EZuluItemRarity Rarity; // 0x0008(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EZuluItemCategory CraftingCategory; // 0x0009(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A[0x6]; // 0x000A(0x0006)
	FText CustomDescription; // 0x0010(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*2a43a8751a
// Reflected property span: 0x0002 (Inherited: 0x0000)
struct F_2a43a8751a
{
public:
	EZuluRarityTier Tier; // 0x0000(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsEquipped; // 0x0001(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*2e8c1b4b92
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_2e8c1b4b92
{
public:
	TArray<F_208202e329> Points; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<float> _57e4fe05e3; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	float Length; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_24[0x4]; // 0x0024(0x0004)
};

// ScriptStruct Zulu.*32ba572aee
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_32ba572aee
{
public:
	TArray<TSoftObjectPtr<UWorld>> Levels; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*33dfbfc0d2
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_33dfbfc0d2
{
public:
	FName ID; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector_NetQuantize Location; // 0x0008(0x000C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
};

// ScriptStruct Zulu.*37d8e87d92
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_37d8e87d92
{
public:
	float Duration; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Radius; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float VoxelSize; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxSpreadInstances; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MinimumSpreadTime; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SpreadXY; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SpreadZ; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ConcurrentGroundTraceHeightZ; // 0x001C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MinimumHitNormalZ; // 0x0020(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FirstTraceMinimumDistanceAlpha; // 0x0024(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SecondTraceStartAlpha; // 0x0028(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector CollisionOffset; // 0x002C(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UGameplayEffect> Effect; // 0x0038(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*3a7bd07997
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_3a7bd07997
{
public:
	FName _6da7d0a43e; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _b6af1debda; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _74e68189a5; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UParticleSystemComponent* _4339653a18; // 0x0018(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*3c115feb74
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_3c115feb74
{
public:
	UZuluCombatIndicatorArrow* _fe77c6f1d0; // 0x0000(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x18]; // 0x0008(0x0018)
};

// ScriptStruct Zulu.*3cbb691278
// Reflected property span: 0x0020 (Inherited: 0x0010)
struct F_3cbb691278 : F_a59b01492c
{
public:
	TArray<F_2334a17f72> _5a7d5755d7; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*44740b22ca
// Reflected property span: 0x0180 (Inherited: 0x0000)
struct F_44740b22ca
{
public:
	char pad_0[0x160]; // 0x0000(0x0160)
	TArray<FAnimNotifyEvent> _30935b88df; // 0x0160(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	UAnimSequenceBase* Animation; // 0x0170(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_178[0x8]; // 0x0178(0x0008)
};

// ScriptStruct Zulu.*44c9a0f1e9
// Reflected property span: 0x00A8 (Inherited: 0x0000)
struct F_44c9a0f1e9
{
public:
	F_215224d4d2 _1d205b6bed; // 0x0000(0x00A0)  (CPF_NativeAccessSpecifierPublic)
	char pad_A0[0x8]; // 0x00A0(0x0008)
};

// ScriptStruct Zulu.*4615793380
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_4615793380
{
public:
	float _8b1308b69a; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _569d76b493; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _3d0dff2e72; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _5932191dfd; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*483c6d8b5e
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_483c6d8b5e
{
public:
	char pad_0[0x30]; // 0x0000(0x0030)
};

// ScriptStruct Zulu.*48a9482907
// Reflected property span: 0x0028 (Inherited: 0x0018)
struct F_48a9482907 : F_c79448f362
{
public:
	TArray<U_ae9c102dcf*> Modifiers; // 0x0018(0x0010)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*4918c239e7
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_4918c239e7
{
public:
	bool _1685c548a6; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	FName _87c157dae3; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UParticleSystem* Emitter; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UParticleSystem* _4d902520c4; // 0x0018(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<ATslParticle> Particle; // 0x0020(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<ATslParticle> _0906d6ca63; // 0x0028(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*498fc3e2e8
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_498fc3e2e8
{
public:
	int32_t _dda81b88d3; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _6a9e7c6d62; // 0x0004(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bLoopAnimation; // 0x0005(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_6[0x2]; // 0x0006(0x0002)
	UAnimSequenceBase* _a9c4e689bb; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<AZuluSLBAICharacter> _6aa9055cf3; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*4ab2705bb8
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_4ab2705bb8
{
public:
	int32_t ID; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StartTime; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _e3c93d17c5; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LifeTime; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _c1f76b2995; // 0x0010(0x000C)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x001C(0x000C)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Velocity; // 0x0028(0x000C)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Acceleration; // 0x0034(0x000C)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_40[0x10]; // 0x0040(0x0010)
};

// ScriptStruct Zulu.*52362d5f88
// Reflected property span: 0x0060 (Inherited: 0x0008)
struct F_52362d5f88 : FTableRowBase
{
public:
	TSubclassOf<ATslCharacterBase> VictimClass; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGameplayTagContainer VictimTags; // 0x0010(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<ATslCharacterBase> InstigatorClass; // 0x0030(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGameplayTagContainer InstigatorTags; // 0x0038(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	float DamageMultiplier; // 0x0058(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5C[0x4]; // 0x005C(0x0004)
};

// ScriptStruct Zulu.*55755a6ea5
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct F_55755a6ea5 : FTableRowBase
{
public:
	float SetupDuration; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TeardownDuration; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName WeaponItemId; // 0x0010(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumWeapons; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Health; // 0x001C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HealthDrainPerSecond; // 0x0020(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
};

// ScriptStruct Zulu.*57749bbf8f
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_57749bbf8f
{
public:
	FVector Location; // 0x0000(0x000C)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Normal; // 0x000C(0x000C)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*5afb99554e
// Reflected property span: 0x0068 (Inherited: 0x0000)
struct F_5afb99554e
{
public:
	int32_t _423760e03e; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _076b34b60a; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _006a17ed51; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _1ef8da1549; // 0x000C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D[0x3]; // 0x000D(0x0003)
	UCurveFloat* _6219ac780f; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _7c1e3adab3; // 0x0018(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x7]; // 0x0019(0x0007)
	UCurveFloat* _aeff214977; // 0x0020(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<U_5956b1b4ea> _5956b1b4ea; // 0x0028(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_1a214b9f01 _a70cddca18; // 0x0030(0x0010)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	F_42b95d2994 _e2544e54b4; // 0x0040(0x0028)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*5e3dd1a7a9
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_5e3dd1a7a9
{
public:
	TSubclassOf<AActor> TargetClass; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t Limit; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
};

// ScriptStruct Zulu.*6286a88873
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_6286a88873
{
public:
	TArray<AActor*> _fbbcff38d6; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct Zulu.*63ead42cc2
// Reflected property span: 0x0100 (Inherited: 0x00F0)
struct F_63ead42cc2 : F_cbacbcb9d5
{
public:
	FIntVector WorldOrigin; // 0x00F0(0x000C)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_FC[0x4]; // 0x00FC(0x0004)
};

// ScriptStruct Zulu.*640a03ea5e
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_640a03ea5e
{
public:
	UAnimSequenceBase* Animation; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _b5a548c5f4; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	TSubclassOf<U_5956b1b4ea> _5956b1b4ea; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UGameplayEffect> _537894db7e; // 0x0018(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _07107519fe; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _acb79295e8; // 0x0024(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _2c7d488144; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _d307ef30b5; // 0x002C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _cfcf615076; // 0x0030(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _ca8a3dc47e; // 0x0034(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*652629169c
// Reflected property span: 0x0028 (Inherited: 0x000C)
struct F_652629169c : F_cf9220fb68
{
public:
	int32_t ID; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector_NetQuantize Origin; // 0x0010(0x000C)  (CPF_Transient, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector_NetQuantizeNormal Direction; // 0x001C(0x000C)  (CPF_Transient, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*66e03faf36
// Reflected property span: 0x0010 (Inherited: 0x0008)
struct F_66e03faf36 : F_d8b670c45e
{
public:
	TWeakObjectPtr<AActor> _c2b9fbaf5a; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct Zulu.*692121d92e
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_692121d92e
{
public:
	FGameplayTag _34cce26012; // 0x0000(0x0008)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGameplayTag _16f4a5ce5b; // 0x0008(0x0008)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*6ad8d5a255
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_6ad8d5a255
{
public:
	int32_t VoteNum; // 0x0000(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bLocalVote; // 0x0004(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
};

// ScriptStruct Zulu.*6d0af02894
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_6d0af02894
{
public:
	FVector_NetQuantize Location; // 0x0000(0x000C)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector_NetQuantize Velocity; // 0x000C(0x000C)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector_NetQuantize _014a3bf8b1; // 0x0018(0x000C)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float Radius; // 0x0024(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*6f54d71370
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_6f54d71370
{
public:
	AActor* Owner; // 0x0000(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	APawn* Instigator; // 0x0008(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESpawnActorCollisionHandlingMethod CollisionHandlingMethod; // 0x0010(0x0001)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x7]; // 0x0011(0x0007)
	FDataTableRowHandle ConfigurationData; // 0x0018(0x0010)  (CPF_BlueprintVisible, CPF_Transient, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*73629f756a
// Reflected property span: 0x0090 (Inherited: 0x0008)
struct F_73629f756a : FTableRowBase
{
public:
	FTslSLBStageID StageID; // 0x0008(0x0002)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A[0x6]; // 0x000A(0x0006)
	F_7402f88194 ItemSpawnData; // 0x0010(0x0038)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	TSoftClassPtr<AZuluStageController> StageControllerAsset; // 0x0048(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSoftObjectPtr<U_d84e15f355> MissionSetup; // 0x0068(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t RespawnCount; // 0x0088(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8C[0x4]; // 0x008C(0x0004)
};

// ScriptStruct Zulu.*7578c8c5d0
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_7578c8c5d0
{
public:
	FName ID; // 0x0000(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t State; // 0x0008(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
};

// ScriptStruct Zulu.*7a71a0c7fd
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct F_7a71a0c7fd
{
public:
	char pad_0[0x14]; // 0x0000(0x0014)
};

// ScriptStruct Zulu.*7d441bb704
// Reflected property span: 0x0010 (Inherited: 0x0008)
struct F_7d441bb704 : FTableRowBase
{
public:
	float Duration; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Health; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*83043993c7
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_83043993c7
{
public:
	TArray<UTexture2D*> Data; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*844293bd56
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_844293bd56
{
public:
	char pad_0[0x28]; // 0x0000(0x0028)
	AActor* Broadcaster; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	AActor* Enemy; // 0x0030(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*8455361c2c
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_8455361c2c
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
	UObject* _31b876a9e5; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_18[0x8]; // 0x0018(0x0008)
};

// ScriptStruct Zulu.*85d84b7dce
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_85d84b7dce
{
public:
	F_cbdb1ad679 RequestID; // 0x0000(0x0004)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	F_bc0ca98903 Data; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*8e5f0dbe73
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_8e5f0dbe73
{
public:
	char pad_0[0x18]; // 0x0000(0x0018)
};

// ScriptStruct Zulu.*8eb2ef2246
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_8eb2ef2246
{
public:
	TMap<U_67fa37c420*, F_6286a88873> _4c3d0e4375; // 0x0000(0x0050)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct Zulu.*917df7fc67
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_917df7fc67
{
public:
	float Modifier; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EBuffPropertyType _b6ef9b9ce7; // 0x0004(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_7c1661bf5e _03a57729db; // 0x0005(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsZuluBuff; // 0x0006(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7[0x1]; // 0x0007(0x0001)
};

// ScriptStruct Zulu.*9457916756
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_9457916756
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	U_158b36787a* CollisionReceiver; // 0x0008(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*9785919594
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_9785919594
{
public:
	float Duration; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Transient, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EZuluTurretState State; // 0x0004(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Transient, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
};

// ScriptStruct Zulu.*9830ed75cb
// Reflected property span: 0x0038 (Inherited: 0x0008)
struct F_9830ed75cb : FTableRowBase
{
public:
	TSubclassOf<ATslCharacterBase> VictimClass; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGameplayTagContainer VictimTags; // 0x0010(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	float DamageMultiplier; // 0x0030(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_34[0x4]; // 0x0034(0x0004)
};

// ScriptStruct Zulu.*9b8a13556c
// Reflected property span: 0x0058 (Inherited: 0x0000)
struct F_9b8a13556c
{
public:
	char pad_0[0x58]; // 0x0000(0x0058)
};

// ScriptStruct Zulu.*a0f85522dd
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_a0f85522dd
{
public:
	TSoftObjectPtr<U_539df71642> DataAsset; // 0x0000(0x0020)  (CPF_Edit, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _7d737a29e9; // 0x0020(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _c729e90e7b; // 0x0021(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_22[0x6]; // 0x0022(0x0006)
};

// ScriptStruct Zulu.*a59b01492c
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_a59b01492c
{
public:
	FName ParamName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaterialIndex; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
};

// ScriptStruct Zulu.*ac855bf7ca
// Reflected property span: 0x0018 (Inherited: 0x0008)
struct F_ac855bf7ca : F_d8b670c45e
{
public:
	char pad_8[0x10]; // 0x0008(0x0010)
};

// ScriptStruct Zulu.*add32dd7cf
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_add32dd7cf
{
public:
	FName Name; // 0x0000(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AliveEnemies; // 0x0008(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TotalEnemies; // 0x000C(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*ae87c1b9f8
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_ae87c1b9f8
{
public:
	U_67fa37c420* _b0ee6762b1; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	AActor* Target; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_10[0x8]; // 0x0010(0x0008)
};

// ScriptStruct Zulu.*af4294960d
// Reflected property span: 0x0098 (Inherited: 0x0008)
struct F_af4294960d : F_d8b670c45e
{
public:
	FHitResult HitResult; // 0x0008(0x0090)  (CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct Zulu.*b3c78edf86
// Reflected property span: 0x0020 (Inherited: 0x000C)
struct F_b3c78edf86 : F_cf9220fb68
{
public:
	float Radius; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ID; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector_NetQuantize Center; // 0x0014(0x000C)  (CPF_Transient, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*b59ccec14d
// Reflected property span: 0x0018 (Inherited: 0x0010)
struct F_b59ccec14d : F_a59b01492c
{
public:
	UTexture* Value; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*b6e6ea440a
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_b6e6ea440a
{
public:
	TArray<F_57749bbf8f> _ec95d6a674; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
	TArray<F_57749bbf8f> _96b636e8b8; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*b794ba421b
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct F_b794ba421b
{
public:
	bool _3a93307165 : 1; // 0x0000(0x01) mask 0x01
	bool _f23b49b106 : 1; // 0x0000(0x01) mask 0x02
	bool _92f74e2528 : 1; // 0x0000(0x01) mask 0x04
	char pad_0_3 : 5; // 0x0000(0x01)
};

// ScriptStruct Zulu.*b82606fd40
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_b82606fd40
{
public:
	FVector_NetQuantize _3e0f2d61d8; // 0x0000(0x000C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	TArray<FVector_NetQuantize> _117e4c64cf; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FVector_NetQuantize> SourcePath; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FVector_NetQuantize ServerLocation; // 0x0030(0x000C)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_3C[0x4]; // 0x003C(0x0004)
};

// ScriptStruct Zulu.*bb79e57693
// Reflected property span: 0x0100 (Inherited: 0x00B0)
struct F_bb79e57693 : F_0346edee88
{
public:
	char pad_B0[0x40]; // 0x00B0(0x0040)
	TArray<F_652629169c> Items; // 0x00F0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*bc0ca98903
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_bc0ca98903
{
public:
	UAnimSequenceBase* AnimationAsset; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*bd6560c67f
// Reflected property span: 0x0088 (Inherited: 0x0008)
struct F_bd6560c67f : FTableRowBase
{
public:
	float StartupDuration; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Health; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HealthDrainPerSecond; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
	F_5afb99554e ExplosionConfig; // 0x0018(0x0068)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	int32_t PoolAmount; // 0x0080(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_84[0x4]; // 0x0084(0x0004)
};

// ScriptStruct Zulu.*bd663770fa
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_bd663770fa
{
public:
	F_cbdb1ad679 RequestID; // 0x0000(0x0004)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	F_079015a55d Data; // 0x0008(0x0008)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*beff3f8cae
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_beff3f8cae
{
public:
	F_cbdb1ad679 RequestID; // 0x0000(0x0004)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	TArray<F_33dfbfc0d2> _21529a7dcc; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_f1e80c92d6> _135ed99934; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_28[0x8]; // 0x0028(0x0008)
};

// ScriptStruct Zulu.*c11ecb8e78
// Reflected property span: 0x00E0 (Inherited: 0x0008)
struct F_c11ecb8e78 : FTableRowBase
{
public:
	EZuluAutonomousTurretTargetingMode TargetingMode; // 0x0008(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseConeDetection; // 0x0009(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A[0x2]; // 0x000A(0x0002)
	float ConeDetectionHalfAngle; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LineDetectionRadius; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StartupDuration; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LifeTime; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DetectionRange; // 0x001C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MinAttackRange; // 0x0020(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxAttackRange; // 0x0024(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HorizontalFOV; // 0x0028(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float VerticalFOV; // 0x002C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SpoolUpTime; // 0x0030(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SpoolDownTime; // 0x0034(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Health; // 0x0038(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HealthDrainPerSecond; // 0x003C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PoolAmount; // 0x0040(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_44[0x4]; // 0x0044(0x0004)
	TSoftClassPtr<ATslWeapon_Gun> GunClass; // 0x0048(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<TSoftClassPtr<AZuluSLBAICharacter>> PrioritizedClasses; // 0x0068(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
	F_5afb99554e OnDeathExplosionConfig; // 0x0078(0x0068)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*c2f2f8894c
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_c2f2f8894c
{
public:
	EZuluRarityTier Tier; // 0x0000(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	FName ItemName; // 0x0008(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Cooldown; // 0x0010(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Kills; // 0x0014(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*c4baab8358
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_c4baab8358
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
};

// ScriptStruct Zulu.*c5ac271f9c
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_c5ac271f9c
{
public:
	TArray<F_cf9fead030> Float; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_3cbb691278> Color; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_b59ccec14d> Texture; // 0x0020(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*c9428f0202
// Reflected property span: 0x0180 (Inherited: 0x00B0)
struct F_c9428f0202 : F_0346edee88
{
public:
	char pad_B0[0xC0]; // 0x00B0(0x00C0)
	TArray<F_b3c78edf86> Items; // 0x0170(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*cb49652422
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_cb49652422
{
public:
	UAnimSequenceBase* Animation; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ENpcWalkingSpeedType _f6941f9346; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
};

// ScriptStruct Zulu.*cf9fead030
// Reflected property span: 0x0018 (Inherited: 0x0010)
struct F_cf9fead030 : F_a59b01492c
{
public:
	float _821d5c29e2; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _ea408d708b; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*cfafc21598
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_cfafc21598
{
public:
	char pad_0[0x20]; // 0x0000(0x0020)
};

// ScriptStruct Zulu.*de9fce468e
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_de9fce468e
{
public:
	FVector2D _e78c76d872; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAnimMontage* Montage; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*e48478cf71
// Reflected property span: 0x00A0 (Inherited: 0x0000)
struct F_e48478cf71
{
public:
	UMaterialInstanceDynamic* _155a99ad69; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FAlphaBlend _ac3e1d103e; // 0x0008(0x0038)  (CPF_Transient, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FAlphaBlend _a3b68556c2; // 0x0040(0x0038)  (CPF_Transient, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	U_a1d3f69130* _eebfd444f4; // 0x0078(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<UMeshComponent*> _7cb6d78dd3; // 0x0080(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_90[0x10]; // 0x0090(0x0010)
};

// ScriptStruct Zulu.*e59b4f66da
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_e59b4f66da
{
public:
	F_4615793380 _4159429372; // 0x0000(0x0010)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float _044cdca9c7; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _2bf6f26de3; // 0x0014(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_15[0x3]; // 0x0015(0x0003)
};

// ScriptStruct Zulu.*efde6cc4dc
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_efde6cc4dc
{
public:
	UParticleSystem* _f3f7ae3ff0; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UParticleSystem* _ade50eafeb; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _87c157dae3; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UParticleSystemComponent* ParticleSystemComponent; // 0x0018(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*f0d4e38b1c
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_f0d4e38b1c
{
public:
	float _fa0b46a916; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _c190039905; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Zulu.*f11428401a
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct F_f11428401a : FTableRowBase
{
public:
	TSubclassOf<AHealOverTimeBuff> _298ad3eda0; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HealingRadius; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _3632850489; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _1f38867c23; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _11c629b3f0; // 0x001C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _5de4460770; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
};

// ScriptStruct Zulu.*f1e80c92d6
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_f1e80c92d6
{
public:
	FName ID; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _43c827603f; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
};

// ScriptStruct Zulu.*f23783eccf
// Reflected property span: 0x0040 (Inherited: 0x0038)
struct F_f23783eccf : F_ce38499d20
{
public:
	char pad_38[0x8]; // 0x0038(0x0008)
};

// ScriptStruct Zulu.*f453ac970e
// Reflected property span: 0x001C (Inherited: 0x0000)
struct F_f453ac970e
{
public:
	char pad_0[0x1C]; // 0x0000(0x001C)
};

// ScriptStruct Zulu.*f71ce35f7f
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_f71ce35f7f
{
public:
	char pad_0[0x28]; // 0x0000(0x0028)
};

// ScriptStruct Zulu.*f7b918511d
// Reflected property span: 0x0070 (Inherited: 0x0000)
struct F_f7b918511d
{
public:
	TMap<TSubclassOf<ATslCharacterBase>, F_f71ce35f7f> _ad61c987e2; // 0x0000(0x0050)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	UObject* _eaa18856f4; // 0x0050(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<UBehaviorTree*> _49943def1c; // 0x0058(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_68[0x8]; // 0x0068(0x0008)
};

// ScriptStruct Zulu.*fcb95e8dbd
// Reflected property span: 0x0078 (Inherited: 0x0008)
struct F_fcb95e8dbd : FTableRowBase
{
public:
	F_5afb99554e _d3c4e2d412; // 0x0008(0x0068)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	bool _bb83f3570d; // 0x0070(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_71[0x3]; // 0x0071(0x0003)
	float DetectionRadius; // 0x0074(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

