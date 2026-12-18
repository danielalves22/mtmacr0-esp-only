// Class LevelSequence.LevelSequenceActor
// Reflected property span: 0x0488 (Inherited: 0x03F8)
struct ALevelSequenceActor : AActor
{
public:
	char pad_3F8[0x8]; // 0x03F8(0x0008)
	bool bAutoPlay; // 0x0400(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_401[0x7]; // 0x0401(0x0007)
	FMovieSceneSequencePlaybackSettings PlaybackSettings; // 0x0408(0x0030)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	U_3bd7732115* SequencePlayer; // 0x0438(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FStringAssetReference LevelSequence; // 0x0440(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<AActor*> AdditionalEventReceivers; // 0x0450(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	ULevelSequenceBurnInOptions* BurnInOptions; // 0x0460(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	U_4f4ba57163* BindingOverrides; // 0x0468(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOverrideInstanceData; // 0x0470(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_471[0x7]; // 0x0471(0x0007)
	UObject* DefaultInstanceData; // 0x0478(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ULevelSequenceBurnIn* _5fd30d78e4; // 0x0480(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)

	void RemoveBinding(FMovieSceneObjectBindingID Binding, AActor* Actor); // Function RemoveBinding // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _2a0353d7c6(FMovieSceneObjectBindingID Binding); // Function _2a0353d7c6 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _46f45d7578(TArray<AActor*> AdditionalReceivers); // Function _46f45d7578 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	ULevelSequence* _9329ccf5ec(bool Load) const; // Function _9329ccf5ec // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _97fde7ef42(FMovieSceneObjectBindingID Binding, const TArray<AActor*>& Actors, bool bAllowBindingsFromAsset); // Function _97fde7ef42 // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void _98884f57bd(); // Function _98884f57bd // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _f761206078(FMovieSceneObjectBindingID Binding, AActor* Actor, bool bAllowBindingsFromAsset); // Function _f761206078 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _fd7493c287(ULevelSequence* InSequence); // Function _fd7493c287 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class LevelSequence.LevelSequence
// Reflected property span: 0x0430 (Inherited: 0x0330)
struct ULevelSequence : UMovieSceneSequence
{
public:
	UMovieScene* MovieScene; // 0x0330(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_fb100e3951 _cfa5305d26; // 0x0338(0x0050)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
	F_0b06002e2e _cfdc078f82; // 0x0388(0x0050)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TMap<FString, F_d77f2e43a1> PossessedObjects; // 0x03D8(0x0050)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_428[0x8]; // 0x0428(0x0008)
};

// Class LevelSequence.LevelSequenceBurnIn
// Reflected property span: 0x02A8 (Inherited: 0x0250)
struct ULevelSequenceBurnIn : UUserWidget
{
public:
	FLevelSequencePlayerSnapshot FrameInformation; // 0x0250(0x0050)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	ALevelSequenceActor* LevelSequenceActor; // 0x02A0(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)

	TSubclassOf<ULevelSequenceBurnInInitSettings> GetSettingsClass() const; // Function GetSettingsClass // flags 0x48020C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent, FUNC_Const)
	void SetSettings(UObject* InSettings); // Function SetSettings // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
};

// Class LevelSequence.LevelSequenceBurnInInitSettings
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct ULevelSequenceBurnInInitSettings : UObject
{
public:
};

// Class LevelSequence.LevelSequenceBurnInOptions
// Reflected property span: 0x0048 (Inherited: 0x0028)
struct ULevelSequenceBurnInOptions : UObject
{
public:
	bool _a3ac616a57; // 0x0028(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29[0x7]; // 0x0029(0x0007)
	FStringClassReference _597a70fd84; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ULevelSequenceBurnInInitSettings* Settings; // 0x0040(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class LevelSequence.*3bd7732115
// Reflected property span: 0x0780 (Inherited: 0x0700)
struct U_3bd7732115 : U_fa29ac2bce
{
public:
	char pad_700[0x20]; // 0x0700(0x0020)
	TArray<UObject*> _41706ffab6; // 0x0720(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_730[0x50]; // 0x0730(0x0050)

	static U_3bd7732115* _4a919ca759(UObject* WorldContextObject, ULevelSequence* LevelSequence, FMovieSceneSequencePlaybackSettings Settings); // Function _4a919ca759 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class LevelSequence.*96f67245c9
// Reflected property span: 0x0070 (Inherited: 0x0028)
struct U_96f67245c9 : UObject
{
public:
	char pad_28[0x8]; // 0x0028(0x0008)
	AActor* TransformOriginActor; // 0x0030(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_38[0x8]; // 0x0038(0x0008)
	FTransform TransformOrigin; // 0x0040(0x0030)  (CPF_Edit, CPF_BlueprintVisible, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

