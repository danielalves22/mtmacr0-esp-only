// Enum Kangaroo.EAISignalType
enum class EAISignalType : uint8_t {
	Sight = 0,
	Hearing = 1,
	Damage = 2,
	MAX = 3,
	EAISignalType_MAX = 4,
};

// Enum Kangaroo.EAIState
enum class EAIState : uint8_t {
	Standby = 0,
	Suspect = 1,
	Pursuit = 2,
	Combat = 3,
	MAX = 4,
	EAIState_MAX = 5,
};

// Enum Kangaroo.EBBKeyName
enum class EBBKeyName : uint8_t {
	SelfActor = 0,
	Enemy = 1,
	AIState = 2,
	HasLineOfSight = 3,
	EnemyLastLocation = 4,
	MAX = 5,
	EBBKeyName_MAX = 6,
};

// Enum Kangaroo.EEggsplosivesAttackType
enum class EEggsplosivesAttackType : uint8_t {
	GunSweep = 0,
	ThrowGrenades = 1,
	Kamikaze = 2,
	ThrowKnives = 3,
	Lunges = 4,
	BrandishOrRevolver = 5,
	GunSweepSecondary = 6,
	MissilesLaunch = 7,
	Ramming = 8,
	KamikazeRobots = 9,
	MAX = 10,
	EEggsplosivesAttackType_MAX = 11,
};

// Enum Kangaroo.EEnemyWaveMode
enum class EEnemyWaveMode : int32_t {
	BossHealthBased = 0,
	Sequential = 1,
	InfiniteIfBossAlive = 2,
	BossHealthThreshold = 3,
	EEnemyWaveMode_MAX = 4,
};

// Enum Kangaroo.FGridCell
enum class EFGridCell : int32_t {
	Background = 0,
	Floor = 1,
	WallT = 2,
	WallB = 3,
	WallL = 4,
	WallR = 5,
	WallLT = 6,
	WallRT = 7,
	WallRB = 8,
	WallLB = 9,
	WallExtLT = 10,
	WallExtRT = 11,
	WallExtRB = 12,
	WallExtLB = 13,
	WallInterior = 14,
	FloorExternal = 15,
	FloorT = 16,
	FloorB = 17,
	FloorL = 18,
	FloorR = 19,
	FloorLT = 20,
	FloorRT = 21,
	FloorRB = 22,
	FloorLB = 23,
	FloorExtLT = 24,
	FloorExtRT = 25,
	FloorExtRB = 26,
	FloorExtLB = 27,
	FGridCell_MAX = 28,
};

// Enum Kangaroo.FGridCellObject
enum class EFGridCellObject : int32_t {
	None = 0,
	Gate = 1,
	SpawnArea = 2,
	Obstacle = 3,
	Decoration = 4,
	Enemy = 5,
	EnemyWaypoint = 6,
	ObstacleAndDecoration = 7,
	FGridCellObject_MAX = 8,
};

// Enum Kangaroo.FGunCategory
enum class EFGunCategory : int32_t {
	Pistol = 0,
	Shotgun = 1,
	SMG = 2,
	AR = 3,
	DMR_SR = 4,
	Heavy = 5,
	FGunCategory_MAX = 6,
};

// Enum Kangaroo.FKangarooBingoH3Upgrade
enum class EFKangarooBingoH3Upgrade : uint8_t {
	PointBlank = 0,
	TriggerHappy = 1,
	Sharpshooter = 2,
	Looter = 3,
	MAX = 4,
	Easier_Headshots = 5,
	DamageUp_CloseRange = 6,
	DamageUp_FarRange = 7,
	FKangarooBingoH3Upgrade_MAX = 8,
};

// Enum Kangaroo.FKangarooBingoV3Upgrade
enum class EFKangarooBingoV3Upgrade : uint8_t {
	RunAndGun = 0,
	Exploiter = 1,
	TacticoolReloads = 2,
	Sniper = 3,
	MAX = 4,
	Reduced_Damage_After_TakingDamage = 5,
	Grenade_Damage_Bonus = 6,
	FKangarooBingoV3Upgrade_MAX = 7,
};

