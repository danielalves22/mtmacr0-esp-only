// Class GameplayTags.BlueprintGameplayTagLibrary
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct UBlueprintGameplayTagLibrary : UBlueprintFunctionLibrary
{
public:

	static void AddGameplayTag(FGameplayTagContainer& TagContainer, FGameplayTag Tag); // Function AddGameplayTag // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static void BreakGameplayTagContainer(const FGameplayTagContainer& GameplayTagContainer, TArray<FGameplayTag>& GameplayTags); // Function BreakGameplayTagContainer // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FName GetTagName(const FGameplayTag& GameplayTag); // Function GetTagName // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool HasAllTags(const FGameplayTagContainer& TagContainer, const FGameplayTagContainer& OtherContainer, bool bExactMatch); // Function HasAllTags // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool HasAnyTags(const FGameplayTagContainer& TagContainer, const FGameplayTagContainer& OtherContainer, bool bExactMatch); // Function HasAnyTags // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool HasTag(const FGameplayTagContainer& TagContainer, FGameplayTag Tag, bool bExactMatch); // Function HasTag // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool IsGameplayTagValid(FGameplayTag GameplayTag); // Function IsGameplayTagValid // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FGameplayTagContainer MakeGameplayTagContainerFromArray(const TArray<FGameplayTag>& GameplayTags); // Function MakeGameplayTagContainerFromArray // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FGameplayTagQuery MakeGameplayTagQuery(FGameplayTagQuery TagQuery); // Function MakeGameplayTagQuery // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FGameplayTag MakeLiteralGameplayTag(FGameplayTag Value); // Function MakeLiteralGameplayTag // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool MatchesTag(FGameplayTag TagOne, FGameplayTag TagTwo, bool bExactMatch); // Function MatchesTag // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool NotEqual_TagContainerTagContainer(FGameplayTagContainer A, FString B); // Function NotEqual_TagContainerTagContainer // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool NotEqual_TagTag(FGameplayTag A, FString B); // Function NotEqual_TagTag // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _11b48691a0(FGameplayTagContainer& TagContainer, FGameplayTag Tag); // Function _11b48691a0 // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static FGameplayTagContainer _3f05aa16cb(FGameplayTag SingleTag); // Function _3f05aa16cb // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _3f97c17bc7(FGameplayTag A, FGameplayTag B); // Function _3f97c17bc7 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _552cdb44b2(const FGameplayTagContainer& TagContainer, const FGameplayTagQuery& TagQuery); // Function _552cdb44b2 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _5c6774512a(const FGameplayTagContainer& A, const FGameplayTagContainer& B); // Function _5c6774512a // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FString _692551d9bc(const FGameplayTagContainer& TagContainer); // Function _692551d9bc // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _6c7611b0e8(FGameplayTag TagOne, const FGameplayTagContainer& OtherContainer, bool bExactMatch); // Function _6c7611b0e8 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _7839d7285e(const FGameplayTagContainer& A, const FGameplayTagContainer& B); // Function _7839d7285e // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FGameplayTagContainer _788d9db8df(FGameplayTagContainer Value); // Function _788d9db8df // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _7c0cda6f11(FGameplayTag A, FGameplayTag B); // Function _7c0cda6f11 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _80a90c10d5(UObject* WorldContextObject, TSubclassOf<AActor> ActorClass, const FGameplayTagQuery& GameplayTagQuery, TArray<AActor*>& OutActors); // Function _80a90c10d5 // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static int32_t _a6669f8ee2(const FGameplayTagContainer& TagContainer); // Function _a6669f8ee2 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FString _cbf0f0b2cc(FGameplayTag GameplayTag); // Function _cbf0f0b2cc // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _d90180b832(FGameplayTagContainer& InOutTagContainer, const FGameplayTagContainer& InTagContainer); // Function _d90180b832 // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static bool _d9aa5b53b3(TScriptInterface<U_1b49703efe> TagContainerInterface, FGameplayTag Tag); // Function _d9aa5b53b3 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _e99fbd80dd(TScriptInterface<U_1b49703efe> TagContainerInterface, const FGameplayTagContainer& OtherContainer); // Function _e99fbd80dd // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
};

