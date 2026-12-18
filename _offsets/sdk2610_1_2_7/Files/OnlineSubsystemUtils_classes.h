// Class OnlineSubsystemUtils.OnlineBeacon
// Reflected property span: 0x0420 (Inherited: 0x03F8)
struct AOnlineBeacon : AActor
{
public:
	char pad_3F8[0x8]; // 0x03F8(0x0008)
	float BeaconConnectionInitialTimeout; // 0x0400(0x0004)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float BeaconConnectionTimeout; // 0x0404(0x0004)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UNetDriver* NetDriver; // 0x0408(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_410[0x10]; // 0x0410(0x0010)
};

// Class OnlineSubsystemUtils.OnlineBeaconClient
// Reflected property span: 0x04B0 (Inherited: 0x0420)
struct AOnlineBeaconClient : AOnlineBeacon
{
public:
	AOnlineBeaconHostObject* _75972f58d0; // 0x0420(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UNetConnection* _57d1657432; // 0x0428(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EBeaconConnectionState _4503e7debf; // 0x0430(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_431[0x7F]; // 0x0431(0x007F)

	void _0bf7676c04(); // Function _0bf7676c04 // flags 0x01040CC1  (FUNC_Final, FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Private, FUNC_NetClient)
};

// Class OnlineSubsystemUtils.OnlineBeaconHost
// Reflected property span: 0x04D8 (Inherited: 0x0420)
struct AOnlineBeaconHost : AOnlineBeacon
{
public:
	int32_t ListenPort; // 0x0420(0x0004)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_424[0x4]; // 0x0424(0x0004)
	TArray<AOnlineBeaconClient*> _0cfdbb2061; // 0x0428(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	char pad_438[0xA0]; // 0x0438(0x00A0)
};

// Class OnlineSubsystemUtils.OnlineBeaconHostObject
// Reflected property span: 0x0420 (Inherited: 0x03F8)
struct AOnlineBeaconHostObject : AActor
{
public:
	FString _1b877685fe; // 0x03F8(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<AOnlineBeaconClient> _101292a7e3; // 0x0408(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<AOnlineBeaconClient*> _0cfdbb2061; // 0x0410(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class OnlineSubsystemUtils.PartyBeaconClient
// Reflected property span: 0x05E0 (Inherited: 0x04B0)
struct APartyBeaconClient : AOnlineBeaconClient
{
public:
	char pad_4B0[0xC0]; // 0x04B0(0x00C0)
	FString _8f3b0b0281; // 0x0570(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	F_5360cddaa2 _a51228bd30; // 0x0580(0x0030)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
	EClientRequestType RequestType; // 0x05B0(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _c719755a78; // 0x05B1(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _d7b3a4a197; // 0x05B2(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_5B3[0x2D]; // 0x05B3(0x002D)

	void _148fd33652(EPartyReservationResult Param0); // Function _148fd33652 // flags 0x01020CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetClient)
	void _2b6ee6c6cd(int32_t Param0); // Function _2b6ee6c6cd // flags 0x01020CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetClient)
	void _2e67b204fe(FString Param0, const F_5360cddaa2 Param1); // Function _2e67b204fe // flags 0x80280CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_NetServer, FUNC_NetValidate)
	void _7b99179a2c(FString Param0, const F_5360cddaa2 Param1); // Function _7b99179a2c // flags 0x80280CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_NetServer, FUNC_NetValidate)
	void _d61b5d61fc(const FUniqueNetIdRepl Param0); // Function _d61b5d61fc // flags 0x80280CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_NetServer, FUNC_NetValidate)
	void _e8324a590f(); // Function _e8324a590f // flags 0x01020CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetClient)
	void _f450247e1c(EPartyReservationResult Param0); // Function _f450247e1c // flags 0x01020CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetClient)
};

// Class OnlineSubsystemUtils.PartyBeaconHost
// Reflected property span: 0x0580 (Inherited: 0x0420)
struct APartyBeaconHost : AOnlineBeaconHostObject
{
public:
	U_e65ded6b4f* State; // 0x0420(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_428[0x148]; // 0x0428(0x0148)
	bool bLogoutOnSessionTimeout; // 0x0570(0x0001)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_571[0x3]; // 0x0571(0x0003)
	float SessionTimeoutSecs; // 0x0574(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float TravelSessionTimeoutSecs; // 0x0578(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_57C[0x4]; // 0x057C(0x0004)
};

// Class OnlineSubsystemUtils.TestBeaconClient
// Reflected property span: 0x04B0 (Inherited: 0x04B0)
struct ATestBeaconClient : AOnlineBeaconClient
{
public:

