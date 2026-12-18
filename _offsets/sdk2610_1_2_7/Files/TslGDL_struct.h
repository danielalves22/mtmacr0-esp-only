// Enum TslGDL.EWuAiPlayerType
enum class EWuAiPlayerType : uint8_t {
	HumanPlayer = 0,
	AiTypeNone = 1,
	CommonAi = 2,
	PillarAi = 3,
	DummyAi = 4,
	ZombieAi = 5,
	MonsterAi = 6,
	UltronAi = 7,
	ScriptBotAi = 8,
	MarketAi = 9,
	EWuAiPlayerType_MAX = 10,
};

// Enum TslGDL.EWuCameraType
enum class EWuCameraType : uint8_t {
	None = 0,
	WholeBody = 1,
	Top = 2,
	Head = 3,
	Body = 4,
	Legs = 5,
	Feet = 6,
	EWuCameraType_MAX = 7,
};

// Enum TslGDL.EWuClanNameUgcLevel
enum class EWuClanNameUgcLevel : uint8_t {
	HideAll = 0,
	OnlyMine = 1,
	MineAndOthersTag = 2,
	ShowAll = 3,
	EWuClanNameUgcLevel_MAX = 4,
};

// Enum TslGDL.EWuClanNoticeUgcLevel
enum class EWuClanNoticeUgcLevel : uint8_t {
	Hide = 0,
	Show = 1,
	EWuClanNoticeUgcLevel_MAX = 2,
};

// Enum TslGDL.EWuColorBlindMode
enum class EWuColorBlindMode : uint8_t {
	Normal = 0,
	Deuteranopia = 1,
	Protanopia = 2,
	Tritanopia = 3,
	EWuColorBlindMode_MAX = 4,
};

// Enum TslGDL.EWuCompetitiveRankLobbyTier
enum class EWuCompetitiveRankLobbyTier : uint8_t {
	NONE = 0,
	UNRANKED = 1,
	BRONZE = 2,
	SILVER = 3,
	GOLD = 4,
	PLATINUM = 5,
	CRYSTAL = 6,
	DIAMOND = 7,
	MASTER = 8,
	SURVIVOR = 9,
	EWuCompetitiveRankLobbyTier_MAX = 10,
};

// Enum TslGDL.EWuContenderUpgradeType
enum class EWuContenderUpgradeType : uint8_t {
	None = 0,
	Skin = 1,
	Emote = 2,
	LobbyPose = 3,
	KillEffect = 4,
	KillBadge = 5,
	DivingTrail = 6,
	CKO = 7,
	EWuContenderUpgradeType_MAX = 8,
};

// Enum TslGDL.EWuDirectMessageType
enum class EWuDirectMessageType : uint8_t {
	Normal = 0,
	Preset = 1,
	System = 2,
	ClanNormal = 3,
	ClanSystem = 4,
	EWuDirectMessageType_MAX = 5,
};

// Enum TslGDL.EWuDisplayMode
enum class EWuDisplayMode : uint8_t {
	Fullscreen = 0,
	WindowedFullscreen = 1,
	Windowed = 2,
	EWuDisplayMode_MAX = 3,
};

// Enum TslGDL.EWuFrontendAsyncResult
enum class EWuFrontendAsyncResult : uint8_t {
	Failed = 0,
	Success = 1,
	Pending = 2,
	EWuFrontendAsyncResult_MAX = 3,
};

// Enum TslGDL.EWuLiveViewResultCode
enum class EWuLiveViewResultCode : uint8_t {
	Success = 0,
	Pending = 1,
	Failed = 2,
	EWuLiveViewResultCode_MAX = 3,
};

// Enum TslGDL.EWuLobbyCustomizingSlotType
enum class EWuLobbyCustomizingSlotType : uint8_t {
	None = 0,
	VehicleSlot = 1,
	WeaponSlot = 2,
	MannequinSlot = 3,
	EWuLobbyCustomizingSlotType_MAX = 4,
};

// Enum TslGDL.EWuLobbyItemSequenceTag
enum class EWuLobbyItemSequenceTag : uint8_t {
	None = 0,
	Ready = 1,
	Unready = 2,
	EWuLobbyItemSequenceTag_MAX = 3,
};

// Enum TslGDL.EWuLobbyPosePlayType
enum class EWuLobbyPosePlayType : uint8_t {
	None = 0,
	Normal = 1,
	Ranked = 2,
	Profile = 3,
	EndOfMatch = 4,
	ContenderSelect = 5,
	ContenderRoom = 6,
	EWuLobbyPosePlayType_MAX = 7,
};

// Enum TslGDL.EWuOnlineStoreOfferDiscountType
enum class EWuOnlineStoreOfferDiscountType : uint8_t {
	NotOnSale = 0,
	Percentage = 1,
	DiscountAmount = 2,
	PayAmount = 3,
	EWuOnlineStoreOfferDiscountType_MAX = 4,
};

// Enum TslGDL.EWuPartnerLevel
enum class EWuPartnerLevel : uint8_t {
	None = 0,
	Normal = 1,
	Lead = 2,
	EWuPartnerLevel_MAX = 3,
};

// Enum TslGDL.EWuPcbangAuthenticator
enum class EWuPcbangAuthenticator : uint8_t {
	None = 0,
	Nexon = 1,
	Kakao = 2,
	EWuPcbangAuthenticator_MAX = 3,
};

// Enum TslGDL.EWuPlatformProvider
enum class EWuPlatformProvider : uint8_t {
	Unknown = 0,
	Bro = 1,
	PcSteam = 2,
	PcDmm = 3,
	PcMailRu = 4,
	PcKakao = 5,
	PcTencent = 6,
	ConsoleXbox = 7,
	ConsolePsn = 8,
	PcLiteGarena = 9,
	PcLiteGlobalAccount = 10,
	PcLiteGlobalAccountJp = 11,
	ConsoleStadia = 12,
	PcEpic = 13,
	AI = 14,
	EWuPlatformProvider_MAX = 15,
};

// Enum TslGDL.EWuPremiumCraftSlotType
enum class EWuPremiumCraftSlotType : uint8_t {
	None = 0,
	Imprint = 1,
	Voucher = 2,
	RecordFile = 3,
	EWuPremiumCraftSlotType_MAX = 4,
};

// Enum TslGDL.EWuRankUnplayableReason
enum class EWuRankUnplayableReason : uint8_t {
	NONE = 0,
	PENALTY = 1,
	SECOND_PASSWORD = 2,
	RESTRICTED = 3,
	EWuRankUnplayableReason_MAX = 4,
};

// Enum TslGDL.EWuSceneMoveType
enum class EWuSceneMoveType : uint8_t {
	Teleport = 0,
	CameraMove = 1,
	FadeInOut = 2,
	CameraMoveFast = 3,
	EWuSceneMoveType_MAX = 4,
};

// Enum TslGDL.EWuStatTrakPreviewType
enum class EWuStatTrakPreviewType : uint8_t {
	Activated = 0,
	Locked = 1,
	Error = 2,
	EWuStatTrakPreviewType_MAX = 3,
};

// Enum TslGDL.EWuSubjectToReport
enum class EWuSubjectToReport : uint8_t {
	None = 0,
	Killer = 1,
	SpectatingPlayer = 2,
	ReplayPlayer = 3,
	TeamMember = 4,
	OtherTeamMember = 5,
	Assistant = 6,
	GroggyCauser = 7,
	EWuSubjectToReport_MAX = 8,
};

// Enum TslGDL.EWuViewModeCategory
enum class EWuViewModeCategory : uint8_t {
	None = 0,
	Weapon = 1,
	Parachute = 2,
	Character = 3,
	Vehicle = 4,
	FloatingVehicle = 5,
	LootCrate = 6,
	BulletproofShield = 7,
	EWuViewModeCategory_MAX = 8,
};

