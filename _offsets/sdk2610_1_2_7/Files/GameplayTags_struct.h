// Enum GameplayTags.EGameplayContainerMatchType
enum class EGameplayContainerMatchType : uint8_t {
	Any = 0,
	All = 1,
	EGameplayContainerMatchType_MAX = 2,
};

// Enum GameplayTags.EGameplayTagMatchType
enum class EGameplayTagMatchType : uint8_t {
	Explicit = 0,
	IncludeParentTags = 1,
	EGameplayTagMatchType_MAX = 2,
};

// Enum GameplayTags.EGameplayTagQueryExprType
enum class EGameplayTagQueryExprType : uint8_t {
	Undefined = 0,
	AnyTagsMatch = 1,
	AllTagsMatch = 2,
	NoTagsMatch = 3,
	AnyExprMatch = 4,
	AllExprMatch = 5,
	NoExprMatch = 6,
	EGameplayTagQueryExprType_MAX = 7,
};

// Enum GameplayTags.EGameplayTagSourceType
enum class EGameplayTagSourceType : uint8_t {
	Native = 0,
	DefaultTagList = 1,
	TagList = 2,
	DataTable = 3,
	Invalid = 4,
	EGameplayTagSourceType_MAX = 5,
};

// ScriptStruct GameplayTags.GameplayTag
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FGameplayTag
{
public:
	FName TagName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct GameplayTags.GameplayTagCategoryRemap
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FGameplayTagCategoryRemap
{
public:
	FString BaseCategory; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> RemapCategories; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayTags.GameplayTagContainer
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FGameplayTagContainer
{
public:
	TArray<FGameplayTag> GameplayTags; // 0x0000(0x0010)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<FGameplayTag> _8c55d66c13; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct GameplayTags.GameplayTagQuery
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct FGameplayTagQuery
{
public:
	int32_t _9629cfb774; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_4[0x4]; // 0x0004(0x0004)
	TArray<FGameplayTag> _b432b5ac32; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TArray<uint8_t> _710395a4e9; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	FString UserDescription; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FString _4438389984; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct GameplayTags.GameplayTagRedirect
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FGameplayTagRedirect
{
public:
	FName OldTagName; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName NewTagName; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayTags.GameplayTagReferenceHelper
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct FGameplayTagReferenceHelper
{
public:
	char pad_0[0x40]; // 0x0000(0x0040)
};

// ScriptStruct GameplayTags.GameplayTagTableRow
// Reflected property span: 0x0020 (Inherited: 0x0008)
struct FGameplayTagTableRow : FTableRowBase
{
public:
	FName Tag; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DevComment; // 0x0010(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayTags.*5f235a2160
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_5f235a2160
{
public:
	char pad_0[0x50]; // 0x0000(0x0050)
};

// ScriptStruct GameplayTags.*76e051f999
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_76e051f999
{
public:
	FName SourceName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EGameplayTagSourceType SourceType; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
	UGameplayTagsList* _3ae42c1e9f; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

