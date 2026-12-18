// Class MediaAssets.FileMediaSource
// Reflected property span: 0x0050 (Inherited: 0x0038)
struct UFileMediaSource : U_8282a4839f
{
public:
	FString FilePath; // 0x0038(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_AssetRegistrySearchable, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool PrecacheFile; // 0x0048(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_49[0x7]; // 0x0049(0x0007)

	void _6844709713(FString path); // Function _6844709713 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class MediaAssets.MediaPlayer
// Reflected property span: 0x0160 (Inherited: 0x0028)
struct UMediaPlayer : UObject
{
public:
	char pad_28[0x8]; // 0x0028(0x0008)
	FMulticastScriptDelegate OnEndReached; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnMediaClosed; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnMediaOpened; // 0x0050(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnMediaOpenFailed; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnPlaybackResumed; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnPlaybackSuspended; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	bool _2071245028; // 0x0090(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_91[0x3]; // 0x0091(0x0003)
	bool Shuffle : 1; // 0x0094(0x01) mask 0x01
	bool Loop : 1; // 0x0094(0x01) mask 0x02
	char pad_94_2 : 6; // 0x0094(0x01)
	char pad_95[0x3]; // 0x0095(0x0003)
	U_9deaf3107b* Overlays; // 0x0098(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_585129a6c9* PlayList; // 0x00A0(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t PlaylistIndex; // 0x00A8(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_AC[0x4]; // 0x00AC(0x0004)
	UMediaSoundWave* SoundWave; // 0x00B0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UMediaTexture* VideoTexture; // 0x00B8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_C0[0xA0]; // 0x00C0(0x00A0)

	void Close(); // Function Close // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	FTimespan GetDuration() const; // Function GetDuration // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FString GetUrl() const; // Function GetUrl // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool IsLooping() const; // Function IsLooping // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool IsPlaying() const; // Function IsPlaying // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool IsReady() const; // Function IsReady // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool IsStopped() const; // Function IsStopped // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool Next(); // Function Next // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool OpenFile(FString FilePath); // Function OpenFile // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool Pause(); // Function Pause // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool Play(); // Function Play // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool Previous(); // Function Previous // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool Reopen(); // Function Reopen // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool Rewind(); // Function Rewind // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool Seek(const FTimespan& Time); // Function Seek // flags 0x04C20401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable)
	bool SelectTrack(EMediaPlayerTrack TrackType, int32_t TrackIndex); // Function SelectTrack // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool SetLooping(bool Looping); // Function SetLooping // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool SupportsScrubbing() const; // Function SupportsScrubbing // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool SupportsSeeking() const; // Function SupportsSeeking // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	float _1a273b253d() const; // Function _1a273b253d // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _1c71e3633d(FString URL); // Function _1c71e3633d // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _3ada0756b1(UMediaTexture* NewTexture); // Function _3ada0756b1 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	int32_t _3f39686e1f(EMediaPlayerTrack TrackType) const; // Function _3f39686e1f // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _69f24697fa(U_9deaf3107b* NewOverlays); // Function _69f24697fa // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _6d602eaac8(UMediaSoundWave* NewSoundWave); // Function _6d602eaac8 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	FTimespan _87364dbeaf() const; // Function _87364dbeaf // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _8925a86152(float Rate); // Function _8925a86152 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _8ea38cb6d2() const; // Function _8ea38cb6d2 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _b6bfb8c0e2(float Rate, bool Unthinned) const; // Function _b6bfb8c0e2 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FText _b6fde19d8e(EMediaPlayerTrack TrackType, int32_t TrackIndex) const; // Function _b6fde19d8e // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FName _bdbf030a0a() const; // Function _bdbf030a0a // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t _c20c1715cb(EMediaPlayerTrack TrackType) const; // Function _c20c1715cb // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _c3ce9902c8() const; // Function _c3ce9902c8 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _c614c5fc03() const; // Function _c614c5fc03 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _c9e2cc30f0(FString URL); // Function _c9e2cc30f0 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	FString _cae78f9539(EMediaPlayerTrack TrackType, int32_t TrackIndex) const; // Function _cae78f9539 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FFloatRange _dd526a66a4(bool Unthinned); // Function _dd526a66a4 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	FFloatRange _e422b7d483(bool Unthinned); // Function _e422b7d483 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _e42878336c(U_585129a6c9* InPlaylist, int32_t Index); // Function _e42878336c // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _e532cffc27(U_dad688cddc* MediaSource); // Function _e532cffc27 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _eb6e99a785(U_dad688cddc* MediaSource); // Function _eb6e99a785 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _f5e481ba1b(U_585129a6c9* InPlaylist); // Function _f5e481ba1b // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _f832fc4d05(FName PlayerName); // Function _f832fc4d05 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	FName _fd323f693d() const; // Function _fd323f693d // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class MediaAssets.MediaSoundWave
// Reflected property span: 0x0360 (Inherited: 0x0288)
struct UMediaSoundWave : USoundWave
{
public:
	char pad_288[0x8]; // 0x0288(0x0008)
	int32_t AudioTrackIndex; // 0x0290(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_294[0x4]; // 0x0294(0x0004)
	UMediaPlayer* MediaPlayer; // 0x0298(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_2A0[0xC0]; // 0x02A0(0x00C0)
};

// Class MediaAssets.MediaTexture
// Reflected property span: 0x0250 (Inherited: 0x0170)
struct UMediaTexture : UTexture
{
public:
	char pad_170[0x8]; // 0x0170(0x0008)
	E_0ba42a42b7 AddressX; // 0x0178(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AssetRegistrySearchable, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_0ba42a42b7 AddressY; // 0x0179(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AssetRegistrySearchable, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_17A[0x2]; // 0x017A(0x0002)
	FLinearColor ClearColor; // 0x017C(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bDelayedInitialization; // 0x018C(0x0001)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_18D[0x3]; // 0x018D(0x0003)
	UMediaPlayer* MediaPlayer; // 0x0190(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t VideoTrackIndex; // 0x0198(0x0004)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_19C[0xB4]; // 0x019C(0x00B4)

