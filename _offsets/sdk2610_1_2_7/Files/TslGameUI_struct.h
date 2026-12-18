// Enum TslGameUI.EBlueBlockerStateUIType
enum class EBlueBlockerStateUIType : uint8_t {
	None = 0,
	Active = 1,
	Deactive = 2,
	Hide = 3,
	EBlueBlockerStateUIType_MAX = 4,
};

// Enum TslGameUI.EBlueZoneAlarmOutline
enum class EBlueZoneAlarmOutline : uint8_t {
	StartSoon = 0,
	Start = 1,
	EndSoon = 2,
	End = 3,
	None = 4,
	EBlueZoneAlarmOutline_MAX = 5,
};

// Enum TslGameUI.ECountInfoAnimType
enum class ECountInfoAnimType : int32_t {
	None = 0,
	Default = 1,
	Decreasing = 2,
	Increasing = 3,
	Warning = 4,
	Emerging = 5,
	Vanishing = 6,
	ECountInfoAnimType_MAX = 7,
};

// Enum TslGameUI.ECounterWidgetType
enum class ECounterWidgetType : uint8_t {
	Assist = 0,
	ECounterWidgetType_MAX = 1,
};

// Enum TslGameUI.EDebugCrosshairType
enum class EDebugCrosshairType : uint8_t {
	None = 0,
	Rifle = 1,
	Shotgun = 2,
	Pistol = 3,
	EDebugCrosshairType_MAX = 4,
};

// Enum TslGameUI.EDirectMessageColorType
enum class EDirectMessageColorType : uint8_t {
	Alert = 0,
	System = 1,
	Chat = 2,
	Clan = 3,
	MAX = 4,
	EDirectMessageColorType_MAX = 5,
};

// Enum TslGameUI.EDisplayPlayerInfoType
enum class EDisplayPlayerInfoType : uint8_t {
	PlayerList = 0,
	EngagedEnemies = 1,
	NearbyPlayers = 2,
	OtherEngagements = 3,
	ObserverTeamInfoList = 4,
	EDisplayPlayerInfoType_MAX = 5,
};

// Enum TslGameUI.EDragState
enum class EDragState : uint8_t {
	Block = 0,
	Backpack = 1,
	Drop = 2,
	Equip = 3,
	Swap = 4,
	Trunk = 5,
	None = 6,
	EDragState_MAX = 7,
};

// Enum TslGameUI.EDuelUIState
enum class EDuelUIState : uint8_t {
	None = 0,
	Battle = 1,
	Spectating = 2,
	MAX = 3,
	EDuelUIState_MAX = 4,
};

// Enum TslGameUI.EDuelUITeam
enum class EDuelUITeam : uint8_t {
	None = 0,
	MyTeam = 1,
	OpposingTeam = 2,
	MAX = 3,
	EDuelUITeam_MAX = 4,
};

// Enum TslGameUI.EFlowTextState
enum class EFlowTextState : uint8_t {
	None = 0,
	Wait = 1,
	FlowLeftOut = 2,
	FlowLeftIn = 3,
	FlowRightOut = 4,
	FlowRightIn = 5,
	BlinkAnimation = 6,
	EFlowTextState_MAX = 7,
};

// Enum TslGameUI.EGuideKeyType
enum class EGuideKeyType : uint8_t {
	PickUp = 0,
	Drop = 1,
	QuickPickUp = 2,
	QuickDrop = 3,
	QuickPack = 4,
	Equip = 5,
	Unequip = 6,
	Swap = 7,
	Detach = 8,
	Unpack = 9,
	Use = 10,
	SwitchSlot = 11,
	QuickSwap = 12,
	Cancel = 13,
	Apply = 14,
	Purchase = 15,
	DetachAll = 16,
	UnpackAll = 17,
	PickUpAmount = 18,
	DropAmount = 19,
	SwapWeapon = 20,
	DropWeapon = 21,
	QuickEquip_GearSecondary = 22,
	QuickEquip_NoHold = 23,
	QuickEquip_MeleeThrowable = 24,
	QuickEquip = 25,
	MoveToTrunk = 26,
	DropFromTrunk = 27,
	VicinityToTrunk = 28,
	WeaponToTrunk = 29,
	Pack = 30,
	Pack_NoHold = 31,
	None = 32,
	EGuideKeyType_MAX = 33,
};

// Enum TslGameUI.EIBRMatchResultState
enum class EIBRMatchResultState : uint8_t {
	PersonalResult = 0,
	TeamResult = 1,
	MatchResult = 2,
	EIBRMatchResultState_MAX = 3,
};

// Enum TslGameUI.ELoadingScreenType
enum class ELoadingScreenType : uint8_t {
	NONE = 0,
	ICE_BRAKE = 1,
	RULE_SET = 2,
	WEAPON = 3,
	ATTACHMENT = 4,
	EQUIPMENT = 5,
	ITEM = 6,
	VEHICLE = 7,
	SYSTEM = 8,
	DEFAULT = 9,
	GAME_MODE = 10,
	EXPOSE_WITH_HIGHEST_PRIORITY = 11,
	ELoadingScreenType_MAX = 12,
};