	void _7004032726(); // Function _7004032726 // flags 0x80220CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetServer, FUNC_NetValidate)
	void _a7f067e03a(); // Function _a7f067e03a // flags 0x01020CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetClient)
};

// Class OnlineSubsystemUtils.TestBeaconHost
// Reflected property span: 0x0420 (Inherited: 0x0420)
struct ATestBeaconHost : AOnlineBeaconHostObject
{
public:
};

// Class OnlineSubsystemUtils.IpConnection
// Reflected property span: 0x658C0 (Inherited: 0x658A0)
struct UIpConnection : UNetConnection
{
public:
	char pad_658A0[0x20]; // 0x658A0(0x0020)
};

// Class OnlineSubsystemUtils.IpNetDriver
// Reflected property span: 0x04F8 (Inherited: 0x04C8)
struct UIpNetDriver : UNetDriver
{
public:
	bool LogPortUnreach : 1; // 0x04C8(0x01) mask 0x01
	bool AllowPlayerPortUnreach : 1; // 0x04C8(0x01) mask 0x02
	char pad_4C8_2 : 6; // 0x04C8(0x01)
	char pad_4C9[0x3]; // 0x04C9(0x0003)
	uint32_t MaxPortCountToTry; // 0x04CC(0x0004)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4D0[0x18]; // 0x04D0(0x0018)
	uint32_t ServerDesiredSocketReceiveBufferBytes; // 0x04E8(0x0004)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	uint32_t ServerDesiredSocketSendBufferBytes; // 0x04EC(0x0004)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	uint32_t ClientDesiredSocketReceiveBufferBytes; // 0x04F0(0x0004)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	uint32_t ClientDesiredSocketSendBufferBytes; // 0x04F4(0x0004)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class OnlineSubsystemUtils.OnlineEngineInterfaceImpl
// Reflected property span: 0x0170 (Inherited: 0x0028)
struct UOnlineEngineInterfaceImpl : U_cbbce7fe83
{
public:
	FName VoiceSubsystemNameOverride; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_30[0x140]; // 0x0030(0x0140)
};

// Class OnlineSubsystemUtils.OnlinePIESettings
// Reflected property span: 0x0050 (Inherited: 0x0038)
struct UOnlinePIESettings : U_fd9b9fe364
{
public:
	bool bOnlinePIEEnabled; // 0x0038(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_39[0x7]; // 0x0039(0x0007)
	TArray<FPIELoginSettingsInternal> Logins; // 0x0040(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_NativeAccessSpecifierPublic)
};

// Class OnlineSubsystemUtils.*03394946ac
// Reflected property span: 0x00C0 (Inherited: 0x0028)
struct U_03394946ac : UObject
{
public:
	FMulticastScriptDelegate OnSuccess; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnFailure; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_48[0x78]; // 0x0048(0x0078)

	static U_03394946ac* _0a55cf1cbe(APlayerController* PlayerController, const F_b07c90255e& ProductRequest); // Function _0a55cf1cbe // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
};

// Class OnlineSubsystemUtils.*0c0186dca3
// Reflected property span: 0x00F0 (Inherited: 0x0028)
struct U_0c0186dca3 : U_cb7851f8b4
{
public:
	FMulticastScriptDelegate OnSuccess; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnFailure; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_48[0xA8]; // 0x0048(0x00A8)