// Enum Kangaroo.FKangarooDefaultUpgrade
enum class EFKangarooDefaultUpgrade : uint8_t {
	LuckyPan = 0,
	TacticalRoll = 1,
	ExtMagazine = 2,
	QuickdrawMagazine = 3,
	LastStand = 4,
	Momentum = 5,
	ShoulderPads = 6,
	Vest = 7,
	FirstBlood = 8,
	Patience = 9,
	HardHitter = 10,
	StunGrenade = 11,
	MolotovCocktail = 12,
	Backpack = 13,
	MedicalTraining = 14,
	RedDotSight = 15,
	MAX = 16,
	Higher_RPM_After_Roll = 17,
	Shotgun_Damage_Up = 18,
	SMG_Damage_Up = 19,
	AR_Damage_Up = 20,
	LMG_Damage_Up = 21,
	DMR_SR_Damage_Up = 22,
	SG_Bullets_Penetrate_Enemies = 23,
	SMG_Larger_Mag = 24,
	AR_Larger_Mag = 25,
	Heavy_Larger_Mag = 26,
	SR_Bullets_Penetrate_Enemies = 27,
	Shotgun_Faster_Reload = 28,
	SMG_Faster_Reload = 29,
	AR_Faster_Reload = 30,
	LMG_Faster_Reload = 31,
	DMR_SR_Faster_Reload = 32,
	Choke = 33,
	Vertical_Grip = 34,
	Angle_Grip = 35,
	Bipod = 36,
	Finger_Grip = 37,
	Double_Magazine_Size_But_Same_Ammo_Consumed = 38,
	Melee_Drain = 39,
	Overall_Damage_Bonus = 40,
	Faster_Melee = 41,
	Overall_Less_Spread = 42,
	Movement_Speed_Bonus_Per_Kill = 43,
	FKangarooDefaultUpgrade_MAX = 44,
};

// Enum Kangaroo.FObstacleMode
enum class EFObstacleMode : int32_t {
	None = 0,
	ColliderBound = 1,
	RenderBound = 2,
	FObstacleMode_MAX = 3,
};

// Enum Kangaroo.FSizeGroup
enum class EFSizeGroup : int32_t {
	Large = 0,
	Medium = 1,
	Small = 2,
	Decoration = 3,
	MAX = 4,
	FSizeGroup_MAX = 5,
};

// Enum Kangaroo.EGateTransition
enum class EGateTransition : int32_t {
	None = 0,
	Close = 1,
	Open = 2,
	EGateTransition_MAX = 3,
};

// Enum Kangaroo.EGunActionType
enum class EGunActionType : uint8_t {
	BOLT_ACTION = 0,
	SEMI_AUTOMATIC = 1,
	AUTOMATIC = 2,
	EGunActionType_MAX = 3,
};

// Enum Kangaroo.EGunSlotType
enum class EGunSlotType : uint8_t {
	Rifle_Primary = 0,
	Rifle_Secondary = 1,
	Pistol = 2,
	MAX = 3,
	EGunSlotType_MAX = 4,
};

// Enum Kangaroo.EHolsterType
enum class EHolsterType : uint8_t {
	Rifle_Primary = 0,
	Rifle_Secondary = 1,
	Pistol = 2,
	Melee = 3,
	Throwable = 4,
	MAX = 5,
	EHolsterType_MAX = 6,
};

// Enum Kangaroo.EKamikazeState
enum class EKamikazeState : uint8_t {
	None = 0,
	Igniting = 1,
	Flying = 2,
	Stunned = 3,
	PullingBack = 4,
	EKamikazeState_MAX = 5,
};

// Enum Kangaroo.EKangarooAimingType
enum class EKangarooAimingType : uint8_t {
	Classic = 0,
	Synthetik = 1,
	Arcade = 2,
	EKangarooAimingType_MAX = 3,
};

// Enum Kangaroo.EKangarooAmmoType
enum class EKangarooAmmoType : uint8_t {
	Ammo_12_Gauge = 0,
	Ammo_SMG = 1,
	Ammo_556mm = 2,
	Ammo_762mm = 3,
	MAX = 4,
	EKangarooAmmoType_MAX = 5,
};