// Enum TslGameUI.ELobbyCursorState
enum class ELobbyCursorState : uint8_t {
	Default = 0,
	Hover = 1,
	Click = 2,
	ELobbyCursorState_MAX = 3,
};

// Enum TslGameUI.ELobbyNameTagState
enum class ELobbyNameTagState : uint8_t {
	Lobby = 0,
	InMenu = 1,
	Away = 2,
	Playing = 3,
	Offline = 4,
	MAX = 5,
	ELobbyNameTagState_MAX = 6,
};

// Enum TslGameUI.MatchResultTypeEnum
enum class EMatchResultTypeEnum : uint8_t {
	INVALID = 0,
	DEFAULT = 1,
	OBSERVER = 2,
	LEAGUE = 3,
	TYPE_NUM = 4,
	MatchResultTypeEnum_MAX = 5,
};

// Enum TslGameUI.ENoReloadGuideType
enum class ENoReloadGuideType : uint8_t {
	Alwyas = 0,
	WhenCurrentWeapon = 1,
	ENoReloadGuideType_MAX = 2,
};

// Enum TslGameUI.EObserverCanvasSwitcherIndex
enum class EObserverCanvasSwitcherIndex : uint8_t {
	Default = 0,
	TeamItem = 1,
	Ranks = 2,
	EObserverCanvasSwitcherIndex_MAX = 3,
};

// Enum TslGameUI.EObserverRank
enum class EObserverRank : uint8_t {
	Kill = 0,
	DamageDealt = 1,
	DamageTaken = 2,
	EObserverRank_MAX = 3,
};

// Enum TslGameUI.EOptionWidgetPanel
enum class EOptionWidgetPanel : uint8_t {
	Side = 0,
	Content = 1,
	EOptionWidgetPanel_MAX = 2,
};

// Enum TslGameUI.EPresetNumSlotState
enum class EPresetNumSlotState : uint8_t {
	Normal = 0,
	Focus = 1,
	Select = 2,
	Lock = 3,
	Disable = 4,
	FocusConsole = 5,
	SelectFocus = 6,
	SelectFocusConsole = 7,
	EPresetNumSlotState_MAX = 8,
};

// Enum TslGameUI.ERankGuideType
enum class ERankGuideType : uint8_t {
	ForElementaryRank = 0,
	ForExpertRank = 1,
	ERankGuideType_MAX = 2,
};

// Enum TslGameUI.ERoundEndPointType
enum class ERoundEndPointType : uint8_t {
	Empty = 0,
	Lost = 1,
	Won = 2,
	Draw = 3,
	ERoundEndPointType_MAX = 4,
};

// Enum TslGameUI.ESpeakingIcon
enum class ESpeakingIcon : uint8_t {
	None = 0,
	Speaking = 1,
	Restricted = 2,
	Disable = 3,
	Collapsed = 4,
	ESpeakingIcon_MAX = 5,
};

// Enum TslGameUI.ETMapWayPointDisplay
enum class ETMapWayPointDisplay : uint8_t {
	Direction = 0,
	Destination = 1,
	Ping = 2,
	ETMapWayPointDisplay_MAX = 3,
};

// Enum TslGameUI.ETextChangeRejectReason
enum class ETextChangeRejectReason : uint8_t {
	None = 0,
	NonAlphabetOrDigit = 1,
	TooLong = 2,
	RegexMismatch = 3,
	ETextChangeRejectReason_MAX = 4,
};

// Enum TslGameUI.ETslFlareGunWidgetDisplayType
enum class ETslFlareGunWidgetDisplayType : uint8_t {
	Worldmap = 0,
	Hud = 1,
	ETslFlareGunWidgetDisplayType_MAX = 2,
};

// Enum TslGameUI.ETslMapMarkerTowerState
enum class ETslMapMarkerTowerState : uint8_t {
	Enable = 0,
	Active = 1,
	Disable = 2,
	ETslMapMarkerTowerState_MAX = 3,
};

// Enum TslGameUI.ETslMatchResultDisplayStatType
enum class ETslMatchResultDisplayStatType : uint8_t {
	Invalid = 0,
	Ranking = 1,
	NumKills = 2,
	NumHeadShotKills = 3,
	NumAssists = 4,
	DamageDealtOnEnemy = 5,
	DamageTaken = 6,
	DamageDealtRatio = 7,
	NumAssistToRevive = 8,
	NumUsedHealItems = 9,
	NumUsedBoostItems = 10,
	NumUsedThrowableItems = 11,
	ETslMatchResultDisplayStatType_MAX = 12,
};