// ScriptStruct TslGDL.WuAppliedGameOption
// Reflected property span: 0x0038 (Inherited: 0x0020)
struct FWuAppliedGameOption : FWuFrontendReplyBase
{
public:
	bool IsCanceled; // 0x0020(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_21[0x7]; // 0x0021(0x0007)
	TArray<FString> AppliedTabs; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuArcadeRewardDetail
// Reflected property span: 0x0010 (Inherited: 0x0008)
struct FWuArcadeRewardDetail : FGdlStructBase
{
public:
	int32_t ByPlayTime; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
};

// ScriptStruct TslGDL.WuBombRoundSummary
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FWuBombRoundSummary : FGdlStructBase
{
public:
	int32_t KillCount; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AssistCount; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool PlantOrDefuse; // 0x0010(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x3]; // 0x0011(0x0003)
	int32_t DefeatStreak; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool DeciveRound; // 0x0018(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x7]; // 0x0019(0x0007)
};

// ScriptStruct TslGDL.WuBpRewardDetail
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FWuBpRewardDetail : FGdlStructBase
{
public:
	float ByPlayTime; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ByRanking; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ByKills; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ByDamageDealt; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BoostAmount; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ByModeScore; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuCharacterClanInfo
// Reflected property span: 0x0040 (Inherited: 0x0008)
struct FWuCharacterClanInfo : FGdlStructBase
{
public:
	FString ClanId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ClanName; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ClanTag; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ClanLevel; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3C[0x4]; // 0x003C(0x0004)
};

// ScriptStruct TslGDL.WuCharacterCustomizationOptions
// Reflected property span: 0x00B0 (Inherited: 0x0008)
struct FWuCharacterCustomizationOptions : FGdlStructBase
{
public:
	TArray<FWuStringBoolPair> BoolOptions; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FWuStringFloatPair> FloatOptions; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FWuStringStringPair> StringOptions; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FString> ItemIds; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString ActionSlots; // 0x0048(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> IngameEquipableItemIds; // 0x0058(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FWuVehicleSkinInfo> VehicleSkinInfos; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FWuContenderCustomizationOption ContenderCustomizationOption; // 0x0078(0x0038)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuCharacterInfo
// Reflected property span: 0x01D8 (Inherited: 0x0008)
struct FWuCharacterInfo : FGdlStructBase
{
public:
	FString Nickname; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool Gender; // 0x0018(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x7]; // 0x0019(0x0007)
	FWuCharacterCustomizationOptions CustomizationOptions; // 0x0020(0x00B0)  (CPF_NativeAccessSpecifierPublic)
	FWuCharacterWeaponMasteryInfo WeaponMasteryInfo; // 0x00D0(0x0018)  (CPF_NativeAccessSpecifierPublic)
	FWuCharacterClanInfo ClanInfo; // 0x00E8(0x0040)  (CPF_NativeAccessSpecifierPublic)
	FWuPubgIdData PubgIdData; // 0x0128(0x0098)  (CPF_NativeAccessSpecifierPublic)
	TArray<FWuCustomizationPresetInfo> CustomizationPresetInfos; // 0x01C0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t PresetIndex; // 0x01D0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1D4[0x4]; // 0x01D4(0x0004)
};

// ScriptStruct TslGDL.WuCharacterWeaponMasteryInfo
// Reflected property span: 0x0018 (Inherited: 0x0008)
struct FWuCharacterWeaponMasteryInfo : FGdlStructBase
{
public:
	TArray<FWuStringIntPair> WeaponMasteryTiers; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuChatRestrictStatus
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FWuChatRestrictStatus : FGdlStructBase
{
public:
	bool IsBlocked; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
	int32_t Reason; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString UntilTimeStamp; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuClanPlateRenderingData
// Reflected property span: 0x0058 (Inherited: 0x0008)
struct FWuClanPlateRenderingData : FGdlStructBase
{
public:
	FString ClanplateId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString TopColor; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString BottomColor; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString OutgameImagePath; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString OutgameImagePathLD; // 0x0048(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuClientAuthData
// Reflected property span: 0x0078 (Inherited: 0x0008)
struct FWuClientAuthData : FGdlStructBase
{
public:
	FString PlatformType; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AppID; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString FullGameVersion; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString UserSerial; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AccessToken; // 0x0048(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString UserDisplayName; // 0x0058(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString PlayerNetId; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuCommunicateTargetInfo
// Reflected property span: 0x0048 (Inherited: 0x0008)
struct FWuCommunicateTargetInfo : FGdlStructBase
{
public:
	FString UniqueId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Nickname; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EWuPlatformProvider PlatformProvider; // 0x0028(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29[0x7]; // 0x0029(0x0007)
	FWuCommunicationPrivilege CommunicationPrivilege; // 0x0030(0x0010)  (CPF_NativeAccessSpecifierPublic)
	bool IsMyFollower; // 0x0040(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool AmIFollowing; // 0x0041(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_42[0x6]; // 0x0042(0x0006)
};

// ScriptStruct TslGDL.WuCommunicationPrivilege
// Reflected property span: 0x0010 (Inherited: 0x0008)
struct FWuCommunicationPrivilege : FGdlStructBase
{
public:
	int32_t Multiplay; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t CrossPlay; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuContenderCustomizationOption
// Reflected property span: 0x0038 (Inherited: 0x0008)
struct FWuContenderCustomizationOption : FGdlStructBase
{
public:
	FString OutfitLevel; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuContenderOutfitOption> OutfitOptions; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FString> SignatureOptions; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuContenderOutfitOption
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FWuContenderOutfitOption : FGdlStructBase
{
public:
	FString SubCategory; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ID; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuCustomizableObjectIdPair
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FWuCustomizableObjectIdPair : FGdlStructBase
{
public:
	FString CustomizableObjectKey; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString CustomizableObjectValue; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuCustomizationPresetInfo
// Reflected property span: 0x0070 (Inherited: 0x0008)
struct FWuCustomizationPresetInfo : FGdlStructBase
{
public:
	bool Gender; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
	TArray<FString> ItemIds; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FWuStringStringPair> StringOptions; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool IsUnlocked; // 0x0030(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x7]; // 0x0031(0x0007)
	FWuContenderCustomizationOption ContenderCustomizationOption; // 0x0038(0x0038)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuDMNicknamePlatformData
// Reflected property span: 0x0038 (Inherited: 0x0008)
struct FWuDMNicknamePlatformData : FGdlStructBase
{
public:
	FString DMNickname; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DMPlatform; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DMClanTag; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuDdosInfo
// Reflected property span: 0x0030 (Inherited: 0x0008)
struct FWuDdosInfo : FGdlStructBase
{
public:
	FString ErrorType; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Ip; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Port; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Count; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuDedicatedServerJoinData
// Reflected property span: 0x0088 (Inherited: 0x0008)
struct FWuDedicatedServerJoinData : FGdlStructBase
{
public:
	FString Address; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuUdpEncryptionKey EncryptionKey; // 0x0018(0x0038)  (CPF_NativeAccessSpecifierPublic)
	FString SessionId; // 0x0050(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString SessionZkToken; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ModeName; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool CrossPlay; // 0x0080(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_81[0x7]; // 0x0081(0x0007)
};

// ScriptStruct TslGDL.WuDevLog
// Reflected property span: 0x0080 (Inherited: 0x0060)
struct FWuDevLog : FLogBase
{
public:
	FString DevLogKey; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuDevLogElement> DevLogs; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuDevLogElement
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FWuDevLogElement : FGdlStructBase
{
public:
	FString Key; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Value; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuDirectMessage
// Reflected property span: 0x0148 (Inherited: 0x0008)
struct FWuDirectMessage : FGdlStructBase
{
public:
	EWuDirectMessageType Type; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
	FString Message; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString LobbyStringKey; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString IngameStringKey; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuDirectMessageParameter MessageParameter; // 0x0040(0x0058)  (CPF_NativeAccessSpecifierPublic)
	FString FromAccountId; // 0x0098(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString FromNickname; // 0x00A8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString FromPlatform; // 0x00B8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString FromClanId; // 0x00C8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString FromClanTag; // 0x00D8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t FromClanLevel; // 0x00E8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool FromOfflineOrStreamerMode; // 0x00EC(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_ED[0x3]; // 0x00ED(0x0003)
	FString ToAccountId; // 0x00F0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ToNickname; // 0x0100(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ToPlatform; // 0x0110(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ToClanId; // 0x0120(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ToClanTag; // 0x0130(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ToClanLevel; // 0x0140(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ToComplimentType; // 0x0144(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuDirectMessageParameter
// Reflected property span: 0x0058 (Inherited: 0x0008)
struct FWuDirectMessageParameter : FGdlStructBase
{
public:
	TArray<FWuDMNicknamePlatformData> DMLoginUsers; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FWuDMNicknamePlatformData> DMMatchWinUsers; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t DMClearClanChallenge; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
	TArray<FWuDMNicknamePlatformData> DMClanRandomBoxResultUsers; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString DMClanRandomBoxResultItem; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool DMIsAdminMessage; // 0x0050(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_51[0x7]; // 0x0051(0x0007)
};

// ScriptStruct TslGDL.WuDuelPairInfo
// Reflected property span: 0x0030 (Inherited: 0x0008)
struct FWuDuelPairInfo : FGdlStructBase
{
public:
	FString MyTeamSessionId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString OpponentTeamSessionId; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t OpponentTeamId; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
};

// ScriptStruct TslGDL.WuEmblemRenderingData
// Reflected property span: 0x0058 (Inherited: 0x0008)
struct FWuEmblemRenderingData : FGdlStructBase
{
public:
	FString EmblemId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsAnim; // 0x0018(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x7]; // 0x0019(0x0007)
	FString OutgameImagePath; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString OutgameImagePathFHD; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString OutgameAnimPath; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float IntervalLengthSec; // 0x0050(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_54[0x4]; // 0x0054(0x0004)
};

// ScriptStruct TslGDL.WuEventDamage
// Reflected property span: 0x0070 (Inherited: 0x0018)
struct FWuEventDamage : FGameEventBase
{
public:
	bool IsDetailStatus; // 0x0018(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsVictimMe; // 0x0019(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1A[0x2]; // 0x001A(0x0002)
	float Damage; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DamageTypeCategory; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AttackerName; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector AttackerLocation; // 0x0040(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AttackerTeamId; // 0x004C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString VictimName; // 0x0050(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector VictimLocation; // 0x0060(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t VictimTeamId; // 0x006C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuEventDataPlayerInfo
// Reflected property span: 0x0058 (Inherited: 0x0008)
struct FWuEventDataPlayerInfo : FGdlStructBase
{
public:
	FString PlayerName; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TeamId; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x001C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Health; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BoostGauge; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString State; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ArmedWeapon; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ArmedAmmoCount; // 0x0050(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t InventoryAmmoCount; // 0x0054(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuEventDataPlayerResult
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FWuEventDataPlayerResult : FGdlStructBase
{
public:
	FString PlayerName; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t KillCount; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct TslGDL.WuEventDataTeamResult
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FWuEventDataTeamResult : FGdlStructBase
{
public:
	int32_t TeamId; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Ranking; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuEventDataPlayerResult> Members; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuEventKill
// Reflected property span: 0x0090 (Inherited: 0x0018)
struct FWuEventKill : FGameEventBase
{
public:
	bool IsDetailStatus; // 0x0018(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsKillerMe; // 0x0019(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1A[0x6]; // 0x001A(0x0006)
	FString KillerName; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector KillerLocation; // 0x0030(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t KillerTeamId; // 0x003C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsVictimMe; // 0x0040(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_41[0x7]; // 0x0041(0x0007)
	FString VictimName; // 0x0048(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector VictimLocation; // 0x0058(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t VictimTeamId; // 0x0064(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DamageCauser; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DamageReason; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsGroggy; // 0x0088(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsStealKilled; // 0x0089(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8A[0x6]; // 0x008A(0x0006)
};

// ScriptStruct TslGDL.WuEventMatchJoin
// Reflected property span: 0x0050 (Inherited: 0x0018)
struct FWuEventMatchJoin : FGameEventBase
{
public:
	FString MatchId; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString TeamMode; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString CameraMode; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsDetailObserver; // 0x0048(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_49[0x7]; // 0x0049(0x0007)
};

// ScriptStruct TslGDL.WuEventMatchLeave
// Reflected property span: 0x0028 (Inherited: 0x0018)
struct FWuEventMatchLeave : FGameEventBase
{
public:
	FString MatchId; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuEventMatchResult
// Reflected property span: 0x0040 (Inherited: 0x0018)
struct FWuEventMatchResult : FGameEventBase
{
public:
	FString MatchId; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t StartPlayerCount; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t StartTeamCount; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuEventDataTeamResult> Teams; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuEventMatchStatus
// Reflected property span: 0x00D0 (Inherited: 0x0018)
struct FWuEventMatchStatus : FGameEventBase
{
public:
	bool IsDetailStatus; // 0x0018(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x7]; // 0x0019(0x0007)
	FString MatchId; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString TeamMode; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString CameraMode; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MatchState; // 0x0050(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ElapsedTime; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t BlueZonePhase; // 0x0064(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsBlueZoneMoving; // 0x0068(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_69[0x3]; // 0x0069(0x0003)
	float BluezoneRadius; // 0x006C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector BlueZoneLocation; // 0x0070(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float WhiteZoneRadius; // 0x007C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector WhiteZoneLocation; // 0x0080(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RedZoneRadius; // 0x008C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector RedZoneLocation; // 0x0090(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BlackZoneRadius; // 0x009C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector BlackZoneLocation; // 0x00A0(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t StartPlayerCount; // 0x00AC(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AlivePlayerCount; // 0x00B0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t StartTeamCount; // 0x00B4(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AliveTeamCount; // 0x00B8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_BC[0x4]; // 0x00BC(0x0004)
	TArray<FWuEventDataPlayerInfo> PlayerInfos; // 0x00C0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuEventPlayerMatchResult
// Reflected property span: 0x0050 (Inherited: 0x0018)
struct FWuEventPlayerMatchResult : FGameEventBase
{
public:
	FString MatchId; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t StartPlayerCount; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t StartTeamCount; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString PlayerName; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Ranking; // 0x0040(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t KillCount; // 0x0044(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t HeadShotCount; // 0x0048(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float GivenDamages; // 0x004C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuEventPlayerStatus
// Reflected property span: 0x00B0 (Inherited: 0x0018)
struct FWuEventPlayerStatus : FGameEventBase
{
public:
	FString MatchId; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MyPlayerName; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsSpetating; // 0x0038(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_39[0x3]; // 0x0039(0x0003)
	FVector SpectatingCameraLocation; // 0x003C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuEventDataPlayerInfo CurrentPlayerInfo; // 0x0048(0x0058)  (CPF_NativeAccessSpecifierPublic)
	TArray<FWuEventDataPlayerInfo> TeamMatesInfo; // 0x00A0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuFinalLevelUpEffectData
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FWuFinalLevelUpEffectData : FGdlStructBase
{
public:
	FString IconURL; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Level; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuFinalLevelUpEffectData_L10N
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FWuFinalLevelUpEffectData_L10N : FGdlStructBase
{
public:
	FString Title; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ItemName; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuFrontendReplyBase
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FWuFrontendReplyBase : FGdlStructBase
{
public:
	EWuFrontendAsyncResult Result; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
	FString ErrorMessage; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuGameFinishedResult
// Reflected property span: 0x0018 (Inherited: 0x0008)
struct FWuGameFinishedResult : FGdlStructBase
{
public:
	TArray<FWuGameResultPerPlayer> Results; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuGameInitializeRequest
// Reflected property span: 0x0060 (Inherited: 0x0008)
struct FWuGameInitializeRequest : FGdlStructBase
{
public:
	bool IsCustomGame; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
	FString MapName; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MatchId; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ModeName; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TeamCount; // 0x0040(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MinPlayerCount; // 0x0044(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxPlayerCount; // 0x0048(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4C[0x4]; // 0x004C(0x0004)
	TArray<FWuStringStringPair> StringParameters; // 0x0050(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuGameInitializedResult
// Reflected property span: 0x0010 (Inherited: 0x0008)
struct FWuGameInitializedResult : FGdlStructBase
{
public:
	bool IsSuccess; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
	int32_t Port; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuGameOptionByCodeResultArgs
// Reflected property span: 0x0050 (Inherited: 0x0008)
struct FWuGameOptionByCodeResultArgs : FGdlStructBase
{
public:
	FString ID; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsLoaded; // 0x0018(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x7]; // 0x0019(0x0007)
	FString Code; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<uint8_t> DataBytes; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString ErrorCode; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuGameOverrideParameterRequest
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FWuGameOverrideParameterRequest : FGdlStructBase
{
public:
	FString MatchId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuStringStringPair> StringParameters; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuGameResultPerPlayer
// Reflected property span: 0x00E0 (Inherited: 0x0008)
struct FWuGameResultPerPlayer : FGdlStructBase
{
public:
	FString PlayerNetId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Rank; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
	FString GameResult; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TeamId; // 0x0030(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_34[0x4]; // 0x0034(0x0004)
	FWuGameResultStatsPerPlayer Stats; // 0x0038(0x0088)  (CPF_NativeAccessSpecifierPublic)
	bool IsBpGrinder; // 0x00C0(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsXpGrinder; // 0x00C1(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C2[0x6]; // 0x00C2(0x0006)
	FString AccountId; // 0x00C8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsRewardAbuse; // 0x00D8(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D9[0x7]; // 0x00D9(0x0007)
};

// ScriptStruct TslGDL.WuGameResultStatsPerPlayer
// Reflected property span: 0x0088 (Inherited: 0x0008)
struct FWuGameResultStatsPerPlayer : FGdlStructBase
{
public:
	int32_t KillCount; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Score; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Xp; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DistanceOnFoot; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DistanceOnSwim; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DistanceOnVehicle; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DistanceOnParachute; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DistanceOnFreefall; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuLogPlayTimeRecord PlayTime; // 0x0028(0x0010)  (CPF_NativeAccessSpecifierPublic)
	FWuBpRewardDetail BpRewardDetail; // 0x0038(0x0020)  (CPF_NativeAccessSpecifierPublic)
	FWuArcadeRewardDetail ArcadeRewardDetail; // 0x0058(0x0010)  (CPF_NativeAccessSpecifierPublic)
	TArray<FWuStatTrakData> StatTrakDataPairs; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FWuStatTrakData> HeadshotStatTrakDataPairs; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuGameStartInfo
// Reflected property span: 0x0018 (Inherited: 0x0008)
struct FWuGameStartInfo : FGdlStructBase
{
public:
	TArray<FWuGameStartInfoPerPlayer> Players; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuGameStartInfoPerPlayer
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FWuGameStartInfoPerPlayer : FGdlStructBase
{
public:
	FString PlayerNetId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AccountId; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuGameStartRequest
// Reflected property span: 0x0018 (Inherited: 0x0008)
struct FWuGameStartRequest : FGdlStructBase
{
public:
	TArray<FWuStringStringPair> StringParameters; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuGraphicSettings
// Reflected property span: 0x0058 (Inherited: 0x0008)
struct FWuGraphicSettings : FGdlStructBase
{
public:
	int32_t ResolutionWidth; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ResolutionHeight; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool VSync; // 0x0010(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x3]; // 0x0011(0x0003)
	int32_t DisplayMode; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t FOV; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ScreenScale; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AntiAliasing; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PostProcessing; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Shadows; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Textures; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Effects; // 0x0030(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Foliage; // 0x0034(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ViewDistance; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool MotionBlur; // 0x003C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool MinimapDynamicZoom; // 0x003D(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool FreelockInterpolation; // 0x003E(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool Replay; // 0x003F(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool DeathCam; // 0x0040(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_41[0x3]; // 0x0041(0x0003)
	int32_t GraphicsAPI; // 0x0044(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t UpscalingMethod; // 0x0048(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t UpscalingQuality; // 0x004C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DLSSModel; // 0x0050(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_54[0x4]; // 0x0054(0x0004)
};

// ScriptStruct TslGDL.WuInGameMission
// Reflected property span: 0x0080 (Inherited: 0x0008)
struct FWuInGameMission : FGdlStructBase
{
public:
	TArray<FString> TargetGameModeList; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString __Type; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MissionId; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsAchieved; // 0x0038(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_39[0x7]; // 0x0039(0x0007)
	FString Description; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsLocked; // 0x0050(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_51[0x3]; // 0x0051(0x0003)
	float ProgressRatio; // 0x0054(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ProgressText; // 0x0058(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t InitialProgress; // 0x0068(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaximumProgress; // 0x006C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MissionIconName; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuIntIntPair
// Reflected property span: 0x0010 (Inherited: 0x0008)
struct FWuIntIntPair : FGdlStructBase
{
public:
	int32_t First; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Second; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuKillBadgeSkinPreviewOptions
// Reflected property span: 0x0030 (Inherited: 0x0008)
struct FWuKillBadgeSkinPreviewOptions : FGdlStructBase
{
public:
	bool IsVisible; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
	FString SkinItemID; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Nickname; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuKillFeedSkinPreviewOptions
// Reflected property span: 0x0040 (Inherited: 0x0008)
struct FWuKillFeedSkinPreviewOptions : FGdlStructBase
{
public:
	bool IsVisible; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
	FString TargetItemId; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString SkinItemID; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Nickname; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLastMatchInfo
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FWuLastMatchInfo : FGdlStructBase
{
public:
	FString MatchId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsQuitter; // 0x0018(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x7]; // 0x0019(0x0007)
};

// ScriptStruct TslGDL.WuLevelUpEffectData
// Reflected property span: 0x0018 (Inherited: 0x0008)
struct FWuLevelUpEffectData : FGdlStructBase
{
public:
	FString Level; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLevelUpEffectData_L10N
// Reflected property span: 0x0018 (Inherited: 0x0008)
struct FWuLevelUpEffectData_L10N : FGdlStructBase
{
public:
	FString Title; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLiveViewCharacter
// Reflected property span: 0x00C0 (Inherited: 0x0008)
struct FWuLiveViewCharacter : FGdlStructBase
{
public:
	bool Gender; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
	FWuCharacterCustomizationOptions CustomizationOptions; // 0x0010(0x00B0)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLiveViewItem
// Reflected property span: 0x0040 (Inherited: 0x0008)
struct FWuLiveViewItem : FGdlStructBase
{
public:
	FWuLiveViewItemBase Basedata; // 0x0008(0x0028)  (CPF_NativeAccessSpecifierPublic)
	TArray<FString> Attachments; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLiveViewItemBase
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FWuLiveViewItemBase : FGdlStructBase
{
public:
	FString ItemID; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString SkinId; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLiveViewMetaData
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FWuLiveViewMetaData : FGdlStructBase
{
public:
	float fps; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Width; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Height; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
	FString BackgroundColor; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLobbyCharacterCreateData
// Reflected property span: 0x0038 (Inherited: 0x0008)
struct FWuLobbyCharacterCreateData : FGdlStructBase
{
public:
	int32_t LobbyCharacterSlotIndex; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool isGenderMale; // 0x000C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D[0x3]; // 0x000D(0x0003)
	FString NetId; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Nickname; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EWuPlatformProvider PlatformProvider; // 0x0030(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool CreateWithVisible; // 0x0031(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_32[0x6]; // 0x0032(0x0006)
};

// ScriptStruct TslGDL.WuLobbyCustomizingData
// Reflected property span: 0x0060 (Inherited: 0x0008)
struct FWuLobbyCustomizingData : FGdlStructBase
{
public:
	EWuLobbyCustomizingSlotType LobbyCustomizingSlotType; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
	int32_t SlotIndex; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuLobbyItemViewData LobbyItemViewData; // 0x0010(0x0050)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLobbyEmotePlaySetData
// Reflected property span: 0x0050 (Inherited: 0x0008)
struct FWuLobbyEmotePlaySetData : FGdlStructBase
{
public:
	FString EmoteName; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString PlayType; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString EmoteLeaderNetId; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString SectionName; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsEmoteFollower; // 0x0048(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_49[0x7]; // 0x0049(0x0007)
};

// ScriptStruct TslGDL.WuLobbyItemViewData
// Reflected property span: 0x0050 (Inherited: 0x0008)
struct FWuLobbyItemViewData : FGdlStructBase
{
public:
	FString TargetItemId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString SkinItemID; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> PartIds; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	EWuLobbyItemSequenceTag SequenceTag; // 0x0038(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_39[0x3]; // 0x0039(0x0003)
	float InitialScale; // 0x003C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ZoomMultiplier; // 0x0040(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ViewModeScaleMin; // 0x0044(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ViewModeScaleMax; // 0x0048(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4C[0x4]; // 0x004C(0x0004)
};

// ScriptStruct TslGDL.WuLobbyPartyInfo
// Reflected property span: 0x0030 (Inherited: 0x0008)
struct FWuLobbyPartyInfo : FGdlStructBase
{
public:
	FString PartyId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString PartyLeaderId; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PartySize; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool AllowAnyMember; // 0x002C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2D[0x3]; // 0x002D(0x0003)
};

// ScriptStruct TslGDL.WuLobbyPosePlayData
// Reflected property span: 0x0048 (Inherited: 0x0008)
struct FWuLobbyPosePlayData : FGdlStructBase
{
public:
	int32_t LobbyCharacterSlotIndex; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FString LobbyPoseID; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EWuLobbyPosePlayType LobbyPosePlayType; // 0x0020(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_21[0x7]; // 0x0021(0x0007)
	FString WeaponItemId; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString WeaponSkinId; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLog1vs1ArenaMatching
// Reflected property span: 0x00E0 (Inherited: 0x0060)
struct FWuLog1vs1ArenaMatching : FLogBase
{
public:
	FString SearchStartTime; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuLog1vs1ArenaTimeRecord MatchingTimeRecord; // 0x0070(0x0028)  (CPF_NativeAccessSpecifierPublic)
	TArray<FString> SavedItems; // 0x0098(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<int32_t> Results; // 0x00A8(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t RoundCount; // 0x00B8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t WinningStreak; // 0x00BC(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AccountId; // 0x00C0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString NetId; // 0x00D0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLog1vs1ArenaMatchingSearch
// Reflected property span: 0x00A8 (Inherited: 0x0060)
struct FWuLog1vs1ArenaMatchingSearch : FLogBase
{
public:
	FWuLog1vs1ArenaTimeRecord TimeRecord; // 0x0060(0x0028)  (CPF_NativeAccessSpecifierPublic)
	FString AccountId; // 0x0088(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString NetId; // 0x0098(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLog1vs1ArenaOberserver
// Reflected property span: 0x0090 (Inherited: 0x0060)
struct FWuLog1vs1ArenaOberserver : FLogBase
{
public:
	TArray<FWuLog1vs1ArenaTimeRecord> TimeRecords; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString AccountId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString NetId; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLog1vs1ArenaTimeRecord
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FWuLog1vs1ArenaTimeRecord : FGdlStructBase
{
public:
	FString StartTime; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString EndTime; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogAIMoveTo
// Reflected property span: 0x0160 (Inherited: 0x0060)
struct FWuLogAIMoveTo : FLogBase
{
public:
	FVector StartLocation; // 0x0060(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector GoalLocation; // 0x006C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Character; // 0x0078(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString FailureType; // 0x0140(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Description; // 0x0150(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogAbility
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FWuLogAbility : FGdlStructBase
{
public:
	FString AbilityID; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> Attributes; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogAbilityActivate
// Reflected property span: 0x0160 (Inherited: 0x0060)
struct FWuLogAbilityActivate : FLogBase
{
public:
	int32_t AttackId; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_64[0x4]; // 0x0064(0x0004)
	FWuLogCharacter Owner; // 0x0068(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogAbility Ability; // 0x0130(0x0028)  (CPF_NativeAccessSpecifierPublic)
	int32_t Index; // 0x0158(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsSuccess; // 0x015C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_15D[0x3]; // 0x015D(0x0003)
};

// ScriptStruct TslGDL.WuLogAbilityData
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FWuLogAbilityData : FGdlStructBase
{
public:
	FString AbilityID; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TotalActivate; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TotalSuccess; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TotalCancel; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
};

// ScriptStruct TslGDL.WuLogAbilitySummer
// Reflected property span: 0x0138 (Inherited: 0x0060)
struct FWuLogAbilitySummer : FLogBase
{
public:
	FWuLogCharacter Owner; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	TArray<FWuLogAbilityData> AbilityDataArr; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogActionKey
// Reflected property span: 0x0030 (Inherited: 0x0008)
struct FWuLogActionKey : FGdlStructBase
{
public:
	FString ActionName; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Key; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool Shift; // 0x0028(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool Ctrl; // 0x0029(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool Alt; // 0x002A(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2B[0x5]; // 0x002B(0x0005)
};

// ScriptStruct TslGDL.WuLogAliveCharacterNum
// Reflected property span: 0x0090 (Inherited: 0x0060)
struct FWuLogAliveCharacterNum : FLogBase
{
public:
	int32_t AliveAINum; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AliveAITeamNum; // 0x0064(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AlivePlayerNum; // 0x0068(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AlivePlayerTeamNum; // 0x006C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> VictimCharacterAccountId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FString> ReviveOrRespawnCharacterAccountId; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogArmorDestroy
// Reflected property span: 0x0288 (Inherited: 0x0060)
struct FWuLogArmorDestroy : FLogBase
{
public:
	int32_t AttackId; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_64[0x4]; // 0x0064(0x0004)
	FWuLogCharacter Attacker; // 0x0068(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Victim; // 0x0130(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString DamageTypeCategory; // 0x01F8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DamageReason; // 0x0208(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DamageCauserName; // 0x0218(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuLogItem Item; // 0x0228(0x0058)  (CPF_NativeAccessSpecifierPublic)
	float Distance; // 0x0280(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_284[0x4]; // 0x0284(0x0004)
};

// ScriptStruct TslGDL.WuLogAtoZTutorialAllMissionClear
// Reflected property span: 0x0128 (Inherited: 0x0060)
struct FWuLogAtoZTutorialAllMissionClear : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogAudioDeviceAndSettings
// Reflected property span: 0x0170 (Inherited: 0x0060)
struct FWuLogAudioDeviceAndSettings : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString OutputDeviceName; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString SpatialAudioSinkName; // 0x0138(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString EndpointChannelConfig; // 0x0148(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString WwiseChannelConfig; // 0x0158(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool HRTFEnabled; // 0x0168(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_169[0x7]; // 0x0169(0x0007)
};

// ScriptStruct TslGDL.WuLogAxisKey
// Reflected property span: 0x0030 (Inherited: 0x0008)
struct FWuLogAxisKey : FGdlStructBase
{
public:
	FString AxisName; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Scale; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
	FString Key; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogBSAllMissionsCompleted
// Reflected property span: 0x0070 (Inherited: 0x0060)
struct FWuLogBSAllMissionsCompleted : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogBSMissionCleared
// Reflected property span: 0x0098 (Inherited: 0x0060)
struct FWuLogBSMissionCleared : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Stage; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Tier; // 0x0080(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool Clear; // 0x0084(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_85[0x3]; // 0x0085(0x0003)
	int32_t Reason; // 0x0088(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PlayTime; // 0x008C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Kills; // 0x0090(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Difficulty; // 0x0094(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogBSSkillCrafted
// Reflected property span: 0x0080 (Inherited: 0x0060)
struct FWuLogBSSkillCrafted : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SkillId; // 0x0070(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PointsUsed; // 0x0074(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRefunded; // 0x0078(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_79[0x7]; // 0x0079(0x0007)
};

// ScriptStruct TslGDL.WuLogBSSuperCrafted
// Reflected property span: 0x0088 (Inherited: 0x0060)
struct FWuLogBSSuperCrafted : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString SuperTag; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t FragmentUsed; // 0x0080(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_84[0x4]; // 0x0084(0x0004)
};

// ScriptStruct TslGDL.WuLogBlackZoneEnded
// Reflected property span: 0x0070 (Inherited: 0x0060)
struct FWuLogBlackZoneEnded : FLogBase
{
public:
	TArray<FWuLogCharacter> Survivors; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogBlastHouse
// Reflected property span: 0x0158 (Inherited: 0x0060)
struct FWuLogBlastHouse : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString DamageCauserName; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector ExplosionLocation; // 0x0138(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector HouseLocation; // 0x0144(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bDestroyed; // 0x0150(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_151[0x7]; // 0x0151(0x0007)
};

// ScriptStruct TslGDL.WuLogBlueBlockerAbsorbBlueZoneDamage
// Reflected property span: 0x0198 (Inherited: 0x0060)
struct FWuLogBlueBlockerAbsorbBlueZoneDamage : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem DamageBlockedItem; // 0x0128(0x0058)  (CPF_NativeAccessSpecifierPublic)
	float DamageAbsorbed; // 0x0180(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumTimesBlueZoneAbsorbed; // 0x0184(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DamageTypeCategory; // 0x0188(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogBluechipCreate
// Reflected property span: 0x0078 (Inherited: 0x0060)
struct FWuLogBluechipCreate : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Phase; // 0x0070(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_74[0x4]; // 0x0074(0x0004)
};

// ScriptStruct TslGDL.WuLogBluechipLooted
// Reflected property span: 0x0080 (Inherited: 0x0060)
struct FWuLogBluechipLooted : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString LootingUserAccountId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogBluechipRemove
// Reflected property span: 0x0070 (Inherited: 0x0060)
struct FWuLogBluechipRemove : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogBodyPenetrationDamageInfo
// Reflected property span: 0x0148 (Inherited: 0x0060)
struct FWuLogBodyPenetrationDamageInfo : FLogBase
{
public:
	int32_t AttackId; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_64[0x4]; // 0x0064(0x0004)
	FWuLogCharacter Attacker; // 0x0068(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	float DamageDiff; // 0x0130(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_134[0x4]; // 0x0134(0x0004)
	FString DamageZone; // 0x0138(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogBombItemBuy
// Reflected property span: 0x0190 (Inherited: 0x0060)
struct FWuLogBombItemBuy : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	int32_t PresentCurrency; // 0x0128(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Cost; // 0x012C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t CurrentRound; // 0x0130(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_134[0x4]; // 0x0134(0x0004)
	FWuLogItem Item; // 0x0138(0x0058)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogBombMatchResult
// Reflected property span: 0x00B0 (Inherited: 0x0060)
struct FWuLogBombMatchResult : FLogBase
{
public:
	FWuLogBombMatchResultTeamInfo VictoryTeam; // 0x0060(0x0020)  (CPF_NativeAccessSpecifierPublic)
	FWuLogBombMatchResultTeamInfo DefeatTeam; // 0x0080(0x0020)  (CPF_NativeAccessSpecifierPublic)
	FString FinishCause; // 0x00A0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogBombMatchResultTeamInfo
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FWuLogBombMatchResultTeamInfo : FGdlStructBase
{
public:
	int32_t TeamId; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TotalKills; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TotalAssists; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TotalPlantCount; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TotalDefuseCount; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct TslGDL.WuLogBombMissionInfo
// Reflected property span: 0x00E8 (Inherited: 0x0008)
struct FWuLogBombMissionInfo : FGdlStructBase
{
public:
	FWuLogCharacter Character; // 0x0008(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString Action; // 0x00D0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t CurrentRound; // 0x00E0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_E4[0x4]; // 0x00E4(0x0004)
};

// ScriptStruct TslGDL.WuLogBombMoneyDonation
// Reflected property span: 0x00C8 (Inherited: 0x0060)
struct FWuLogBombMoneyDonation : FLogBase
{
public:
	FWuLogBombPlayerCoinInfo Giver; // 0x0060(0x0030)  (CPF_NativeAccessSpecifierPublic)
	FWuLogBombPlayerCoinInfo Taker; // 0x0090(0x0030)  (CPF_NativeAccessSpecifierPublic)
	int32_t Amount; // 0x00C0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t CurrentRound; // 0x00C4(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogBombPlayerCoinInfo
// Reflected property span: 0x0030 (Inherited: 0x0008)
struct FWuLogBombPlayerCoinInfo : FGdlStructBase
{
public:
	FString CharacterName; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AccountId; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PresentCurrency; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
};

// ScriptStruct TslGDL.WuLogBombPlayerDefuse
// Reflected property span: 0x0148 (Inherited: 0x0060)
struct FWuLogBombPlayerDefuse : FLogBase
{
public:
	FWuLogBombMissionInfo Info; // 0x0060(0x00E8)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogBombPlayerIncome
// Reflected property span: 0x0150 (Inherited: 0x0060)
struct FWuLogBombPlayerIncome : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	int32_t Amount; // 0x0128(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t CurrentRound; // 0x012C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuBombRoundSummary RoundSummary; // 0x0130(0x0020)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogBombPlayerPlant
// Reflected property span: 0x0148 (Inherited: 0x0060)
struct FWuLogBombPlayerPlant : FLogBase
{
public:
	FWuLogBombMissionInfo Info; // 0x0060(0x00E8)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogBombRoundFinishTeamInfo
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FWuLogBombRoundFinishTeamInfo : FGdlStructBase
{
public:
	int32_t TeamId; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FString TeamType; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AlivePlayerCount; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
};

// ScriptStruct TslGDL.WuLogBombRoundFinished
// Reflected property span: 0x00C8 (Inherited: 0x0060)
struct FWuLogBombRoundFinished : FLogBase
{
public:
	FWuLogBombRoundFinishTeamInfo VictoryTeam; // 0x0060(0x0028)  (CPF_NativeAccessSpecifierPublic)
	FWuLogBombRoundFinishTeamInfo DefeatTeam; // 0x0088(0x0028)  (CPF_NativeAccessSpecifierPublic)
	FString FinishCause; // 0x00B0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t CurrentRound; // 0x00C0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C4[0x4]; // 0x00C4(0x0004)
};

// ScriptStruct TslGDL.WuLogBpReward
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FWuLogBpReward : FGdlStructBase
{
public:
	int32_t PlayTime; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Ranking; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Kill; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Damage; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Boosting; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t RawTotal; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t BoostedTotal; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
};

// ScriptStruct TslGDL.WuLogBulletShotDistance
// Reflected property span: 0x00F0 (Inherited: 0x0060)
struct FWuLogBulletShotDistance : FLogBase
{
public:
	FVector VictimLocation; // 0x0060(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector HitLocation; // 0x006C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Distance; // 0x0078(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsVictimInVehicle; // 0x007C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7D[0x3]; // 0x007D(0x0003)
	float VictimSpeed; // 0x0080(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_84[0x4]; // 0x0084(0x0004)
	FString VictimStanceMode; // 0x0088(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString VictimMovementMode; // 0x0098(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AttackerAccountID; // 0x00A8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AttackerPing; // 0x00B8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AttackerRDelay; // 0x00BC(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AttackerUDelay; // 0x00C0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AttackerUMissPercent; // 0x00C4(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString VictimAccountId; // 0x00C8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float VictimPing; // 0x00D8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float VictimRDelay; // 0x00DC(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float VictimUDelay; // 0x00E0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float VictimUMissPercent; // 0x00E4(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AttackId; // 0x00E8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_EC[0x4]; // 0x00EC(0x0004)
};

// ScriptStruct TslGDL.WuLogCKOCancel
// Reflected property span: 0x00C8 (Inherited: 0x0060)
struct FWuLogCKOCancel : FLogBase
{
public:
	FString FinisherId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString TargetId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString CKOID; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString CancelReason; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MapName; // 0x00A0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Phase; // 0x00B0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B4[0x4]; // 0x00B4(0x0004)
	FString MatchId; // 0x00B8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogCKOComplete
// Reflected property span: 0x00B8 (Inherited: 0x0060)
struct FWuLogCKOComplete : FLogBase
{
public:
	FString FinisherId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString TargetId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString CKOID; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MapName; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Phase; // 0x00A0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A4[0x4]; // 0x00A4(0x0004)
	FString MatchId; // 0x00A8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogCKOStart
// Reflected property span: 0x00B8 (Inherited: 0x0060)
struct FWuLogCKOStart : FLogBase
{
public:
	FString FinisherId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString TargetId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString CKOID; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MapName; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Phase; // 0x00A0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A4[0x4]; // 0x00A4(0x0004)
	FString MatchId; // 0x00A8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogCamoNet
// Reflected property span: 0x0078 (Inherited: 0x0008)
struct FWuLogCamoNet : FGdlStructBase
{
public:
	FWuLogVehicle Vehicle; // 0x0008(0x0068)  (CPF_NativeAccessSpecifierPublic)
	float HealthPercent; // 0x0070(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_74[0x4]; // 0x0074(0x0004)
};

// ScriptStruct TslGDL.WuLogCamoNetDamage
// Reflected property span: 0x01D0 (Inherited: 0x0060)
struct FWuLogCamoNetDamage : FLogBase
{
public:
	int32_t AttackId; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_64[0x4]; // 0x0064(0x0004)
	FWuLogCharacter Attacker; // 0x0068(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCamoNet CamoNet; // 0x0130(0x0078)  (CPF_NativeAccessSpecifierPublic)
	FString DamageTypeCategory; // 0x01A8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DamageCauserName; // 0x01B8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Damage; // 0x01C8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Distance; // 0x01CC(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogCamoNetDestroy
// Reflected property span: 0x01D0 (Inherited: 0x0060)
struct FWuLogCamoNetDestroy : FLogBase
{
public:
	int32_t AttackId; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_64[0x4]; // 0x0064(0x0004)
	FWuLogCharacter Attacker; // 0x0068(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCamoNet CamoNet; // 0x0130(0x0078)  (CPF_NativeAccessSpecifierPublic)
	FString DamageTypeCategory; // 0x01A8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DamageCauserName; // 0x01B8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Distance; // 0x01C8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1CC[0x4]; // 0x01CC(0x0004)
};

// ScriptStruct TslGDL.WuLogCarePackageLand
// Reflected property span: 0x0098 (Inherited: 0x0060)
struct FWuLogCarePackageLand : FLogBase
{
public:
	FWuLogItemPackage ItemPackage; // 0x0060(0x0038)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogCarePackageSpawn
// Reflected property span: 0x0098 (Inherited: 0x0060)
struct FWuLogCarePackageSpawn : FLogBase
{
public:
	FWuLogItemPackage ItemPackage; // 0x0060(0x0038)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogChangeTargetDistance
// Reflected property span: 0x0088 (Inherited: 0x0060)
struct FWuLogChangeTargetDistance : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString NetId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Distance; // 0x0080(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_84[0x4]; // 0x0084(0x0004)
};

// ScriptStruct TslGDL.WuLogCharacter
// Reflected property span: 0x00C8 (Inherited: 0x0008)
struct FWuLogCharacter : FGdlStructBase
{
public:
	FString Name; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString NetId; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TeamId; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Health; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x0030(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Ranking; // 0x003C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t IndividualRanking; // 0x0040(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Platform; // 0x0044(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AccountId; // 0x0048(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsInBlueZone; // 0x0058(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsInRedZone; // 0x0059(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5A[0x6]; // 0x005A(0x0006)
	FString InSpecialZone; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsInVehicle; // 0x0070(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_71[0x7]; // 0x0071(0x0007)
	TArray<FString> Zone; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString MovementBase; // 0x0088(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsAI; // 0x0098(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_99[0x7]; // 0x0099(0x0007)
	FString ParticipatedState; // 0x00A0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Type; // 0x00B0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsDBNO; // 0x00C0(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C1[0x7]; // 0x00C1(0x0007)
};

// ScriptStruct TslGDL.WuLogCharacterCarry
// Reflected property span: 0x0138 (Inherited: 0x0060)
struct FWuLogCharacterCarry : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString CarryState; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogCharacterRating
// Reflected property span: 0x0038 (Inherited: 0x0008)
struct FWuLogCharacterRating : FGdlStructBase
{
public:
	FString AccountId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString NetId; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MMR; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t RankPoint; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Ping; // 0x0030(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_34[0x4]; // 0x0034(0x0004)
};

// ScriptStruct TslGDL.WuLogCharacterWeapons
// Reflected property span: 0x0108 (Inherited: 0x0008)
struct FWuLogCharacterWeapons : FGdlStructBase
{
public:
	FWuLogCharacter Character; // 0x0008(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString PrimaryWeaponFirst; // 0x00D0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString PrimaryWeaponSecond; // 0x00E0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString SecondaryWeapon; // 0x00F0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SpawnKitIndex; // 0x0100(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_104[0x4]; // 0x0104(0x0004)
};

// ScriptStruct TslGDL.WuLogCheat
// Reflected property span: 0x0170 (Inherited: 0x0060)
struct FWuLogCheat : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString CheatType; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Description; // 0x0138(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ParamFloat1; // 0x0148(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ParamFloat2; // 0x014C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ParamString1; // 0x0150(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ParamString2; // 0x0160(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogClientHitch
// Reflected property span: 0x0178 (Inherited: 0x0060)
struct FWuLogClientHitch : FLogBase
{
public:
	FString GameModeType; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString LeagueType; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ElapsedTime; // 0x0080(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_84[0x4]; // 0x0084(0x0004)
	FWuLogCharacter CharacterLog; // 0x0088(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FVector CharacterVelocity; // 0x0150(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsInAircraft; // 0x015C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsFallingWithParachute; // 0x015D(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsParachuting; // 0x015E(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsInCar; // 0x015F(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString RecentShownWidget; // 0x0160(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AvailableCpuPhysicalMemory; // 0x0170(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AvailableCpuVirtualMemory; // 0x0174(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogCloseMessageRadial
// Reflected property span: 0x0080 (Inherited: 0x0060)
struct FWuLogCloseMessageRadial : FLogBase
{
public:
	FString RadialType; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Reason; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogConnectionTimeOutError
// Reflected property span: 0x00A0 (Inherited: 0x0060)
struct FWuLogConnectionTimeOutError : FLogBase
{
public:
	FString MatchId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DriverTime; // 0x0070(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Threshold; // 0x0074(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString RemoteAddress; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsServer; // 0x0088(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_89[0x7]; // 0x0089(0x0007)
	FString UniqueId; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogCraftResult
// Reflected property span: 0x01B8 (Inherited: 0x0060)
struct FWuLogCraftResult : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	bool SUCCESS; // 0x0128(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_129[0x7]; // 0x0129(0x0007)
	FString FailedReason; // 0x0130(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString CraftItem; // 0x0140(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuLogItem ItemResult; // 0x0150(0x0058)  (CPF_NativeAccessSpecifierPublic)
	TArray<FWuLogItem> Materials; // 0x01A8(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogCrowbarInteraction
// Reflected property span: 0x0138 (Inherited: 0x0060)
struct FWuLogCrowbarInteraction : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString TargetName; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogCustomInputSettings
// Reflected property span: 0x0090 (Inherited: 0x0060)
struct FWuLogCustomInputSettings : FLogBase
{
public:
	TArray<FWuLogActionKey> ActionKeys; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FWuLogAxisKey> AxisKeys; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString AccountId; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogDeleteMarker
// Reflected property span: 0x0070 (Inherited: 0x0060)
struct FWuLogDeleteMarker : FLogBase
{
public:
	FString Method; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogDestructLandscape
// Reflected property span: 0x0150 (Inherited: 0x0060)
struct FWuLogDestructLandscape : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString CauserName; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x0138(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Radius; // 0x0144(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Depth; // 0x0148(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Damage; // 0x014C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogDropStructPositions
// Reflected property span: 0x0090 (Inherited: 0x0060)
struct FWuLogDropStructPositions : FLogBase
{
public:
	TArray<FString> DropStructNames; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<float> DropStructCreationTime; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FVector> DropStructPositions; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogDuelMatchResult
// Reflected property span: 0x0080 (Inherited: 0x0060)
struct FWuLogDuelMatchResult : FLogBase
{
public:
	FString Reason; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuLogDuelTeamResult> DuelTeamResults; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogDuelTeamResult
// Reflected property span: 0x0050 (Inherited: 0x0008)
struct FWuLogDuelTeamResult : FGdlStructBase
{
public:
	FString Result; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TeamId; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
	FString SessionId; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsPerfectMatch; // 0x0030(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x3]; // 0x0031(0x0003)
	int32_t Score; // 0x0034(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t KillScore; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t RankScore; // 0x003C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> AccountIds; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogEmPickupLiftOff
// Reflected property span: 0x0148 (Inherited: 0x0060)
struct FWuLogEmPickupLiftOff : FLogBase
{
public:
	FWuLogCharacter Instigator; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	TArray<FWuLogCharacter> Riders; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t VehicleUniqueId; // 0x0138(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t BlueZonePhase; // 0x013C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DistanceToBluezone; // 0x0140(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DistanceToSafezone; // 0x0144(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogEmote
// Reflected property span: 0x0170 (Inherited: 0x0060)
struct FWuLogEmote : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString EmoteName; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString EmoteType; // 0x0138(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsParticipatingToOtherTeamEmote; // 0x0148(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_149[0x7]; // 0x0149(0x0007)
	FString EmotePlayContext; // 0x0150(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuStringStringPair> AdditionalParameters; // 0x0160(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogEnterIndoorRange
// Reflected property span: 0x0088 (Inherited: 0x0060)
struct FWuLogEnterIndoorRange : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString NetId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsExit; // 0x0080(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_81[0x7]; // 0x0081(0x0007)
};

// ScriptStruct TslGDL.WuLogExterminatedFromOutgame
// Reflected property span: 0x0080 (Inherited: 0x0060)
struct FWuLogExterminatedFromOutgame : FLogBase
{
public:
	TArray<FString> TeamAccounts; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FString> KillerTeamAccounts; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogFlaregunCalled
// Reflected property span: 0x0130 (Inherited: 0x0060)
struct FWuLogFlaregunCalled : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	bool IsInWhiteZone; // 0x0128(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsCalledSuccessfully; // 0x0129(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_12A[0x6]; // 0x012A(0x0006)
};

// ScriptStruct TslGDL.WuLogFps
// Reflected property span: 0x00B8 (Inherited: 0x0060)
struct FWuLogFps : FLogBase
{
public:
	FString MatchId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString LeagueType; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ModeName; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ServerFps; // 0x0090(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AlivePlayers; // 0x0094(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t JoinPlayers; // 0x0098(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Duration; // 0x009C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AvgInBytesPerSecond; // 0x00A0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AvgOutBytesPerSecond; // 0x00A4(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxInBytesPerSecond; // 0x00A8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxOutBytesPerSecond; // 0x00AC(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float UsedVirtualMemoryMiB; // 0x00B0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B4[0x4]; // 0x00B4(0x0004)
};

// ScriptStruct TslGDL.WuLogFreeMemory
// Reflected property span: 0x00B0 (Inherited: 0x0060)
struct FWuLogFreeMemory : FLogBase
{
public:
	FString DeviceName; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString PlayerNetId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AccountId; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuMemoryStat> MemoryStats; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString ActualHardwareName; // 0x00A0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogGameState
// Reflected property span: 0x0068 (Inherited: 0x0008)
struct FWuLogGameState : FGdlStructBase
{
public:
	int32_t ElapsedTime; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumStartTeams; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumAliveTeams; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumParticipatedTeams; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumJoinPlayers; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumStartPlayers; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumAlivePlayers; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumParticipatedPlayers; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector SafetyZonePosition; // 0x0028(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SafetyZoneRadius; // 0x0034(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector PoisonGasWarningPosition; // 0x0038(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PoisonGasWarningRadius; // 0x0044(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector RedZonePosition; // 0x0048(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RedZoneRadius; // 0x0054(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector BlackZonePosition; // 0x0058(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BlackZoneRadius; // 0x0064(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogGameStatePeriodic
// Reflected property span: 0x00C8 (Inherited: 0x0060)
struct FWuLogGameStatePeriodic : FLogBase
{
public:
	FWuLogGameState GameState; // 0x0060(0x0068)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogGasPump
// Reflected property span: 0x0138 (Inherited: 0x0060)
struct FWuLogGasPump : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString Action; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogGasPumpValue
// Reflected property span: 0x0140 (Inherited: 0x0060)
struct FWuLogGasPumpValue : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString Action; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Value; // 0x0138(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_13C[0x4]; // 0x013C(0x0004)
};

// ScriptStruct TslGDL.WuLogHeal
// Reflected property span: 0x0188 (Inherited: 0x0060)
struct FWuLogHeal : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem Item; // 0x0128(0x0058)  (CPF_NativeAccessSpecifierPublic)
	float Healamount; // 0x0180(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_184[0x4]; // 0x0184(0x0004)
};

// ScriptStruct TslGDL.WuLogHelmetHide
// Reflected property span: 0x0068 (Inherited: 0x0060)
struct FWuLogHelmetHide : FLogBase
{
public:
	bool IsHat; // 0x0060(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_61[0x7]; // 0x0061(0x0007)
};

// ScriptStruct TslGDL.WuLogInPacketStat
// Reflected property span: 0x00A8 (Inherited: 0x0060)
struct FWuLogInPacketStat : FLogBase
{
public:
	FString LeagueType; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ModeName; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Name; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AccountId; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ElapsedTimeSec; // 0x00A0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumOutOfOrder; // 0x00A4(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogIndoorRangeScore
// Reflected property span: 0x0090 (Inherited: 0x0060)
struct FWuLogIndoorRangeScore : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString NetId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuIntIntPair> Score; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogIngameMissionInfo
// Reflected property span: 0x0048 (Inherited: 0x0008)
struct FWuLogIngameMissionInfo : FGdlStructBase
{
public:
	FString MissionId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString RewardId; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuLogItem> RewardItems; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t Progress; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Goal; // 0x003C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool Result; // 0x0040(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_41[0x7]; // 0x0041(0x0007)
};

// ScriptStruct TslGDL.WuLogIngameMissionProgress
// Reflected property span: 0x00E0 (Inherited: 0x0008)
struct FWuLogIngameMissionProgress : FGdlStructBase
{
public:
	FWuLogCharacter Character; // 0x0008(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	TArray<FWuLogIngameMissionInfo> Missions; // 0x00D0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogIngameMissionReplacementInfo
// Reflected property span: 0x0148 (Inherited: 0x0060)
struct FWuLogIngameMissionReplacementInfo : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString PreviousMissionId; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ReplacedMissionId; // 0x0138(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogIngameMissionRewardProvided
// Reflected property span: 0x0160 (Inherited: 0x0060)
struct FWuLogIngameMissionRewardProvided : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString MissionId; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString RewardId; // 0x0138(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool EveryRewardEarned; // 0x0148(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_149[0x7]; // 0x0149(0x0007)
	TArray<FWuLogItem> EarnedRewardItems; // 0x0150(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogIngameMissionStatistic
// Reflected property span: 0x00A0 (Inherited: 0x0060)
struct FWuLogIngameMissionStatistic : FLogBase
{
public:
	FString MatchId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MapName; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ModeName; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuLogIngameMissionProgress> MissionStatistics; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogItem
// Reflected property span: 0x0058 (Inherited: 0x0008)
struct FWuLogItem : FGdlStructBase
{
public:
	FString ItemID; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t StackCount; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
	FString Category; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString SubCategory; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> AttachedItems; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool HasRandomAttachments; // 0x0050(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsUnique; // 0x0051(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_52[0x6]; // 0x0052(0x0006)
};

// ScriptStruct TslGDL.WuLogItemAttach
// Reflected property span: 0x01D8 (Inherited: 0x0060)
struct FWuLogItemAttach : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem ParentItem; // 0x0128(0x0058)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem ChildItem; // 0x0180(0x0058)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogItemAttachedAll
// Reflected property span: 0x01D8 (Inherited: 0x0060)
struct FWuLogItemAttachedAll : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem ParentItem; // 0x0128(0x0058)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem ChildItem; // 0x0180(0x0058)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogItemDetach
// Reflected property span: 0x01D8 (Inherited: 0x0060)
struct FWuLogItemDetach : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem ParentItem; // 0x0128(0x0058)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem ChildItem; // 0x0180(0x0058)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogItemDrop
// Reflected property span: 0x0188 (Inherited: 0x0060)
struct FWuLogItemDrop : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem Item; // 0x0128(0x0058)  (CPF_NativeAccessSpecifierPublic)
	bool IsDropVolatility; // 0x0180(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_181[0x7]; // 0x0181(0x0007)
};

// ScriptStruct TslGDL.WuLogItemEquip
// Reflected property span: 0x0180 (Inherited: 0x0060)
struct FWuLogItemEquip : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem Item; // 0x0128(0x0058)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogItemInstantUse
// Reflected property span: 0x0188 (Inherited: 0x0060)
struct FWuLogItemInstantUse : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem Item; // 0x0128(0x0058)  (CPF_NativeAccessSpecifierPublic)
	int32_t ItemAmount; // 0x0180(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_184[0x4]; // 0x0184(0x0004)
};

// ScriptStruct TslGDL.WuLogItemPackage
// Reflected property span: 0x0038 (Inherited: 0x0008)
struct FWuLogItemPackage : FGdlStructBase
{
public:
	FString ItemPackageId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x0018(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
	TArray<FWuLogItem> Items; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogItemPickup
// Reflected property span: 0x0180 (Inherited: 0x0060)
struct FWuLogItemPickup : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem Item; // 0x0128(0x0058)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogItemPickupFromCarepackage
// Reflected property span: 0x0198 (Inherited: 0x0060)
struct FWuLogItemPickupFromCarepackage : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem Item; // 0x0128(0x0058)  (CPF_NativeAccessSpecifierPublic)
	int32_t CarePackageUniqueId; // 0x0180(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_184[0x4]; // 0x0184(0x0004)
	FString CarePackageName; // 0x0188(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogItemPickupFromChickenBox
// Reflected property span: 0x0188 (Inherited: 0x0060)
struct FWuLogItemPickupFromChickenBox : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem Item; // 0x0128(0x0058)  (CPF_NativeAccessSpecifierPublic)
	int32_t ChickenBoxId; // 0x0180(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_184[0x4]; // 0x0184(0x0004)
};

// ScriptStruct TslGDL.WuLogItemPickupFromCustomPackage
// Reflected property span: 0x01A0 (Inherited: 0x0060)
struct FWuLogItemPickupFromCustomPackage : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem Item; // 0x0128(0x0058)  (CPF_NativeAccessSpecifierPublic)
	FString SourceUniqueId; // 0x0180(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString CustomPackageUniqueId; // 0x0190(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogItemPickupFromItemPackage
// Reflected property span: 0x0190 (Inherited: 0x0060)
struct FWuLogItemPickupFromItemPackage : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem Item; // 0x0128(0x0058)  (CPF_NativeAccessSpecifierPublic)
	FString PackageName; // 0x0180(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogItemPickupFromLootBox
// Reflected property span: 0x0198 (Inherited: 0x0060)
struct FWuLogItemPickupFromLootBox : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem Item; // 0x0128(0x0058)  (CPF_NativeAccessSpecifierPublic)
	int32_t OwnerTeamId; // 0x0180(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_184[0x4]; // 0x0184(0x0004)
	FString CreatorAccountId; // 0x0188(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogItemPickupFromPackageFlare
// Reflected property span: 0x0198 (Inherited: 0x0060)
struct FWuLogItemPickupFromPackageFlare : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem Item; // 0x0128(0x0058)  (CPF_NativeAccessSpecifierPublic)
	int32_t PackageFlareUniqueId; // 0x0180(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_184[0x4]; // 0x0184(0x0004)
	FString PackageFlareName; // 0x0188(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogItemPickupFromRandomBox
// Reflected property span: 0x0190 (Inherited: 0x0060)
struct FWuLogItemPickupFromRandomBox : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem Weapon; // 0x0128(0x0058)  (CPF_NativeAccessSpecifierPublic)
	FString RandomBoxName; // 0x0180(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogItemPickupFromVehicleTrunk
// Reflected property span: 0x01F0 (Inherited: 0x0060)
struct FWuLogItemPickupFromVehicleTrunk : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogVehicle Vehicle; // 0x0128(0x0068)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem Item; // 0x0190(0x0058)  (CPF_NativeAccessSpecifierPublic)
	float BeforeTrunkCapacity; // 0x01E8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float CurrentTrunkCapacity; // 0x01EC(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogItemPutToVehicleTrunk
// Reflected property span: 0x01F0 (Inherited: 0x0060)
struct FWuLogItemPutToVehicleTrunk : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogVehicle Vehicle; // 0x0128(0x0068)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem Item; // 0x0190(0x0058)  (CPF_NativeAccessSpecifierPublic)
	float BeforeTrunkCapacity; // 0x01E8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float CurrentTrunkCapacity; // 0x01EC(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogItemSkillSpawn
// Reflected property span: 0x0180 (Inherited: 0x0060)
struct FWuLogItemSkillSpawn : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem Item; // 0x0128(0x0058)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogItemSpawn
// Reflected property span: 0x0078 (Inherited: 0x0060)
struct FWuLogItemSpawn : FLogBase
{
public:
	FString ItemID; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SpawnCount; // 0x0070(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t StackCount; // 0x0074(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogItemThrow
// Reflected property span: 0x0250 (Inherited: 0x0060)
struct FWuLogItemThrow : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Target; // 0x0128(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem Item; // 0x01F0(0x0058)  (CPF_NativeAccessSpecifierPublic)
	float Distance; // 0x0248(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsSuccess; // 0x024C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24D[0x3]; // 0x024D(0x0003)
};

// ScriptStruct TslGDL.WuLogItemTypeOverrideZone
// Reflected property span: 0x0078 (Inherited: 0x0060)
struct FWuLogItemTypeOverrideZone : FLogBase
{
public:
	int32_t ItemTypeOverrideZone; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_64[0x4]; // 0x0064(0x0004)
	TArray<FWuLogItemTypeOverrideZoneData> ItemTypeOverrideZoneDatas; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogItemTypeOverrideZoneData
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FWuLogItemTypeOverrideZoneData : FGdlStructBase
{
public:
	FString OverrideType; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector ItemTypeOverrideZonePosition; // 0x0018(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ItemTypeOverrideZoneRadius; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogItemUnequip
// Reflected property span: 0x0180 (Inherited: 0x0060)
struct FWuLogItemUnequip : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem Item; // 0x0128(0x0058)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogItemUse
// Reflected property span: 0x0180 (Inherited: 0x0060)
struct FWuLogItemUse : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem Item; // 0x0128(0x0058)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogKillDamageInfo
// Reflected property span: 0x0050 (Inherited: 0x0008)
struct FWuLogKillDamageInfo : FGdlStructBase
{
public:
	FString DamageReason; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DamageTypeCategory; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DamageCauserName; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> AdditionalInfo; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	float Distance; // 0x0048(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsThroughPenetrableWall; // 0x004C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4D[0x3]; // 0x004D(0x0003)
};

// ScriptStruct TslGDL.WuLogLanguage
// Reflected property span: 0x0148 (Inherited: 0x0060)
struct FWuLogLanguage : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString WindowsLanguage; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString GameLanguage; // 0x0138(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogLivingThingKilled
// Reflected property span: 0x0080 (Inherited: 0x0060)
struct FWuLogLivingThingKilled : FLogBase
{
public:
	FString KilledReason; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector KilledLocation; // 0x0070(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7C[0x4]; // 0x007C(0x0004)
};

// ScriptStruct TslGDL.WuLogLivingthingAlertTime
// Reflected property span: 0x0078 (Inherited: 0x0060)
struct FWuLogLivingthingAlertTime : FLogBase
{
public:
	FString LivingthingName; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TotalAlertTime; // 0x0070(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_74[0x4]; // 0x0074(0x0004)
};

// ScriptStruct TslGDL.WuLogLoadingFinished
// Reflected property span: 0x01B0 (Inherited: 0x0060)
struct FWuLogLoadingFinished : FLogBase
{
public:
	FString DeviceName; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Timestamp; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MatchId; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ServerName; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ModeName; // 0x00A0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Date; // 0x00B0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString State; // 0x00C0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t LoadingTime; // 0x00D0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D4[0x4]; // 0x00D4(0x0004)
	FWuLogCharacter Character; // 0x00D8(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString ActualHardwareName; // 0x01A0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogLobbyMusic
// Reflected property span: 0x0070 (Inherited: 0x0060)
struct FWuLogLobbyMusic : FLogBase
{
public:
	FString MusicEventName; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogLocationCorrection
// Reflected property span: 0x00F0 (Inherited: 0x0060)
struct FWuLogLocationCorrection : FLogBase
{
public:
	FString MatchId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AccountId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString PlayerName; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LocDiff; // 0x0090(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AllowedDiff; // 0x0094(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Velocity; // 0x0098(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Speed; // 0x00A4(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MovementMode; // 0x00A8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString CustomMovementMode; // 0x00B8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ClientMovementMode; // 0x00C8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ClientCustomMovementMode; // 0x00D8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Ping; // 0x00E8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_EC[0x4]; // 0x00EC(0x0004)
};

// ScriptStruct TslGDL.WuLogLootTruckPackageSpawn
// Reflected property span: 0x01C8 (Inherited: 0x0060)
struct FWuLogLootTruckPackageSpawn : FLogBase
{
public:
	FWuLogItemPackage ItemPackage; // 0x0060(0x0038)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Character; // 0x0098(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogVehicle Vehicle; // 0x0160(0x0068)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogMatchDefinition
// Reflected property span: 0x0120 (Inherited: 0x0060)
struct FWuLogMatchDefinition : FLogBase
{
public:
	FString MatchId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ModeId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString SubmodeId; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString PingQuality; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString SeasonState; // 0x00A0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuLogCharacterRating> Ratings; // 0x00B0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString DivisionId; // 0x00C0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString InstanceId; // 0x00D0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString PublicId; // 0x00E0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString InstanceType; // 0x00F0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString GameServerVersion; // 0x0100(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString OsPlatform; // 0x0110(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogMatchEnd
// Reflected property span: 0x00B8 (Inherited: 0x0060)
struct FWuLogMatchEnd : FLogBase
{
public:
	TArray<FWuLogCharacterWeapons> Characters; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FWuLogRewardDetail> RewardDetail; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FWuGameFinishedResult GameResultOnFinished; // 0x0080(0x0018)  (CPF_NativeAccessSpecifierPublic)
	TArray<FWuWaypointStat> WaypointStats; // 0x0098(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FWuPlayerWeaponStats> AllWeaponStats; // 0x00A8(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogMatchFirstDefeat
// Reflected property span: 0x00C8 (Inherited: 0x0060)
struct FWuLogMatchFirstDefeat : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DamageTypeCategory; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString VictimAccountId; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DamageCauserName; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector AttackerLocation; // 0x00A0(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector VictimLocation; // 0x00AC(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsFatal; // 0x00B8(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B9[0x3]; // 0x00B9(0x0003)
	int32_t DBNOId; // 0x00BC(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t VictimTeamId; // 0x00C0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C4[0x4]; // 0x00C4(0x0004)
};

// ScriptStruct TslGDL.WuLogMatchLastDefeat
// Reflected property span: 0x00C8 (Inherited: 0x0060)
struct FWuLogMatchLastDefeat : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DamageTypeCategory; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString VictimAccountId; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DamageCauserName; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector AttackerLocation; // 0x00A0(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector VictimLocation; // 0x00AC(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsFatal; // 0x00B8(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B9[0x3]; // 0x00B9(0x0003)
	int32_t DBNOId; // 0x00BC(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t VictimTeamId; // 0x00C0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C4[0x4]; // 0x00C4(0x0004)
};

// ScriptStruct TslGDL.WuLogMatchSetting
// Reflected property span: 0x00B8 (Inherited: 0x0060)
struct FWuLogMatchSetting : FLogBase
{
public:
	bool IsCustomGame; // 0x0060(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_61[0x7]; // 0x0061(0x0007)
	FString MapName; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ModeName; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MatchId; // 0x0088(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TeamCount; // 0x0098(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MinPlayerCount; // 0x009C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxPlayerCount; // 0x00A0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A4[0x4]; // 0x00A4(0x0004)
	TArray<FWuStringStringPair> MatchSettings; // 0x00A8(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogMatchStart
// Reflected property span: 0x00B8 (Inherited: 0x0060)
struct FWuLogMatchStart : FLogBase
{
public:
	FString MapName; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString WeatherId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuLogCharacterWeapons> Characters; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString CameraViewBehaviour; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TeamSize; // 0x00A0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsCustomGame; // 0x00A4(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsEventMode; // 0x00A5(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsAIMode; // 0x00A6(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A7[0x1]; // 0x00A7(0x0001)
	FString BlueZoneCustomOptions; // 0x00A8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogMedalEdgeOfSafety
// Reflected property span: 0x01F0 (Inherited: 0x0060)
struct FWuLogMedalEdgeOfSafety : FLogBase
{
public:
	FWuLogCharacter Killer; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Victim; // 0x0128(0x00C8)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogMedalUnderFire
// Reflected property span: 0x01F0 (Inherited: 0x0060)
struct FWuLogMedalUnderFire : FLogBase
{
public:
	FWuLogCharacter Killer; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Victim; // 0x0128(0x00C8)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogMinimapTeleport
// Reflected property span: 0x0080 (Inherited: 0x0060)
struct FWuLogMinimapTeleport : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuLogMinimapTeleportData> TeleportDatas; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogMinimapTeleportData
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FWuLogMinimapTeleportData : FGdlStructBase
{
public:
	int32_t TeleportType; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PracticeType; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DestinationActorName; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogMissionListOpen
// Reflected property span: 0x0128 (Inherited: 0x0060)
struct FWuLogMissionListOpen : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogModeMissionData
// Reflected property span: 0x01C0 (Inherited: 0x0060)
struct FWuLogModeMissionData : FLogBase
{
public:
	FString LogName; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AccountId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TMap<FString, bool> BoolParameters; // 0x0080(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TMap<FString, int32_t> IntParameters; // 0x00D0(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TMap<FString, float> FloatParameters; // 0x0120(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TMap<FString, FString> StringParameters; // 0x0170(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogMortarInstall
// Reflected property span: 0x0138 (Inherited: 0x0060)
struct FWuLogMortarInstall : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x0128(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_134[0x4]; // 0x0134(0x0004)
};

// ScriptStruct TslGDL.WuLogMovementSpam
// Reflected property span: 0x0098 (Inherited: 0x0060)
struct FWuLogMovementSpam : FLogBase
{
public:
	FString AttackerId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString VictimId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AttackerLeftLeans; // 0x0080(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AttackerRightLeans; // 0x0084(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AttackerCrouches; // 0x0088(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t VictimLeftLeans; // 0x008C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t VictimRightLeans; // 0x0090(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t VictimCrouches; // 0x0094(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogNetDriverError
// Reflected property span: 0x0070 (Inherited: 0x0060)
struct FWuLogNetDriverError : FLogBase
{
public:
	TArray<FWuDdosInfo> Infos; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogNickname
// Reflected property span: 0x00B0 (Inherited: 0x0060)
struct FWuLogNickname : FLogBase
{
public:
	FString MatchId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString PlayerNetId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Nickname; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Ip; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ClientVersion; // 0x00A0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogObjectCarryUsage
// Reflected property span: 0x0148 (Inherited: 0x0060)
struct FWuLogObjectCarryUsage : FLogBase
{
public:
	FWuLogCharacter CarryingCharacter; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString CarriableObjectType; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ObjectCarryState; // 0x0138(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogObjectDestroy
// Reflected property span: 0x0158 (Inherited: 0x0060)
struct FWuLogObjectDestroy : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString ObjectType; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector ObjectLocation; // 0x0138(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_144[0x4]; // 0x0144(0x0004)
	FString DamageCauserName; // 0x0148(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogObjectInteraction
// Reflected property span: 0x0158 (Inherited: 0x0060)
struct FWuLogObjectInteraction : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString ObjectType; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ObjectTypeStatus; // 0x0138(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuStringIntPair> ObjectTypeAdditionalInfo; // 0x0148(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogObjectTakeDamage
// Reflected property span: 0x0178 (Inherited: 0x0060)
struct FWuLogObjectTakeDamage : FLogBase
{
public:
	int32_t AttackId; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_64[0x4]; // 0x0064(0x0004)
	FWuLogCharacter Attacker; // 0x0068(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString ObjectType; // 0x0130(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector ObjectLocation; // 0x0140(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14C[0x4]; // 0x014C(0x0004)
	FString DamageCauserName; // 0x0150(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DamageTypeCategory; // 0x0160(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Damage; // 0x0170(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_174[0x4]; // 0x0174(0x0004)
};

// ScriptStruct TslGDL.WuLogOpenMessageRadial
// Reflected property span: 0x0080 (Inherited: 0x0060)
struct FWuLogOpenMessageRadial : FLogBase
{
public:
	FString RadialType; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString InputMethod; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogOutPacketLoss
// Reflected property span: 0x00D0 (Inherited: 0x0060)
struct FWuLogOutPacketLoss : FLogBase
{
public:
	FString LeagueType; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ModeName; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Name; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AccountId; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ElapsedTimeSec; // 0x00A0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumOutBunch; // 0x00A4(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumOutPacket; // 0x00A8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumOutPacketNaked; // 0x00AC(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuLostPacketData> NakedPacketDataList; // 0x00B0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FWuLostBunchData> NakedBunchDataList; // 0x00C0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogParachuteFollow
// Reflected property span: 0x0150 (Inherited: 0x0060)
struct FWuLogParachuteFollow : FLogBase
{
public:
	FWuLogCharacter UserInfo; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	bool IsFollower; // 0x0128(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_129[0x3]; // 0x0129(0x0003)
	int32_t FollowerNum; // 0x012C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString TargetName; // 0x0130(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ModeName; // 0x0140(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogParachuteFollowReleaseByHoldKey
// Reflected property span: 0x0128 (Inherited: 0x0060)
struct FWuLogParachuteFollowReleaseByHoldKey : FLogBase
{
public:
	FWuLogCharacter UserInfo; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogParachuteLanding
// Reflected property span: 0x0130 (Inherited: 0x0060)
struct FWuLogParachuteLanding : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	float Distance; // 0x0128(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_12C[0x4]; // 0x012C(0x0004)
};

// ScriptStruct TslGDL.WuLogPhaseChange
// Reflected property span: 0x0078 (Inherited: 0x0060)
struct FWuLogPhaseChange : FLogBase
{
public:
	int32_t Phase; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_64[0x4]; // 0x0064(0x0004)
	TArray<FString> PlayersInWhiteCircle; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPickupItemBlueChipCarePackage
// Reflected property span: 0x0198 (Inherited: 0x0060)
struct FWuLogPickupItemBlueChipCarePackage : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem Item; // 0x0128(0x0058)  (CPF_NativeAccessSpecifierPublic)
	int32_t BlueChipCarePackageUniqueId; // 0x0180(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_184[0x4]; // 0x0184(0x0004)
	FString BlueChipCarePackageName; // 0x0188(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPing
// Reflected property span: 0x00C8 (Inherited: 0x0060)
struct FWuLogPing : FLogBase
{
public:
	FString MatchId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString LeagueType; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ModeName; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MissRate; // 0x0090(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ReliableDelay; // 0x0094(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float UnreliableDelay; // 0x0098(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ReliableDelayRange; // 0x009C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float UnreliableDelayRange; // 0x00A0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A4[0x4]; // 0x00A4(0x0004)
	FString Nickname; // 0x00A8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AccountId; // 0x00B8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPlayTimeRecord
// Reflected property span: 0x0010 (Inherited: 0x0008)
struct FWuLogPlayTimeRecord : FGdlStructBase
{
public:
	int32_t SurvivalTime; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TeamSpectatingTime; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPlayTimeRecordUpdate
// Reflected property span: 0x0080 (Inherited: 0x0060)
struct FWuLogPlayTimeRecordUpdate : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SurvivalTime; // 0x0070(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TeamSpectatingTime; // 0x0074(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bPaused; // 0x0078(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_79[0x7]; // 0x0079(0x0007)
};

// ScriptStruct TslGDL.WuLogPlayerActionSummary
// Reflected property span: 0x0080 (Inherited: 0x0060)
struct FWuLogPlayerActionSummary : FLogBase
{
public:
	TArray<FWuStringIntPair> ActionCount; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString AccountId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPlayerAirborneKill
// Reflected property span: 0x01F8 (Inherited: 0x0060)
struct FWuLogPlayerAirborneKill : FLogBase
{
public:
	FWuLogCharacter Killer; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Victim; // 0x0128(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	float RelativeAltitude; // 0x01F0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1F4[0x4]; // 0x01F4(0x0004)
};

// ScriptStruct TslGDL.WuLogPlayerAttack
// Reflected property span: 0x0200 (Inherited: 0x0060)
struct FWuLogPlayerAttack : FLogBase
{
public:
	int32_t AttackId; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t FireWeaponStackCount; // 0x0064(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Attacker; // 0x0068(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString AttackType; // 0x0130(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuLogItem Weapon; // 0x0140(0x0058)  (CPF_NativeAccessSpecifierPublic)
	FWuLogVehicle Vehicle; // 0x0198(0x0068)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPlayerBuffed
// Reflected property span: 0x0218 (Inherited: 0x0060)
struct FWuLogPlayerBuffed : FLogBase
{
public:
	FWuLogCharacter Buffer; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Target; // 0x0128(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	int32_t BuffId; // 0x01F0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1F4[0x4]; // 0x01F4(0x0004)
	FString BuffCauserName; // 0x01F8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString BuffType; // 0x0208(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPlayerConnected
// Reflected property span: 0x0088 (Inherited: 0x0060)
struct FWuLogPlayerConnected : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsReconnect; // 0x0070(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_71[0x7]; // 0x0071(0x0007)
	FString Reason; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPlayerCreate
// Reflected property span: 0x0138 (Inherited: 0x0060)
struct FWuLogPlayerCreate : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	TArray<FString> Equips; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPlayerCureDebuff
// Reflected property span: 0x0200 (Inherited: 0x0060)
struct FWuLogPlayerCureDebuff : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter TargetCharacter; // 0x0128(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString DebuffName; // 0x01F0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPlayerDeath
// Reflected property span: 0x0148 (Inherited: 0x0060)
struct FWuLogPlayerDeath : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	TArray<FString> Weapons; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FString> Equips; // 0x0138(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPlayerDestroyBreachableWall
// Reflected property span: 0x0180 (Inherited: 0x0060)
struct FWuLogPlayerDestroyBreachableWall : FLogBase
{
public:
	FWuLogCharacter Attacker; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem Weapon; // 0x0128(0x0058)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPlayerDestroyProp
// Reflected property span: 0x0148 (Inherited: 0x0060)
struct FWuLogPlayerDestroyProp : FLogBase
{
public:
	FWuLogCharacter Attacker; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString ObjectType; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector ObjectLocation; // 0x0138(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_144[0x4]; // 0x0144(0x0004)
};

// ScriptStruct TslGDL.WuLogPlayerDisconnected
// Reflected property span: 0x0158 (Inherited: 0x0060)
struct FWuLogPlayerDisconnected : FLogBase
{
public:
	FWuGameResultPerPlayer GameResult; // 0x0060(0x00E0)  (CPF_NativeAccessSpecifierPublic)
	FString Reason; // 0x0140(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsRewardConfirmed; // 0x0150(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsPenaltyWaived; // 0x0151(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool ExitToDesktop; // 0x0152(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool WasKicked; // 0x0153(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool ExitProcessIntentionally; // 0x0154(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_155[0x3]; // 0x0155(0x0003)
};

// ScriptStruct TslGDL.WuLogPlayerHealed
// Reflected property span: 0x0218 (Inherited: 0x0060)
struct FWuLogPlayerHealed : FLogBase
{
public:
	FWuLogCharacter Healer; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Target; // 0x0128(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	int32_t HealId; // 0x01F0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Healamount; // 0x01F4(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString HealCauserName; // 0x01F8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString HealTypeCategory; // 0x0208(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPlayerHungryStage
// Reflected property span: 0x0140 (Inherited: 0x0060)
struct FWuLogPlayerHungryStage : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	int32_t PreviousStage; // 0x0128(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t CurrentStage; // 0x012C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DebuffName; // 0x0130(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPlayerKicked
// Reflected property span: 0x0138 (Inherited: 0x0060)
struct FWuLogPlayerKicked : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString Reason; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPlayerKill
// Reflected property span: 0x0418 (Inherited: 0x0060)
struct FWuLogPlayerKill : FLogBase
{
public:
	int32_t AttackId; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_64[0x4]; // 0x0064(0x0004)
	FWuLogCharacter Killer; // 0x0068(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Victim; // 0x0130(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Assistant; // 0x01F8(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	int32_t DBNOId; // 0x02C0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C4[0x4]; // 0x02C4(0x0004)
	FString DamageReason; // 0x02C8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DamageTypeCategory; // 0x02D8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DamageCauserName; // 0x02E8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> DamageCauserAdditionalInfo; // 0x02F8(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString VictimWeapon; // 0x0308(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> VictimWeaponAdditionalInfo; // 0x0318(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	float Distance; // 0x0328(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_32C[0x4]; // 0x032C(0x0004)
	FWuGameResultPerPlayer VictimGameResult; // 0x0330(0x00E0)  (CPF_NativeAccessSpecifierPublic)
	bool IsThroughPenetrableWall; // 0x0410(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_411[0x7]; // 0x0411(0x0007)
};

// ScriptStruct TslGDL.WuLogPlayerKillV2
// Reflected property span: 0x0688 (Inherited: 0x0060)
struct FWuLogPlayerKillV2 : FLogBase
{
public:
	int32_t AttackId; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DBNOId; // 0x0064(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuGameResultPerPlayer VictimGameResult; // 0x0068(0x00E0)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Victim; // 0x0148(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogVehicle VictimVehicle; // 0x0210(0x0068)  (CPF_NativeAccessSpecifierPublic)
	FString VictimWeapon; // 0x0278(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> VictimWeaponAdditionalInfo; // 0x0288(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter DBNOMaker; // 0x0298(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogKillDamageInfo DBNODamageInfo; // 0x0360(0x0050)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Finisher; // 0x03B0(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogKillDamageInfo FinishDamageInfo; // 0x0478(0x0050)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Killer; // 0x04C8(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogKillDamageInfo KillerDamageInfo; // 0x0590(0x0050)  (CPF_NativeAccessSpecifierPublic)
	FWuLogVehicle KillerVehicle; // 0x05E0(0x0068)  (CPF_NativeAccessSpecifierPublic)
	TArray<FString> Assists_AccountId; // 0x0648(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FString> TeamKillers_AccountId; // 0x0658(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool IsSuicide; // 0x0668(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsKillSteal; // 0x0669(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_66A[0x6]; // 0x066A(0x0006)
	TArray<FString> ReloadedWeaponsOfKiller; // 0x0670(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool IsVictimIsBlind; // 0x0680(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_681[0x3]; // 0x0681(0x0003)
	int32_t AmmoInClipOfKiller; // 0x0684(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPlayerLogin
// Reflected property span: 0x00B8 (Inherited: 0x0060)
struct FWuLogPlayerLogin : FLogBase
{
public:
	FString NetId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool Result; // 0x0070(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_71[0x7]; // 0x0071(0x0007)
	FString ErrorMessage; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AccountId; // 0x0088(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Ip; // 0x0098(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ClientVersion; // 0x00A8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPlayerLogout
// Reflected property span: 0x0080 (Inherited: 0x0060)
struct FWuLogPlayerLogout : FLogBase
{
public:
	FString NetId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AccountId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPlayerMakeGroggy
// Reflected property span: 0x0268 (Inherited: 0x0060)
struct FWuLogPlayerMakeGroggy : FLogBase
{
public:
	int32_t AttackId; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_64[0x4]; // 0x0064(0x0004)
	FWuLogCharacter Attacker; // 0x0068(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Victim; // 0x0130(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString DamageReason; // 0x01F8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DamageTypeCategory; // 0x0208(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DamageCauserName; // 0x0218(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> DamageCauserAdditionalInfo; // 0x0228(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString VictimWeapon; // 0x0238(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> VictimWeaponAdditionalInfo; // 0x0248(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	float Distance; // 0x0258(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsAttackerInVehicle; // 0x025C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_25D[0x3]; // 0x025D(0x0003)
	int32_t DBNOId; // 0x0260(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsThroughPenetrableWall; // 0x0264(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_265[0x3]; // 0x0265(0x0003)
};

// ScriptStruct TslGDL.WuLogPlayerMatchFinished
// Reflected property span: 0x0230 (Inherited: 0x0060)
struct FWuLogPlayerMatchFinished : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuGameResultPerPlayer GameResult; // 0x0128(0x00E0)  (CPF_NativeAccessSpecifierPublic)
	FWuPlayerWeaponStats WeaponStats; // 0x0208(0x0028)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPlayerMovementBaseChanged
// Reflected property span: 0x0150 (Inherited: 0x0060)
struct FWuLogPlayerMovementBaseChanged : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString NewMovementBase; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString OldMovementBase; // 0x0138(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MovedDistance; // 0x0148(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14C[0x4]; // 0x014C(0x0004)
};

// ScriptStruct TslGDL.WuLogPlayerPosition
// Reflected property span: 0x01B8 (Inherited: 0x0060)
struct FWuLogPlayerPosition : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogVehicle Vehicle; // 0x0128(0x0068)  (CPF_NativeAccessSpecifierPublic)
	float ElapsedTime; // 0x0190(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumAlivePlayers; // 0x0194(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ClientFPS; // 0x0198(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Under10FPS; // 0x019C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Under20FPS; // 0x01A0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Under30FPS; // 0x01A4(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Under60FPS; // 0x01A8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MinFPS; // 0x01AC(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxFPS; // 0x01B0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1B4[0x4]; // 0x01B4(0x0004)
};

// ScriptStruct TslGDL.WuLogPlayerRedeploy
// Reflected property span: 0x0130 (Inherited: 0x0060)
struct FWuLogPlayerRedeploy : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	int32_t Phase; // 0x0128(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_12C[0x4]; // 0x012C(0x0004)
};

// ScriptStruct TslGDL.WuLogPlayerRedeployBRStart
// Reflected property span: 0x0078 (Inherited: 0x0060)
struct FWuLogPlayerRedeployBRStart : FLogBase
{
public:
	TArray<FWuLogCharacter> Characters; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t Phase; // 0x0070(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_74[0x4]; // 0x0074(0x0004)
};

// ScriptStruct TslGDL.WuLogPlayerRejectReconnect
// Reflected property span: 0x0070 (Inherited: 0x0060)
struct FWuLogPlayerRejectReconnect : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPlayerRevive
// Reflected property span: 0x01F8 (Inherited: 0x0060)
struct FWuLogPlayerRevive : FLogBase
{
public:
	FWuLogCharacter Reviver; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Victim; // 0x0128(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	int32_t DBNOId; // 0x01F0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool UseTraumaBag; // 0x01F4(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1F5[0x3]; // 0x01F5(0x0003)
};

// ScriptStruct TslGDL.WuLogPlayerScore
// Reflected property span: 0x0170 (Inherited: 0x0060)
struct FWuLogPlayerScore : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	int32_t KillScore; // 0x0128(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t KillCount; // 0x012C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DeathScore; // 0x0130(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DeathCount; // 0x0134(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AssistScore; // 0x0138(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AssistCount; // 0x013C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ChainKillScore; // 0x0140(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ChainKillCount; // 0x0144(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t WinRoundScore; // 0x0148(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t WinRoundCount; // 0x014C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DefeatRoundScore; // 0x0150(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DefeatRoundCount; // 0x0154(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t WinMatchScore; // 0x0158(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t WinMatchCount; // 0x015C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DefeatMatchScore; // 0x0160(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DefeatMatchCount; // 0x0164(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TotalScore; // 0x0168(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_16C[0x4]; // 0x016C(0x0004)
};

// ScriptStruct TslGDL.WuLogPlayerSummonBlackZone
// Reflected property span: 0x0128 (Inherited: 0x0060)
struct FWuLogPlayerSummonBlackZone : FLogBase
{
public:
	FWuLogCharacter Player; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPlayerTakeDamage
// Reflected property span: 0x0238 (Inherited: 0x0060)
struct FWuLogPlayerTakeDamage : FLogBase
{
public:
	int32_t AttackId; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_64[0x4]; // 0x0064(0x0004)
	FWuLogCharacter Attacker; // 0x0068(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Victim; // 0x0130(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString DamageTypeCategory; // 0x01F8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DamageReason; // 0x0208(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Damage; // 0x0218(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_21C[0x4]; // 0x021C(0x0004)
	FString DamageCauserName; // 0x0220(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsThroughPenetrableWall; // 0x0230(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_231[0x7]; // 0x0231(0x0007)
};

// ScriptStruct TslGDL.WuLogPlayerTaserKill
// Reflected property span: 0x01F0 (Inherited: 0x0060)
struct FWuLogPlayerTaserKill : FLogBase
{
public:
	FWuLogCharacter Killer; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Victim; // 0x0128(0x00C8)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPlayerUseFlareGun
// Reflected property span: 0x0198 (Inherited: 0x0060)
struct FWuLogPlayerUseFlareGun : FLogBase
{
public:
	int32_t AttackId; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t FireWeaponStackCount; // 0x0064(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Attacker; // 0x0068(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString AttackType; // 0x0130(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuLogItem Weapon; // 0x0140(0x0058)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPlayerUseProjDecoy
// Reflected property span: 0x0138 (Inherited: 0x0060)
struct FWuLogPlayerUseProjDecoy : FLogBase
{
public:
	FWuLogCharacter DecoyInstigator; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x0128(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_134[0x4]; // 0x0134(0x0004)
};

// ScriptStruct TslGDL.WuLogPlayerUseThrowable
// Reflected property span: 0x0198 (Inherited: 0x0060)
struct FWuLogPlayerUseThrowable : FLogBase
{
public:
	int32_t AttackId; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t FireWeaponStackCount; // 0x0064(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Attacker; // 0x0068(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString AttackType; // 0x0130(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuLogItem Weapon; // 0x0140(0x0058)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPlayerUseWeapDecoy
// Reflected property span: 0x0138 (Inherited: 0x0060)
struct FWuLogPlayerUseWeapDecoy : FLogBase
{
public:
	FWuLogCharacter DecoyInstigator; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x0128(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_134[0x4]; // 0x0134(0x0004)
};

// ScriptStruct TslGDL.WuLogPlayerWaterAction
// Reflected property span: 0x0160 (Inherited: 0x0060)
struct FWuLogPlayerWaterAction : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString WaterActionType; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString WaterState; // 0x0138(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString WeaponItemId; // 0x0148(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AttackId; // 0x0158(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_15C[0x4]; // 0x015C(0x0004)
};

// ScriptStruct TslGDL.WuLogPlayerWaterStateChange
// Reflected property span: 0x0140 (Inherited: 0x0060)
struct FWuLogPlayerWaterStateChange : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString WaterState; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PrevSegmentDistance; // 0x0138(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_13C[0x4]; // 0x013C(0x0004)
};

// ScriptStruct TslGDL.WuLogPobg
// Reflected property span: 0x0018 (Inherited: 0x0008)
struct FWuLogPobg : FGdlStructBase
{
public:
	int32_t PlayTime; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MapCleared; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Kill; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Difficulty; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPropHuntPhaseInfo
// Reflected property span: 0x0088 (Inherited: 0x0060)
struct FWuLogPropHuntPhaseInfo : FLogBase
{
public:
	int32_t RoundNumber; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_64[0x4]; // 0x0064(0x0004)
	FString Phase; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString EndReason; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPropHuntRoundResult
// Reflected property span: 0x0080 (Inherited: 0x0060)
struct FWuLogPropHuntRoundResult : FLogBase
{
public:
	int32_t RoundNumber; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_64[0x4]; // 0x0064(0x0004)
	FString WinningTeam; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t HunterNumbers; // 0x0078(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PropNumbers; // 0x007C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPropHuntStartRound
// Reflected property span: 0x0090 (Inherited: 0x0060)
struct FWuLogPropHuntStartRound : FLogBase
{
public:
	int32_t RoundNumber; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_64[0x4]; // 0x0064(0x0004)
	FString MapName; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AreaName; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t HunterNumbers; // 0x0088(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PropNumbers; // 0x008C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogPropUseSkill
// Reflected property span: 0x0148 (Inherited: 0x0060)
struct FWuLogPropUseSkill : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString SkillName; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AdditionalInfo; // 0x0138(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogRacingTrack
// Reflected property span: 0x0090 (Inherited: 0x0060)
struct FWuLogRacingTrack : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString VehicleId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Record; // 0x0080(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MatchElapsedTime; // 0x0084(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsSuccess; // 0x0088(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_89[0x7]; // 0x0089(0x0007)
};

// ScriptStruct TslGDL.WuLogRadioMessage
// Reflected property span: 0x0140 (Inherited: 0x0060)
struct FWuLogRadioMessage : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString MessageCategory; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MessageID; // 0x0138(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_13C[0x4]; // 0x013C(0x0004)
};

// ScriptStruct TslGDL.WuLogRadioWheel
// Reflected property span: 0x0070 (Inherited: 0x0060)
struct FWuLogRadioWheel : FLogBase
{
public:
	FString RadioWheelOperation; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogRankingData
// Reflected property span: 0x00D0 (Inherited: 0x0060)
struct FWuLogRankingData : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ContentType; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TMap<FString, double> Stats; // 0x0080(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogRedZoneEnded
// Reflected property span: 0x0070 (Inherited: 0x0060)
struct FWuLogRedZoneEnded : FLogBase
{
public:
	TArray<FWuLogCharacter> Drivers; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogRevivalAircraft
// Reflected property span: 0x0078 (Inherited: 0x0060)
struct FWuLogRevivalAircraft : FLogBase
{
public:
	int32_t Phase; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_64[0x4]; // 0x0064(0x0004)
	TArray<FString> ReviveAccounts; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogRevivalTowerSpawn
// Reflected property span: 0x0070 (Inherited: 0x0060)
struct FWuLogRevivalTowerSpawn : FLogBase
{
public:
	FVector SpawnedPosition; // 0x0060(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_6C[0x4]; // 0x006C(0x0004)
};

// ScriptStruct TslGDL.WuLogRewardDetail
// Reflected property span: 0x0050 (Inherited: 0x0008)
struct FWuLogRewardDetail : FGdlStructBase
{
public:
	FString AccountId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuLogPlayTimeRecord PlayTimeRecord; // 0x0018(0x0010)  (CPF_NativeAccessSpecifierPublic)
	FWuLogBpReward BpReward; // 0x0028(0x0028)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogRumbleTeamExtermination
// Reflected property span: 0x00C8 (Inherited: 0x0060)
struct FWuLogRumbleTeamExtermination : FLogBase
{
public:
	TArray<FString> AccountIds; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString MatchId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MatchStartTime; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TeamRank; // 0x0090(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TeamKillCounts; // 0x0094(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TeamSurvivalTimeInSec; // 0x0098(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TeamSurvivalRumblePoint; // 0x009C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TeamSurvivalTimeRumblePoint; // 0x00A0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TeamRankRumblePoint; // 0x00A4(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TeamKillRumblePoint; // 0x00A8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TeamTotalRumblePoint; // 0x00AC(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsWWCD; // 0x00B0(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B1[0x7]; // 0x00B1(0x0007)
	TArray<FWuRumbleMatchResult> RumbleMatchResultByAccountId; // 0x00B8(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSDMMatchResult
// Reflected property span: 0x00A0 (Inherited: 0x0060)
struct FWuLogSDMMatchResult : FLogBase
{
public:
	FString MapName; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString BattleAreaType; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuSDMPlayerMatchSummary> Players; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString SessionEndReason; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSDMRespawn
// Reflected property span: 0x0088 (Inherited: 0x0060)
struct FWuLogSDMRespawn : FLogBase
{
public:
	FString BattleAreaType; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float NearestEnemyDist; // 0x0070(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_74[0x4]; // 0x0074(0x0004)
	FString RespawnPointName; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSKBDBossGroggy
// Reflected property span: 0x0138 (Inherited: 0x0060)
struct FWuLogSKBDBossGroggy : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString StageInfo; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSKBDBossSkillUse
// Reflected property span: 0x0080 (Inherited: 0x0060)
struct FWuLogSKBDBossSkillUse : FLogBase
{
public:
	FString UsedSkill; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString StageInfo; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSKBDClearResult
// Reflected property span: 0x00B0 (Inherited: 0x0060)
struct FWuLogSKBDClearResult : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Difficulty; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool Clear; // 0x0080(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_81[0x7]; // 0x0081(0x0007)
	FString Reason; // 0x0088(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PlayTime; // 0x0098(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9C[0x4]; // 0x009C(0x0004)
	FString RewardItem; // 0x00A0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSKBDPlayerBuffed
// Reflected property span: 0x0150 (Inherited: 0x0060)
struct FWuLogSKBDPlayerBuffed : FLogBase
{
public:
	FString BuffName; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t BuffStacks; // 0x0070(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_74[0x4]; // 0x0074(0x0004)
	FString StageInfo; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Character; // 0x0088(0x00C8)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSKBDStartStage
// Reflected property span: 0x0070 (Inherited: 0x0060)
struct FWuLogSKBDStartStage : FLogBase
{
public:
	FString Difficulty; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSLBClearResult
// Reflected property span: 0x00A0 (Inherited: 0x0060)
struct FWuLogSLBClearResult : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Stage; // 0x0070(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Difficulty; // 0x0074(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool Clear; // 0x0078(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_79[0x7]; // 0x0079(0x0007)
	FString Reason; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PlayTime; // 0x0090(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Score; // 0x0094(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxSatietyTime; // 0x0098(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9C[0x4]; // 0x009C(0x0004)
};

// ScriptStruct TslGDL.WuLogSLBItemReward
// Reflected property span: 0x0138 (Inherited: 0x0060)
struct FWuLogSLBItemReward : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	TArray<FWuLogItem> Item; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSLBItemTransmit
// Reflected property span: 0x0138 (Inherited: 0x0060)
struct FWuLogSLBItemTransmit : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	TArray<FWuLogItem> TransmitedItem; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSLBStartStage
// Reflected property span: 0x0068 (Inherited: 0x0060)
struct FWuLogSLBStartStage : FLogBase
{
public:
	int32_t Stage; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Difficulty; // 0x0064(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSafeZoneFlaregunCalled
// Reflected property span: 0x0150 (Inherited: 0x0060)
struct FWuLogSafeZoneFlaregunCalled : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	bool IsCalledSuccessfully; // 0x0128(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_129[0x3]; // 0x0129(0x0003)
	int32_t FiredPhase; // 0x012C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector FlareFiredPhaseSafeZonePosition; // 0x0130(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FlareFiredPhaseSafeZoneRadius; // 0x013C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector NewSafeZonePosition; // 0x0140(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float NewSafeZoneRadius; // 0x014C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSandboxItemDataUsage
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FWuLogSandboxItemDataUsage : FGdlStructBase
{
public:
	FString ItemCategory; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuStringIntPair> Items; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSandboxItemUsageCount
// Reflected property span: 0x0138 (Inherited: 0x0060)
struct FWuLogSandboxItemUsageCount : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	TArray<FWuLogSandboxItemDataUsage> ItemsPerCategory; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogServerFps
// Reflected property span: 0x00A8 (Inherited: 0x0008)
struct FWuLogServerFps : FGdlStructBase
{
public:
	int64_t FrameTime; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t GameEngineTick; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t WorldTickTime; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t TickTime; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t TG_PrePhysics; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t TG_EndPhysics; // 0x0030(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t TG_StartPhysics; // 0x0038(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t TG_DuringPhysics; // 0x0040(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t TG_PostPhysics; // 0x0048(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t TG_PostUpdateWork; // 0x0050(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t TG_LastDemotable; // 0x0058(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t NetBroadcastTickTime; // 0x0060(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t NetConnectionTick; // 0x0068(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t NetUpdateUnmappedObjectsTime; // 0x0070(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t QueueTicks; // 0x0078(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t UpdateCameraTime; // 0x0080(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t NetWorldTickTime; // 0x0088(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t GTTickableTime; // 0x0090(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t TickAsyncLoadingGT; // 0x0098(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t DeferredTickTime; // 0x00A0(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogServerFpsWatchDog
// Reflected property span: 0x0190 (Inherited: 0x0060)
struct FWuLogServerFpsWatchDog : FLogBase
{
public:
	FString ProfileType; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MatchId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MapName; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString LeagueType; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ModeName; // 0x00A0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString CpuName; // 0x00B0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t RamInGB; // 0x00C0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C4[0x4]; // 0x00C4(0x0004)
	FString InfraCode; // 0x00C8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t FrameCount; // 0x00D8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SessionElapsedTime; // 0x00DC(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MillisecondsPerCycle; // 0x00E0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_E4[0x4]; // 0x00E4(0x0004)
	FWuLogServerFps GameThreadStats; // 0x00E8(0x00A8)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogServerInfo
// Reflected property span: 0x00F0 (Inherited: 0x0060)
struct FWuLogServerInfo : FLogBase
{
public:
	FString MatchId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString InstanceId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString PublicIp; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString InstanceType; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString GameServerVersion; // 0x00A0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Weather; // 0x00B0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MapName; // 0x00C0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString StartTimeStamp; // 0x00D0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString EndTimeStamp; // 0x00E0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogServerStat
// Reflected property span: 0x0090 (Inherited: 0x0060)
struct FWuLogServerStat : FLogBase
{
public:
	int32_t ElapsedTime; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumAliveTeams; // 0x0064(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumJoinPlayers; // 0x0068(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumStartPlayers; // 0x006C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumAlivePlayers; // 0x0070(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PingMin; // 0x0074(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PingMax; // 0x0078(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PingAvg; // 0x007C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FrameRateMin; // 0x0080(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FrameRateMax; // 0x0084(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FrameRateAvg; // 0x0088(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8C[0x4]; // 0x008C(0x0004)
};

// ScriptStruct TslGDL.WuLogSkinUpdate
// Reflected property span: 0x01B0 (Inherited: 0x0060)
struct FWuLogSkinUpdate : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem Item; // 0x0128(0x0058)  (CPF_NativeAccessSpecifierPublic)
	FString SkinName; // 0x0180(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString SkinCategory; // 0x0190(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuLogItem> PartItems; // 0x01A0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSmokeInteractionCount
// Reflected property span: 0x0130 (Inherited: 0x0060)
struct FWuLogSmokeInteractionCount : FLogBase
{
public:
	FWuLogCharacter Instigator; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	int32_t ExplosionInteractionCount; // 0x0128(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t VehicleInteractionCount; // 0x012C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSoftRoleRepairkitUse
// Reflected property span: 0x0318 (Inherited: 0x0060)
struct FWuLogSoftRoleRepairkitUse : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem Item; // 0x0128(0x0058)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem RepairedItem; // 0x0180(0x0058)  (CPF_NativeAccessSpecifierPublic)
	FWuLogVehicle RepairedVehicle; // 0x01D8(0x0068)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter TargetCharacter; // 0x0240(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	float PreviousRepairedStatus; // 0x0308(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RepairedStatus; // 0x030C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Remainedcount; // 0x0310(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_314[0x4]; // 0x0314(0x0004)
};

// ScriptStruct TslGDL.WuLogSoftroleBlueChipDetector
// Reflected property span: 0x0140 (Inherited: 0x0060)
struct FWuLogSoftroleBlueChipDetector : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString Action; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ScanningDistance; // 0x0138(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_13C[0x4]; // 0x013C(0x0004)
};

// ScriptStruct TslGDL.WuLogSoftroleDrone
// Reflected property span: 0x0198 (Inherited: 0x0060)
struct FWuLogSoftroleDrone : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem InventoryItem; // 0x0128(0x0058)  (CPF_NativeAccessSpecifierPublic)
	FString Action; // 0x0180(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FlyingElapsedTime; // 0x0190(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_194[0x4]; // 0x0194(0x0004)
};

// ScriptStruct TslGDL.WuLogSoftroleSpotterScopeBegin
// Reflected property span: 0x0148 (Inherited: 0x0060)
struct FWuLogSoftroleSpotterScopeBegin : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString PrimaryWeaponFirst; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString PrimaryWeaponSecond; // 0x0138(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSoftroleSpotterScopeEnd
// Reflected property span: 0x0148 (Inherited: 0x0060)
struct FWuLogSoftroleSpotterScopeEnd : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString PrimaryWeaponFirst; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString PrimaryWeaponSecond; // 0x0138(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSoftroleSpotterScopeMark
// Reflected property span: 0x01F8 (Inherited: 0x0060)
struct FWuLogSoftroleSpotterScopeMark : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter MarkedCharacter; // 0x0128(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	float Distance; // 0x01F0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1F4[0x4]; // 0x01F4(0x0004)
};

// ScriptStruct TslGDL.WuLogSoftroleSpotterScopeMarkDrone
// Reflected property span: 0x0138 (Inherited: 0x0060)
struct FWuLogSoftroleSpotterScopeMarkDrone : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x0128(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Distance; // 0x0134(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSoftroleTraumaBag
// Reflected property span: 0x0248 (Inherited: 0x0060)
struct FWuLogSoftroleTraumaBag : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Target; // 0x0128(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem HealingItem; // 0x01F0(0x0058)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSpawnBlueChipCarePackage
// Reflected property span: 0x00A0 (Inherited: 0x0060)
struct FWuLogSpawnBlueChipCarePackage : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector TowerLocation; // 0x0070(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7C[0x4]; // 0x007C(0x0004)
	FString Date; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector CarePackageLocation; // 0x0090(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9C[0x4]; // 0x009C(0x0004)
};

// ScriptStruct TslGDL.WuLogSpecialZone
// Reflected property span: 0x0040 (Inherited: 0x0008)
struct FWuLogSpecialZone : FGdlStructBase
{
public:
	FString ZoneType; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Position; // 0x0018(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HorizontalRadius; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float VerticalRadius; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t UniqueId; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ZoneState; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSpecialZoneAffectActor
// Reflected property span: 0x00D0 (Inherited: 0x0060)
struct FWuLogSpecialZoneAffectActor : FLogBase
{
public:
	FWuLogSpecialZone ZoneInfo; // 0x0060(0x0040)  (CPF_NativeAccessSpecifierPublic)
	FString ActorClass; // 0x00A0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ActorName; // 0x00B0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AffectedType; // 0x00C0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSpecialZoneInCharacters
// Reflected property span: 0x00B0 (Inherited: 0x0060)
struct FWuLogSpecialZoneInCharacters : FLogBase
{
public:
	FWuLogSpecialZone ZoneInfo; // 0x0060(0x0040)  (CPF_NativeAccessSpecifierPublic)
	TArray<FWuLogCharacter> CharactersInZone; // 0x00A0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSpray
// Reflected property span: 0x0138 (Inherited: 0x0060)
struct FWuLogSpray : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString SprayName; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogStandalone
// Reflected property span: 0x00A0 (Inherited: 0x0060)
struct FWuLogStandalone : FLogBase
{
public:
	FString MatchId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t RetryCount; // 0x0070(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_74[0x4]; // 0x0074(0x0004)
	FString ModeId; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuLogPobg pobg; // 0x0088(0x0018)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogStandaloneAnalytics
// Reflected property span: 0x0088 (Inherited: 0x0060)
struct FWuLogStandaloneAnalytics : FLogBase
{
public:
	FString LogName; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t LogTimestamp; // 0x0070(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuStandaloneAnalyticsParam> Parameters; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogStatAccuracy
// Reflected property span: 0x0078 (Inherited: 0x0060)
struct FWuLogStatAccuracy : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumShots; // 0x0070(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumHits; // 0x0074(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSteamNoNetworkConnection
// Reflected property span: 0x0088 (Inherited: 0x0060)
struct FWuLogSteamNoNetworkConnection : FLogBase
{
public:
	int32_t DisconnectionCountPerGame; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_64[0x4]; // 0x0064(0x0004)
	FString SteamKickReason; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AccountId; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogStructFlarePos
// Reflected property span: 0x0080 (Inherited: 0x0060)
struct FWuLogStructFlarePos : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x0070(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7C[0x4]; // 0x007C(0x0004)
};

// ScriptStruct TslGDL.WuLogSubAircraftAppearance
// Reflected property span: 0x0068 (Inherited: 0x0060)
struct FWuLogSubAircraftAppearance : FLogBase
{
public:
	bool SubAircraftCreated; // 0x0060(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_61[0x3]; // 0x0061(0x0003)
	float SubAircraftProbability; // 0x0064(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSuccessBlueChipCarePackageCall
// Reflected property span: 0x00A8 (Inherited: 0x0060)
struct FWuLogSuccessBlueChipCarePackageCall : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x0070(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7C[0x4]; // 0x007C(0x0004)
	FString Date; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t BlueZonePhase; // 0x0090(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_94[0x4]; // 0x0094(0x0004)
	TArray<FString> BlueChipPackageCalledBlueChipAccountId; // 0x0098(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSuccessRecallPlayer
// Reflected property span: 0x00A8 (Inherited: 0x0060)
struct FWuLogSuccessRecallPlayer : FLogBase
{
public:
	FString RecallPlayerAccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString LastKillerAccountId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString RegisterAccountId; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString RevivalMethod; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Phase; // 0x00A0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A4[0x4]; // 0x00A4(0x0004)
};

// ScriptStruct TslGDL.WuLogSuccessRegisterBluechip
// Reflected property span: 0x0090 (Inherited: 0x0060)
struct FWuLogSuccessRegisterBluechip : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString RegisteredByAccountId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString RegisteringMethod; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSuccessRetrieveBlueChip
// Reflected property span: 0x00A0 (Inherited: 0x0060)
struct FWuLogSuccessRetrieveBlueChip : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x0070(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7C[0x4]; // 0x007C(0x0004)
	FString Date; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> RetrievedBlueChipAccountId; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSwimEnd
// Reflected property span: 0x0130 (Inherited: 0x0060)
struct FWuLogSwimEnd : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	float SwimDistance; // 0x0128(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxSwimDepthOfWater; // 0x012C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogSwimStart
// Reflected property span: 0x0128 (Inherited: 0x0060)
struct FWuLogSwimStart : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogTdm
// Reflected property span: 0x00C0 (Inherited: 0x0060)
struct FWuLogTdm : FLogBase
{
public:
	FString BattleAreaType; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString TeamWon; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuTdmTeamNums StartPlayers; // 0x0080(0x0010)  (CPF_NativeAccessSpecifierPublic)
	FWuTdmTeamNums BreakinPlayers; // 0x0090(0x0010)  (CPF_NativeAccessSpecifierPublic)
	FWuTdmTeamNums DropoutPlayers; // 0x00A0(0x0010)  (CPF_NativeAccessSpecifierPublic)
	FWuTdmTeamNums EndPlayers; // 0x00B0(0x0010)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogTdmRespawn
// Reflected property span: 0x0078 (Inherited: 0x0060)
struct FWuLogTdmRespawn : FLogBase
{
public:
	FString RespawnPointName; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float NearestAllyDist; // 0x0070(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float NearestEnemyDist; // 0x0074(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogTeamParkourUsage
// Reflected property span: 0x0210 (Inherited: 0x0060)
struct FWuLogTeamParkourUsage : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter TargetCharacter; // 0x0128(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString TeamParkourRole; // 0x01F0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString TeamParkourState; // 0x0200(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogTirePulledOut
// Reflected property span: 0x01F0 (Inherited: 0x0060)
struct FWuLogTirePulledOut : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogVehicle ParentVehicle; // 0x0128(0x0068)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem Item; // 0x0190(0x0058)  (CPF_NativeAccessSpecifierPublic)
	float Durability; // 0x01E8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1EC[0x4]; // 0x01EC(0x0004)
};

// ScriptStruct TslGDL.WuLogTireReplaced
// Reflected property span: 0x01F0 (Inherited: 0x0060)
struct FWuLogTireReplaced : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogVehicle ParentVehicle; // 0x0128(0x0068)  (CPF_NativeAccessSpecifierPublic)
	FWuLogItem Item; // 0x0190(0x0058)  (CPF_NativeAccessSpecifierPublic)
	float Durability; // 0x01E8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1EC[0x4]; // 0x01EC(0x0004)
};

// ScriptStruct TslGDL.WuLogTryBlueChipCarePackageCall
// Reflected property span: 0x0090 (Inherited: 0x0060)
struct FWuLogTryBlueChipCarePackageCall : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x0070(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7C[0x4]; // 0x007C(0x0004)
	FString Date; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogTryRegisterBluechip
// Reflected property span: 0x0090 (Inherited: 0x0060)
struct FWuLogTryRegisterBluechip : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString RegisteredByAccountId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString RegisteringMethod; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogTryRetrieveBlueChip
// Reflected property span: 0x00A0 (Inherited: 0x0060)
struct FWuLogTryRetrieveBlueChip : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x0070(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7C[0x4]; // 0x007C(0x0004)
	FString Date; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> RetrievableBlueChipAccountId; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogTutorialChapterResult
// Reflected property span: 0x0098 (Inherited: 0x0060)
struct FWuLogTutorialChapterResult : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ChapterID; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ElapsedTimeSec; // 0x0080(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSucceeded; // 0x0084(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_85[0x3]; // 0x0085(0x0003)
	TArray<FWuLogTutorialStepResult> StepResults; // 0x0088(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogTutorialChapterStart
// Reflected property span: 0x0098 (Inherited: 0x0060)
struct FWuLogTutorialChapterStart : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ChapterID; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AttemptNumber; // 0x0080(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_84[0x4]; // 0x0084(0x0004)
	FString StartReason; // 0x0088(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogTutorialClear
// Reflected property span: 0x00A0 (Inherited: 0x0060)
struct FWuLogTutorialClear : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ClearScore; // 0x0070(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t BonusScore; // 0x0074(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PenaltyScore; // 0x0078(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TimeAttackScore; // 0x007C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TotalScore; // 0x0080(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t KillCount; // 0x0084(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DamageDealt; // 0x0088(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ElapsedTimeSec; // 0x008C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Rank; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogTutorialEnter
// Reflected property span: 0x0070 (Inherited: 0x0060)
struct FWuLogTutorialEnter : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogTutorialPlayerDeath
// Reflected property span: 0x00C0 (Inherited: 0x0060)
struct FWuLogTutorialPlayerDeath : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ChapterID; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString StepID; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x0090(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9C[0x4]; // 0x009C(0x0004)
	FString DamageReason; // 0x00A0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DamageTypeCategory; // 0x00B0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogTutorialPlayerExit
// Reflected property span: 0x00A0 (Inherited: 0x0060)
struct FWuLogTutorialPlayerExit : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ChapterID; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString StepID; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ExitReason; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogTutorialStepResult
// Reflected property span: 0x0038 (Inherited: 0x0008)
struct FWuLogTutorialStepResult : FGdlStructBase
{
public:
	FString StepID; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bHidden; // 0x0018(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x7]; // 0x0019(0x0007)
	FString Result; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ElapsedTimeSec; // 0x0030(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_34[0x4]; // 0x0034(0x0004)
};

// ScriptStruct TslGDL.WuLogUGCEdit
// Reflected property span: 0x0080 (Inherited: 0x0060)
struct FWuLogUGCEdit : FLogBase
{
public:
	FString HostAccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TotalEditCount; // 0x0070(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TotalSaveCount; // 0x0074(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TotalLoadCount; // 0x0078(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TotalEditTime; // 0x007C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogUGCPlay
// Reflected property span: 0x00B8 (Inherited: 0x0060)
struct FWuLogUGCPlay : FLogBase
{
public:
	bool IsPlayEnded; // 0x0060(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_61[0x7]; // 0x0061(0x0007)
	FString PlayType; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString UserSelectPlayType; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PlayTime; // 0x0088(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TeamCount; // 0x008C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TeamMemberCount; // 0x0090(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_94[0x4]; // 0x0094(0x0004)
	TArray<FWuUGCRoundPlayData> RoundDataList; // 0x0098(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FWuUGCUserPlayData> UserPlayDataList; // 0x00A8(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogUGCUsage
// Reflected property span: 0x0140 (Inherited: 0x0060)
struct FWuLogUGCUsage : FLogBase
{
public:
	FString CreatorAccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t CreateTimestamp; // 0x0070(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString LastModifierAccountId; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t LastModifiedTimestamp; // 0x0088(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString OwnerAccountId; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString OwnerNickName; // 0x00A0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ModName; // 0x00B0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ModDesc; // 0x00C0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ModMainTag; // 0x00D0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ModSubTag; // 0x00E0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ModMajorVersion; // 0x00F0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ModMinorVersion; // 0x00F4(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ModFinishedRound; // 0x00F8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ModTotalRound; // 0x00FC(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ModStartPlayer; // 0x0100(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ModPlayingPlayer; // 0x0104(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ModTotalPlayer; // 0x0108(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_10C[0x4]; // 0x010C(0x0004)
	int64_t ModPlayDuration; // 0x0110(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ModFilePath; // 0x0118(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int64_t ModFileSize; // 0x0128(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ModFileCRC; // 0x0130(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogUnarmedKick
// Reflected property span: 0x0240 (Inherited: 0x0060)
struct FWuLogUnarmedKick : FLogBase
{
public:
	FWuLogCharacter Kicker; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Victim; // 0x0128(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString EventType; // 0x01F0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString KickType; // 0x0200(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString TargetType; // 0x0210(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> Results; // 0x0220(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString Detail; // 0x0230(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogUseMarket
// Reflected property span: 0x0138 (Inherited: 0x0060)
struct FWuLogUseMarket : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString MarketLevel; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogUseMarketCategory
// Reflected property span: 0x0160 (Inherited: 0x0060)
struct FWuLogUseMarketCategory : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString MarketLevel; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MarketCategory; // 0x0138(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ItemID; // 0x0148(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ItemCount; // 0x0158(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t BRCoinCount; // 0x015C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogUsePresetSlotIngame
// Reflected property span: 0x0130 (Inherited: 0x0060)
struct FWuLogUsePresetSlotIngame : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	int32_t SlotIndex; // 0x0128(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_12C[0x4]; // 0x012C(0x0004)
};

// ScriptStruct TslGDL.WuLogUseRevivalTower
// Reflected property span: 0x0080 (Inherited: 0x0060)
struct FWuLogUseRevivalTower : FLogBase
{
public:
	int32_t Phase; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_64[0x4]; // 0x0064(0x0004)
	FString AccountId; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsSuccess; // 0x0078(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_79[0x7]; // 0x0079(0x0007)
};

// ScriptStruct TslGDL.WuLogUseRevivalTransmitter
// Reflected property span: 0x0088 (Inherited: 0x0060)
struct FWuLogUseRevivalTransmitter : FLogBase
{
public:
	int32_t Phase; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_64[0x4]; // 0x0064(0x0004)
	FString AccountId; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector UsingPosition; // 0x0078(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_84[0x4]; // 0x0084(0x0004)
};

// ScriptStruct TslGDL.WuLogUsedBlueBlockerAndReturnedToSafeZone
// Reflected property span: 0x0130 (Inherited: 0x0060)
struct FWuLogUsedBlueBlockerAndReturnedToSafeZone : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	int32_t NumTimesUsedBlueBlockerAndReturnedToSafeZone; // 0x0128(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_12C[0x4]; // 0x012C(0x0004)
};

// ScriptStruct TslGDL.WuLogVaultStart
// Reflected property span: 0x0130 (Inherited: 0x0060)
struct FWuLogVaultStart : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	bool IsLedgeGrab; // 0x0128(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsVaultOnVehicle; // 0x0129(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_12A[0x6]; // 0x012A(0x0006)
};

// ScriptStruct TslGDL.WuLogVehicle
// Reflected property span: 0x0068 (Inherited: 0x0008)
struct FWuLogVehicle : FGdlStructBase
{
public:
	FString VehicleType; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString SpawnId; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString VehicleId; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t VehicleUniqueId; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SeatIndex; // 0x003C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HealthPercent; // 0x0040(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FeulPercent; // 0x0044(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RotationPitch; // 0x0048(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AltitudeAbs; // 0x004C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AltitudeRel; // 0x0050(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Velocity; // 0x0054(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsWheelsInAir; // 0x0058(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsInWaterVolume; // 0x0059(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsEngineOn; // 0x005A(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5B[0x1]; // 0x005B(0x0001)
	FVector Location; // 0x005C(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogVehicleAISpawn
// Reflected property span: 0x00D8 (Inherited: 0x0060)
struct FWuLogVehicleAISpawn : FLogBase
{
public:
	FString SpawnId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuLogVehicle Vehicle; // 0x0070(0x0068)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogVehicleDamage
// Reflected property span: 0x01C0 (Inherited: 0x0060)
struct FWuLogVehicleDamage : FLogBase
{
public:
	int32_t AttackId; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_64[0x4]; // 0x0064(0x0004)
	FWuLogCharacter Attacker; // 0x0068(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogVehicle Vehicle; // 0x0130(0x0068)  (CPF_NativeAccessSpecifierPublic)
	FString DamageTypeCategory; // 0x0198(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DamageCauserName; // 0x01A8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Damage; // 0x01B8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Distance; // 0x01BC(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogVehicleDestroy
// Reflected property span: 0x01C0 (Inherited: 0x0060)
struct FWuLogVehicleDestroy : FLogBase
{
public:
	int32_t AttackId; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_64[0x4]; // 0x0064(0x0004)
	FWuLogCharacter Attacker; // 0x0068(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogVehicle Vehicle; // 0x0130(0x0068)  (CPF_NativeAccessSpecifierPublic)
	FString DamageTypeCategory; // 0x0198(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DamageCauserName; // 0x01A8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Distance; // 0x01B8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1BC[0x4]; // 0x01BC(0x0004)
};

// ScriptStruct TslGDL.WuLogVehicleInteraction
// Reflected property span: 0x01B0 (Inherited: 0x0060)
struct FWuLogVehicleInteraction : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogVehicle Vehicle; // 0x0128(0x0068)  (CPF_NativeAccessSpecifierPublic)
	FString EventType; // 0x0190(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuStringIntPair> EventInfo; // 0x01A0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogVehicleLeave
// Reflected property span: 0x01B0 (Inherited: 0x0060)
struct FWuLogVehicleLeave : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogVehicle Vehicle; // 0x0128(0x0068)  (CPF_NativeAccessSpecifierPublic)
	float RideDistance; // 0x0190(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SeatIndex; // 0x0194(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxSpeed; // 0x0198(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19C[0x4]; // 0x019C(0x0004)
	TArray<FWuLogCharacter> FellowPassengers; // 0x01A0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogVehicleRefuel
// Reflected property span: 0x0140 (Inherited: 0x0060)
struct FWuLogVehicleRefuel : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString VehicleId; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Fuel; // 0x0138(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_13C[0x4]; // 0x013C(0x0004)
};

// ScriptStruct TslGDL.WuLogVehicleRide
// Reflected property span: 0x01A8 (Inherited: 0x0060)
struct FWuLogVehicleRide : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogVehicle Vehicle; // 0x0128(0x0068)  (CPF_NativeAccessSpecifierPublic)
	int32_t SeatIndex; // 0x0190(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_194[0x4]; // 0x0194(0x0004)
	TArray<FWuLogCharacter> FellowPassengers; // 0x0198(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogVehicleSpawn
// Reflected property span: 0x0080 (Inherited: 0x0060)
struct FWuLogVehicleSpawn : FLogBase
{
public:
	FString VehicleId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x0070(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7C[0x4]; // 0x007C(0x0004)
};

// ScriptStruct TslGDL.WuLogVisitedLocation
// Reflected property span: 0x0138 (Inherited: 0x0060)
struct FWuLogVisitedLocation : FLogBase
{
public:
	FString VisitedLocationName; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuLogCharacter Character; // 0x0070(0x00C8)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogVoiceBanKick
// Reflected property span: 0x0088 (Inherited: 0x0060)
struct FWuLogVoiceBanKick : FLogBase
{
public:
	FString SpeakerAccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuVoiceBanReportContext> ReportContexts; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	float ThresholdRatio; // 0x0080(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ReportedRatio; // 0x0084(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogVoiceBanSuspicious
// Reflected property span: 0x0090 (Inherited: 0x0060)
struct FWuLogVoiceBanSuspicious : FLogBase
{
public:
	FString SpeakerAccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ReporterAccountId; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ResultCode; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogVoiceChatUseage
// Reflected property span: 0x0090 (Inherited: 0x0060)
struct FWuLogVoiceChatUseage : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuStringFloatPair> Option; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	float PushTime; // 0x0080(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TimeSpent; // 0x0084(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TimeSpeaking; // 0x0088(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PlatformProvider; // 0x008C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogWeaponAccuracyStats
// Reflected property span: 0x0070 (Inherited: 0x0060)
struct FWuLogWeaponAccuracyStats : FLogBase
{
public:
	TArray<FWuPlayerWeaponStats> Players; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogWeaponChange
// Reflected property span: 0x0090 (Inherited: 0x0060)
struct FWuLogWeaponChange : FLogBase
{
public:
	FString AccountId; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString WeaponInHand; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString WeaponHolstered; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogWeaponFireCount
// Reflected property span: 0x0140 (Inherited: 0x0060)
struct FWuLogWeaponFireCount : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString WeaponID; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t FireCount; // 0x0138(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_13C[0x4]; // 0x013C(0x0004)
};

// ScriptStruct TslGDL.WuLogWheelDestroy
// Reflected property span: 0x01C0 (Inherited: 0x0060)
struct FWuLogWheelDestroy : FLogBase
{
public:
	int32_t AttackId; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_64[0x4]; // 0x0064(0x0004)
	FWuLogCharacter Attacker; // 0x0068(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FWuLogVehicle Vehicle; // 0x0130(0x0068)  (CPF_NativeAccessSpecifierPublic)
	int32_t WheelIndex; // 0x0198(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19C[0x4]; // 0x019C(0x0004)
	FString DamageTypeCategory; // 0x01A0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DamageCauserName; // 0x01B0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogWorldMapButton
// Reflected property span: 0x0070 (Inherited: 0x0060)
struct FWuLogWorldMapButton : FLogBase
{
public:
	FString ButtonType; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLogXboxUnautorizedDevice
// Reflected property span: 0x0130 (Inherited: 0x0060)
struct FWuLogXboxUnautorizedDevice : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	int32_t KillCount; // 0x0128(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_12C[0x4]; // 0x012C(0x0004)
};

// ScriptStruct TslGDL.WuLostBunchData
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FWuLostBunchData : FGdlStructBase
{
public:
	int32_t NumSent; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumLoss; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Content; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuLostPacketData
// Reflected property span: 0x0018 (Inherited: 0x0008)
struct FWuLostPacketData : FGdlStructBase
{
public:
	int32_t NumLoss; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SizeBitsPlain; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SizeBitsEncryped; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
};

// ScriptStruct TslGDL.WuMatchRating
// Reflected property span: 0x0010 (Inherited: 0x0008)
struct FWuMatchRating : FGdlStructBase
{
public:
	int32_t RankPoint; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MMR; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuMedalRenderingData
// Reflected property span: 0x0038 (Inherited: 0x0008)
struct FWuMedalRenderingData : FGdlStructBase
{
public:
	FString MedalId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString OutgameImagePathFHD; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString OutgameImagePathFHDLarge; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuMemoryStat
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FWuMemoryStat : FGdlStructBase
{
public:
	FString Name; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Value; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct TslGDL.WuMissionProgressUpdateData
// Reflected property span: 0x0018 (Inherited: 0x0008)
struct FWuMissionProgressUpdateData : FGdlStructBase
{
public:
	TArray<FWuStringIntPair> Updates; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuNameplateRenderingData
// Reflected property span: 0x0040 (Inherited: 0x0008)
struct FWuNameplateRenderingData : FGdlStructBase
{
public:
	FString NameplateId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsAnim; // 0x0018(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x7]; // 0x0019(0x0007)
	FString OutgameImagePath; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString OutgameAnimPath; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuOffer
// Reflected property span: 0x00A8 (Inherited: 0x0008)
struct FWuOffer : FGdlStructBase
{
public:
	FString OfferId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Title; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Description; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString LongDescription; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString RegularPriceText; // 0x0048(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t RegularPrice; // 0x0058(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5C[0x4]; // 0x005C(0x0004)
	FString PriceText; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumericPrice; // 0x0070(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PurchasedCount; // 0x0074(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DecimalPoint; // 0x0078(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7C[0x4]; // 0x007C(0x0004)
	FString CurrencyCode; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FDateTime ReleaseDate; // 0x0090(0x0008)  (CPF_ZeroConstructor, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FDateTime ExpirationDate; // 0x0098(0x0008)  (CPF_ZeroConstructor, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EWuOnlineStoreOfferDiscountType DiscountType; // 0x00A0(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A1[0x7]; // 0x00A1(0x0007)
};

// ScriptStruct TslGDL.WuPartyMemberVoiceChatInfo
// Reflected property span: 0x0030 (Inherited: 0x0008)
struct FWuPartyMemberVoiceChatInfo : FGdlStructBase
{
public:
	FString UniqueId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Nickname; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EWuPlatformProvider PlatformProvider; // 0x0028(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29[0x7]; // 0x0029(0x0007)
};

// ScriptStruct TslGDL.WuPlayDataResult
// Reflected property span: 0x0040 (Inherited: 0x0008)
struct FWuPlayDataResult : FGdlStructBase
{
public:
	FString AccountId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool Result; // 0x0018(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x7]; // 0x0019(0x0007)
	FString ResultDescription; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString PlayData; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuPlayerSummary
// Reflected property span: 0x0048 (Inherited: 0x0008)
struct FWuPlayerSummary : FGdlStructBase
{
public:
	FString UniqueId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString PlayerName; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TeamNumber; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Ranking; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t HeadShots; // 0x0030(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumKills; // 0x0034(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TotalGivenDamages; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LongestDistanceKill; // 0x003C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TotalMovedDistanceMeter; // 0x0040(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_44[0x4]; // 0x0044(0x0004)
};

// ScriptStruct TslGDL.WuPlayerWeaponStats
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FWuPlayerWeaponStats : FGdlStructBase
{
public:
	FString AccountId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuWeaponStatsRecord> Stats; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuPremiumCraftEffectData
// Reflected property span: 0x0040 (Inherited: 0x0008)
struct FWuPremiumCraftEffectData : FGdlStructBase
{
public:
	FString IconURL; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Level; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString GradeHexColorCode; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EWuPremiumCraftSlotType SlotType; // 0x0038(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_39[0x7]; // 0x0039(0x0007)
};

// ScriptStruct TslGDL.WuPremiumCraftEffectData_L10N
// Reflected property span: 0x0048 (Inherited: 0x0008)
struct FWuPremiumCraftEffectData_L10N : FGdlStructBase
{
public:
	FString Title; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ItemName; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Grade; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ItemCategory; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuPrepareUsersResult
// Reflected property span: 0x0018 (Inherited: 0x0008)
struct FWuPrepareUsersResult : FGdlStructBase
{
public:
	TArray<FString> AccountIds; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuProfileCharacterLiveViewData
// Reflected property span: 0x0118 (Inherited: 0x0008)
struct FWuProfileCharacterLiveViewData : FGdlStructBase
{
public:
	FString sceneName; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool isGenderMale; // 0x0018(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x7]; // 0x0019(0x0007)
	FWuCharacterCustomizationOptions customization; // 0x0020(0x00B0)  (CPF_NativeAccessSpecifierPublic)
	FWuLobbyPosePlayData LobbyPose; // 0x00D0(0x0048)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuProfileCharacterLiveViewResult
// Reflected property span: 0x0030 (Inherited: 0x0020)
struct FWuProfileCharacterLiveViewResult : FWuFrontendReplyBase
{
public:
	FString renderTargetRef; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuProgressiveSkinPreviewOptions
// Reflected property span: 0x0040 (Inherited: 0x0008)
struct FWuProgressiveSkinPreviewOptions : FGdlStructBase
{
public:
	EWuViewModeCategory ViewModeCategory; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
	FString TargetItemId; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString SkinItemID; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> Attachments; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuPubgIdData
// Reflected property span: 0x0098 (Inherited: 0x0008)
struct FWuPubgIdData : FGdlStructBase
{
public:
	FString AccountId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Nickname; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SurvivalTier; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SurvivalLevel; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ReputationLevel; // 0x0030(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_34[0x4]; // 0x0034(0x0004)
	FString NameplateId; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString EmblemId; // 0x0048(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MedalOne; // 0x0058(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MedalTwo; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ClanTag; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ClanplateId; // 0x0088(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuPubgIdRenderingData
// Reflected property span: 0x0048 (Inherited: 0x0008)
struct FWuPubgIdRenderingData : FGdlStructBase
{
public:
	TArray<FWuNameplateRenderingData> NameplateList; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FWuEmblemRenderingData> EmblemList; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FWuMedalRenderingData> MedalList; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FWuClanPlateRenderingData> ClanPlateList; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuRankDetail
// Reflected property span: 0x0010 (Inherited: 0x0008)
struct FWuRankDetail : FGdlStructBase
{
public:
	EWuCompetitiveRankLobbyTier Tier; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
	int32_t division; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuReceipt
// Reflected property span: 0x0040 (Inherited: 0x0008)
struct FWuReceipt : FGdlStructBase
{
public:
	FString TransactionId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString OfferId; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Quantity; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
	FString EntitlementId; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuReplay
// Reflected property span: 0x0108 (Inherited: 0x0008)
struct FWuReplay : FGdlStructBase
{
public:
	FString FriendlyName; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Name; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsLive; // 0x0028(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29[0x7]; // 0x0029(0x0007)
	FString Date; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SizeInBytes; // 0x0040(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t LengthInMS; // 0x0044(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumViewers; // 0x0048(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsIncomplete; // 0x004C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsVersionCompatible; // 0x004D(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsCorrupted; // 0x004E(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsServerRecording; // 0x004F(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool ShouldKeep; // 0x0050(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsArchived; // 0x0051(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsAllDeadOrWin; // 0x0052(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_53[0x5]; // 0x0053(0x0005)
	FString Mode; // 0x0058(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString RecordUserId; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString RecordUserNickName; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MapName; // 0x0088(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool HasCameraEvent; // 0x0098(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsClip; // 0x0099(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9A[0x2]; // 0x009A(0x0002)
	int32_t ClipEndTime; // 0x009C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ClipStartTime; // 0x00A0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A4[0x4]; // 0x00A4(0x0004)
	FString ClipTargetUserId; // 0x00A8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ClipTargetUserNickName; // 0x00B8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ClipTime; // 0x00C8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_CC[0x4]; // 0x00CC(0x0004)
	FString GameVersion; // 0x00D0(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MK3DReplayVersion; // 0x00E0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_E4[0x4]; // 0x00E4(0x0004)
	FString RecordAccountId; // 0x00E8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ReportToken; // 0x00F8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuReplayPlayData
// Reflected property span: 0x0030 (Inherited: 0x0008)
struct FWuReplayPlayData : FGdlStructBase
{
public:
	FString MatchId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PlayTime; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
	FString Type; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuReplaySummary
// Reflected property span: 0x0088 (Inherited: 0x0008)
struct FWuReplaySummary : FGdlStructBase
{
public:
	FString MatchId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsServerRecording; // 0x0018(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x7]; // 0x0019(0x0007)
	FString RecordUserId; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString RecordUserNickName; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MapName; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString WeatherName; // 0x0050(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString RegionName; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumPlayers; // 0x0070(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumTeams; // 0x0074(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuPlayerSummary> PlayerStateSummaries; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuRumbleMatchResult
// Reflected property span: 0x0038 (Inherited: 0x0008)
struct FWuRumbleMatchResult : FGdlStructBase
{
public:
	FString AccountId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MatchId; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t KillCounts; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SurvivalTimeInSec; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float KillPoint; // 0x0030(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SurvivalTimePoint; // 0x0034(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuSDMPlayerMatchSummary
// Reflected property span: 0x0048 (Inherited: 0x0008)
struct FWuSDMPlayerMatchSummary : FGdlStructBase
{
public:
	int32_t Rank; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FString Nickname; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AccountId; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Kill; // 0x0030(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxChainKill; // 0x0034(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Damage; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t death; // 0x003C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Score; // 0x0040(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_44[0x4]; // 0x0044(0x0004)
};

// ScriptStruct TslGDL.WuSceneTravel
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FWuSceneTravel : FGdlStructBase
{
public:
	FString sceneName; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EWuSceneMoveType SceneMoveType; // 0x0018(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EWuCameraType CameraType; // 0x0019(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EWuViewModeCategory ViewModeCategory; // 0x001A(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1B[0x5]; // 0x001B(0x0005)
};

// ScriptStruct TslGDL.WuStandaloneAnalyticsParam
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FWuStandaloneAnalyticsParam : FGdlStructBase
{
public:
	FString Key; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Value; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuStatTrakData
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FWuStatTrakData : FGdlStructBase
{
public:
	FString GameItemId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Value; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct TslGDL.WuStatTrakPreviewOptions
// Reflected property span: 0x0018 (Inherited: 0x0008)
struct FWuStatTrakPreviewOptions : FGdlStructBase
{
public:
	EWuStatTrakPreviewType StatTrakPreviewType; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsKillVisible; // 0x0009(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A[0x2]; // 0x000A(0x0002)
	int32_t NumOfKills; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsHeadshotKillVisible; // 0x0010(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x3]; // 0x0011(0x0003)
	int32_t NumOfHeadshotKills; // 0x0014(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuStringBoolPair
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FWuStringBoolPair : FGdlStructBase
{
public:
	FString First; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool Second; // 0x0018(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19[0x7]; // 0x0019(0x0007)
};

// ScriptStruct TslGDL.WuStringFloatPair
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FWuStringFloatPair : FGdlStructBase
{
public:
	FString First; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Second; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct TslGDL.WuStringIntPair
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FWuStringIntPair : FGdlStructBase
{
public:
	FString First; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Second; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct TslGDL.WuStringStringPair
// Reflected property span: 0x0028 (Inherited: 0x0008)
struct FWuStringStringPair : FGdlStructBase
{
public:
	FString First; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Second; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuSystemInfo
// Reflected property span: 0x02B0 (Inherited: 0x0060)
struct FWuSystemInfo : FLogBase
{
public:
	FWuLogCharacter Character; // 0x0060(0x00C8)  (CPF_NativeAccessSpecifierPublic)
	FString OsLanguage; // 0x0128(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString GameLanguage; // 0x0138(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString OsVersion; // 0x0148(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString CpuName; // 0x0158(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString GpuName; // 0x0168(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString GpuDriverVersion; // 0x0178(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t RamInGB; // 0x0188(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_18C[0x4]; // 0x018C(0x0004)
	FString BaseBoardSerial; // 0x0190(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> MemorySerials; // 0x01A0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t ArpIpCount; // 0x01B0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1B4[0x4]; // 0x01B4(0x0004)
	FString OsUserAccount; // 0x01B8(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> DiskModelNames; // 0x01C8(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FString> DiskSerials; // 0x01D8(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FString> MonitorModelNames; // 0x01E8(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FString> MonitorSerials; // 0x01F8(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FString> MemoryModelNames; // 0x0208(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString BaseBoardModelName; // 0x0218(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> GatewayMacAddress; // 0x0228(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FWuGraphicSettings GraphicSettings; // 0x0238(0x0058)  (CPF_NativeAccessSpecifierPublic)
	FString CpuClock; // 0x0290(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSecureBootEnabled; // 0x02A0(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSecureBootCapable; // 0x02A1(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bHvciKmciEnabled; // 0x02A2(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bHvciAuditModeEnabled; // 0x02A3(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bHvciStrictModeEnabled; // 0x02A4(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bHvciIumEnabled; // 0x02A5(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bDmaProtectionEnabled; // 0x02A6(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2A7[0x1]; // 0x02A7(0x0001)
	int32_t TpmVersion; // 0x02A8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2AC[0x4]; // 0x02AC(0x0004)
};

// ScriptStruct TslGDL.WuSystemMenuClosed
// Reflected property span: 0x0020 (Inherited: 0x0020)
struct FWuSystemMenuClosed : FWuFrontendReplyBase
{
public:
};

// ScriptStruct TslGDL.WuTdmTeamNums
// Reflected property span: 0x0010 (Inherited: 0x0008)
struct FWuTdmTeamNums : FGdlStructBase
{
public:
	int32_t Blue; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Red; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuTeamInfo
// Reflected property span: 0x0040 (Inherited: 0x0008)
struct FWuTeamInfo : FGdlStructBase
{
public:
	int32_t TeamId; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	TArray<FString> AccountIds; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<int32_t> TeamMemberIndices; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<int32_t> SquadIndices; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuUGCRoundPlayData
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FWuUGCRoundPlayData : FGdlStructBase
{
public:
	FString RoundPlayType; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t RoundPlayTime; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct TslGDL.WuUGCUserPlayData
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FWuUGCUserPlayData : FGdlStructBase
{
public:
	FString AccountId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t UserPlayTime; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct TslGDL.WuUMGEffectMetaData
// Reflected property span: 0x0030 (Inherited: 0x0008)
struct FWuUMGEffectMetaData : FGdlStructBase
{
public:
	FString renderTargetRef; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Width; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Height; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString UmgID; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuUMGEffectPlayed
// Reflected property span: 0x0030 (Inherited: 0x0020)
struct FWuUMGEffectPlayed : FWuFrontendReplyBase
{
public:
	FString renderTargetRef; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuUdpEncryptionKey
// Reflected property span: 0x0038 (Inherited: 0x0008)
struct FWuUdpEncryptionKey : FGdlStructBase
{
public:
	FString Key; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ServerIV; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ClientIV; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuUnrealPlayerCard
// Reflected property span: 0x0200 (Inherited: 0x0008)
struct FWuUnrealPlayerCard : FGdlStructBase
{
public:
	int32_t CurrentLevel; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FString PrimaryBackgroundColor; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString BackgroundId; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString EmblemId; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString BannerId; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t OriginType; // 0x0050(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_54[0x4]; // 0x0054(0x0004)
	FString NetId; // 0x0058(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuUnrealPlayerCardStat Slot1; // 0x0068(0x0078)  (CPF_NativeAccessSpecifierPublic)
	FWuUnrealPlayerCardStat Slot2; // 0x00E0(0x0078)  (CPF_NativeAccessSpecifierPublic)
	FWuUnrealPlayerCardStat Slot3; // 0x0158(0x0078)  (CPF_NativeAccessSpecifierPublic)
	FWuUnrealPlayerCardRankPointData RankPoint; // 0x01D0(0x0030)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuUnrealPlayerCardRankPointData
// Reflected property span: 0x0030 (Inherited: 0x0008)
struct FWuUnrealPlayerCardRankPointData : FGdlStructBase
{
public:
	int32_t RankPoints; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FString Tier; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString SubTier; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuUnrealPlayerCardStat
// Reflected property span: 0x0078 (Inherited: 0x0008)
struct FWuUnrealPlayerCardStat : FGdlStructBase
{
public:
	FString IconId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Title; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString TitleArg; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Subtitle; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString SubtitleArg; // 0x0048(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Value; // 0x0058(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ValueArg; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuUserAuthInfo
// Reflected property span: 0x0360 (Inherited: 0x0008)
struct FWuUserAuthInfo : FGdlStructBase
{
public:
	FString PlayerNetId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TeamId; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TeamMemberIndex; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SquadIndex; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
	FWuMatchRating Rating; // 0x0028(0x0010)  (CPF_NativeAccessSpecifierPublic)
	bool IsZombie; // 0x0038(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsHost; // 0x0039(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3A[0x6]; // 0x003A(0x0006)
	FWuCharacterInfo CharacterInfo; // 0x0040(0x01D8)  (CPF_NativeAccessSpecifierPublic)
	int32_t Platform; // 0x0218(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsStreamerModeOn; // 0x021C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_21D[0x3]; // 0x021D(0x0003)
	FString PartnerLevel; // 0x0220(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ObserverAuthorityType; // 0x0230(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool BattlEyeDisabled; // 0x0234(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsSuspect; // 0x0235(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool DisallowVoiceChat; // 0x0236(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsBypassAnticheat; // 0x0237(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsAvatarBanned; // 0x0238(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_239[0x3]; // 0x0239(0x0003)
	int32_t AcVerificationScore; // 0x023C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AccountId; // 0x0240(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t v1; // 0x0250(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t v2; // 0x0254(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t V3; // 0x0258(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t V4; // 0x025C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWuUdpEncryptionKey UdpEncryptionKey; // 0x0260(0x0038)  (CPF_NativeAccessSpecifierPublic)
	TArray<FWuStringStringPair> CustomParameters; // 0x0298(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FWuChatRestrictStatus ChatRestrictStatus; // 0x02A8(0x0020)  (CPF_NativeAccessSpecifierPublic)
	float BpBoost; // 0x02C8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsPCCafeUser; // 0x02CC(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2CD[0x3]; // 0x02CD(0x0003)
	TArray<FWuStringIntPair> StatTrakDataPairs; // 0x02D0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FWuStringIntPair> HeadshotStatTrakDataPairs; // 0x02E0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FWuLobbyPartyInfo LobbyPartyInfo; // 0x02F0(0x0030)  (CPF_NativeAccessSpecifierPublic)
	TArray<FString> TdmSpawnKitIds; // 0x0320(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FWuDuelPairInfo DuelPairInfo; // 0x0330(0x0030)  (CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuVehicleSkinInfo
// Reflected property span: 0x0030 (Inherited: 0x0008)
struct FWuVehicleSkinInfo : FGdlStructBase
{
public:
	FString ItemID; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t EquipSlot; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
	TArray<FString> PartItemIds; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuVoiceBanReportContext
// Reflected property span: 0x0048 (Inherited: 0x0008)
struct FWuVoiceBanReportContext : FGdlStructBase
{
public:
	FString ReporterAccountId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ResultCode; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString TextFilePath; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString WavFilePath; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuWaypointStat
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FWuWaypointStat : FGdlStructBase
{
public:
	FString UserName; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t WaypointUsedCount; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
};

// ScriptStruct TslGDL.WuWeaponHitDetails
// Reflected property span: 0x0030 (Inherited: 0x0008)
struct FWuWeaponHitDetails : FGdlStructBase
{
public:
	FString BodyPart; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Kills; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DBNOs; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Hits; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DBNOHits; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Damage; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DBNODamage; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuWeaponPreviewOptions
// Reflected property span: 0x0038 (Inherited: 0x0008)
struct FWuWeaponPreviewOptions : FGdlStructBase
{
public:
	FString TargetItemId; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString SkinItemID; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString CharmItemId; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct TslGDL.WuWeaponStatsRecord
// Reflected property span: 0x0040 (Inherited: 0x0008)
struct FWuWeaponStatsRecord : FGdlStructBase
{
public:
	FString Weapon; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Damage; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DBNODamage; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Shots; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Hits; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DBNOHits; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t HoldingTime; // 0x002C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FWuWeaponHitDetails> HitDetails; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

