// Class EngineSettings.ConsoleSettings
// Reflected property span: 0x0070 (Inherited: 0x0028)
struct UConsoleSettings : UObject
{
public:
	int32_t MaxScrollbackSize; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
	TArray<FAutoCompleteCommand> ManualAutoCompleteList; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_NativeAccessSpecifierPublic)
	TArray<FString> AutoCompleteMapPaths; // 0x0040(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_NativeAccessSpecifierPublic)
	float BackgroundOpacityPercentage; // 0x0050(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOrderTopToBottom; // 0x0054(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_55[0x3]; // 0x0055(0x0003)
	FColor InputColor; // 0x0058(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FColor HistoryColor; // 0x005C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FColor AutoCompleteCommandColor; // 0x0060(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FColor AutoCompleteCVarColor; // 0x0064(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FColor AutoCompleteFadedColor; // 0x0068(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_6C[0x4]; // 0x006C(0x0004)
};

// Class EngineSettings.GameMapsSettings
// Reflected property span: 0x00D0 (Inherited: 0x0028)
struct UGameMapsSettings : UObject
{
public:
	FStringAssetReference EditorStartupMap; // 0x0028(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString LocalMapOptions; // 0x0038(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FStringAssetReference TransitionMap; // 0x0048(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseSplitscreen; // 0x0058(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETwoPlayerSplitScreenType TwoPlayerSplitscreenLayout; // 0x0059(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EThreePlayerSplitScreenType ThreePlayerSplitscreenLayout; // 0x005A(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOffsetPlayerGamepadIds; // 0x005B(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5C[0x4]; // 0x005C(0x0004)
	FStringClassReference GameInstanceClass; // 0x0060(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_NoClear, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FStringAssetReference GameDefaultMap; // 0x0070(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FStringAssetReference ServerDefaultMap; // 0x0080(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FStringClassReference GlobalDefaultGameMode; // 0x0090(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_NoClear, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FStringClassReference GlobalDefaultServerGameMode; // 0x00A0(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TArray<FGameModeName> GameModeMapPrefixes; // 0x00B0(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPrivate)
	TArray<FGameModeName> GameModeClassAliases; // 0x00C0(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPrivate)
};

// Class EngineSettings.GameNetworkManagerSettings
// Reflected property span: 0x0058 (Inherited: 0x0028)
struct UGameNetworkManagerSettings : UObject
{
public:
	int32_t MinDynamicBandwidth; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxDynamicBandwidth; // 0x002C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TotalNetBandwidth; // 0x0030(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t BadPingThreshold; // 0x0034(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsStandbyCheckingEnabled : 1; // 0x0038(0x01) mask 0x01
	char pad_38_1 : 7; // 0x0038(0x01)
	char pad_39[0x3]; // 0x0039(0x0003)
	float StandbyRxCheatTime; // 0x003C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StandbyTxCheatTime; // 0x0040(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PercentMissingForRxStandby; // 0x0044(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PercentMissingForTxStandby; // 0x0048(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PercentForBadPing; // 0x004C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float JoinInProgressStandbyWaitTime; // 0x0050(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_54[0x4]; // 0x0054(0x0004)
};

// Class EngineSettings.GameSessionSettings
// Reflected property span: 0x0038 (Inherited: 0x0028)
struct UGameSessionSettings : UObject
{
public:
	int32_t MaxSpectators; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxPlayers; // 0x002C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRequiresPushToTalk : 1; // 0x0030(0x01) mask 0x01
	char pad_30_1 : 7; // 0x0030(0x01)
	char pad_31[0x7]; // 0x0031(0x0007)
};

// Class EngineSettings.GeneralProjectSettings
// Reflected property span: 0x0110 (Inherited: 0x0028)
struct UGeneralProjectSettings : UObject
{
public:
	FString CompanyName; // 0x0028(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString CompanyDistinguishedName; // 0x0038(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString CopyrightNotice; // 0x0048(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Description; // 0x0058(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Homepage; // 0x0068(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString LicensingTerms; // 0x0078(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString PrivacyPolicy; // 0x0088(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid ProjectID; // 0x0098(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ProjectName; // 0x00A8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ProjectVersion; // 0x00B8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString SupportContact; // 0x00C8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText ProjectDisplayedTitle; // 0x00D8(0x0018)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	FText ProjectDebugTitleInfo; // 0x00F0(0x0018)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	bool bShouldWindowPreserveAspectRatio; // 0x0108(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseBorderlessWindow; // 0x0109(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bStartInVR; // 0x010A(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAllowWindowResize; // 0x010B(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAllowClose; // 0x010C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAllowMaximize; // 0x010D(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAllowMinimize; // 0x010E(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_10F[0x1]; // 0x010F(0x0001)
};

// Class EngineSettings.HudSettings
// Reflected property span: 0x0040 (Inherited: 0x0028)
struct UHudSettings : UObject
{
public:
	bool bShowHUD : 1; // 0x0028(0x01) mask 0x01
	char pad_28_1 : 7; // 0x0028(0x01)
	char pad_29[0x7]; // 0x0029(0x0007)
	TArray<FName> DebugDisplay; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_NativeAccessSpecifierPublic)
};

// Class EngineSettings.*9ee7ac11d5
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_9ee7ac11d5 : UObject
{
public:
};

