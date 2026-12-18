// Class AkAudio.AkAmbientSound
// Reflected property span: 0x0418 (Inherited: 0x03F8)
struct AAkAmbientSound : AActor
{
public:
	char pad_3F8[0x10]; // 0x03F8(0x0010)
	UAkComponent* AkComponent; // 0x0408(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool AutoPost; // 0x0410(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_SimpleDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_411[0x3]; // 0x0411(0x0003)
	float AutoPlayDistance; // 0x0414(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_SimpleDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)

	void _6125788986(); // Function _6125788986 // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _7029b55651(); // Function _7029b55651 // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _877edce078(); // Function _877edce078 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class AkAudio.AkReverbVolume
// Reflected property span: 0x0468 (Inherited: 0x0430)
struct AAkReverbVolume : AVolume
{
public:
	bool bEnabled : 1; // 0x0430(0x01) mask 0x01
	char pad_430_1 : 7; // 0x0430(0x01)
	char pad_431[0x7]; // 0x0431(0x0007)
	U_a8abcd05af* AuxBus; // 0x0438(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AuxBusName; // 0x0440(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SendLevel; // 0x0450(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FadeRate; // 0x0454(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Priority; // 0x0458(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_45C[0x4]; // 0x045C(0x0004)
	AAkReverbVolume* _d8cac2eb77; // 0x0460(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class AkAudio.AkSoundVolume
// Reflected property span: 0x0400 (Inherited: 0x03F8)
struct AAkSoundVolume : AActor
{
public:
	U_f6647bebec* SoundVolumeComponent; // 0x03F8(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class AkAudio.AkSoundVolumePortal
// Reflected property span: 0x0400 (Inherited: 0x03F8)
struct AAkSoundVolumePortal : AActor
{
public:
	U_a3c3fb830e* SoundVolumePortalComponent; // 0x03F8(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class AkAudio.AkAudioEvent
// Reflected property span: 0x0040 (Inherited: 0x0028)
struct UAkAudioEvent : UObject
{
public:
	U_ac02a33c2e* RequiredBank; // 0x0028(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxAttenuationRadius; // 0x0030(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsInfinite; // 0x0034(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_35[0x3]; // 0x0035(0x0003)
	float MinimumDuration; // 0x0038(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaximumDuration; // 0x003C(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class AkAudio.AkComponent
// Reflected property span: 0x06C0 (Inherited: 0x0470)
struct UAkComponent : USceneComponent
{
public:
	char pad_470[0x8]; // 0x0470(0x0008)
	bool _4fdb0ce519; // 0x0478(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _93958b7bdd; // 0x0479(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_47A[0x2]; // 0x047A(0x0002)
	float AttenuationScalingFactor; // 0x047C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* AkAudioEvent; // 0x0480(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString EventName; // 0x0488(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_498[0x4]; // 0x0498(0x0004)
	bool _8feb88f394; // 0x049C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_49D[0x87]; // 0x049D(0x0087)
	F_4bed6c95f3 _29d7ce0ce9; // 0x0524(0x0010)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPrivate)
	char pad_534[0xA8]; // 0x0534(0x00A8)
	float _482b5092b0; // 0x05DC(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_5E0[0xE0]; // 0x05E0(0x00E0)

