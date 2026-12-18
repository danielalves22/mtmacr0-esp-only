// Enum GameplayAbilities.EAbilityGenericReplicatedEvent
enum class EAbilityGenericReplicatedEvent : uint8_t {
	GenericConfirm = 0,
	GenericCancel = 1,
	InputPressed = 2,
	InputReleased = 3,
	GenericSignalFromClient = 4,
	GenericSignalFromServer = 5,
	GameCustom1 = 6,
	GameCustom2 = 7,
	GameCustom3 = 8,
	GameCustom4 = 9,
	GameCustom5 = 10,
	GameCustom6 = 11,
	MAX = 12,
	EAbilityGenericReplicatedEvent_MAX = 13,
};

// Enum GameplayAbilities.EAttributeBasedFloatCalculationType
enum class EAttributeBasedFloatCalculationType : uint8_t {
	AttributeMagnitude = 0,
	AttributeBaseValue = 1,
	AttributeBonusMagnitude = 2,
	AttributeMagnitudeEvaluatedUpToChannel = 3,
	EAttributeBasedFloatCalculationType_MAX = 4,
};

// Enum GameplayAbilities.EGameplayAbilityActivationMode
enum class EGameplayAbilityActivationMode : uint8_t {
	Authority = 0,
	NonAuthority = 1,
	Predicting = 2,
	Confirmed = 3,
	Rejected = 4,
	EGameplayAbilityActivationMode_MAX = 5,
};

// Enum GameplayAbilities.EGameplayAbilityNetExecutionPolicy
enum class EGameplayAbilityNetExecutionPolicy : uint8_t {
	LocalPredicted = 0,
	LocalOnly = 1,
	ServerInitiated = 2,
	ServerOnly = 3,
	EGameplayAbilityNetExecutionPolicy_MAX = 4,
};

// Enum GameplayAbilities.EGameplayAbilityNetSecurityPolicy
enum class EGameplayAbilityNetSecurityPolicy : uint8_t {
	ClientOrServer = 0,
	ServerOnlyExecution = 1,
	ServerOnlyTermination = 2,
	ServerOnly = 3,
	EGameplayAbilityNetSecurityPolicy_MAX = 4,
};

// Enum GameplayAbilities.EGameplayCueEvent
enum class EGameplayCueEvent : uint8_t {
	OnActive = 0,
	WhileActive = 1,
	Executed = 2,
	Removed = 3,
	EGameplayCueEvent_MAX = 4,
};

// Enum GameplayAbilities.EGameplayEffectAttributeCaptureSource
enum class EGameplayEffectAttributeCaptureSource : uint8_t {
	Source = 0,
	Target = 1,
	EGameplayEffectAttributeCaptureSource_MAX = 2,
};

// Enum GameplayAbilities.EGameplayEffectDurationType
enum class EGameplayEffectDurationType : uint8_t {
	Instant = 0,
	Infinite = 1,
	HasDuration = 2,
	EGameplayEffectDurationType_MAX = 3,
};

// Enum GameplayAbilities.EGameplayEffectMagnitudeCalculation
enum class EGameplayEffectMagnitudeCalculation : uint8_t {
	ScalableFloat = 0,
	AttributeBased = 1,
	CustomCalculationClass = 2,
	SetByCaller = 3,
	EGameplayEffectMagnitudeCalculation_MAX = 4,
};

// Enum GameplayAbilities.EGameplayEffectReplicationMode
enum class EGameplayEffectReplicationMode : uint8_t {
	Minimal = 0,
	Mixed = 1,
	Full = 2,
	EGameplayEffectReplicationMode_MAX = 3,
};

// Enum GameplayAbilities.EGameplayEffectScopedModifierAggregatorType
enum class EGameplayEffectScopedModifierAggregatorType : uint8_t {
	CapturedAttributeBacked = 0,
	Transient = 1,
	EGameplayEffectScopedModifierAggregatorType_MAX = 2,
};

// Enum GameplayAbilities.EGameplayEffectStackingType
enum class EGameplayEffectStackingType : uint8_t {
	None = 0,
	AggregateBySource = 1,
	AggregateByTarget = 2,
	EGameplayEffectStackingType_MAX = 3,
};

// Enum GameplayAbilities.EGameplayModEvaluationChannel
enum class EGameplayModEvaluationChannel : uint8_t {
	Channel0 = 0,
	Channel1 = 1,
	Channel2 = 2,
	Channel3 = 3,
	Channel4 = 4,
	Channel5 = 5,
	Channel6 = 6,
	Channel7 = 7,
	Channel8 = 8,
	Channel9 = 9,
	Channel_MAX = 10,
	EGameplayModEvaluationChannel_MAX = 11,
};

// Enum GameplayAbilities.EGameplayModOp
enum class EGameplayModOp : uint8_t {
	Additive = 0,
	Multiplicitive = 1,
	Division = 2,
	Override = 3,
	Max = 4,
	EGameplayModOp_MAX = 5,
};

// Enum GameplayAbilities.EGameplayTargetingConfirmation
enum class EGameplayTargetingConfirmation : uint8_t {
	Instant = 0,
	UserConfirmed = 1,
	Custom = 2,
	CustomMulti = 3,
	EGameplayTargetingConfirmation_MAX = 4,
};

// Enum GameplayAbilities.ERepAnimPositionMethod
enum class ERepAnimPositionMethod : uint8_t {
	Position = 0,
	CurrentSectionId = 1,
	ERepAnimPositionMethod_MAX = 2,
};

// Enum GameplayAbilities.EWaitAttributeChangeComparison
enum class EWaitAttributeChangeComparison : uint8_t {
	None = 0,
	GreaterThan = 1,
	LessThan = 2,
	GreaterThanOrEqualTo = 3,
	LessThanOrEqualTo = 4,
	NotEqualTo = 5,
	ExactlyEqualTo = 6,
	MAX = 7,
	EWaitAttributeChangeComparison_MAX = 8,
};