// Enum Kangaroo.EKangarooDifficulty
enum class EKangarooDifficulty : uint8_t {
	Easy = 0,
	Normal = 1,
	Hard = 2,
	MAX = 3,
	EKangarooDifficulty_MAX = 4,
};

// Enum Kangaroo.EKangarooLobbyMenuItem
enum class EKangarooLobbyMenuItem : uint8_t {
	Kangaroo_Lobby_HardMode = 0,
	Kangaroo_Lobby_Start = 1,
	Kangaroo_Lobby_Leaderboard = 2,
	Kangaroo_Lobby_Help = 3,
	Kangaroo_Lobby_QuitGame = 4,
	Kangaroo_Lobby_MAX = 5,
};

// Enum Kangaroo.EKangarooSystemMenuItem
enum class EKangarooSystemMenuItem : uint8_t {
	Kangaroo_System_Resume = 0,
	Kangaroo_System_Upgrade = 1,
	Kangaroo_System_Help = 2,
	Kangaroo_System_GiveUp = 3,
	Kangaroo_System_QuitGame = 4,
	Kangaroo_System_MAX = 5,
};

// Enum Kangaroo.EKangarooTestCommandBasicGun
enum class EKangarooTestCommandBasicGun : uint8_t {
	BasicCrossbow = 0,
	BasicPistol = 1,
	BasicRevolver = 2,
	BasicSawedOff = 3,
	MAX = 4,
	EKangarooTestCommandBasicGun_MAX = 5,
};

// Enum Kangaroo.EKangarooTestCommandGun
enum class EKangarooTestCommandGun : uint8_t {
	AKM = 0,
	AUG = 1,
	Beryl = 2,
	Bizon = 3,
	DBS = 4,
	DoubleBarrelShotgun = 5,
	DP28 = 6,
	Groza = 7,
	Kar98k = 8,
	M16A4 = 9,
	M249 = 10,
	M416 = 11,
	MG3 = 12,
	MicroUZI = 13,
	Mini14 = 14,
	Mutant = 15,
	S12K = 16,
	S1897 = 17,
	SCAR = 18,
	SKS = 19,
	SLR = 20,
	TommyGun = 21,
	UMP45 = 22,
	Vector = 23,
	Win94 = 24,
	MAX = 25,
	EKangarooTestCommandGun_MAX = 26,
};

// Enum Kangaroo.EMapName
enum class EMapName : uint8_t {
	KARAKIN = 0,
	VIKENDI = 1,
	SANHOK = 2,
	MIRAMAR = 3,
	PARAMO = 4,
	ERANGEL = 5,
	EMapName_MAX = 6,
};

// Enum Kangaroo.EMeleeAttackType
enum class EMeleeAttackType : int32_t {
	None = 0,
	Swing = 1,
	Lunge = 2,
	EMeleeAttackType_MAX = 3,
};

// Enum Kangaroo.EThrowDistance
enum class EThrowDistance : uint8_t {
	Short = 0,
	Long = 1,
	MAX = 2,
	EThrowDistance_MAX = 3,
};

// Enum Kangaroo.UCollectibleSpecialEffect
enum class EUCollectibleSpecialEffect : uint8_t {
	None = 0,
	Heal = 1,
	UniversalAmmo = 2,
	MAX = 3,
	UCollectibleSpecialEffect_MAX = 4,
};

// Enum Kangaroo.EUpgradeFamily
enum class EUpgradeFamily : uint8_t {
	Default = 0,
	BingoV3 = 1,
	BingoH3 = 2,
	BingoH5 = 3,
	EUpgradeFamily_MAX = 4,
};

// Enum Kangaroo.EWeaponSlotType
enum class EWeaponSlotType : uint8_t {
	Pistol = 0,
	Rifle = 1,
	Throwable = 2,
	Melee = 3,
	MAX = 4,
	EWeaponSlotType_MAX = 5,
};

// Enum Kangaroo.*4b9c132132
enum class E_4b9c132132 : uint8_t {
	_78bb52fa68 = 0,
	_f86b228ae4 = 1,
	_771ffa19fd = 2,
	_30b4879fde = 3,
	_4b9c132132_MAX = 4,
};

