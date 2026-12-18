// Class ZipUtility.*8b2f408002
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_8b2f408002 : UInterface
{
public:

	void OnDone(FString Archive, EZipUtilityCompletionState CompletionState); // Function OnDone // flags 0x08020C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void OnFileDone(FString Archive, FString file); // Function OnFileDone // flags 0x08020C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void OnFileFound(FString Archive, FString file, int32_t Size); // Function OnFileFound // flags 0x08020C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void OnProgress(FString Archive, float Percentage, int32_t Bytes); // Function OnProgress // flags 0x08020C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void OnStartProcess(FString Archive, int32_t Bytes); // Function OnStartProcess // flags 0x08020C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
};

// Class ZipUtility.*9af7a3a770
// Reflected property span: 0x0070 (Inherited: 0x0028)
struct U_9af7a3a770 : UObject
{
public:
	char pad_28[0x8]; // 0x0028(0x0008)
	E_f2492ff140 CompressionFormat; // 0x0030(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_31[0x7]; // 0x0031(0x0007)
	FString file; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FString DestinationFolder; // 0x0048(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t _62089c3ff8; // 0x0058(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_5C[0x4]; // 0x005C(0x0004)
	UObject* _1f3eef2190; // 0x0060(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool _90d96414ef; // 0x0068(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool _642407cd6d; // 0x0069(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool _5a36788acc; // 0x006A(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_6B[0x5]; // 0x006B(0x0005)
};

// Class ZipUtility.*b39c3e19d2
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_b39c3e19d2 : UBlueprintFunctionLibrary
{
public:

	static bool Zip(FString FileOrFolderPath, UObject* ZipUtilityInterfaceDelegate, E_f2492ff140 Format, E_161ad500af Level, bool bUseGameThread, bool bIsDirectory); // Function Zip // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static bool _0b34582c8e(FString archivePath, UObject* ZipUtilityInterfaceDelegate, E_f2492ff140 Format); // Function _0b34582c8e // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static bool _2d4aa8ac42(FString archivePath, FString destinationPath, UObject* ZipUtilityInterfaceDelegate, E_f2492ff140 Format, bool IsReplayList); // Function _2d4aa8ac42 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static bool _5cd80bc397(const TArray<int32_t> fileIndices, FString archivePath, FString destinationPath, UObject* ZipUtilityInterfaceDelegate, E_f2492ff140 Format); // Function _5cd80bc397 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static bool _96647ef01a(FString archivePath, FString Name, UObject* ZipUtilityInterfaceDelegate, E_f2492ff140 Format); // Function _96647ef01a // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static bool _acfe3f256f(FString archivePath, FString Name, FString destinationPath, UObject* ZipUtilityInterfaceDelegate, E_f2492ff140 Format); // Function _acfe3f256f // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static bool _c65544537f(const TArray<int32_t> fileIndices, FString archivePath, UObject* ZipUtilityInterfaceDelegate, E_f2492ff140 Format); // Function _c65544537f // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static bool _f032d1a583(FString archivePath, UObject* ZipUtilityInterfaceDelegate, E_f2492ff140 Format); // Function _f032d1a583 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class ZipUtility.*d195c66c2d
// Reflected property span: 0x00D0 (Inherited: 0x0028)
struct U_d195c66c2d : UObject
{
public:
	char pad_28[0xA8]; // 0x0028(0x00A8)
};

