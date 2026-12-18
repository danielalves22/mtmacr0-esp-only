// Enum MovieScene.EEvaluationMethod
enum class EEvaluationMethod : uint8_t {
	Static = 0,
	Swept = 1,
	EEvaluationMethod_MAX = 2,
};

// Enum MovieScene.EMovieSceneKeyInterpolation
enum class EMovieSceneKeyInterpolation : uint8_t {
	Auto = 0,
	User = 1,
	Break = 2,
	Linear = 3,
	Constant = 4,
	EMovieSceneKeyInterpolation_MAX = 5,
};

// Enum MovieScene.EMovieSceneObjectBindingSpace
enum class EMovieSceneObjectBindingSpace : uint8_t {
	Local = 0,
	Root = 1,
	EMovieSceneObjectBindingSpace_MAX = 2,
};

// Enum MovieScene.ESectionEvaluationFlags
enum class ESectionEvaluationFlags : uint8_t {
	None = 0,
	PreRoll = 1,
	PostRoll = 2,
	ESectionEvaluationFlags_MAX = 3,
};

// Enum MovieScene.ESpawnOwnership
enum class ESpawnOwnership : uint8_t {
	InnerSequence = 0,
	MasterSequence = 1,
	External = 2,
	ESpawnOwnership_MAX = 3,
};

// Enum MovieScene.*2b9bc93d7f
enum class E_2b9bc93d7f : uint8_t {
	_8e97edb41e = 0,
	_3663119af7 = 1,
	_e86b514617 = 2,
	_2b9bc93d7f_MAX = 3,
};