// Enum GameplayAbilities.*061fcec51a
enum class E_061fcec51a : uint8_t {
	_20dc6a6647 = 0,
	_52feb6e239 = 1,
	_fad257ddb7 = 2,
	_061fcec51a_MAX = 3,
};

// Enum GameplayAbilities.*0ac38ed731
enum class E_0ac38ed731 : uint8_t {
	_9e18ab2d2c = 0,
	_b761540f0b = 1,
	_0a30816424 = 2,
	_7a6ba0d57d = 3,
	_0ac38ed731_MAX = 4,
};

// Enum GameplayAbilities.*0d7641e6c2
enum class E_0d7641e6c2 : uint8_t {
	_b61232e2f1 = 0,
	_f3594bd245 = 1,
	_3eacce240d = 2,
	_579043e3fa = 3,
	_0d7641e6c2_MAX = 4,
};

// Enum GameplayAbilities.*18721d6ec6
enum class E_18721d6ec6 : uint8_t {
	_8e0f8f78ed = 0,
	_d5343b102d = 1,
	_c091645a08 = 2,
	_bcbc7de7c9 = 3,
	_18721d6ec6_MAX = 4,
};

// Enum GameplayAbilities.*1ce9ce95f0
enum class E_1ce9ce95f0 : uint8_t {
	_3c98292cb4 = 0,
	_bf95ad67c1 = 1,
	_7180ba75cb = 2,
	_f4ec118f81 = 3,
	_1ce9ce95f0_MAX = 4,
};

// Enum GameplayAbilities.*208cded1c6
enum class E_208cded1c6 : uint8_t {
	_206da3b905 = 0,
	_47eb1c162e = 1,
	_e929d06e88 = 2,
	_208cded1c6_MAX = 3,
};

// Enum GameplayAbilities.*27af9bd997
enum class E_27af9bd997 : uint8_t {
	_f77ff419f9 = 0,
	_14b1bc724d = 1,
	_05d6e53dbe = 2,
	_27af9bd997_MAX = 3,
};

// Enum GameplayAbilities.*30f704f042
enum class E_30f704f042 : uint8_t {
	_86fe0248a8 = 0,
	_d47a6356c9 = 1,
	_5a9b05ed67 = 2,
	_ddcfaf3ed2 = 3,
	_30f704f042_MAX = 4,
};

// Enum GameplayAbilities.*39da9588a7
enum class E_39da9588a7 : uint8_t {
	_05f7f75650 = 0,
	_3640261854 = 1,
	_8edad5fb06 = 2,
	_37172738d8 = 3,
	_39da9588a7_MAX = 4,
};

// Enum GameplayAbilities.*44ce35c35d
enum class E_44ce35c35d : uint8_t {
	_517455f1a4 = 0,
	_3dfdacf70e = 1,
	_0be6ca7d24 = 2,
	_4814f08926 = 3,
	_44ce35c35d_MAX = 4,
};

// Enum GameplayAbilities.*567f0fa0b4
enum class E_567f0fa0b4 : uint8_t {
	_4fde1d1492 = 0,
	_6887d1a028 = 1,
	_60d1a69cb6 = 2,
	_567f0fa0b4_MAX = 3,
};

// Enum GameplayAbilities.*57da12c650
enum class E_57da12c650 : uint8_t {
	_eb79ec068f = 1,
	_e6651a4050 = 2,
	_ffdde63832 = 4,
	_f0d81f3885 = 5,
	_57da12c650_MAX = 6,
};

// Enum GameplayAbilities.*66f9301224
enum class E_66f9301224 : uint8_t {
	_ee3de67bba = 0,
	_c19feab344 = 1,
	_b19ef1d8f4 = 2,
	_942b0382df = 3,
	_66f9301224_MAX = 4,
};

// Enum GameplayAbilities.*8576c5de05
enum class E_8576c5de05 : uint8_t {
	_0f266666d1 = 0,
	_a087528417 = 1,
	_67e5061aa7 = 2,
	_f6d28a0767 = 3,
	_4c073e20fc = 4,
	_e73fddd406 = 5,
	_7717215e45 = 6,
	_76c59c3455 = 7,
	_a9ed3b97f2 = 8,
	_81690e4f94 = 9,
	_8576c5de05_MAX = 10,
};

// Enum GameplayAbilities.*bb20d8bc7a
enum class E_bb20d8bc7a : uint8_t {
	_5cd4e3e20a = 0,
	_1f13a1ce75 = 1,
	_0537da26b7 = 2,
	_ac9f210f0e = 3,
	_bb20d8bc7a_MAX = 4,
};

// Enum GameplayAbilities.*caebbaf03d
enum class E_caebbaf03d : uint8_t {
	_ba27e8a7ab = 0,
	_5cd4e3e20a = 1,
	_9f65b3e3ac = 2,
	_caebbaf03d_MAX = 3,
};

// Enum GameplayAbilities.*e637ecbafe
enum class E_e637ecbafe : uint8_t {
	_93e1ea34b2 = 0,
	_83078fbf5c = 1,
	_6a77fde97d = 2,
	_9c1692fdfd = 3,
	_e637ecbafe_MAX = 4,
};