	float GetAttenuationRadius() const; // Function GetAttenuationRadius // flags 0x5C020C08  (FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent, FUNC_BlueprintPure, FUNC_Const)
	void PostTrigger(FString Trigger); // Function PostTrigger // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetActiveListeners(int32_t in_uListenerMask); // Function SetActiveListeners // flags 0x0C020C08  (FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void SetAttenuationScalingFactor(float Value); // Function SetAttenuationScalingFactor // flags 0x0C020C08  (FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void SetOutputBusVolume(float BusVolume); // Function SetOutputBusVolume // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetSwitch(FString SwitchGroup, FString SwitchState); // Function SetSwitch // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void Stop(); // Function Stop // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void UseReverbVolumes(bool inUseReverbVolumes); // Function UseReverbVolumes // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _32383f0c5f(float DeltaTime); // Function _32383f0c5f // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	int32_t _35974034c6(); // Function _35974034c6 // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _4ad659af47(int32_t PlayingID); // Function _4ad659af47 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	int32_t _54f340d7e8(FString in_EventName); // Function _54f340d7e8 // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _7246096f91(bool inUseVolumesForRTPCs); // Function _7246096f91 // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _79d9584547(FString RTPC, float Value, int32_t InterpolationTimeMs); // Function _79d9584547 // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _877edce078(); // Function _877edce078 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _91dc921561(float Interval); // Function _91dc921561 // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	int32_t _94ccd12df9(UAkAudioEvent* AkEvent, FString in_EventName); // Function _94ccd12df9 // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _b6ccdbda29(); // Function _b6ccdbda29 // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _cefe8d3aa5(bool bStopWhenOwnerDestroyed); // Function _cefe8d3aa5 // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _f3d21fa8f7(bool inUseIndoorCheck); // Function _f3d21fa8f7 // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class AkAudio.AkSettings
// Reflected property span: 0x00A0 (Inherited: 0x0028)
struct UAkSettings : UObject
{
public:
	uint8_t MaxSimultaneousReverbVolumes; // 0x0028(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29[0x7]; // 0x0029(0x0007)
	FFilePath WwiseProjectPath; // 0x0030(0x0010)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	FDirectoryPath WwiseWindowsInstallationPath; // 0x0040(0x0010)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	FFilePath WwiseMacInstallationPath; // 0x0050(0x0010)  (CPF_Edit, CPF_Config, CPF_NativeAccessSpecifierPublic)
	bool SuppressWwiseProjectPathWarnings; // 0x0060(0x0001)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_61[0x3F]; // 0x0061(0x003F)
};

// Class AkAudio.AkSoundVolumeManager
// Reflected property span: 0x01E0 (Inherited: 0x0030)
struct UAkSoundVolumeManager : U_d9a26acc39
{
public:
	char pad_30[0x150]; // 0x0030(0x0150)
	TMap<TWeakObjectPtr<UObject>, F_eff6408039> _0863f403aa; // 0x0180(0x0050)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	char pad_1D0[0x10]; // 0x01D0(0x0010)
};

// Class AkAudio.AkSoundVolumesContainerComponent
// Reflected property span: 0x0260 (Inherited: 0x0200)
struct UAkSoundVolumesContainerComponent : UActorComponent
{
public:
	// TArray<F_1dbcd34b0e> Volumes; // 0x01F8(0x0010) reflected superclass-tail reuse
	char pad_200[0x8]; // 0x0200(0x0008)
	TArray<F_b176904788> Portals; // 0x0208(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_NativeAccessSpecifierPublic)
	TArray<F_44c7ec227b> _dbc50672fc; // 0x0218(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_NativeAccessSpecifierPublic)
	TArray<F_3f933f5156> _f4810296a3; // 0x0228(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_NativeAccessSpecifierPublic)
	char pad_238[0x28]; // 0x0238(0x0028)
};

// Class AkAudio.MovieSceneAkAudioEventTrack
// Reflected property span: 0x00D0 (Inherited: 0x00D0)
struct UMovieSceneAkAudioEventTrack : U_979ea2bf05
{
public:
};

// Class AkAudio.MovieSceneAkAudioRTPCTrack
// Reflected property span: 0x00D0 (Inherited: 0x00D0)
struct UMovieSceneAkAudioRTPCTrack : U_979ea2bf05
{
public:
};

// Class AkAudio.*1317a9c97b
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_1317a9c97b : UInterface
{
public:
};

// Class AkAudio.*1f4d623312
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct U_1f4d623312 : U_05fa26070b
{
public:
	float _c1f76b2995; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
};

// Class AkAudio.*2e6626b40d
// Reflected property span: 0x0040 (Inherited: 0x0030)
struct U_2e6626b40d : UDataAsset
{
public:
	TArray<F_7b8653c950> _d957c49b6c; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// Class AkAudio.*34279485e8
// Reflected property span: 0x00A8 (Inherited: 0x0090)
struct U_34279485e8 : U_039d1fb25c
{
public:
	TArray<F_865d86e3b0> Events; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool bContinueEventOnMatineeEnd : 1; // 0x00A0(0x01) mask 0x01
	char pad_A0_1 : 7; // 0x00A0(0x01)
	char pad_A1[0x7]; // 0x00A1(0x0007)
};

// Class AkAudio.*3d4398e58d
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_3d4398e58d : UBlueprintFunctionLibrary
{
public:

	static UAkComponent* GetAkComponent(USceneComponent* AttachToComponent, FName AttachPointName, FVector Location, EAttachLocation LocationType); // Function GetAkComponent // flags 0x04822409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static void LoadBanks(const TArray<U_ac02a33c2e*>& SoundBanks, bool SynchronizeSoundBanks); // Function LoadBanks // flags 0x04422409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static int32_t PostEvent(UAkAudioEvent* AkEvent, AActor* Actor, bool bStopWhenAttachedToDestroyed, FString EventName); // Function PostEvent // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static int32_t PostEventAtLocation(UAkAudioEvent* AkEvent, FVector Location, FRotator Orientation, FString EventName, UObject* WorldContextObject, bool UseReverb); // Function PostEventAtLocation // flags 0x04822409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static int32_t PostEventAttached(UAkAudioEvent* AkEvent, AActor* Actor, FName AttachPointName, bool bStopWhenAttachedToDestroyed, FString EventName); // Function PostEventAttached // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void PostTrigger(FName Trigger, AActor* Actor); // Function PostTrigger // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void SetOutputBusVolume(float BusVolume, AActor* Actor); // Function SetOutputBusVolume // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void SetSwitch(FName SwitchGroup, FName SwitchState, AActor* Actor); // Function SetSwitch // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void StartOutputCapture(FString FileName); // Function StartOutputCapture // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void StopActor(AActor* Actor); // Function StopActor // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void StopAll(); // Function StopAll // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void StopOutputCapture(); // Function StopOutputCapture // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void UseReverbVolumes(bool inUseReverbVolumes, AActor* Actor); // Function UseReverbVolumes // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _11620f8aad(); // Function _11620f8aad // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _11a38b8c32(U_ac02a33c2e* Bank, FString BankName); // Function _11a38b8c32 // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _151029ccaa(FString MarkerText); // Function _151029ccaa // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _3b14f1fa9d(); // Function _3b14f1fa9d // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static UAkComponent* _3d85828e29(UObject* WorldContextObject, UAkAudioEvent* AkEvent, FVector Location, FRotator Orientation, bool AutoPost, FString EventName, bool AutoDestroy); // Function _3d85828e29 // flags 0x04822409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static void _3e5899f144(FName StateGroup, FName State); // Function _3e5899f144 // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _4b8db152b5(FString FileName); // Function _4b8db152b5 // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _79d9584547(FName RTPC, float Value, int32_t InterpolationTimeMs, AActor* Actor); // Function _79d9584547 // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _930cf9491c(FString EventName, AActor* Actor, bool bStopWhenAttachedToDestroyed); // Function _930cf9491c // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _9f69a13f46(UObject* WorldContextObject); // Function _9f69a13f46 // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _a60938a806(FString EventName, FVector Location, FRotator Orientation, UObject* WorldContextObject, bool UseReverb); // Function _a60938a806 // flags 0x04822409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static void _a833a9ab81(FString BankName); // Function _a833a9ab81 // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _d91e087f52(U_ac02a33c2e* Bank, FString BankName); // Function _d91e087f52 // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _e90d3082ef(UObject* WorldContextObject); // Function _e90d3082ef // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _f8e10f5b30(FString BankName); // Function _f8e10f5b30 // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _fb32e61122(); // Function _fb32e61122 // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class AkAudio.*6bc2dbacf1
// Reflected property span: 0x00F0 (Inherited: 0x00D0)
struct U_6bc2dbacf1 : UMovieSceneSection
{
public:
	UAkAudioEvent* Event; // 0x00D0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FString EventName; // 0x00D8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_E8[0x8]; // 0x00E8(0x0008)
};

// Class AkAudio.*8d75a3af28
// Reflected property span: 0x00A8 (Inherited: 0x0090)
struct U_8d75a3af28 : U_7c5da33883
{
public:
	FString Param; // 0x0090(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bPlayOnReverse : 1; // 0x00A0(0x01) mask 0x01
	bool bContinueRTPCOnMatineeEnd : 1; // 0x00A0(0x01) mask 0x02
	char pad_A0_2 : 6; // 0x00A0(0x01)
	char pad_A1[0x7]; // 0x00A1(0x0007)
};

// Class AkAudio.*979ea2bf05
// Reflected property span: 0x00D0 (Inherited: 0x00C0)
struct U_979ea2bf05 : UMovieSceneTrack
{
public:
	// TArray<UMovieSceneSection*> Sections; // 0x00B8(0x0010) reflected superclass-tail reuse
	char pad_C0[0x8]; // 0x00C0(0x0008)
	bool _76f37c6da9 : 1; // 0x00C8(0x01) mask 0x01
	char pad_C8_1 : 7; // 0x00C8(0x01)
	char pad_C9[0x7]; // 0x00C9(0x0007)
};

// Class AkAudio.*9d6bfc4f2c
// Reflected property span: 0x0470 (Inherited: 0x0470)
struct U_9d6bfc4f2c : USceneComponent
{
public:
};

// Class AkAudio.*a3c3fb830e
// Reflected property span: 0x0560 (Inherited: 0x0470)
struct U_a3c3fb830e : U_9d6bfc4f2c
{
public:
	F_b176904788 Struct; // 0x0470(0x00F0)  (CPF_Edit, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class AkAudio.*a8abcd05af
// Reflected property span: 0x0038 (Inherited: 0x0028)
struct U_a8abcd05af : UObject
{
public:
	U_ac02a33c2e* RequiredBank; // 0x0028(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_30[0x8]; // 0x0030(0x0008)
};

// Class AkAudio.*ac02a33c2e
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct U_ac02a33c2e : UObject
{
public:
	bool AutoLoad; // 0x0028(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29[0x7]; // 0x0029(0x0007)
};

// Class AkAudio.*f502601a9f
// Reflected property span: 0x0160 (Inherited: 0x00D0)
struct U_f502601a9f : UMovieSceneSection
{
public:
	char pad_D0[0x8]; // 0x00D0(0x0008)
	FString Name; // 0x00D8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FRichCurve _8a6e1cf21a; // 0x00E8(0x0070)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_158[0x8]; // 0x0158(0x0008)
};

// Class AkAudio.*f6647bebec
// Reflected property span: 0x05D0 (Inherited: 0x0470)
struct U_f6647bebec : U_9d6bfc4f2c
{
public:
	F_1dbcd34b0e Struct; // 0x0470(0x0158)  (CPF_Edit, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_5C8[0x8]; // 0x05C8(0x0008)
};

// Class AkAudio.*fdf2c503fd
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct U_fdf2c503fd : U_05fa26070b
{
public:
	float _c1f76b2995; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
};