// Enum Kangaroo.*6d33f1ee1e
enum class E_6d33f1ee1e : int32_t {
	_c79a8d3455 = 0,
	_3cdfb97888 = 1,
	_24e76a2a11 = 2,
	_6d33f1ee1e_MAX = 3,
};

// Enum Kangaroo.*6fadf3acfa
enum class E_6fadf3acfa : int32_t {
	_23cf00844c = -1,
	_ce5183bb70 = 0,
	_befe5642ba = 1,
	_d8d8b9fed0 = 2,
	_86170c1313 = 3,
	_9b545ac327 = 4,
	_7af774c04e = 5,
	_fe28494424 = 6,
	_00b5e4e311 = 7,
	_99dc30b701 = 8,
	_7ebb9e3b7e = 9,
	_35478c616e = 10,
	_e6530bf009 = 11,
	_4cd8ddf744 = 12,
	_732835145a = 13,
	_78164b5769 = 14,
	_2032372622 = 15,
	_f69f600037 = 16,
	_0a8c93cd7f = 17,
	_85461956d2 = 18,
	_96abce4fe2 = 19,
	_6669bb2a64 = 20,
	_94a3ffc96f = 21,
	_64ad48a0e6 = 22,
	_039638132d = 23,
	_f506799687 = 24,
	_6fadf3acfa_MAX = 25,
};

