// Class MovieScene.MovieScene
// Reflected property span: 0x0130 (Inherited: 0x00B0)
struct UMovieScene : U_2abdd42c1e
{
public:
	TArray<FMovieSceneSpawnable> _5c6f453b1e; // 0x00B0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TArray<FMovieScenePossessable> _f7b6e397aa; // 0x00C0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TArray<FMovieSceneBinding> ObjectBindings; // 0x00D0(0x0010)  (CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	TArray<UMovieSceneTrack*> _02a7a9163f; // 0x00E0(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	UMovieSceneTrack* CameraCutTrack; // 0x00F0(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FFloatRange SelectionRange; // 0x00F8(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FFloatRange _b2c5622244; // 0x0108(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool _8ee81a1a89; // 0x0118(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_119[0x3]; // 0x0119(0x0003)
	float _12b6727b2c; // 0x011C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float InTime; // 0x0120(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float OutTime; // 0x0124(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float StartTime; // 0x0128(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float EndTime; // 0x012C(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class MovieScene.MovieSceneNameableTrack
// Reflected property span: 0x00C0 (Inherited: 0x00C0)
struct UMovieSceneNameableTrack : UMovieSceneTrack
{
public:
};

// Class MovieScene.MovieSceneSection
// Reflected property span: 0x00D0 (Inherited: 0x00B0)
struct UMovieSceneSection : U_2abdd42c1e
{
public:
	FMovieSceneSectionEvalOptions _d96dd27e66; // 0x00B0(0x0002)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_B2[0x2]; // 0x00B2(0x0002)
	float StartTime; // 0x00B4(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float EndTime; // 0x00B8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t _235dc771db; // 0x00BC(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t _63633c4dc8; // 0x00C0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool _3d3be9aafa : 1; // 0x00C4(0x01) mask 0x01
	bool _a6437b95f7 : 1; // 0x00C4(0x01) mask 0x02
	bool _0ac5d82cb8 : 1; // 0x00C4(0x01) mask 0x04
	char pad_C4_3 : 5; // 0x00C4(0x01)
	char pad_C5[0x3]; // 0x00C5(0x0003)
	float _44d03408c1; // 0x00C8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float _167077b3da; // 0x00CC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class MovieScene.MovieSceneSequence
// Reflected property span: 0x0330 (Inherited: 0x00B0)
struct UMovieSceneSequence : U_2abdd42c1e
{
public:
	F_140b5bef6a _aab9e3e3ea; // 0x00B0(0x0220)  (CPF_NativeAccessSpecifierPublic)
	F_e1a9dc415d _f3b5fb0dd5; // 0x02D0(0x0002)  (CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_2D2[0x6]; // 0x02D2(0x0006)
	TMap<UObject*, F_140b5bef6a> _473a65288b; // 0x02D8(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool _def092ec9f; // 0x0328(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_329[0x7]; // 0x0329(0x0007)
};

// Class MovieScene.MovieSceneTrack
// Reflected property span: 0x00C0 (Inherited: 0x00B0)
struct UMovieSceneTrack : U_2abdd42c1e
{
public:
	FMovieSceneTrackEvalOptions _d96dd27e66; // 0x00B0(0x0004)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_B4[0xC]; // 0x00B4(0x000C)
};

// Class MovieScene.*2abdd42c1e
// Reflected property span: 0x00B0 (Inherited: 0x0028)
struct U_2abdd42c1e : UObject
{
public:
	FGuid Signature; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_38[0x78]; // 0x0038(0x0078)
};

// Class MovieScene.*4f4ba57163
// Reflected property span: 0x0098 (Inherited: 0x0028)
struct U_4f4ba57163 : UObject
{
public:
	char pad_28[0x8]; // 0x0028(0x0008)
	TArray<FMovieSceneBindingOverrideData> _555f7cf3c2; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	char pad_40[0x58]; // 0x0040(0x0058)
};

// Class MovieScene.*5c21aa5c56
// Reflected property span: 0x0070 (Inherited: 0x0028)
struct U_5c21aa5c56 : UObject
{
public:
	FName FolderName; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TArray<U_5c21aa5c56*> _382cd13d67; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TArray<UMovieSceneTrack*> _7b685c69cb; // 0x0040(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	TArray<FString> _480447d3ed; // 0x0050(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	char pad_60[0x10]; // 0x0060(0x0010)
};

// Class MovieScene.*d6a25943b0
// Reflected property span: 0x00D0 (Inherited: 0x00D0)
struct U_d6a25943b0 : UMovieSceneSection
{
public:
};

// Class MovieScene.*ddf94f9307
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_ddf94f9307 : UInterface
{
public:
};

// Class MovieScene.*e156300d52
// Reflected property span: 0x00D0 (Inherited: 0x00C0)
struct U_e156300d52 : UMovieSceneTrack
{
public:
	// bool _2e2042d84d; // 0x00B8(0x0001) reflected superclass-tail reuse
	TArray<UMovieSceneSection*> _086de59eb1; // 0x00C0(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// Class MovieScene.*e492f3a82e
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_e492f3a82e : UInterface
{
public:
};

// Class MovieScene.*fa29ac2bce
// Reflected property span: 0x0700 (Inherited: 0x0028)
struct U_fa29ac2bce : UObject
{
public:
	char pad_28[0x348]; // 0x0028(0x0348)
	FMulticastScriptDelegate OnPlay; // 0x0370(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnStop; // 0x0380(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnPause; // 0x0390(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	bool _f10ae7cd28 : 1; // 0x03A0(0x01) mask 0x01
	bool _c2744195ff : 1; // 0x03A0(0x01) mask 0x02
	bool _bade0958c2 : 1; // 0x03A0(0x01) mask 0x04
	char pad_3A0_3 : 5; // 0x03A0(0x01)
	char pad_3A1[0x7]; // 0x03A1(0x0007)
	UMovieSceneSequence* Sequence; // 0x03A8(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _15e36c9356; // 0x03B0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float StartTime; // 0x03B4(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float EndTime; // 0x03B8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t _3a331ff768; // 0x03BC(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_3C0[0x10]; // 0x03C0(0x0010)
	FMovieSceneSequencePlaybackSettings _1e10e80916; // 0x03D0(0x0030)  (CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_400[0x300]; // 0x0400(0x0300)

	float GetPlayRate() const; // Function GetPlayRate // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool IsPlaying() const; // Function IsPlaying // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void Pause(); // Function Pause // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void Play(); // Function Play // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void PlayReverse(); // Function PlayReverse // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPlayRate(float PlayRate); // Function SetPlayRate // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPlaybackPosition(float NewPlaybackPosition); // Function SetPlaybackPosition // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void Stop(); // Function Stop // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _30233fd8b7(int32_t NumLoops); // Function _30233fd8b7 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	float _4ca318a3dc() const; // Function _4ca318a3dc // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	float _7a4cfee6c2() const; // Function _7a4cfee6c2 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	float _856a322bd1() const; // Function _856a322bd1 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _878c7c562b(const float NewStartTime, const float NewEndTime); // Function _878c7c562b // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _ac4f0ac5c2(); // Function _ac4f0ac5c2 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	TArray<UObject*> _e23698a7bf(FMovieSceneObjectBindingID ObjectBinding); // Function _e23698a7bf // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	float _e9a236cad2() const; // Function _e9a236cad2 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _ebe7d0d9be(); // Function _ebe7d0d9be // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