// Enum TslGameUI.ETslMatchResultStatsEntryType
enum class ETslMatchResultStatsEntryType : uint8_t {
	None = 0,
	PlayerStats = 1,
	TeamStats = 2,
	ETslMatchResultStatsEntryType_MAX = 3,
};

// Enum TslGameUI.ETslPulseAnimationType
enum class ETslPulseAnimationType : uint8_t {
	None = 0,
	Fire = 1,
	Damaged = 2,
	Electric = 3,
	TeamInfoIcon = 4,
	MAX = 5,
	ETslPulseAnimationType_MAX = 6,
};

// Enum TslGameUI.ETslWheelWidgetMouseCursorDirectionType
enum class ETslWheelWidgetMouseCursorDirectionType : uint8_t {
	ABSOLUTE_COORD = 0,
	AREA_RESTRICTED_COORD = 1,
	CIRCULAR_RESTRICTED_COORD = 2,
	ETslWheelWidgetMouseCursorDirectionType_MAX = 3,
};

// Enum TslGameUI.ETslWheelWidgetSelectType
enum class ETslWheelWidgetSelectType : uint8_t {
	BY_CLICK = 0,
	BY_RELEASE = 1,
	BY_MAX = 2,
};

// Enum TslGameUI.EWorldMapRadialMode
enum class EWorldMapRadialMode : uint8_t {
	MapMarker = 0,
	WayPointPing = 1,
	EWorldMapRadialMode_MAX = 2,
};

// Enum TslGameUI.*f2a807ff68
enum class E_f2a807ff68 : uint8_t {
	_1057b46ace = 0,
	_4f4bcfadcb = 1,
	_3093ac317c = 2,
	_f76dac7421 = 3,
	_f2a807ff68_MAX = 4,
};