	static U_0c0186dca3* CreateSession(UObject* WorldContextObject, APlayerController* PlayerController, int32_t PublicConnections, bool bUseLAN); // Function CreateSession // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class OnlineSubsystemUtils.*195d125c71
// Reflected property span: 0x0078 (Inherited: 0x0028)
struct U_195d125c71 : U_cb7851f8b4
{
public:
	FMulticastScriptDelegate OnSuccess; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnFailure; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_48[0x30]; // 0x0048(0x0030)

	static U_195d125c71* _e6875c156b(UObject* WorldContextObject, APlayerController* PlayerController, TScriptInterface<U_9d39b2b15a> MatchActor, FString MatchId, EMPMatchOutcome LocalPlayerOutcome, EMPMatchOutcome OtherPlayersOutcome); // Function _e6875c156b // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class OnlineSubsystemUtils.*1bf41281f6
// Reflected property span: 0x00D0 (Inherited: 0x0028)
struct U_1bf41281f6 : UObject
{
public:
	FMulticastScriptDelegate OnSuccess; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnFailure; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_48[0x88]; // 0x0048(0x0088)

	static U_1bf41281f6* _53b08a0437(APlayerController* PlayerController, FName StatName); // Function _53b08a0437 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class OnlineSubsystemUtils.*2d843770b2
// Reflected property span: 0x00C0 (Inherited: 0x0028)
struct U_2d843770b2 : U_cb7851f8b4
{
public:
	FMulticastScriptDelegate OnSuccess; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnFailure; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_48[0x78]; // 0x0048(0x0078)

	static U_2d843770b2* FindSessions(UObject* WorldContextObject, APlayerController* PlayerController, int32_t MaxResults, bool bUseLAN); // Function FindSessions // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static int32_t _32be9cc641(const F_baf5b788f1& Result); // Function _32be9cc641 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FString _510bfddf55(const F_baf5b788f1& Result); // Function _510bfddf55 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static int32_t _7a64822139(const F_baf5b788f1& Result); // Function _7a64822139 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static int32_t _b954e41d5e(const F_baf5b788f1& Result); // Function _b954e41d5e // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
};

// Class OnlineSubsystemUtils.*3cbeb25351
// Reflected property span: 0x0078 (Inherited: 0x0028)
struct U_3cbeb25351 : U_cb7851f8b4
{
public:
	FMulticastScriptDelegate OnSuccess; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnFailure; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_48[0x30]; // 0x0048(0x0030)

	static U_3cbeb25351* _3c00d211c9(UObject* WorldContextObject, APlayerController* PlayerController, FName AchievementName, float Progress, int32_t UserTag); // Function _3c00d211c9 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class OnlineSubsystemUtils.*3fcbbeb48e
// Reflected property span: 0x0058 (Inherited: 0x0028)
struct U_3fcbbeb48e : UBlueprintAsyncActionBase
{
public:
	FMulticastScriptDelegate OnSuccess; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnFailure; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_48[0x10]; // 0x0048(0x0010)

	static U_3fcbbeb48e* _878dbd5ea1(UObject* WorldContextObject, APlayerController* InPlayerController); // Function _878dbd5ea1 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class OnlineSubsystemUtils.*44799372ca
// Reflected property span: 0x0060 (Inherited: 0x0028)
struct U_44799372ca : UBlueprintAsyncActionBase
{
public:
	FMulticastScriptDelegate OnSuccess; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnFailure; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_48[0x18]; // 0x0048(0x0018)

	static U_44799372ca* Logout(UObject* WorldContextObject, APlayerController* PlayerController); // Function Logout // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class OnlineSubsystemUtils.*5d36dab18c
// Reflected property span: 0x00D0 (Inherited: 0x0028)
struct U_5d36dab18c : UObject
{
public:
	FMulticastScriptDelegate OnSuccess; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnFailure; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_48[0x88]; // 0x0048(0x0088)