	float _52cfb3f915() const; // Function _52cfb3f915 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t _d95d3ff82a() const; // Function _d95d3ff82a // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t _faada52ff8() const; // Function _faada52ff8 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class MediaAssets.PlatformMediaSource
// Reflected property span: 0x0038 (Inherited: 0x0030)
struct UPlatformMediaSource : U_dad688cddc
{
public:
	U_dad688cddc* _dad688cddc; // 0x0030(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class MediaAssets.StreamMediaSource
// Reflected property span: 0x0048 (Inherited: 0x0038)
struct UStreamMediaSource : U_8282a4839f
{
public:
	FString StreamUrl; // 0x0038(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_AssetRegistrySearchable, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class MediaAssets.*585129a6c9
// Reflected property span: 0x0038 (Inherited: 0x0028)
struct U_585129a6c9 : UObject
{
public:
	TArray<U_dad688cddc*> Items; // 0x0028(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)

	void Add(U_dad688cddc* MediaSource); // Function Add // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	U_dad688cddc* Get(int32_t Index); // Function Get // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void Insert(U_dad688cddc* MediaSource, int32_t Index); // Function Insert // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	int32_t Num(); // Function Num // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void Remove(U_dad688cddc* MediaSource); // Function Remove // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void RemoveAt(int32_t Index); // Function RemoveAt // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	U_dad688cddc* _68f4c9227e(int32_t& InOutIndex); // Function _68f4c9227e // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	U_dad688cddc* _77d9ea1121(int32_t& InOutIndex); // Function _77d9ea1121 // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	U_dad688cddc* _fd66c5e725(int32_t& InOutIndex); // Function _fd66c5e725 // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
};

// Class MediaAssets.*8282a4839f
// Reflected property span: 0x0038 (Inherited: 0x0030)
struct U_8282a4839f : U_dad688cddc
{
public:
	FName PlayerName; // 0x0030(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class MediaAssets.*9deaf3107b
// Reflected property span: 0x00B0 (Inherited: 0x0028)
struct U_9deaf3107b : UObject
{
public:
	char pad_28[0x88]; // 0x0028(0x0088)

	void _49d541ab09(TArray<F_64f1bc4937>& OutCaptions, FTimespan Time) const; // Function _49d541ab09 // flags 0x54C20401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _83b9fde424(TArray<F_64f1bc4937>& OutTexts, FTimespan Time) const; // Function _83b9fde424 // flags 0x54C20401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _936f62ff13(TArray<F_64f1bc4937>& OutSubtitles, FTimespan Time) const; // Function _936f62ff13 // flags 0x54C20401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class MediaAssets.*dad688cddc
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct U_dad688cddc : UObject
{
public:
	char pad_28[0x8]; // 0x0028(0x0008)
};