// ScriptStruct Kangaroo.Collection
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FCollection
{
public:
	TArray<U_4e5cde9124*> _763c2810e7; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t _53d4ff4242; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Duration; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _a8e3a8d248; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct Kangaroo.EnemyInfo
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FEnemyInfo
{
public:
	char pad_0[0x18]; // 0x0000(0x0018)
	AKangarooPawn* Pawn; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_20[0x8]; // 0x0020(0x0008)
};

// ScriptStruct Kangaroo.Foo
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct FFoo
{
public:
	char pad_0[0x1]; // 0x0000(0x0001)
};

// ScriptStruct Kangaroo.KangarooCreditsCategory
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FKangarooCreditsCategory
{
public:
	TArray<FKangarooCreditsEntry> Entries; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString CategoryName; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Kangaroo.KangarooCreditsEntry
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FKangarooCreditsEntry
{
public:
	UFlipbookSetAsset* RunFlipbooks; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Name; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Kangaroo.KangarooUpgradeTableRow
// Reflected property span: 0x0060 (Inherited: 0x0008)
struct FKangarooUpgradeTableRow : FTableRowBase
{
public:
	E_6fadf3acfa Type; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsBingoBonus; // 0x000C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D[0x3]; // 0x000D(0x0003)
	FText Name; // 0x0010(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FText Desc; // 0x0028(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	UTexture2D* Icon; // 0x0040(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<float> UpgradeValues; // 0x0048(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	UCurveFloat* UpgradeValueCurve; // 0x0058(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Kangaroo.LevelLayout
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct FLevelLayout
{
public:
	TArray<FRoom> Rooms; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	FVector2D SpawnPoint; // 0x0010(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FBox2D SpawnArea; // 0x0018(0x0014)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
	TArray<F_45a033542b> Grid; // 0x0030(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	int32_t Width; // 0x0040(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Height; // 0x0044(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TotalNumEnemies; // 0x0048(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4C[0x4]; // 0x004C(0x0004)
};

// ScriptStruct Kangaroo.LevelSaveData
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FLevelSaveData
{
public:
	TArray<float> StageTime; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Kangaroo.Room
// Reflected property span: 0x0080 (Inherited: 0x0000)
struct FRoom
{
public:
	FBox2D Bounds; // 0x0000(0x0014)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FBox2D Gate; // 0x0014(0x0014)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool Horizontal; // 0x0028(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool Right; // 0x0029(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsBossRoom; // 0x002A(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsExitRoom; // 0x002B(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsLastRoomBeforeExitRoom; // 0x002C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsLastStandardEnemyRoom; // 0x002D(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2E[0x2]; // 0x002E(0x0002)
	int32_t MaxIrregularityDepth; // 0x0030(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DeviationX; // 0x0034(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	URoomTheme* AssignedTheme; // 0x0038(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumStandardEnemies; // 0x0040(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumBosses; // 0x0044(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumGunDroppers; // 0x0048(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AllEnemiesBeforeThisRoom; // 0x004C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AreaTaken; // 0x0050(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_54[0x4]; // 0x0054(0x0004)
	F_dff06e0aa0 EnemyDistribution; // 0x0058(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	AGateDoors* GateDoors; // 0x0068(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<AActor*> CenteredActors; // 0x0070(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Kangaroo.*08b4d5b668
// Reflected property span: 0x000C (Inherited: 0x0000)
struct F_08b4d5b668
{
public:
	float ToleranceRadius; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StartDistance; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SpeedMult; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Kangaroo.*0930bd1692
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_0930bd1692
{
public:
	TArray<TSubclassOf<AActor>> Classes; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Kangaroo.*0aa3eb8b87
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_0aa3eb8b87
{
public:
	TMap<FName, UKangarooWeaponAnim*> Anims; // 0x0000(0x0050)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Kangaroo.*116b34d0f4
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_116b34d0f4
{
public:
	char pad_0[0x18]; // 0x0000(0x0018)
	UKangarooPawnDataAsset* Instigator; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Kangaroo.*15939b6b45
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_15939b6b45
{
public:
	FName WallStartLeft; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName WallStartRight; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName WallMidLeft; // 0x0010(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName WallMidRight; // 0x0018(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName tower; // 0x0020(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName Passage; // 0x0028(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Kangaroo.*1d816be415
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_1d816be415
{
public:
	UKangarooPawnDataAsset* PawnData; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D SpawnLocation; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumWaypoints; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t WaypointAreaExtent; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsBoss; // 0x0018(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x7]; // 0x0019(0x0007)
};

// ScriptStruct Kangaroo.*2129f6889e
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct F_2129f6889e
{
public:
	AKangarooWeaponBase* Owner; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x58]; // 0x0008(0x0058)
};

// ScriptStruct Kangaroo.*218c194d7a
// Reflected property span: 0x002C (Inherited: 0x0000)
struct F_218c194d7a
{
public:
	F_08b4d5b668 SpawnArrival; // 0x0000(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_08b4d5b668 PickUpArrival; // 0x000C(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float SpawnDepartureAcceleration; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PickupDepartureAcceleration; // 0x001C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector PlayerPickupIdleTargetOffset; // 0x0020(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Kangaroo.*24d6e43c31
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_24d6e43c31
{
public:
	UCollectibleDataAsset* Data; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x10]; // 0x0008(0x0010)
};

// ScriptStruct Kangaroo.*29732fba59
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct F_29732fba59
{
public:
	AActor* Actor; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ULevelModuleComponent* Component; // 0x0008(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_10[0x38]; // 0x0010(0x0038)
};

// ScriptStruct Kangaroo.*2cdc60ef33
// Reflected property span: 0x0030 (Inherited: 0x0030)
struct F_2cdc60ef33 : F_a9b4a22de4
{
public:
};

// ScriptStruct Kangaroo.*304dafbee3
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_304dafbee3
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	UKangarooThrowableDataAsset* Info; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_10[0x10]; // 0x0010(0x0010)
};

// ScriptStruct Kangaroo.*322e2ba5d9
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_322e2ba5d9
{
public:
	AKangarooWeaponBase* Owner; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x28]; // 0x0008(0x0028)
};

// ScriptStruct Kangaroo.*3a2883b20d
// Reflected property span: 0x0018 (Inherited: 0x0008)
struct F_3a2883b20d : FTableRowBase
{
public:
	FName _45f642fa87; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _c4f0d85325; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
};

// ScriptStruct Kangaroo.*40c7836a85
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct F_40c7836a85
{
public:
	float MaxFillPercent; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MinSeparation; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxPlacementAttempts; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxPlacementAttemptsOfSingleType; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxTemplateChoiceAttempts; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Kangaroo.*45a033542b
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_45a033542b
{
public:
	EFGridCellObject Object; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EFGridCell Cell; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Kangaroo.*487025e7ba
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct F_487025e7ba
{
public:
	float MinHorizontalDeviation; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxHorizontalDeviation; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MinVerticalDeviation; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxVerticalDeviation; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool ForceVerticalConnection; // 0x0010(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x3]; // 0x0011(0x0003)
};

// ScriptStruct Kangaroo.*4e89989631
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_4e89989631
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	UKangarooWeaponDataAsset* Info; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	AKangarooWeaponBase* Actor; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Kangaroo.*54103452bd
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_54103452bd
{
public:
	UKangarooPawnDataAsset* PawnData; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MinDifficulty; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxDifficulty; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Probability; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaximumPerStage; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MinWaypoints; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxWaypoints; // 0x001C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t WaypointAreaExtent; // 0x0020(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
};

// ScriptStruct Kangaroo.*54a750a520
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_54a750a520
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
	TArray<F_116b34d0f4> Requests; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Kangaroo.*57c7f7ba10
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_57c7f7ba10
{
public:
	UKangarooPawnDataAsset* PawnData; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MinWaypoints; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxWaypoints; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t WaypointAreaExtent; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
};

// ScriptStruct Kangaroo.*5aab0e0333
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_5aab0e0333
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
};

// ScriptStruct Kangaroo.*5eac6f065a
// Reflected property span: 0x000C (Inherited: 0x0000)
struct F_5eac6f065a
{
public:
	FVector2D _28863741ea; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _f6f78cac4d; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Kangaroo.*5ec99626e6
// Reflected property span: 0x0068 (Inherited: 0x0000)
struct F_5ec99626e6
{
public:
	float ExplosionRadius; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ShakeRadius; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ShakeIntensity; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BaseDamage; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ExplosionHeight; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
	TSubclassOf<U_5956b1b4ea> DamageType; // 0x0018(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UParticleSystem* ExplosionPS; // 0x0020(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UPaperFlipbook* ExplosionFlipbook; // 0x0028(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UPaperFlipbook* SecondaryExplosionFlipbook; // 0x0030(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ExplosionAnimationHeight; // 0x0038(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ExplosionFlipbookScale; // 0x003C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SecondaryExplosionAnimationHeight; // 0x0040(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SecondaryExplosionFlipbookScale; // 0x0044(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName ExplosionQueryProfile; // 0x0048(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float NoiseRange; // 0x0050(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_54[0x4]; // 0x0054(0x0004)
	UAkAudioEvent* ExplosionSound; // 0x0058(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UDamageFieldData* SpawnDamageField; // 0x0060(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Kangaroo.*5f738d7b7c
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_5f738d7b7c
{
public:
	FName DisplayedName; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UPaperSprite* FlyingCollectibleSprite; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AmmoPerCollectible; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
};

// ScriptStruct Kangaroo.*6b0a320de4
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_6b0a320de4
{
public:
	TMap<FName, UKangarooWeaponAnimBase*> Anims; // 0x0000(0x0050)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Kangaroo.*6b6003c5e3
// Reflected property span: 0x000C (Inherited: 0x0000)
struct F_6b6003c5e3
{
public:
	float _76d65c753f; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t EnemyCount; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _984457d87a; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
};

// ScriptStruct Kangaroo.*921c99a470
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_921c99a470
{
public:
	UPhysicalMaterial* PhysicalMaterial; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float InitialLinearVelocity; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float InitialAngularVelocity; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LinearDamping; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AngularDamping; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DirectionModulationDegrees; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LinearVelocityModulation; // 0x001C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AngularVelocityModulation; // 0x0020(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
};

// ScriptStruct Kangaroo.*9fc72baf7b
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_9fc72baf7b
{
public:
	UPaperSprite* Sprite; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x8]; // 0x0008(0x0008)
};

// ScriptStruct Kangaroo.*a10bbf55f8
// Reflected property span: 0x0034 (Inherited: 0x0000)
struct F_a10bbf55f8
{
public:
	float PlayerHealthMult; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PlayerTakenDamageMult; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float EnemyFireRateMult; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float EnemyAttackCooldownMult; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float EnemyKamikazeCooldownMult; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float EnemyKamikazeStunDurationMult; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float EnemyKamikazeIgnitionDelayMult; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float EnemyKamikazeExplosionRadiusMult; // 0x001C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float EnemyRollSpeedMult; // 0x0020(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float EnemyRollCooldownMult; // 0x0024(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float EnemyMovementSpeedMultiplier; // 0x0028(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float EnemyRecoilMultiplier; // 0x002C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MedkitDropProbabilityScale; // 0x0030(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Kangaroo.*ac7934086c
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_ac7934086c
{
public:
	char pad_0[0x18]; // 0x0000(0x0018)
	UKangarooGunInfoAsset* Info; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_20[0x10]; // 0x0020(0x0010)
};

// ScriptStruct Kangaroo.*b4c6f9616a
// Reflected property span: 0x000C (Inherited: 0x0000)
struct F_b4c6f9616a
{
public:
	char pad_0[0xC]; // 0x0000(0x000C)
};

// ScriptStruct Kangaroo.*b618319be2
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_b618319be2
{
public:
	UKangarooMeleeDataAsset* Info; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x10]; // 0x0008(0x0010)
};

// ScriptStruct Kangaroo.*c4269c6c77
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct F_c4269c6c77
{
public:
	char pad_0[0x1]; // 0x0000(0x0001)
};

// ScriptStruct Kangaroo.*c699b8133f
// Reflected property span: 0x0068 (Inherited: 0x0000)
struct F_c699b8133f
{
public:
	float FallHeight; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FallDuration; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SwingDuration; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SwingRadius; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SwingPawnRotationMult; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SwingAngle; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SwingSpeedMultiplier; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PlayLandingSoundWhenProgressLeft; // 0x001C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PlayLandingAnimationWhenProgressLeft; // 0x0020(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector ParachuteOffset; // 0x0024(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector AdditionalParachuteShadowOffset; // 0x0030(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector AdditionalParachuteShadowOppositeOffset; // 0x003C(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* SwingSound; // 0x0048(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* LandingSound; // 0x0050(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UPaperFlipbook* ParachuteFallFlipbook; // 0x0058(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UPaperFlipbook* ParachuteDropFlipbook; // 0x0060(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Kangaroo.*d9430d1a14
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct F_d9430d1a14
{
public:
	float Duration; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BaseDamage; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TriggerRadius; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StartDamagingAtProgress; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StopDamagingAtProgress; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Cooldown; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SwingStartAngle; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SwingEndAngle; // 0x001C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LaunchPower; // 0x0020(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool ForceLaunchIfRollNotPossible; // 0x0024(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_25[0x3]; // 0x0025(0x0003)
	FVector2D HoldingOffset; // 0x0028(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* InitiateSound; // 0x0030(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* PawnImpactSound; // 0x0038(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool UseBoxTrigger; // 0x0040(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_41[0x7]; // 0x0041(0x0007)
};

// ScriptStruct Kangaroo.*dff06e0aa0
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_dff06e0aa0
{
public:
	TArray<F_1d816be415> Enemies; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct Kangaroo.*e1f971c774
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_e1f971c774
{
public:
	TArray<F_ec433e294c> Modules; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
	char pad_10[0x10]; // 0x0010(0x0010)
};

// ScriptStruct Kangaroo.*ec433e294c
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_ec433e294c
{
public:
	AActor* Template; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x10]; // 0x0008(0x0010)
};

// ScriptStruct Kangaroo.*ee22621345
// Reflected property span: 0x00E0 (Inherited: 0x0000)
struct F_ee22621345
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
	F_ac7934086c _c859c045b9[3]; // 0x0010(0x0090)  (CPF_Transient, CPF_NativeAccessSpecifierPublic)
	F_304dafbee3 Throwable; // 0x00A0(0x0020)  (CPF_Transient, CPF_NativeAccessSpecifierPublic)
	F_b618319be2 Melee; // 0x00C0(0x0018)  (CPF_Transient, CPF_NativeAccessSpecifierPublic)
	char pad_D8[0x8]; // 0x00D8(0x0008)
};

// ScriptStruct Kangaroo.*f6738731a8
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_f6738731a8
{
public:
	FName TagName; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Probability; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxInRoom; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_10[0x8]; // 0x0010(0x0008)
};

// ScriptStruct Kangaroo.*fc9853ef0c
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_fc9853ef0c
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
	UKangarooPawnDataAsset* _7c6f895d36; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_18[0x10]; // 0x0018(0x0010)
};