// ScriptStruct GameplayAbilities.AttributeBasedFloat
// Reflected property span: 0x0110 (Inherited: 0x0000)
struct FAttributeBasedFloat
{
public:
	FScalableFloat _e4cd844865; // 0x0000(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FScalableFloat _e91220c875; // 0x0030(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FScalableFloat _699895a0c4; // 0x0060(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	F_ab16374c08 _533c402cd3; // 0x0090(0x0028)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FCurveTableRowHandle _c8e6f187dd; // 0x00B8(0x0010)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EAttributeBasedFloatCalculationType _311a2cc72e; // 0x00C8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EGameplayModEvaluationChannel _94824ac778; // 0x00C9(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_CA[0x6]; // 0x00CA(0x0006)
	FGameplayTagContainer _70afb41218; // 0x00D0(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FGameplayTagContainer _7618b7374d; // 0x00F0(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.GameplayAttribute
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FGameplayAttribute
{
public:
	FString AttributeName; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UProperty* Attribute; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UStruct* _fcc5c38cc2; // 0x0018(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct GameplayAbilities.GameplayCueTag
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FGameplayCueTag
{
public:
	FGameplayTag GameplayCueTag; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.GameplayEffectExecutionDefinition
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct FGameplayEffectExecutionDefinition
{
public:
	TSubclassOf<U_c9e34bf5fd> _f4bd046516; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGameplayTagContainer _21c047e0c4; // 0x0008(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TArray<FGameplayEffectExecutionScopedModifierInfo> _22d1095cc5; // 0x0028(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TArray<F_06f4c25f70> _2ec4cb44e2; // 0x0038(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.GameplayEffectExecutionScopedModifierInfo
// Reflected property span: 0x0350 (Inherited: 0x0000)
struct FGameplayEffectExecutionScopedModifierInfo
{
public:
	F_ab16374c08 _567eba97c9; // 0x0000(0x0028)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_EditConst, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGameplayTag _690556cf42; // 0x0028(0x0008)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_EditConst, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EGameplayEffectScopedModifierAggregatorType _5095b88303; // 0x0030(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EGameplayModOp _7623510c60; // 0x0031(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_32[0x6]; // 0x0032(0x0006)
	FGameplayEffectModifierMagnitude _3e4743577a; // 0x0038(0x0200)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FGameplayModEvaluationChannelSettings _6714ef306f; // 0x0238(0x0001)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_239[0x7]; // 0x0239(0x0007)
	F_13b076e9a8 _022cf097a2; // 0x0240(0x0088)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	F_13b076e9a8 TargetTags; // 0x02C8(0x0088)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.GameplayEffectModifierMagnitude
// Reflected property span: 0x0200 (Inherited: 0x0000)
struct FGameplayEffectModifierMagnitude
{
public:
	EGameplayEffectMagnitudeCalculation _f66f1e441d; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_1[0x7]; // 0x0001(0x0007)
	FScalableFloat ScalableFloatMagnitude; // 0x0008(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FAttributeBasedFloat _b196a4265e; // 0x0038(0x0110)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	F_04f9aa70a1 _28061f5fc1; // 0x0148(0x00A8)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	F_46db4897c6 _3fdaa5d0a2; // 0x01F0(0x0010)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct GameplayAbilities.GameplayModEvaluationChannelSettings
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct FGameplayModEvaluationChannelSettings
{
public:
	EGameplayModEvaluationChannel Channel; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct GameplayAbilities.PredictionKey
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FPredictionKey
{
public:
	int16_t Current; // 0x0000(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int16_t Base; // 0x0002(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	UPackageMap* _2c02142768; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _a3588dbe54; // 0x0010(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _eb60a2c789; // 0x0011(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_12[0x6]; // 0x0012(0x0006)
};

// ScriptStruct GameplayAbilities.ScalableFloat
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct FScalableFloat
{
public:
	float Value; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x14]; // 0x0004(0x0014)
	FCurveTableRowHandle Curve; // 0x0018(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_28[0x8]; // 0x0028(0x0008)
};

// ScriptStruct GameplayAbilities.*04f9aa70a1
// Reflected property span: 0x00A8 (Inherited: 0x0000)
struct F_04f9aa70a1
{
public:
	TSubclassOf<U_b558bf21f6> _2b35a674b3; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FScalableFloat _e4cd844865; // 0x0008(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FScalableFloat _e91220c875; // 0x0038(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FScalableFloat _699895a0c4; // 0x0068(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FCurveTableRowHandle _5d52cdc516; // 0x0098(0x0010)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*06f4c25f70
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_06f4c25f70
{
public:
	TSubclassOf<UGameplayEffect> EffectClass; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGameplayTagContainer RequiredSourceTags; // 0x0008(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*0750515627
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct F_0750515627
{
public:
	FGameplayAttribute _856da1f873; // 0x0000(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _4251ceffca; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _477a643e58; // 0x0024(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGameplayTagContainer GameplayCueTags; // 0x0028(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*12fe83f39c
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_12fe83f39c
{
public:
	FGameplayTag Tag; // 0x0000(0x0008)  (CPF_Edit, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UGameplayEffect> _f0dbaa59ca; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<TSubclassOf<UGameplayEffect>> _689ae186e8; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
	int32_t _a00dccafd1; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
};

// ScriptStruct GameplayAbilities.*13b076e9a8
// Reflected property span: 0x0088 (Inherited: 0x0000)
struct F_13b076e9a8
{
public:
	FGameplayTagContainer RequireTags; // 0x0000(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FGameplayTagContainer IgnoreTags; // 0x0020(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FGameplayTagQuery TagQuery; // 0x0040(0x0048)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*1a7d3008ce
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_1a7d3008ce
{
public:
	FGameplayTag _c88953e2cf; // 0x0000(0x0008)  (CPF_Edit, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UProperty* _4acf8cb4d0; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName PropertyName; // 0x0010(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid _443cfacd18; // 0x0018(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_28[0x8]; // 0x0028(0x0008)
};

// ScriptStruct GameplayAbilities.*1d6fe9ad76
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_1d6fe9ad76
{
public:
	UAnimMontage* AnimMontage; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _5e37a53d93; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
	FPredictionKey PredictionKey; // 0x0010(0x0018)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UGameplayAbility* _5b05981902; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*23c2affec8
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_23c2affec8
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
	TArray<F_1a7d3008ce> _3cd5781f80; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct GameplayAbilities.*283bd777be
// Reflected property span: 0x0078 (Inherited: 0x0000)
struct F_283bd777be
{
public:
	UGameplayEffect* Def; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_b9762438c1> _55b7dbb686; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	F_9b6dc4852d _00967a4d64; // 0x0018(0x0018)  (CPF_NativeAccessSpecifierPublic)
	FGameplayTagContainer _016c75621a; // 0x0030(0x0020)  (CPF_NativeAccessSpecifierPublic)
	FGameplayTagContainer _cdf777581c; // 0x0050(0x0020)  (CPF_NativeAccessSpecifierPublic)
	float Level; // 0x0070(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float AbilityLevel; // 0x0074(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*2b56e3c60f
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_2b56e3c60f
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	AActor* SelfActor; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<AActor> RequiredActorClass; // 0x0010(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_66f9301224 SelfFilter; // 0x0018(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bReverseFilter; // 0x0019(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1A[0x6]; // 0x001A(0x0006)
};

// ScriptStruct GameplayAbilities.*2bd1df55ab
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_2bd1df55ab
{
public:
	TSubclassOf<UGameplayAbility> Ability; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FScalableFloat _e26b65f48b; // 0x0008(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	int32_t _3b7952dc72; // 0x0038(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_44ce35c35d _4e1b9c1707; // 0x003C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3D[0x3]; // 0x003D(0x0003)
};

// ScriptStruct GameplayAbilities.*2be03e9b51
// Reflected property span: 0x00A0 (Inherited: 0x0008)
struct F_2be03e9b51 : F_d8b670c45e
{
public:
	FHitResult HitResult; // 0x0008(0x0090)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	bool _71b12f5592; // 0x0098(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_99[0x7]; // 0x0099(0x0007)
};

// ScriptStruct GameplayAbilities.*2c30184faf
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct F_2c30184faf
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	TWeakObjectPtr<AActor> OwnerActor; // 0x0008(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TWeakObjectPtr<AActor> AvatarActor; // 0x0010(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TWeakObjectPtr<APlayerController> PlayerController; // 0x0018(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TWeakObjectPtr<UAbilitySystemComponent> AbilitySystemComponent; // 0x0020(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TWeakObjectPtr<USkeletalMeshComponent> SkeletalMeshComponent; // 0x0028(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TWeakObjectPtr<UAnimInstance> AnimInstance; // 0x0030(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TWeakObjectPtr<UMovementComponent> MovementComponent; // 0x0038(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName AffectedAnimInstanceTag; // 0x0040(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*2c9940158c
// Reflected property span: 0x00D0 (Inherited: 0x00B0)
struct F_2c9940158c : F_0346edee88
{
public:
	TArray<F_ba86ddccf0> GameplayCues; // 0x00B0(0x0010)  (CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	char pad_C0[0x8]; // 0x00C0(0x0008)
	UAbilitySystemComponent* Owner; // 0x00C8(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct GameplayAbilities.*34c561d4bb
// Reflected property span: 0x0058 (Inherited: 0x0058)
struct F_34c561d4bb : FIndexedCurve
{
public:
};

// ScriptStruct GameplayAbilities.*34f5c97b09
// Reflected property span: 0x000C (Inherited: 0x0000)
struct F_34f5c97b09
{
public:
	FVector AOEScale; // 0x0000(0x000C)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*35f56a009d
// Reflected property span: 0x0070 (Inherited: 0x0000)
struct F_35f56a009d
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
	E_30f704f042 LocationType; // 0x0010(0x0001)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0xF]; // 0x0011(0x000F)
	FTransform LiteralTransform; // 0x0020(0x0030)  (CPF_BlueprintVisible, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_NativeAccessSpecifierPublic)
	AActor* SourceActor; // 0x0050(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UMeshComponent* SourceComponent; // 0x0058(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UGameplayAbility* SourceAbility; // 0x0060(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName SourceSocketName; // 0x0068(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*3a852b66c3
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_3a852b66c3
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	float BaseValue; // 0x0008(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float CurrentValue; // 0x000C(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct GameplayAbilities.*3c2a02dbbd
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_3c2a02dbbd
{
public:
	FName Name; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_SaveGame, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct GameplayAbilities.*3edb9b4b8e
// Reflected property span: 0x00C0 (Inherited: 0x00B0)
struct F_3edb9b4b8e : F_0346edee88
{
public:
	TArray<F_fd80a4a401> _ea7fe0aedd; // 0x00B0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*3ff4587737
// Reflected property span: 0x0090 (Inherited: 0x0008)
struct F_3ff4587737 : F_d8b670c45e
{
public:
	char pad_8[0x8]; // 0x0008(0x0008)
	F_35f56a009d SourceLocation; // 0x0010(0x0070)  (CPF_Edit, CPF_BlueprintVisible, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	TArray<TWeakObjectPtr<AActor>> _31740dff2e; // 0x0080(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*46db4897c6
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_46db4897c6
{
public:
	FName _a166777d22; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGameplayTag _79694bdbb6; // 0x0008(0x0008)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*489cb6f8f6
// Reflected property span: 0x0078 (Inherited: 0x0000)
struct F_489cb6f8f6
{
public:
	TArray<F_d7d5faee1c> Links; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	F_f7d29e7930 _619b5196a1; // 0x0010(0x0004)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
	FGameplayTag _446857fe1b; // 0x0018(0x0008)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _9508625f9e; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_28[0x50]; // 0x0028(0x0050)
};

// ScriptStruct GameplayAbilities.*48ecd5d96f
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct F_48ecd5d96f
{
public:
	FGameplayTagContainer CombinedTags; // 0x0000(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	FGameplayTagContainer Added; // 0x0020(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FGameplayTagContainer Removed; // 0x0040(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*4abd5ab314
// Reflected property span: 0x0500 (Inherited: 0x000C)
struct F_4abd5ab314 : F_cf9220fb68
{
public:
	char pad_C[0xC]; // 0x000C(0x000C)
	F_e22223d2fd Spec; // 0x0018(0x0258)  (CPF_NativeAccessSpecifierPublic)
	FPredictionKey PredictionKey; // 0x0270(0x0018)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_555ee7aec3> _35c75ccfbe; // 0x0288(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	float _b03c6749ec; // 0x0298(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _af95ee56e5; // 0x029C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StartWorldTime; // 0x02A0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsInhibited; // 0x02A4(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2A5[0x25B]; // 0x02A5(0x025B)
};

// ScriptStruct GameplayAbilities.*4bb81ebec5
// Reflected property span: 0x01B0 (Inherited: 0x0000)
struct F_4bb81ebec5
{
public:
	char pad_0[0x40]; // 0x0000(0x0040)
	FScriptDelegate CustomMatchDelegate_BP; // 0x0040(0x0010)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FGameplayTagQuery OwningTagQuery; // 0x0050(0x0048)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FGameplayTagQuery EffectTagQuery; // 0x0098(0x0048)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FGameplayTagQuery SourceTagQuery; // 0x00E0(0x0048)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FGameplayTagQuery SourceAggregateTagQuery; // 0x0128(0x0048)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FGameplayAttribute ModifyingAttribute; // 0x0170(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UObject* EffectSource; // 0x0190(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UGameplayEffect> EffectDefinition; // 0x0198(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1A0[0x10]; // 0x01A0(0x0010)
};

// ScriptStruct GameplayAbilities.*520ef4d5c4
// Reflected property span: 0x0300 (Inherited: 0x00B0)
struct F_520ef4d5c4 : F_0346edee88
{
public:
	char pad_B0[0x80]; // 0x00B0(0x0080)
	TArray<F_4abd5ab314> _a9425c5929; // 0x0130(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	char pad_140[0x1C0]; // 0x0140(0x01C0)
};

// ScriptStruct GameplayAbilities.*555ee7aec3
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct F_555ee7aec3
{
public:
	int32_t Handle; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct GameplayAbilities.*563161c8b9
// Reflected property span: 0x0340 (Inherited: 0x0000)
struct F_563161c8b9
{
public:
	FGameplayAttribute Attribute; // 0x0000(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EGameplayModOp _7623510c60; // 0x0020(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_21[0x7]; // 0x0021(0x0007)
	FGameplayEffectModifierMagnitude _3e4743577a; // 0x0028(0x0200)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FGameplayModEvaluationChannelSettings _6714ef306f; // 0x0228(0x0001)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_229[0x7]; // 0x0229(0x0007)
	F_13b076e9a8 _022cf097a2; // 0x0230(0x0088)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	F_13b076e9a8 TargetTags; // 0x02B8(0x0088)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*5a8329288b
// Reflected property span: 0x0030 (Inherited: 0x0008)
struct F_5a8329288b : FTableRowBase
{
public:
	float BaseValue; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MinValue; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxValue; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14[0x4]; // 0x0014(0x0004)
	FString _1d0ae64736; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bCanStack; // 0x0028(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29[0x7]; // 0x0029(0x0007)
};

// ScriptStruct GameplayAbilities.*5ccbe9e868
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_5ccbe9e868
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
};

// ScriptStruct GameplayAbilities.*5de69df99f
// Reflected property span: 0x0080 (Inherited: 0x0000)
struct F_5de69df99f
{
public:
	TArray<F_489cb6f8f6> _ca130cc145; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TMap<FName, F_f7d29e7930> _972d95ab76; // 0x0010(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	U_10fbf7e028* _94ad15bcec; // 0x0060(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_68[0x18]; // 0x0068(0x0018)
};

// ScriptStruct GameplayAbilities.*5fa052d65f
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_5fa052d65f
{
public:
	EGameplayAbilityActivationMode ActivationMode; // 0x0000(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _6413db9274 : 1; // 0x0001(0x01) mask 0x01
	char pad_1_1 : 7; // 0x0001(0x01)
	char pad_2[0x6]; // 0x0002(0x0006)
	FPredictionKey _a4a0c9c2b2; // 0x0008(0x0018)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct GameplayAbilities.*5fde8087bc
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_5fde8087bc
{
public:
	UGameplayAbility* _751001dd29; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_555ee7aec3 _be1a41a6e4; // 0x0008(0x0004)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _fb3eb041d2; // 0x000C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _e05e1b757e; // 0x000D(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_E[0x2]; // 0x000E(0x0002)
};

// ScriptStruct GameplayAbilities.*6022a5fba9
// Reflected property span: 0x0178 (Inherited: 0x0000)
struct F_6022a5fba9
{
public:
	char pad_0[0x18]; // 0x0000(0x0018)
	FPredictionKey PredictionKey; // 0x0018(0x0018)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_061fcec51a _f4f9852b0a; // 0x0030(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x7]; // 0x0031(0x0007)
	UAbilitySystemComponent* _71161b0cc5; // 0x0038(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_283bd777be _52feb6e239; // 0x0040(0x0078)  (CPF_NativeAccessSpecifierPublic)
	F_7e5f2f57c7 _20dc6a6647; // 0x00B8(0x00C0)  (CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*6acf0fa208
// Reflected property span: 0x02A0 (Inherited: 0x0000)
struct F_6acf0fa208
{
public:
	char pad_0[0x290]; // 0x0000(0x0290)
	UAbilitySystemComponent* Owner; // 0x0290(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_298[0x8]; // 0x0298(0x0008)
};

// ScriptStruct GameplayAbilities.*711e1a1fc5
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_711e1a1fc5
{
public:
	TArray<F_b0bb4ba647> _a8a65bc591; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TArray<F_b0bb4ba647> _3c9c3361c5; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	bool _bea7c29e7e; // 0x0020(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_21[0x7]; // 0x0021(0x0007)
};

// ScriptStruct GameplayAbilities.*775d4f1b4d
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_775d4f1b4d
{
public:
	TSubclassOf<UAttributeSet> Attributes; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UDataTable* _272bb095c2; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*7e5f2f57c7
// Reflected property span: 0x00C0 (Inherited: 0x0000)
struct F_7e5f2f57c7
{
public:
	float NormalizedMagnitude; // 0x0000(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RawMagnitude; // 0x0004(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_9b6dc4852d EffectContext; // 0x0008(0x0018)  (CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FGameplayTag MatchedTagName; // 0x0020(0x0008)  (CPF_BlueprintVisible, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGameplayTag OriginalTag; // 0x0028(0x0008)  (CPF_BlueprintVisible, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGameplayTagContainer AggregatedSourceTags; // 0x0030(0x0020)  (CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FGameplayTagContainer AggregatedTargetTags; // 0x0050(0x0020)  (CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FVector_NetQuantize10 Location; // 0x0070(0x000C)  (CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector_NetQuantizeNormal Normal; // 0x007C(0x000C)  (CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	TWeakObjectPtr<AActor> Instigator; // 0x0088(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TWeakObjectPtr<AActor> EffectCauser; // 0x0090(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TWeakObjectPtr<UObject> SourceObject; // 0x0098(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TWeakObjectPtr<UPhysicalMaterial> PhysicalMaterial; // 0x00A0(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t GameplayEffectLevel; // 0x00A8(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AbilityLevel; // 0x00AC(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TWeakObjectPtr<USceneComponent> TargetAttachComponent; // 0x00B0(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bReplicateLocationWhenUsingMinimalRepProxy; // 0x00B8(0x0001)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B9[0x7]; // 0x00B9(0x0007)
};

// ScriptStruct GameplayAbilities.*871293de0f
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_871293de0f
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
};

// ScriptStruct GameplayAbilities.*8b424a106c
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_8b424a106c
{
public:
	FGameplayAttribute Attribute; // 0x0000(0x0020)  (CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EGameplayModOp _7623510c60; // 0x0020(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_21[0x3]; // 0x0021(0x0003)
	float Magnitude; // 0x0024(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_a334f7c22d Handle; // 0x0028(0x0008)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsValid; // 0x0030(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x7]; // 0x0031(0x0007)
};

// ScriptStruct GameplayAbilities.*8f9a4e1a5f
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_8f9a4e1a5f
{
public:
	F_555ee7aec3 _be1a41a6e4; // 0x0000(0x0004)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	FPredictionKey PredictionKey; // 0x0008(0x0018)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_f20d318f15 _f5ab3394ed; // 0x0020(0x0028)  (CPF_NativeAccessSpecifierPublic)
	bool InputPressed; // 0x0048(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool Ended; // 0x0049(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool Started; // 0x004A(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4B[0x5]; // 0x004B(0x0005)
};

// ScriptStruct GameplayAbilities.*927ffd419f
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_927ffd419f
{
public:
	TArray<UScriptStruct*> _fb0937565f; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*96d5a77eac
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_96d5a77eac
{
public:
	TArray<F_8b424a106c> _f170f01caa; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	bool _c4c27a2b51 : 1; // 0x0010(0x01) mask 0x01
	bool _38ec96c91e : 1; // 0x0010(0x01) mask 0x02
	bool _826113f325 : 1; // 0x0010(0x01) mask 0x04
	char pad_10_3 : 5; // 0x0010(0x01)
	char pad_11[0x7]; // 0x0011(0x0007)
};

// ScriptStruct GameplayAbilities.*97382c6367
// Reflected property span: 0x00B0 (Inherited: 0x0000)
struct F_97382c6367
{
public:
	FGameplayTag EventTag; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	AActor* Instigator; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	AActor* Target; // 0x0010(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UObject* OptionalObject; // 0x0018(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UObject* OptionalObject2; // 0x0020(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_9b6dc4852d ContextHandle; // 0x0028(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FGameplayTagContainer InstigatorTags; // 0x0040(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FGameplayTagContainer TargetTags; // 0x0060(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	float EventMagnitude; // 0x0080(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_84[0x4]; // 0x0084(0x0004)
	F_f20d318f15 TargetData; // 0x0088(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*9b6dc4852d
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_9b6dc4852d
{
public:
	char pad_0[0x18]; // 0x0000(0x0018)
};

// ScriptStruct GameplayAbilities.*9d47e5ff7c
// Reflected property span: 0x00E8 (Inherited: 0x000C)
struct F_9d47e5ff7c : F_cf9220fb68
{
public:
	F_555ee7aec3 Handle; // 0x000C(0x0004)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UGameplayAbility* Ability; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Level; // 0x0018(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _3b7952dc72; // 0x001C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UObject* SourceObject; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t _70d0e461f6; // 0x0028(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool InputPressed : 1; // 0x0029(0x01) mask 0x01
	bool _6b810fca0c : 1; // 0x0029(0x01) mask 0x02
	bool _35f146c360 : 1; // 0x0029(0x01) mask 0x04
	bool _3904030fd9 : 1; // 0x0029(0x01) mask 0x08
	char pad_29_4 : 4; // 0x0029(0x01)
	char pad_2A[0x6]; // 0x002A(0x0006)
	F_5fa052d65f _63774a36c1; // 0x0030(0x0020)  (CPF_RepSkip, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FGameplayTagContainer _10a1534a21; // 0x0050(0x0020)  (CPF_NativeAccessSpecifierPublic)
	TArray<UGameplayAbility*> _e78674334c; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_RepSkip, CPF_NativeAccessSpecifierPublic)
	TArray<UGameplayAbility*> _a1568d428b; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	F_a334f7c22d _b204b2362e; // 0x0090(0x0008)  (CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_98[0x50]; // 0x0098(0x0050)
};

// ScriptStruct GameplayAbilities.*a334f7c22d
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_a334f7c22d
{
public:
	int32_t Handle; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool _801379b5b3; // 0x0004(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_5[0x3]; // 0x0005(0x0003)
};

// ScriptStruct GameplayAbilities.*a378704a4e
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_a378704a4e
{
public:
	UGameplayTask* _6bff44aaec; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Message; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*a4ee82a884
// Reflected property span: 0x00B0 (Inherited: 0x0000)
struct F_a4ee82a884
{
public:
	TArray<FString> Paths; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_10[0x80]; // 0x0010(0x0080)
	UObjectLibrary* _eb3b85dda0; // 0x0090(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UObjectLibrary* _d384c3ef9b; // 0x0098(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	U_1c70aec243* _9eed79e154; // 0x00A0(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A8[0x4]; // 0x00A8(0x0004)
	bool _c2ab01b78d; // 0x00AC(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _1c3212cf72; // 0x00AD(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _e7c91252df; // 0x00AE(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _14c4a59400; // 0x00AF(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*a6dc9fcd0b
// Reflected property span: 0x0068 (Inherited: 0x0000)
struct F_a6dc9fcd0b
{
public:
	char pad_0[0x50]; // 0x0000(0x0050)
	TArray<TSubclassOf<AGameplayCueNotify_Actor>> _41208eaa9a; // 0x0050(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
	char pad_60[0x8]; // 0x0060(0x0008)
};

// ScriptStruct GameplayAbilities.*ab16374c08
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_ab16374c08
{
public:
	FGameplayAttribute _59b411bfcd; // 0x0000(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EGameplayEffectAttributeCaptureSource _ee265dfb35; // 0x0020(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _ce1bc62944; // 0x0021(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_22[0x6]; // 0x0022(0x0006)
};

// ScriptStruct GameplayAbilities.*abede9ac0f
// Reflected property span: 0x0068 (Inherited: 0x0000)
struct F_abede9ac0f
{
public:
	FGameplayTagContainer _5a48791f45; // 0x0000(0x0020)  (CPF_NativeAccessSpecifierPrivate)
	FGameplayTagContainer _6a44661d58; // 0x0020(0x0020)  (CPF_NativeAccessSpecifierPrivate)
	char pad_40[0x28]; // 0x0040(0x0028)
};

// ScriptStruct GameplayAbilities.*aef92ceb8b
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct F_aef92ceb8b
{
public:
	float _53332b2987; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct GameplayAbilities.*b08bfdeb28
// Reflected property span: 0x00A0 (Inherited: 0x0000)
struct F_b08bfdeb28
{
public:
	char pad_0[0xA0]; // 0x0000(0x00A0)
};

// ScriptStruct GameplayAbilities.*b0bb4ba647
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_b0bb4ba647
{
public:
	F_ab16374c08 _8489eb25fd; // 0x0000(0x0028)  (CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_28[0x10]; // 0x0028(0x0010)
};

// ScriptStruct GameplayAbilities.*b4f97e3c9e
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_b4f97e3c9e
{
public:
	FGameplayTag TriggerTag; // 0x0000(0x0008)  (CPF_Edit, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_0d7641e6c2 _3a11a69d38; // 0x0008(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
};

// ScriptStruct GameplayAbilities.*b9762438c1
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_b9762438c1
{
public:
	FGameplayAttribute Attribute; // 0x0000(0x0020)  (CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _f8a9065d6d; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
};

// ScriptStruct GameplayAbilities.*ba3e77d81b
// Reflected property span: 0x00C8 (Inherited: 0x00B0)
struct F_ba3e77d81b : F_0346edee88
{
public:
	TArray<F_9d47e5ff7c> Items; // 0x00B0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	UAbilitySystemComponent* Owner; // 0x00C0(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*ba86ddccf0
// Reflected property span: 0x00F8 (Inherited: 0x000C)
struct F_ba86ddccf0 : F_cf9220fb68
{
public:
	char pad_C[0x4]; // 0x000C(0x0004)
	FGameplayTag GameplayCueTag; // 0x0010(0x0008)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FPredictionKey PredictionKey; // 0x0018(0x0018)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_7e5f2f57c7 Parameters; // 0x0030(0x00C0)  (CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	bool _19a6c70255; // 0x00F0(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_F1[0x7]; // 0x00F1(0x0007)
};

// ScriptStruct GameplayAbilities.*ca936a84f5
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_ca936a84f5
{
public:
	E_8576c5de05 Command; // 0x0000(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	TSubclassOf<UGameplayAbility> _1a7a61d430; // 0x0008(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*cbacbcb9d5
// Reflected property span: 0x00F0 (Inherited: 0x0008)
struct F_cbacbcb9d5 : F_d8b670c45e
{
public:
	char pad_8[0x8]; // 0x0008(0x0008)
	F_35f56a009d SourceLocation; // 0x0010(0x0070)  (CPF_Edit, CPF_BlueprintVisible, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	F_35f56a009d TargetLocation; // 0x0080(0x0070)  (CPF_Edit, CPF_BlueprintVisible, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*cd32ba8ac6
// Reflected property span: 0x0070 (Inherited: 0x0000)
struct F_cd32ba8ac6
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	TWeakObjectPtr<AActor> Instigator; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TWeakObjectPtr<AActor> EffectCauser; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TWeakObjectPtr<UGameplayAbility> _c4bd983c80; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TWeakObjectPtr<UGameplayAbility> _4f8c5b6f63; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t AbilityLevel; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TWeakObjectPtr<UObject> SourceObject; // 0x002C(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TWeakObjectPtr<UAbilitySystemComponent> _b63149f1e0; // 0x0034(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_3C[0x4]; // 0x003C(0x0004)
	TArray<TWeakObjectPtr<AActor>> Actors; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_UObjectWrapper, CPF_NativeAccessSpecifierProtected)
	char pad_50[0x10]; // 0x0050(0x0010)
	FVector WorldOrigin; // 0x0060(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _d93a11c702 : 1; // 0x006C(0x01) mask 0x01
	bool _efa8eef477 : 1; // 0x006C(0x01) mask 0x02
	char pad_6C_2 : 6; // 0x006C(0x01)
	char pad_6D[0x3]; // 0x006D(0x0003)
};

// ScriptStruct GameplayAbilities.*d584a72753
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_d584a72753
{
public:
	FGameplayTag GameplayCueTag; // 0x0000(0x0008)  (CPF_Edit, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FStringAssetReference _ed95d5128f; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UObject> _f568f072cb; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_20[0x8]; // 0x0020(0x0008)
};

// ScriptStruct GameplayAbilities.*d591fff954
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct F_d591fff954
{
public:
	char pad_0[0x50]; // 0x0000(0x0050)
	UAbilitySystemComponent* Owner; // 0x0050(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_58[0x8]; // 0x0058(0x0008)
};

// ScriptStruct GameplayAbilities.*d7d5faee1c
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_d7d5faee1c
{
public:
	U_fcdfce92d0* _228a129daf; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8[0x10]; // 0x0008(0x0010)
};

// ScriptStruct GameplayAbilities.*d8b670c45e
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_d8b670c45e
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
};

// ScriptStruct GameplayAbilities.*de842e8803
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_de842e8803
{
public:
	UAnimMontage* AnimMontage; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PlayRate; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Position; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float BlendTime; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t _cda098e279; // 0x0014(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _cecb38649e : 1; // 0x0015(0x01) mask 0x01
	bool IsStopped : 1; // 0x0015(0x01) mask 0x02
	bool _3bca6df5a3 : 1; // 0x0015(0x01) mask 0x04
	bool _073270d482 : 1; // 0x0015(0x01) mask 0x08
	bool _0b8d10a9bf : 1; // 0x0015(0x01) mask 0x10
	char pad_15_5 : 3; // 0x0015(0x01)
	char pad_16[0x2]; // 0x0016(0x0002)
	FPredictionKey PredictionKey; // 0x0018(0x0018)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t _32141c7dd7; // 0x0030(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x7]; // 0x0031(0x0007)
};

// ScriptStruct GameplayAbilities.*df939ce139
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_df939ce139
{
public:
	F_555ee7aec3 _47f0b45a31; // 0x0000(0x0004)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _90fd6d3584; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*e22223d2fd
// Reflected property span: 0x0258 (Inherited: 0x0000)
struct F_e22223d2fd
{
public:
	UGameplayEffect* Def; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_b9762438c1> _55b7dbb686; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	F_711e1a1fc5 _db54eff0cd; // 0x0018(0x0028)  (CPF_RepSkip, CPF_NativeAccessSpecifierPublic)
	char pad_40[0x10]; // 0x0040(0x0010)
	float Duration; // 0x0050(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Period; // 0x0054(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _ac468add84; // 0x0058(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5C[0x4]; // 0x005C(0x0004)
	F_abede9ac0f CapturedSourceTags; // 0x0060(0x0068)  (CPF_RepSkip, CPF_NativeAccessSpecifierPublic)
	F_abede9ac0f CapturedTargetTags; // 0x00C8(0x0068)  (CPF_RepSkip, CPF_NativeAccessSpecifierPublic)
	FGameplayTagContainer DynamicGrantedTags; // 0x0130(0x0020)  (CPF_NativeAccessSpecifierPublic)
	FGameplayTagContainer DynamicAssetTags; // 0x0150(0x0020)  (CPF_NativeAccessSpecifierPublic)
	TArray<F_aef92ceb8b> Modifiers; // 0x0170(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t StackCount; // 0x0180(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _47b5861f7c : 1; // 0x0184(0x01) mask 0x01
	bool _65a0493a43 : 1; // 0x0184(0x01) mask 0x02
	bool _095d06e53e : 1; // 0x0184(0x01) mask 0x04
	char pad_184_3 : 5; // 0x0184(0x01)
	char pad_185[0x3]; // 0x0185(0x0003)
	TArray<F_fb46ec3909> _70fe089ce8; // 0x0188(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_198[0xA0]; // 0x0198(0x00A0)
	F_9b6dc4852d _00967a4d64; // 0x0238(0x0018)  (CPF_NativeAccessSpecifierPrivate)
	float Level; // 0x0250(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_254[0x4]; // 0x0254(0x0004)
};

// ScriptStruct GameplayAbilities.*f20d318f15
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_f20d318f15
{
public:
	char pad_0[0x28]; // 0x0000(0x0028)
};

// ScriptStruct GameplayAbilities.*f265358aa4
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_f265358aa4
{
public:
	F_12fe83f39c Positive; // 0x0000(0x0028)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	F_12fe83f39c Negative; // 0x0028(0x0028)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*f4fdfe3bfd
// Reflected property span: 0x00A8 (Inherited: 0x0000)
struct F_f4fdfe3bfd
{
public:
	char pad_0[0xA8]; // 0x0000(0x00A8)
};

// ScriptStruct GameplayAbilities.*f7d29e7930
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct F_f7d29e7930
{
public:
	int32_t Index; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct GameplayAbilities.*f93648308e
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_f93648308e
{
public:
	bool bPrematureRemoval; // 0x0000(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	int32_t StackCount; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_9b6dc4852d EffectContext; // 0x0008(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	char pad_20[0x8]; // 0x0020(0x0008)
};

// ScriptStruct GameplayAbilities.*fb3b7ad9e8
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct F_fb3b7ad9e8
{
public:
	char pad_0[0x1]; // 0x0000(0x0001)
};

// ScriptStruct GameplayAbilities.*fb46ec3909
// Reflected property span: 0x00A0 (Inherited: 0x0000)
struct F_fb46ec3909
{
public:
	TSubclassOf<UGameplayAbility> Ability; // 0x0000(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FScalableFloat _e26b65f48b; // 0x0008(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_RepSkip, CPF_NativeAccessSpecifierPublic)
	int32_t _3b7952dc72; // 0x0038(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_44ce35c35d _4e1b9c1707; // 0x003C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3D[0x3]; // 0x003D(0x0003)
	UObject* SourceObject; // 0x0040(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepSkip, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_48[0x50]; // 0x0048(0x0050)
	F_555ee7aec3 _a340a4e441; // 0x0098(0x0004)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9C[0x4]; // 0x009C(0x0004)
};

// ScriptStruct GameplayAbilities.*fd80a4a401
// Reflected property span: 0x0028 (Inherited: 0x000C)
struct F_fd80a4a401 : F_cf9220fb68
{
public:
	char pad_C[0x4]; // 0x000C(0x0004)
	FPredictionKey PredictionKey; // 0x0010(0x0018)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