// Class GameplayTags.GameplayTagsDeveloperSettings
// Reflected property span: 0x0038 (Inherited: 0x0028)
struct UGameplayTagsDeveloperSettings : UObject
{
public:
	FString DeveloperConfigName; // 0x0028(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class GameplayTags.GameplayTagsList
// Reflected property span: 0x0048 (Inherited: 0x0028)
struct UGameplayTagsList : UObject
{
public:
	FString _d7e3fedf4d; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FGameplayTagTableRow> GameplayTagList; // 0x0038(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_NativeAccessSpecifierPublic)
};

// Class GameplayTags.GameplayTagsSettings
// Reflected property span: 0x00A0 (Inherited: 0x0048)
struct UGameplayTagsSettings : UGameplayTagsList
{
public:
	bool ImportTagsFromConfig; // 0x0048(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool WarnOnInvalidTags; // 0x0049(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4A[0x6]; // 0x004A(0x0006)
	TArray<FGameplayTagCategoryRemap> CategoryRemapping; // 0x0050(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_NativeAccessSpecifierPublic)
	bool FastReplication; // 0x0060(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_61[0x7]; // 0x0061(0x0007)
	TArray<FStringAssetReference> GameplayTagTableList; // 0x0068(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_NativeAccessSpecifierPublic)
	TArray<FGameplayTagRedirect> GameplayTagRedirects; // 0x0078(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_NativeAccessSpecifierPublic)
	TArray<FName> CommonlyReplicatedTags; // 0x0088(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_NativeAccessSpecifierPublic)
	int32_t NumBitsForContainerSize; // 0x0098(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NetIndexFirstBitSegment; // 0x009C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class GameplayTags.*007dcfda35
// Reflected property span: 0x0098 (Inherited: 0x0028)
struct U_007dcfda35 : UObject
{
public:
	FString UserDescription; // 0x0028(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_38[0x10]; // 0x0038(0x0010)
	U_dae36af5a2* _5af8e8656d; // 0x0048(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGameplayTagQuery TagQueryExportText_Helper; // 0x0050(0x0048)  (CPF_NativeAccessSpecifierPrivate)
};

// Class GameplayTags.*0bba8793b7
// Reflected property span: 0x0038 (Inherited: 0x0028)
struct U_0bba8793b7 : U_dae36af5a2
{
public:
	TArray<U_dae36af5a2*> Expressions; // 0x0028(0x0010)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// Class GameplayTags.*10fbf7e028
// Reflected property span: 0x0180 (Inherited: 0x0028)
struct U_10fbf7e028 : UObject
{
public:
	char pad_28[0x80]; // 0x0028(0x0080)
	TArray<F_76e051f999> _a288799e88; // 0x00A8(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	char pad_B8[0x68]; // 0x00B8(0x0068)
	TArray<UDataTable*> _6921fb51ee; // 0x0120(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	char pad_130[0x50]; // 0x0130(0x0050)
};

// Class GameplayTags.*1b49703efe
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_1b49703efe : UInterface
{
public:

	bool _3b66a6e0ff(const FGameplayTagContainer& TagContainer) const; // Function _3b66a6e0ff // flags 0x54420400  (FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _51f6d7d5c0(FGameplayTagContainer& TagContainer) const; // Function _51f6d7d5c0 // flags 0x54420400  (FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _57b91c5dc7(FGameplayTag TagToCheck) const; // Function _57b91c5dc7 // flags 0x54020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _e99fbd80dd(const FGameplayTagContainer& TagContainer) const; // Function _e99fbd80dd // flags 0x54420400  (FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class GameplayTags.*52ad94e893
// Reflected property span: 0x0038 (Inherited: 0x0028)
struct U_52ad94e893 : U_dae36af5a2
{
public:
	TArray<U_dae36af5a2*> Expressions; // 0x0028(0x0010)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// Class GameplayTags.*8ae99a24be
// Reflected property span: 0x0048 (Inherited: 0x0028)
struct U_8ae99a24be : U_dae36af5a2
{
public:
	FGameplayTagContainer Tags; // 0x0028(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// Class GameplayTags.*8d39d7fa1d
// Reflected property span: 0x0038 (Inherited: 0x0028)
struct U_8d39d7fa1d : U_dae36af5a2
{
public:
	TArray<U_dae36af5a2*> Expressions; // 0x0028(0x0010)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// Class GameplayTags.*b332d58a05
// Reflected property span: 0x0048 (Inherited: 0x0028)
struct U_b332d58a05 : U_dae36af5a2
{
public:
	FGameplayTagContainer Tags; // 0x0028(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// Class GameplayTags.*c68d69f1b7
// Reflected property span: 0x0048 (Inherited: 0x0028)
struct U_c68d69f1b7 : U_dae36af5a2
{
public:
	FGameplayTagContainer Tags; // 0x0028(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// Class GameplayTags.*dae36af5a2
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_dae36af5a2 : UObject
{
public:
};