// ScriptStruct TslGameUI.ActionAndUnAvailableKeys
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FActionAndUnAvailableKeys : FTableRowBase
{
public:
	FName ActionName; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FKey> _c9542c28c9; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.BorderBrushType
// Reflected property span: 0x00A0 (Inherited: 0x0000)
struct FBorderBrushType
{
public:
	FSlateBrush Background; // 0x0000(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	FLinearColor BrushColor; // 0x0090(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.CauseOfDeathData
// Reflected property span: 0x0030 (Inherited: 0x0008)
struct FCauseOfDeathData : FTableRowBase
{
public:
	UTexture2D* _92bdd36744; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _2020aa16e9; // 0x0010(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x7]; // 0x0011(0x0007)
	FText KillerName; // 0x0018(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.ConflictActionList
// Reflected property span: 0x0070 (Inherited: 0x0008)
struct FConflictActionList : FTableRowBase
{
public:
	int32_t _7a2cc44be1; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	TArray<FName> _47e3bec729; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TMap<FString, F_e38be1df08> ConflictActionList; // 0x0020(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.DirectionTextData
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FDirectionTextData
{
public:
	FText DirectionText; // 0x0000(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FLinearColor TextColor; // 0x0018(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.ElementaryRankGuidePercentConfig
// Reflected property span: 0x0018 (Inherited: 0x0008)
struct FElementaryRankGuidePercentConfig : FTableRowBase
{
public:
	float ShowElementaryRankPercentForElementaryRank; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ShowElementaryRankPercentForIntermediateRank; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ShowElementaryRankPercentForHighRank; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ShowElementaryRankPercentForExpertRank; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.EssentialActionsOnKeyBinding
// Reflected property span: 0x0058 (Inherited: 0x0008)
struct FEssentialActionsOnKeyBinding : FTableRowBase
{
public:
	TArray<FName> _5e4f4c86db; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FText PopupText; // 0x0018(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FString _e1e66f8965; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _382e50ef3f; // 0x0040(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_41[0x7]; // 0x0041(0x0007)
	TArray<EGamepadPresets> _42b48b489f; // 0x0048(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.ExtendedSizeConfig
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FExtendedSizeConfig
{
public:
	float MinimapSize; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EMinimapFocus MinimapFocus; // 0x0004(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsBluezoneInfoIntoMap; // 0x0005(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_6[0x2]; // 0x0006(0x0002)
	float ViewScale1D; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	UCurveFloat* ViewScale_AccelerationCurve; // 0x0010(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UCurveFloat* ViewScale_DecelerationCurve; // 0x0018(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsExtendedSize; // 0x0020(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_21[0x7]; // 0x0021(0x0007)
};

// ScriptStruct TslGameUI.FiremodeImage
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct FFiremodeImage
{
public:
	TMap<EFiremode, UTexture2D*> TextureData; // 0x0000(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.HealmodeImage
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct FHealmodeImage
{
public:
	TMap<ETraumaBagHealMode, UTexture2D*> TextureData; // 0x0000(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.KeyGuideDataRow
// Reflected property span: 0x0070 (Inherited: 0x0008)
struct FKeyGuideDataRow : FTableRowBase
{
public:
	FString CategoryID; // 0x0008(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ColumnNum; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
	FText ActionDesc; // 0x0020(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TArray<FName> MappedActions; // 0x0038(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TArray<F_1042a599f6> MappedAxies; // 0x0048(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	bool bDummy; // 0x0058(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_59[0x7]; // 0x0059(0x0007)
	TArray<FTslInputKey> DummyInputKeys; // 0x0060(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.KeyNotifyData
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FKeyNotifyData
{
public:
	FName ActionName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText Description; // 0x0008(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.KeyNotifyDataList
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FKeyNotifyDataList
{
public:
	TArray<FKeyNotifyData> KeyInfoList; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.LoadingScreenDataRow
// Reflected property span: 0x00D8 (Inherited: 0x00A0)
struct FLoadingScreenDataRow : FLoadingScreenDataRowBase
{
public:
	bool bIsImageOnlyLoadingScreen; // 0x00A0(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A1[0x7]; // 0x00A1(0x0007)
	FText Title; // 0x00A8(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FText Description; // 0x00C0(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.LoadingScreenDataRowBase
// Reflected property span: 0x00A0 (Inherited: 0x0008)
struct FLoadingScreenDataRowBase : FTableRowBase
{
public:
	ELoadingScreenType LoadingScreenType; // 0x0008(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
	FName GameModeAlias; // 0x0010(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ERankGuideType RankGuideType; // 0x0018(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x7]; // 0x0019(0x0007)
	TSoftObjectPtr<UTexture2D> BackgroundImage; // 0x0020(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TMap<FName, FLoadingScreenMapOverrideData> OverrideByMap; // 0x0040(0x0050)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	bool bIsKeyGuide; // 0x0090(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bExposedOnPCAndKeyboard; // 0x0091(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bExposedOnPCAndGamepad; // 0x0092(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bExposedOnXboxOne; // 0x0093(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bExposedOnPS4; // 0x0094(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_95[0x3]; // 0x0095(0x0003)
	float ApperanceModifier; // 0x0098(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9C[0x4]; // 0x009C(0x0004)
};

// ScriptStruct TslGameUI.LoadingScreenDataRow_KeyGuide
// Reflected property span: 0x00A8 (Inherited: 0x00A0)
struct FLoadingScreenDataRow_KeyGuide : FLoadingScreenDataRowBase
{
public:
	TSubclassOf<UUserWidget> TipWidget; // 0x00A0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.LoadingScreenImageDataRow
// Reflected property span: 0x0030 (Inherited: 0x0008)
struct FLoadingScreenImageDataRow : FTableRowBase
{
public:
	TSoftObjectPtr<UTexture2D> BackgroundImage; // 0x0008(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ApperanceModifier; // 0x0028(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
};

// ScriptStruct TslGameUI.LoadingScreenMapOverrideData
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct FLoadingScreenMapOverrideData
{
public:
	FText Title; // 0x0000(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FText Description; // 0x0018(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TSoftObjectPtr<UTexture2D> BackgroundImage; // 0x0030(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.LoadingScreenTypePercent
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FLoadingScreenTypePercent
{
public:
	ELoadingScreenType LoadingScreenType; // 0x0000(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	float Percent; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.LoadingScreenTypePercentConfig
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct FLoadingScreenTypePercentConfig
{
public:
	TArray<FLoadingScreenTypePercent> LoadingScreenTypePercentForElementaryRank; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TArray<FLoadingScreenTypePercent> LoadingScreenTypePercentForIntermediateRank; // 0x0010(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TArray<FLoadingScreenTypePercent> LoadingScreenTypePercentForHighRank; // 0x0020(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TArray<FLoadingScreenTypePercent> LoadingScreenTypePercentForExpertRank; // 0x0030(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.MapLocationZoomTableRow
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FMapLocationZoomTableRow : FTableRowBase
{
public:
	ELocationType LocationType; // 0x0008(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
	TArray<bool> VisibilityByZoom; // 0x0010(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	float DesiredAlpha; // 0x0020(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DesiredFontSize; // 0x0024(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.MaterialInfo
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FMaterialInfo
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
};

// ScriptStruct TslGameUI.PrevRankNameplateTextureData
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct FPrevRankNameplateTextureData
{
public:
	TSoftObjectPtr<UTexture2D> LeftTexture; // 0x0000(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSoftObjectPtr<UTexture2D> CenterTexture; // 0x0020(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSoftObjectPtr<UTexture2D> RightTexture; // 0x0040(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.RadioMessageBlockInputsByPreset
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FRadioMessageBlockInputsByPreset
{
public:
	ERadioMessagePresets preset; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	TArray<FBlockAction> BlockActionList; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TArray<FName> BlockAxisList; // 0x0018(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.RankEmblemData
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FRankEmblemData
{
public:
	TArray<TSoftObjectPtr<UTexture2D>> TextureList; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
	bool bNeedsDivisionNumber; // 0x0010(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x7]; // 0x0011(0x0007)
};

// ScriptStruct TslGameUI.RegistedPlayer
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FRegistedPlayer
{
public:
	ATslPlayerStateBase* PlayerState; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x18]; // 0x0008(0x0018)
};

// ScriptStruct TslGameUI.SandboxOptionDataTable
// Reflected property span: 0x0078 (Inherited: 0x0010)
struct FSandboxOptionDataTable : FBaseSandboxItemDataTable
{
public:
	FName ItemName; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText DisplayText; // 0x0018(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FText DescriptionText; // 0x0030(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	bool _38a47b7ad3; // 0x0048(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_49[0x3]; // 0x0049(0x0003)
	FVector2D SliderRange; // 0x004C(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_54[0x4]; // 0x0054(0x0004)
	TArray<F_8ab7b6ef12> _f427fcd5d6; // 0x0058(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UTslSandboxGroupBoxCategoryItemBaseWidget> _11c88ef359; // 0x0068(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UTslSandboxItemFuncImplementation> _a3eb68f962; // 0x0070(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.SaveDataForLifegauge
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FSaveDataForLifegauge
{
public:
	ATslCharacter* ViewTargetTslCharacter; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HealthOrDBNOHealth; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HealthMaxOrDBNOHealthMax; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Healamount; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsDBNO; // 0x0014(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bHasEffect; // 0x0015(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_16[0x2]; // 0x0016(0x0002)
};

// ScriptStruct TslGameUI.SystemMessageInfo
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct FSystemMessageInfo
{
public:
	ESystemMessageType MessageType; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	float Duration; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float CurrentDeltaTime; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FText Message; // 0x0010(0x0018)  (CPF_NativeAccessSpecifierPublic)
	int32_t EliminatorTeamNum; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t EliminatedTeamNum; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsWipedOut; // 0x0030(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESystemMessagePriority Priority; // 0x0031(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_32[0x6]; // 0x0032(0x0006)
};

// ScriptStruct TslGameUI.TabStringArray
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FTabStringArray
{
public:
	TArray<FString> StringArray; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.TeamEliminationPopUpData
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FTeamEliminationPopUpData
{
public:
	int32_t TeamNum; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TeamRanking; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.TeamMarkerCountInfo
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FTeamMarkerCountInfo
{
public:
	UTslCompassMarkerWidget* MarkerWidget; // 0x0000(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ATeam* MarkerSender; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.TextTooltipContent
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct FTextTooltipContent
{
public:
	char pad_0[0x30]; // 0x0000(0x0030)
};

// ScriptStruct TslGameUI.Texture2DAndSizePair
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FTexture2DAndSizePair
{
public:
	UTexture2D* Texture; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D Size; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.TooltipFiremodeImage
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FTooltipFiremodeImage
{
public:
	UTexture2D* FiremodeIcon; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText FiremodeName; // 0x0008(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.TslCustomMapGridSettings
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FTslCustomMapGridSettings
{
public:
	FVector2D MapGridViewScale; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D MapGridCenterPos; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.TslCustomMatchWaterMarkPosition
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct FTslCustomMatchWaterMarkPosition
{
public:
	FMargin Padding; // 0x0000(0x0010)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EHorizontalAlignment HAlignment; // 0x0010(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x3]; // 0x0011(0x0003)
};

// ScriptStruct TslGameUI.TslDynamicWheelItem
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FTslDynamicWheelItem
{
public:
	int32_t ItemSlotID; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	TArray<FName> ItemIds; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.TslFlareGunEntryUIData
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FTslFlareGunEntryUIData
{
public:
	int32_t Number; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bVisible; // 0x0004(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bCanFire; // 0x0005(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bWaitingMine; // 0x0006(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7[0x1]; // 0x0007(0x0001)
};

// ScriptStruct TslGameUI.TslGameOptionCrosshairSampleData
// Reflected property span: 0x0068 (Inherited: 0x0000)
struct FTslGameOptionCrosshairSampleData
{
public:
	UTexture2D* Texture; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FTslCrosshairSettings Settings; // 0x0008(0x0060)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.TslItemSlotCache
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FTslItemSlotCache
{
public:
	int32_t Index; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	TArray<UTslItemSlotBaseWidget*> Cache; // 0x0008(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.TslMapLayerPresetRow
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FTslMapLayerPresetRow : FTableRowBase
{
public:
	FName _84de22e034; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FName> Layers; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.TslMapLayerRow
// Reflected property span: 0x0040 (Inherited: 0x0008)
struct FTslMapLayerRow : FTableRowBase
{
public:
	FName LayerName; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSoftClassPtr<U_96bae84ac3> _4cca680b22; // 0x0010(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<TSubclassOf<U_04aaed1295>> _11b5dc1c29; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.TslMatchResultDisplayStatTableRow
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FTslMatchResultDisplayStatTableRow : FTableRowBase
{
public:
	ETslMatchResultDisplayStatType _153e75efde; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
	FText DisplayName; // 0x0010(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.TslMenuMetaData
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct FTslMenuMetaData
{
public:
	FText Name; // 0x0000(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FText Description; // 0x0018(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UTslMenuOptionWidget> OptionWidgetClass; // 0x0030(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.TslMenuStepperMetaData
// Reflected property span: 0x0050 (Inherited: 0x0038)
struct FTslMenuStepperMetaData : FTslMenuMetaData
{
public:
	TArray<FText> OptionDatas; // 0x0038(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t DefaultValue; // 0x0048(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4C[0x4]; // 0x004C(0x0004)
};

// ScriptStruct TslGameUI.TslMultiCheckBoxItem
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FTslMultiCheckBoxItem
{
public:
	FName Key; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText Text; // 0x0008(0x0018)  (CPF_Edit, CPF_DisableEditOnTemplate, CPF_NativeAccessSpecifierPublic)
	bool bInitiallyChecked; // 0x0020(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_21[0x7]; // 0x0021(0x0007)
};

// ScriptStruct TslGameUI.TslOverrideTeamMarkAlpha
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FTslOverrideTeamMarkAlpha
{
public:
	ETslTeamInfoIconState IconState; // 0x0000(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	float Alpha; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.TslOverrideTeamMarkAlphaForModeArray
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FTslOverrideTeamMarkAlphaForModeArray
{
public:
	TArray<FTslOverrideTeamMarkAlpha> OverrideTeamMarkAlphaForModeArray; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.TslPadInventoryGuideDataRow
// Reflected property span: 0x0040 (Inherited: 0x0008)
struct FTslPadInventoryGuideDataRow : FTableRowBase
{
public:
	EGuideKeyType KeyType; // 0x0008(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
	FGamepadMultipleKeyIconInfo Info; // 0x0010(0x0030)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.TslRadioMessageDecorateData
// Reflected property span: 0x0030 (Inherited: 0x0008)
struct FTslRadioMessageDecorateData : FTableRowBase
{
public:
	ERadioMessageDecorateType DecorateType; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bHighlight; // 0x0009(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A[0x2]; // 0x000A(0x0002)
	FLinearColor HighlightColor; // 0x000C(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bPlayHighlightAnim; // 0x001C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAttachIcon; // 0x001D(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1E[0x2]; // 0x001E(0x0002)
	FStringAssetReference IconTexture; // 0x0020(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.TslRealTimeMissionEntryUIData
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct FTslRealTimeMissionEntryUIData
{
public:
	int32_t MissionId; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	FStringAssetReference RewardItemIconRef; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName RewardItemId; // 0x0018(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t RewardItemCount; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
	TArray<FText> MissionNames; // 0x0028(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<float> MissionProgressRatios; // 0x0038(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t MissionCountCurrent; // 0x0048(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MissionCountMax; // 0x004C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MissionResetRemainCount; // 0x0050(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsJackpotMission; // 0x0054(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsNewbie; // 0x0055(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsCompleted; // 0x0056(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_57[0x9]; // 0x0057(0x0009)
};

// ScriptStruct TslGameUI.TslRealTimeMissionUIData
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FTslRealTimeMissionUIData
{
public:
	TArray<FTslRealTimeMissionEntryUIData> MissionListEntries; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.TslTeamInfoIconData
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FTslTeamInfoIconData
{
public:
	UTexture2D* _92bdd36744; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UMaterialInterface* _1f4cda96b5; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D Size; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.TslVirtualItemRow
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct FTslVirtualItemRow
{
public:
	TScriptInterface<U_b386dc10f2> Slot; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
	TScriptInterface<U_8cb05c2349> container; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
	char pad_20[0x10]; // 0x0020(0x0010)
};

// ScriptStruct TslGameUI.TslWeaponNamePlateTextures
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FTslWeaponNamePlateTextures
{
public:
	UTexture2D* Left; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture2D* Right; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.UiEffectAnimation_FloatCurve
// Reflected property span: 0x00B0 (Inherited: 0x0000)
struct FUiEffectAnimation_FloatCurve
{
public:
	FSequence_Float FloatCurve; // 0x0000(0x00A0)  (CPF_Edit, CPF_BlueprintVisible, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	TArray<FName> ParamNames; // 0x00A0(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.UiEffectAnimation_VectorCurve
// Reflected property span: 0x00B0 (Inherited: 0x0000)
struct FUiEffectAnimation_VectorCurve
{
public:
	FSequence_Vector VectorCurve; // 0x0000(0x00A0)  (CPF_Edit, CPF_BlueprintVisible, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	TArray<FName> ParamNames; // 0x00A0(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.VoiceChatMemberUIInfo
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FVoiceChatMemberUIInfo
{
public:
	FString UniqueNetId; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DisplayName; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_20[0x8]; // 0x0020(0x0008)
};

// ScriptStruct TslGameUI.*098b23830f
// Reflected property span: 0x0160 (Inherited: 0x0000)
struct F_098b23830f
{
public:
	TMap<FName, UTexture*> _d8b06fe41f; // 0x0000(0x0050)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
	char pad_50[0x110]; // 0x0050(0x0110)
};

// ScriptStruct TslGameUI.*10a2e958d0
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct F_10a2e958d0
{
public:
	int32_t Rank; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsMyTeam; // 0x0004(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
	int32_t TeamNumber; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FText TeamName; // 0x0010(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	TArray<F_f6b9ef6aee> TeamStatItems; // 0x0028(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_5ee006a85e> PlayerStatsList; // 0x0038(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.*13e9e13193
// Reflected property span: 0x0070 (Inherited: 0x0038)
struct F_13e9e13193 : FTslMenuMetaData
{
public:
	FText ActiveText; // 0x0038(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FText DeactiveText; // 0x0050(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	bool bDefaultValue; // 0x0068(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_69[0x7]; // 0x0069(0x0007)
};

// ScriptStruct TslGameUI.*17ff4aa301
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_17ff4aa301
{
public:
	UImage* head; // 0x0000(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UImage* Body; // 0x0008(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UImage* _586969f983; // 0x0010(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_18[0x10]; // 0x0018(0x0010)
};

// ScriptStruct TslGameUI.*369316a035
// Reflected property span: 0x00A0 (Inherited: 0x0090)
struct F_369316a035 : F_6b5618371f
{
public:
	int32_t MinValue; // 0x0090(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxValue; // 0x0094(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DefaultValue; // 0x0098(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t StepSize; // 0x009C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.*37440605bb
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_37440605bb
{
public:
	int32_t Rank; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	FText PlayerName; // 0x0008(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	int32_t Value; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
};

// ScriptStruct TslGameUI.*3ab709ab8c
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_3ab709ab8c
{
public:
	float Score; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Ranking; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.*3d200c0daa
// Reflected property span: 0x0088 (Inherited: 0x0038)
struct F_3d200c0daa : FTslMenuMetaData
{
public:
	TMap<FString, FText> OptionDatas; // 0x0038(0x0050)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.*3d48078da8
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_3d48078da8
{
public:
	char pad_0[0x18]; // 0x0000(0x0018)
	UMaterialInstanceDynamic* _08afd0e4a1; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.*3fd959ceae
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_3fd959ceae
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
};

// ScriptStruct TslGameUI.*43642148bb
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_43642148bb
{
public:
	FFloatInterval HealthPercentRange; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor Color; // 0x0008(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.*45ae611c2f
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_45ae611c2f
{
public:
	char pad_0[0x28]; // 0x0000(0x0028)
	UImage* _6bf6b5336f; // 0x0028(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UImage* _10072501ef; // 0x0030(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTslMapMarkerTowerWidget* _2a0d83f1dd; // 0x0038(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.*498bf16dc3
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_498bf16dc3
{
public:
	UImage* _ca0509ba74; // 0x0000(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x8]; // 0x0008(0x0008)
};

// ScriptStruct TslGameUI.*4b4a92b291
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_4b4a92b291
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
};

// ScriptStruct TslGameUI.*5590622b10
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_5590622b10
{
public:
	char pad_0[0x20]; // 0x0000(0x0020)
};

// ScriptStruct TslGameUI.*5ee006a85e
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_5ee006a85e
{
public:
	bool bIsMine; // 0x0000(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EOutGamePlatformProvider PlayerPlatform; // 0x0001(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2[0x6]; // 0x0002(0x0006)
	FText PlayerName; // 0x0008(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	TArray<F_f6b9ef6aee> StatItems; // 0x0020(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.*67169dc64c
// Reflected property span: 0x00A0 (Inherited: 0x0090)
struct F_67169dc64c : F_6b5618371f
{
public:
	float MinValue; // 0x0090(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxValue; // 0x0094(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DefaultValue; // 0x0098(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StepSize; // 0x009C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.*6b5618371f
// Reflected property span: 0x0090 (Inherited: 0x0038)
struct F_6b5618371f : FTslMenuMetaData
{
public:
	bool _249bc04609; // 0x0038(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _5d0e42b3f1; // 0x0039(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3A[0x6]; // 0x003A(0x0006)
	TMap<FString, FText> _38af7a04eb; // 0x0040(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.*6c24ec3850
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_6c24ec3850
{
public:
	UTexture2D* _3649452165; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText Title; // 0x0008(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	TArray<F_d164dd5713> _56f1464ca0; // 0x0020(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FText> _32f0ed9c2c; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.*761db3d2d4
// Reflected property span: 0x0050 (Inherited: 0x0038)
struct F_761db3d2d4 : FTslMenuMetaData
{
public:
	float MinValue; // 0x0038(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxValue; // 0x003C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DefaultValue; // 0x0040(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StepSize; // 0x0044(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIntegerValue; // 0x0048(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_49[0x7]; // 0x0049(0x0007)
};

// ScriptStruct TslGameUI.*762134f684
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_762134f684
{
public:
	TArray<UMapWayPointBaseWidget*> _940eece180; // 0x0000(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.*806c1a5b94
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_806c1a5b94
{
public:
	UImage* _1a789b41e0; // 0x0000(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_17ff4aa301 _0345d5e6f0; // 0x0008(0x0028)  (CPF_Transient, CPF_NoDestructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.*811c2b8f39
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_811c2b8f39
{
public:
	char pad_0[0x50]; // 0x0000(0x0050)
};

// ScriptStruct TslGameUI.*8ab7b6ef12
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_8ab7b6ef12
{
public:
	FText _37770e9ddc; // 0x0000(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FText _a01a9d3ec0; // 0x0018(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.*96e98f6ef3
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_96e98f6ef3
{
public:
	UObject* Object; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName PropertyName; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.*97ced517f7
// Reflected property span: 0x0098 (Inherited: 0x0000)
struct F_97ced517f7
{
public:
	char pad_0[0x98]; // 0x0000(0x0098)
};

// ScriptStruct TslGameUI.*b1e1103813
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_b1e1103813
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
};

// ScriptStruct TslGameUI.*c05fcdb3db
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_c05fcdb3db
{
public:
	char pad_0[0x30]; // 0x0000(0x0030)
};

// ScriptStruct TslGameUI.*d164dd5713
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_d164dd5713
{
public:
	int32_t Number; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor _e751acb6d8; // 0x0004(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnabled; // 0x0014(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_15[0x3]; // 0x0015(0x0003)
	FText _7623304c07; // 0x0018(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	ATslPlayerStateBase* PlayerState; // 0x0030(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.*d18dda5ff0
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_d18dda5ff0
{
public:
	char pad_0[0x20]; // 0x0000(0x0020)
};

// ScriptStruct TslGameUI.*d40853f660
// Reflected property span: 0x0058 (Inherited: 0x0038)
struct F_d40853f660 : FTslMenuMetaData
{
public:
	FText DefaultValue; // 0x0038(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	int32_t MaxLength; // 0x0050(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_54[0x4]; // 0x0054(0x0004)
};

// ScriptStruct TslGameUI.*dfde5b7bfb
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_dfde5b7bfb
{
public:
	UMapMarkerBaseWidget* _d302210a48; // 0x0000(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x20]; // 0x0008(0x0020)
};

// ScriptStruct TslGameUI.*e14bcc47bf
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_e14bcc47bf
{
public:
	UOutsideMapMarkerWidget* _d302210a48; // 0x0000(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x30]; // 0x0008(0x0030)
};

// ScriptStruct TslGameUI.*e38be1df08
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_e38be1df08
{
public:
	TArray<FName> _e38be1df08; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.*e81d515c6b
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_e81d515c6b
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	FString Key; // 0x0008(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString EnumTypeString; // 0x0018(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.*eb4153f0a2
// Reflected property span: 0x0058 (Inherited: 0x0000)
struct F_eb4153f0a2
{
public:
	FName TargetName; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture2D* BgPulseTexture; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor TintColor; // 0x0010(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float OneBlinkSec; // 0x0020(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bPingPong; // 0x0024(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_25[0x3]; // 0x0025(0x0003)
	int32_t BlinkCount; // 0x0028(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BlinkAlphaMin; // 0x002C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BlinkAlphaMax; // 0x0030(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESlateVisibility DefaultVisibility; // 0x0034(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_35[0x3]; // 0x0035(0x0003)
	UWidget* _71f913287a; // 0x0038(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UMaterialInstanceDynamic* MaterialInstance; // 0x0040(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_48[0x10]; // 0x0048(0x0010)
};

// ScriptStruct TslGameUI.*ec2cd14139
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_ec2cd14139
{
public:
	UImage* VehicleIcon; // 0x0000(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x10]; // 0x0008(0x0010)
};

// ScriptStruct TslGameUI.*ed7026aa33
// Reflected property span: 0x0988 (Inherited: 0x0008)
struct F_ed7026aa33 : FSlateWidgetStyle
{
public:
	FEditableTextBoxStyle _013741338d; // 0x0008(0x0870)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush _61730425de; // 0x0878(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateColor _e3e278c7f6; // 0x0908(0x0028)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateColor TextColor; // 0x0930(0x0028)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateSound _49ad7f3751; // 0x0958(0x0018)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FSlateSound _630ebe3e36; // 0x0970(0x0018)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGameUI.*f6b9ef6aee
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_f6b9ef6aee
{
public:
	FText Name; // 0x0000(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FText Value; // 0x0018(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	bool bHighlighted; // 0x0030(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x7]; // 0x0031(0x0007)
};

// ScriptStruct TslGameUI.*fedc577618
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_fedc577618
{
public:
	char pad_0[0x18]; // 0x0000(0x0018)
};