	static U_5d36dab18c* _268510d0fe(APlayerController* PlayerController, const TArray<FString>& ProductIdentifiers); // Function _268510d0fe // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
};

// Class OnlineSubsystemUtils.*6aac361b62
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_6aac361b62 : UBlueprintFunctionLibrary
{
public:

	static bool _81f5a94e65(APlayerController* PlayerController, FName StatName, int32_t StatValue); // Function _81f5a94e65 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class OnlineSubsystemUtils.*820488af85
// Reflected property span: 0x0080 (Inherited: 0x0028)
struct U_820488af85 : U_cb7851f8b4
{
public:
	FMulticastScriptDelegate OnSuccess; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnFailure; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_48[0x38]; // 0x0048(0x0038)

	static U_820488af85* _f1c7de74ab(UObject* WorldContextObject, APlayerController* PlayerController, TScriptInterface<U_9d39b2b15a> MatchActor, int32_t MinPlayers, int32_t MaxPlayers, int32_t PlayerGroup, bool ShowExistingMatches); // Function _f1c7de74ab // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class OnlineSubsystemUtils.*83f0a712bb
// Reflected property span: 0x0070 (Inherited: 0x0028)
struct U_83f0a712bb : U_cb7851f8b4
{
public:
	FMulticastScriptDelegate OnSuccess; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnFailure; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_48[0x28]; // 0x0048(0x0028)

	static U_83f0a712bb* _67f4b818d2(UObject* WorldContextObject, APlayerController* PlayerController, FString MatchId, TScriptInterface<U_9d39b2b15a> TurnBasedMatchInterface); // Function _67f4b818d2 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class OnlineSubsystemUtils.*85e1c502f6
// Reflected property span: 0x0060 (Inherited: 0x0028)
struct U_85e1c502f6 : U_cb7851f8b4
{
public:
	FMulticastScriptDelegate OnSuccess; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnFailure; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_48[0x18]; // 0x0048(0x0018)

	static U_85e1c502f6* _94df1ae38a(UObject* WorldContextObject, APlayerController* PlayerController); // Function _94df1ae38a // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static U_85e1c502f6* _d9e4f9b8a7(UObject* WorldContextObject, APlayerController* PlayerController); // Function _d9e4f9b8a7 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class OnlineSubsystemUtils.*8e66534574
// Reflected property span: 0x00A0 (Inherited: 0x0028)
struct U_8e66534574 : U_cb7851f8b4
{
public:
	FMulticastScriptDelegate OnSuccess; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnFailure; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_48[0x58]; // 0x0048(0x0058)

	static U_8e66534574* ConnectToService(UObject* WorldContextObject, APlayerController* PlayerController); // Function ConnectToService // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class OnlineSubsystemUtils.*9cfc9e21f8
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_9cfc9e21f8 : UBlueprintFunctionLibrary
{
public:

	static void GetIsMyTurn(UObject* WorldContextObject, APlayerController* PlayerController, FString MatchId, bool& bIsMyTurn); // Function GetIsMyTurn // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static void GetMyPlayerIndex(UObject* WorldContextObject, APlayerController* PlayerController, FString MatchId, int32_t& PlayerIndex); // Function GetMyPlayerIndex // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static void _1a593178bf(UObject* WorldContextObject, APlayerController* PlayerController, UObject* Object); // Function _1a593178bf // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _a966de0138(UObject* WorldContextObject, APlayerController* PlayerController, FString MatchId, int32_t PlayerIndex, FString& PlayerDisplayName); // Function _a966de0138 // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
};

// Class OnlineSubsystemUtils.*a2c1b1bf3f
// Reflected property span: 0x00D0 (Inherited: 0x0028)
struct U_a2c1b1bf3f : UObject
{
public:
	FMulticastScriptDelegate OnSuccess; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnFailure; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_48[0x88]; // 0x0048(0x0088)

	static U_a2c1b1bf3f* _538eb6eacc(const TArray<F_b07c90255e>& ConsumableProductFlags, APlayerController* PlayerController); // Function _538eb6eacc // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
};

// Class OnlineSubsystemUtils.*b3e94278e6
// Reflected property span: 0x0310 (Inherited: 0x0028)
struct U_b3e94278e6 : UOnlineSession
{
public:
	char pad_28[0x2D8]; // 0x0028(0x02D8)
	bool bIsFromInvite; // 0x0300(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _875b853243; // 0x0301(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_302[0xE]; // 0x0302(0x000E)
};

// Class OnlineSubsystemUtils.*bba1fd9ef0
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_bba1fd9ef0 : UBlueprintFunctionLibrary
{
public:

	static void GetCachedAchievementDescription(UObject* WorldContextObject, APlayerController* PlayerController, FName AchievementID, bool& bFoundID, FText& Title, FText& LockedDescription, FText& UnlockedDescription, bool& bHidden); // Function GetCachedAchievementDescription // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static void GetCachedAchievementProgress(UObject* WorldContextObject, APlayerController* PlayerController, FName AchievementID, bool& bFoundID, float& Progress); // Function GetCachedAchievementProgress // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
};

// Class OnlineSubsystemUtils.*bea72a153e
// Reflected property span: 0x00A0 (Inherited: 0x0028)
struct U_bea72a153e : UObject
{
public:
	FMulticastScriptDelegate OnSuccess; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnFailure; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_48[0x58]; // 0x0048(0x0058)

	static U_bea72a153e* _417c5dfa9d(APlayerController* PlayerController, FName SessionName); // Function _417c5dfa9d // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class OnlineSubsystemUtils.*bf499f587b
// Reflected property span: 0x0070 (Inherited: 0x0028)
struct U_bf499f587b : U_cb7851f8b4
{
public:
	FMulticastScriptDelegate OnSuccess; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnFailure; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_48[0x28]; // 0x0048(0x0028)

	static U_bf499f587b* _ba1f343abc(UObject* WorldContextObject, APlayerController* PlayerController, FString MatchId, EMPMatchOutcome Outcome, int32_t TurnTimeoutInSeconds); // Function _ba1f343abc // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class OnlineSubsystemUtils.*c596aa3cfb
// Reflected property span: 0x01B0 (Inherited: 0x0028)
struct U_c596aa3cfb : U_cb7851f8b4
{
public:
	FMulticastScriptDelegate OnSuccess; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnFailure; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_48[0x168]; // 0x0048(0x0168)

	static U_c596aa3cfb* JoinSession(UObject* WorldContextObject, APlayerController* PlayerController, const F_baf5b788f1& SearchResult); // Function JoinSession // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
};

// Class OnlineSubsystemUtils.*e0adb985f5
// Reflected property span: 0x00A0 (Inherited: 0x0028)
struct U_e0adb985f5 : U_cb7851f8b4
{
public:
	FMulticastScriptDelegate OnSuccess; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnFailure; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_48[0x58]; // 0x0048(0x0058)

	static U_e0adb985f5* DestroySession(UObject* WorldContextObject, APlayerController* PlayerController); // Function DestroySession // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class OnlineSubsystemUtils.*e65ded6b4f
// Reflected property span: 0x0070 (Inherited: 0x0028)
struct U_e65ded6b4f : UObject
{
public:
	FName SessionName; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t _d5013585fb; // 0x0030(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t _405c556aa9; // 0x0034(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t NumTeams; // 0x0038(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t _0a480f0f29; // 0x003C(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName _39fe86615e; // 0x0040(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t _5c65931f45; // 0x0048(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t _0a7282efd8; // 0x004C(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<F_5360cddaa2> _5fd48bb667; // 0x0050(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_60[0x10]; // 0x0060(0x0010)
};