// ScriptStruct MovieScene.MovieSceneBinding
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct FMovieSceneBinding
{
public:
	FGuid _0b9ad004b8; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FString _b4328c0366; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TArray<UMovieSceneTrack*> Tracks; // 0x0020(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct MovieScene.MovieSceneBindingOverrideData
// Reflected property span: 0x0024 (Inherited: 0x0000)
struct FMovieSceneBindingOverrideData
{
public:
	FMovieSceneObjectBindingID _2aec7cb298; // 0x0000(0x0018)  (CPF_Edit, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TWeakObjectPtr<UObject> Object; // 0x0018(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _2b2f57ff84; // 0x0020(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_21[0x3]; // 0x0021(0x0003)
};

// ScriptStruct MovieScene.MovieSceneEditorData
// Reflected property span: 0x0070 (Inherited: 0x0000)
struct FMovieSceneEditorData
{
public:
	TMap<FString, F_53c47c6cd8> _21733d1f1c; // 0x0000(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FFloatRange _f5b4ec1ccd; // 0x0050(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FFloatRange _a7369a11b1; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieScene.MovieSceneObjectBindingID
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FMovieSceneObjectBindingID
{
public:
	int32_t _cb22f2a6a1; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	EMovieSceneObjectBindingSpace _d76bbf3c88; // 0x0004(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_5[0x3]; // 0x0005(0x0003)
	FGuid Guid; // 0x0008(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct MovieScene.MovieScenePossessable
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct FMovieScenePossessable
{
public:
	FGuid Guid; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FString Name; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TSubclassOf<UObject> _0362146be6; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FGuid ParentGuid; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct MovieScene.MovieSceneSectionEvalOptions
// Reflected property span: 0x0002 (Inherited: 0x0000)
struct FMovieSceneSectionEvalOptions
{
public:
	bool _6b0c1e0d3b; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_2b9bc93d7f _469ce47a03; // 0x0001(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieScene.MovieSceneSequencePlaybackSettings
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct FMovieSceneSequencePlaybackSettings
{
public:
	int32_t LoopCount; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PlayRate; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRandomStartTime; // 0x0008(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
	float StartTime; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRestoreState; // 0x0010(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x7]; // 0x0011(0x0007)
	UObject* InstanceData; // 0x0018(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TScriptInterface<U_e492f3a82e> BindingOverrides; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieScene.MovieSceneSpawnable
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct FMovieSceneSpawnable
{
public:
	FGuid Guid; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FString Name; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UObject* _88a6f014e3; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TArray<FGuid> _3bb6759d66; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	ESpawnOwnership Ownership; // 0x0038(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_39[0x7]; // 0x0039(0x0007)
};

// ScriptStruct MovieScene.MovieSceneTrackEvalOptions
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct FMovieSceneTrackEvalOptions
{
public:
	bool _f38aa0a085 : 1; // 0x0000(0x01) mask 0x01
	bool _f16a320f49 : 1; // 0x0000(0x01) mask 0x02
	bool _331035ce33 : 1; // 0x0000(0x01) mask 0x04
	bool _849c92e6c1 : 1; // 0x0000(0x01) mask 0x08
	char pad_0_4 : 4; // 0x0000(0x01)
	char pad_1[0x3]; // 0x0001(0x0003)
};

// ScriptStruct MovieScene.*077ccbed34
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_077ccbed34
{
public:
	char pad_0[0x50]; // 0x0000(0x0050)
};

// ScriptStruct MovieScene.*0d519d315f
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct F_0d519d315f
{
public:
	uint32_t Value; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct MovieScene.*140b5bef6a
// Reflected property span: 0x0220 (Inherited: 0x0220)
struct F_140b5bef6a : F_76b460b046
{
public:
};

// ScriptStruct MovieScene.*1437f850f8
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_1437f850f8
{
public:
	bool _a099edf7b2; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	int32_t _38850f3f20; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _ccab5f7033; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _724d7fb1fb; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieScene.*162d1d2aa6
// Reflected property span: 0x0080 (Inherited: 0x0000)
struct F_162d1d2aa6
{
public:
	FGuid _2aec7cb298; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	uint16_t _8e150face9; // 0x0010(0x0002)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	EEvaluationMethod _0f08ed7d91; // 0x0012(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_13[0x5]; // 0x0013(0x0005)
	TArray<F_077ccbed34> Segments; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TArray<F_eb118e304b> _b932c24e1a; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	F_c49b206944 _d8c9b50f3a; // 0x0038(0x0038)  (CPF_NativeAccessSpecifierPrivate)
	FName _820cdac3c1; // 0x0070(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool _331035ce33 : 1; // 0x0078(0x01) mask 0x01
	bool _849c92e6c1 : 1; // 0x0078(0x01) mask 0x02
	char pad_78_2 : 6; // 0x0078(0x01)
	char pad_79[0x7]; // 0x0079(0x0007)
};

// ScriptStruct MovieScene.*16f8cc5a83
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_16f8cc5a83
{
public:
	float TimeScale; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Offset; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieScene.*26c9075d84
// Reflected property span: 0x0004 (Inherited: 0x0000)
struct F_26c9075d84
{
public:
	uint32_t Value; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct MovieScene.*2feb44a97e
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_2feb44a97e
{
public:
	UMovieSceneSequence* Sequence; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UObject* _87ceb97d20; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_16f8cc5a83 _42de0e88c6; // 0x0010(0x0008)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FGuid _ae576fe7cf; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_26c9075d84 _b07f50d3e4; // 0x0028(0x0004)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FFloatRange _26ffcfd64d; // 0x002C(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FFloatRange _8612d8783c; // 0x003C(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _792da76a1f; // 0x004C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieScene.*3af51eaa45
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct F_3af51eaa45
{
public:
	char pad_0[0x1]; // 0x0000(0x0001)
};

// ScriptStruct MovieScene.*4bfe29cf3b
// Reflected property span: 0x0018 (Inherited: 0x0010)
struct F_4bfe29cf3b : F_daa76e727b
{
public:
	E_2b9bc93d7f _469ce47a03; // 0x0010(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_11[0x7]; // 0x0011(0x0007)
};

// ScriptStruct MovieScene.*51fe063208
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_51fe063208
{
public:
	TArray<F_0d519d315f> Data; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieScene.*53c47c6cd8
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct F_53c47c6cd8
{
public:
	bool _fc8f619516; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieScene.*5ec8dee151
// Reflected property span: 0x00A8 (Inherited: 0x0000)
struct F_5ec8dee151
{
public:
	F_0d519d315f _d50fb1de23; // 0x0000(0x0004)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	TMap<F_0d519d315f, int32_t> _256570af69; // 0x0008(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TMap<FGuid, F_51fe063208> _65a38712a3; // 0x0058(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieScene.*66f93a8173
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_66f93a8173
{
public:
	TArray<F_26c9075d84> _8c9ea5d9a5; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieScene.*76b460b046
// Reflected property span: 0x0220 (Inherited: 0x0000)
struct F_76b460b046
{
public:
	TMap<uint32_t, F_162d1d2aa6> Tracks; // 0x0000(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	char pad_50[0x50]; // 0x0050(0x0050)
	F_ac9cf3033d _ccb4ab6636; // 0x00A0(0x0030)  (CPF_NativeAccessSpecifierPublic)
	F_e4638083c4 Hierarchy; // 0x00D0(0x00A0)  (CPF_NativeAccessSpecifierPublic)
	F_5ec8dee151 _0311019139; // 0x0170(0x00A8)  (CPF_NativeAccessSpecifierPrivate)
	bool _601585af55 : 1; // 0x0218(0x01) mask 0x01
	bool _1fd7a58353 : 1; // 0x0218(0x01) mask 0x02
	char pad_218_2 : 6; // 0x0218(0x01)
	char pad_219[0x7]; // 0x0219(0x0007)
};

// ScriptStruct MovieScene.*7aa8737be9
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_7aa8737be9
{
public:
	TArray<F_1437f850f8> _0528ff91cb; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_98da183cb5> _b007820941; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieScene.*7b7a358f6d
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_7b7a358f6d
{
public:
	TArray<FString> Strings; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieScene.*7c1276fb04
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_7c1276fb04
{
public:
	F_26c9075d84 _cb22f2a6a1; // 0x0000(0x0004)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_0d519d315f _e15034dce7; // 0x0004(0x0004)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieScene.*7fb4aec652
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_7fb4aec652
{
public:
	TWeakObjectPtr<UMovieSceneSequence> Sequence; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid _621cf7d3d9; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieScene.*93fdf6dfa0
// Reflected property span: 0x0010 (Inherited: 0x0010)
struct F_93fdf6dfa0 : F_daa76e727b
{
public:
};

// ScriptStruct MovieScene.*98da183cb5
// Reflected property span: 0x000C (Inherited: 0x0008)
struct F_98da183cb5 : F_7c1276fb04
{
public:
	int32_t _ee05921060; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieScene.*a75fea4633
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_a75fea4633
{
public:
	F_26c9075d84 ParentID; // 0x0000(0x0004)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	TArray<F_26c9075d84> Children; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieScene.*ac9cf3033d
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_ac9cf3033d
{
public:
	TArray<FFloatRange> _fdd52b6a3f; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_7aa8737be9> Groups; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_66f93a8173> MetaData; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieScene.*c49b206944
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_c49b206944
{
public:
	char pad_0[0x38]; // 0x0000(0x0038)
};

// ScriptStruct MovieScene.*c85bd149f8
// Reflected property span: 0x0020 (Inherited: 0x0018)
struct F_c85bd149f8 : F_4bfe29cf3b
{
public:
	UMovieSceneTrack* Track; // 0x0018(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieScene.*cc82d4a883
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_cc82d4a883
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
};

// ScriptStruct MovieScene.*daa76e727b
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_daa76e727b
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
};

// ScriptStruct MovieScene.*e1a9dc415d
// Reflected property span: 0x0002 (Inherited: 0x0000)
struct F_e1a9dc415d
{
public:
	bool _ae3a3c4321; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _6c1bbb0580; // 0x0001(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieScene.*e4638083c4
// Reflected property span: 0x00A0 (Inherited: 0x0000)
struct F_e4638083c4
{
public:
	TMap<uint32_t, F_2feb44a97e> _2e18a4bddd; // 0x0000(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TMap<uint32_t, F_a75fea4633> Hierarchy; // 0x0050(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct MovieScene.*eb118e304b
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_eb118e304b
{
public:
	char pad_0[0x38]; // 0x0000(0x0038)
};

// ScriptStruct MovieScene.*edc80de8f8
// Reflected property span: 0x000C (Inherited: 0x0000)
struct F_edc80de8f8
{
public:
	int32_t _249802c18e; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _7ba11b7a9a; // 0x0004(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESectionEvaluationFlags Flags; // 0x0008(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x3]; // 0x0009(0x0003)
};

// ScriptStruct MovieScene.*f8b3ea1e60
// Reflected property span: 0x0014 (Inherited: 0x0000)
struct F_f8b3ea1e60
{
public:
	float StartOffset; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TimeScale; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _792da76a1f; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PrerollTime; // 0x000C(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PostrollTime; // 0x0010(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct MovieScene.*fd64d252e3
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_fd64d252e3
{
public:
	FName PropertyName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FString PropertyPath; // 0x0008(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FName FunctionName; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FName _cb1e7dcc0f; // 0x0020(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

