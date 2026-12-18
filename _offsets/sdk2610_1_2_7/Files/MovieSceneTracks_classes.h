// Class MovieSceneTracks.MovieScene3DAttachTrack
// Reflected property span: 0x00D0 (Inherited: 0x00D0)
struct UMovieScene3DAttachTrack : UMovieScene3DConstraintTrack
{
public:
};

// Class MovieSceneTracks.MovieScene3DConstraintTrack
// Reflected property span: 0x00D0 (Inherited: 0x00C0)
struct UMovieScene3DConstraintTrack : UMovieSceneTrack
{
public:
	// TArray<UMovieSceneSection*> _6dd6bd53a3; // 0x00B8(0x0010) reflected superclass-tail reuse
	char pad_C0[0x10]; // 0x00C0(0x0010)
};

// Class MovieSceneTracks.MovieScene3DPathTrack
// Reflected property span: 0x00D0 (Inherited: 0x00D0)
struct UMovieScene3DPathTrack : UMovieScene3DConstraintTrack
{
public:
};

// Class MovieSceneTracks.MovieScene3DTransformSection
// Reflected property span: 0x04D0 (Inherited: 0x00D0)
struct UMovieScene3DTransformSection : UMovieSceneSection
{
public:
	char pad_D0[0x8]; // 0x00D0(0x0008)
	FRichCurve Translation[3]; // 0x00D8(0x0150)  (CPF_NativeAccessSpecifierPrivate)
	FRichCurve Rotation[3]; // 0x0228(0x0150)  (CPF_NativeAccessSpecifierPrivate)
	FRichCurve Scale[3]; // 0x0378(0x0150)  (CPF_NativeAccessSpecifierPrivate)
	char pad_4C8[0x8]; // 0x04C8(0x0008)
};

// Class MovieSceneTracks.MovieScene3DTransformTrack
// Reflected property span: 0x00E0 (Inherited: 0x00E0)
struct UMovieScene3DTransformTrack : UMovieScenePropertyTrack
{
public:
};

// Class MovieSceneTracks.MovieSceneAudioSection
// Reflected property span: 0x0200 (Inherited: 0x00D0)
struct UMovieSceneAudioSection : UMovieSceneSection
{
public:
	USoundBase* Sound; // 0x00D0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float StartOffset; // 0x00D8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float AudioStartTime; // 0x00DC(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float AudioDilationFactor; // 0x00E0(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float AudioVolume; // 0x00E4(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FRichCurve _d1015fff98; // 0x00E8(0x0070)  (CPF_Edit, CPF_NativeAccessSpecifierPrivate)
	FRichCurve _f02acee06b; // 0x0158(0x0070)  (CPF_Edit, CPF_NativeAccessSpecifierPrivate)
	bool _f86c5b98a2; // 0x01C8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_1C9[0x7]; // 0x01C9(0x0007)
	FScriptDelegate _7c95c2c3f5; // 0x01D0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPrivate)
	FMulticastScriptDelegate _35eb58ba37; // 0x01E0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NativeAccessSpecifierPrivate)
	FMulticastScriptDelegate _d0d0f4618f; // 0x01F0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NativeAccessSpecifierPrivate)
};

// Class MovieSceneTracks.MovieSceneAudioTrack
// Reflected property span: 0x00D0 (Inherited: 0x00C0)
struct UMovieSceneAudioTrack : UMovieSceneNameableTrack
{
public:
	// TArray<UMovieSceneSection*> _9d32d90a81; // 0x00B8(0x0010) reflected superclass-tail reuse
	char pad_C0[0x10]; // 0x00C0(0x0010)
};

// Class MovieSceneTracks.MovieSceneBoolSection
// Reflected property span: 0x0150 (Inherited: 0x00D0)
struct UMovieSceneBoolSection : UMovieSceneSection
{
public:
	char pad_D0[0x8]; // 0x00D0(0x0008)
	bool DefaultValue; // 0x00D8(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D9[0x7]; // 0x00D9(0x0007)
	F_51befbf39e _d4dd9d6003; // 0x00E0(0x0070)  (CPF_NativeAccessSpecifierPrivate)
};

// Class MovieSceneTracks.MovieSceneBoolTrack
// Reflected property span: 0x00E0 (Inherited: 0x00E0)
struct UMovieSceneBoolTrack : UMovieScenePropertyTrack
{
public:
};

// Class MovieSceneTracks.MovieSceneByteSection
// Reflected property span: 0x0150 (Inherited: 0x00D0)
struct UMovieSceneByteSection : UMovieSceneSection
{
public:
	char pad_D0[0x8]; // 0x00D0(0x0008)
	F_51befbf39e _1c54d011cf; // 0x00D8(0x0070)  (CPF_NativeAccessSpecifierPrivate)
	char pad_148[0x8]; // 0x0148(0x0008)
};

// Class MovieSceneTracks.MovieSceneByteTrack
// Reflected property span: 0x00F0 (Inherited: 0x00E0)
struct UMovieSceneByteTrack : UMovieScenePropertyTrack
{
public:
	UEnum* Enum; // 0x00E0(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_E8[0x8]; // 0x00E8(0x0008)
};

// Class MovieSceneTracks.MovieSceneCameraAnimTrack
// Reflected property span: 0x00D0 (Inherited: 0x00C0)
struct UMovieSceneCameraAnimTrack : UMovieSceneNameableTrack
{
public:
	// TArray<UMovieSceneSection*> _9686541ebf; // 0x00B8(0x0010) reflected superclass-tail reuse
	char pad_C0[0x10]; // 0x00C0(0x0010)
};

// Class MovieSceneTracks.MovieSceneCameraCutSection
// Reflected property span: 0x00E0 (Inherited: 0x00D0)
struct UMovieSceneCameraCutSection : UMovieSceneSection
{
public:
	FGuid _3a73a316ea; // 0x00D0(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class MovieSceneTracks.MovieSceneCameraCutTrack
// Reflected property span: 0x00D0 (Inherited: 0x00C0)
struct UMovieSceneCameraCutTrack : UMovieSceneNameableTrack
{
public:
	// TArray<UMovieSceneSection*> Sections; // 0x00B8(0x0010) reflected superclass-tail reuse
	char pad_C0[0x10]; // 0x00C0(0x0010)
};

// Class MovieSceneTracks.MovieSceneCameraShakeTrack
// Reflected property span: 0x00D0 (Inherited: 0x00C0)
struct UMovieSceneCameraShakeTrack : UMovieSceneNameableTrack
{
public:
	// TArray<UMovieSceneSection*> _6a8c7c35ec; // 0x00B8(0x0010) reflected superclass-tail reuse
	char pad_C0[0x10]; // 0x00C0(0x0010)
};

// Class MovieSceneTracks.MovieSceneCinematicShotTrack
// Reflected property span: 0x00D0 (Inherited: 0x00D0)
struct UMovieSceneCinematicShotTrack : UMovieSceneSubTrack
{
public:
};

// Class MovieSceneTracks.MovieSceneColorSection
// Reflected property span: 0x02A0 (Inherited: 0x00D0)
struct UMovieSceneColorSection : UMovieSceneSection
{
public:
	char pad_D0[0x8]; // 0x00D0(0x0008)
	FRichCurve _7c26358cfe; // 0x00D8(0x0070)  (CPF_NativeAccessSpecifierPrivate)
	FRichCurve _f871f449f1; // 0x0148(0x0070)  (CPF_NativeAccessSpecifierPrivate)
	FRichCurve _588238f9e1; // 0x01B8(0x0070)  (CPF_NativeAccessSpecifierPrivate)
	FRichCurve _5e28dfcc84; // 0x0228(0x0070)  (CPF_NativeAccessSpecifierPrivate)
	char pad_298[0x8]; // 0x0298(0x0008)
};

// Class MovieSceneTracks.MovieSceneColorTrack
// Reflected property span: 0x00F0 (Inherited: 0x00E0)
struct UMovieSceneColorTrack : UMovieScenePropertyTrack
{
public:
	bool bIsSlateColor; // 0x00E0(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_E1[0xF]; // 0x00E1(0x000F)
};

// Class MovieSceneTracks.MovieSceneEventTrack
// Reflected property span: 0x00E0 (Inherited: 0x00C0)
struct UMovieSceneEventTrack : UMovieSceneNameableTrack
{
public:
	// bool _0423d9e60b : 1; // 0x00B8(0x01) mask 0x01 reflected superclass-tail reuse
	// bool _4df9b8c5c2 : 1; // 0x00B8(0x01) mask 0x02 reflected superclass-tail reuse
	// E_4894de2550 _899e8acf0d; // 0x00BC(0x0001) reflected superclass-tail reuse
	TArray<FMovieSceneObjectBindingID> EventReceivers; // 0x00C0(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<UMovieSceneSection*> Sections; // 0x00D0(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
};

// Class MovieSceneTracks.MovieSceneFadeTrack
// Reflected property span: 0x00E0 (Inherited: 0x00E0)
struct UMovieSceneFadeTrack : UMovieSceneFloatTrack
{
public:
};

// Class MovieSceneTracks.MovieSceneFloatSection
// Reflected property span: 0x0150 (Inherited: 0x00D0)
struct UMovieSceneFloatSection : UMovieSceneSection
{
public:
	char pad_D0[0x8]; // 0x00D0(0x0008)
	FRichCurve _8a6e1cf21a; // 0x00D8(0x0070)  (CPF_NativeAccessSpecifierPrivate)
	char pad_148[0x8]; // 0x0148(0x0008)
};

// Class MovieSceneTracks.MovieSceneFloatTrack
// Reflected property span: 0x00E0 (Inherited: 0x00E0)
struct UMovieSceneFloatTrack : UMovieScenePropertyTrack
{
public:
};

// Class MovieSceneTracks.MovieSceneLevelVisibilityTrack
// Reflected property span: 0x00D0 (Inherited: 0x00C0)
struct UMovieSceneLevelVisibilityTrack : UMovieSceneNameableTrack
{
public:
	// TArray<UMovieSceneSection*> Sections; // 0x00B8(0x0010) reflected superclass-tail reuse
	char pad_C0[0x10]; // 0x00C0(0x0010)
};

// Class MovieSceneTracks.MovieSceneMaterialParameterCollectionTrack
// Reflected property span: 0x00D0 (Inherited: 0x00D0)
struct UMovieSceneMaterialParameterCollectionTrack : U_8b765939d6
{
public:
	// UMaterialParameterCollection* MPC; // 0x00C8(0x0008) reflected superclass-tail reuse
};

// Class MovieSceneTracks.MovieSceneParameterSection
// Reflected property span: 0x0100 (Inherited: 0x00D0)
struct UMovieSceneParameterSection : UMovieSceneSection
{
public:
	TArray<F_3fdb2a6703> _2fd066c8cc; // 0x00D0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TArray<F_a2ac3f7472> _f70d6947e5; // 0x00E0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TArray<F_0dd542ac3a> _9689a6fe34; // 0x00F0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
};

// Class MovieSceneTracks.MovieSceneParticleSection
// Reflected property span: 0x0140 (Inherited: 0x00D0)
struct UMovieSceneParticleSection : UMovieSceneSection
{
public:
	F_51befbf39e _4bdfd93100; // 0x00D0(0x0070)  (CPF_NativeAccessSpecifierPrivate)
};

// Class MovieSceneTracks.MovieSceneParticleTrack
// Reflected property span: 0x00D0 (Inherited: 0x00C0)
struct UMovieSceneParticleTrack : UMovieSceneNameableTrack
{
public:
	// TArray<UMovieSceneSection*> _7efe647bd5; // 0x00B8(0x0010) reflected superclass-tail reuse
	char pad_C0[0x10]; // 0x00C0(0x0010)
};

// Class MovieSceneTracks.MovieScenePropertyTrack
// Reflected property span: 0x00E0 (Inherited: 0x00C0)
struct UMovieScenePropertyTrack : UMovieSceneNameableTrack
{
public:
	// FName PropertyName; // 0x00B8(0x0008) reflected superclass-tail reuse
	FString PropertyPath; // 0x00C0(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<UMovieSceneSection*> Sections; // 0x00D0(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class MovieSceneTracks.MovieSceneSkeletalAnimationSection
// Reflected property span: 0x0190 (Inherited: 0x00D0)
struct UMovieSceneSkeletalAnimationSection : UMovieSceneSection
{
public:
	F_cb8b08d19e Params; // 0x00D0(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	UAnimSequence* AnimSequence; // 0x0160(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UAnimSequenceBase* Animation; // 0x0168(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float StartOffset; // 0x0170(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float EndOffset; // 0x0174(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float PlayRate; // 0x0178(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool bReverse : 1; // 0x017C(0x01) mask 0x01
	char pad_17C_1 : 7; // 0x017C(0x01)
	char pad_17D[0x3]; // 0x017D(0x0003)
	FName SlotName; // 0x0180(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_188[0x8]; // 0x0188(0x0008)
};

// Class MovieSceneTracks.MovieSceneSkeletalAnimationTrack
// Reflected property span: 0x00D0 (Inherited: 0x00C0)
struct UMovieSceneSkeletalAnimationTrack : UMovieSceneNameableTrack
{
public:
	// TArray<UMovieSceneSection*> _27239f250a; // 0x00B8(0x0010) reflected superclass-tail reuse
	char pad_C0[0x10]; // 0x00C0(0x0010)
};

// Class MovieSceneTracks.MovieSceneSlomoTrack
// Reflected property span: 0x00E0 (Inherited: 0x00E0)
struct UMovieSceneSlomoTrack : UMovieSceneFloatTrack
{
public:
};

// Class MovieSceneTracks.MovieSceneSpawnTrack
// Reflected property span: 0x00E0 (Inherited: 0x00C0)
struct UMovieSceneSpawnTrack : UMovieSceneTrack
{
public:
	// TArray<UMovieSceneSection*> Sections; // 0x00B8(0x0010) reflected superclass-tail reuse
	char pad_C0[0x8]; // 0x00C0(0x0008)
	FGuid _0b9ad004b8; // 0x00C8(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_D8[0x8]; // 0x00D8(0x0008)
};

// Class MovieSceneTracks.MovieSceneStringTrack
// Reflected property span: 0x00E0 (Inherited: 0x00E0)
struct UMovieSceneStringTrack : UMovieScenePropertyTrack
{
public:
};

// Class MovieSceneTracks.MovieSceneSubTrack
// Reflected property span: 0x00D0 (Inherited: 0x00C0)
struct UMovieSceneSubTrack : UMovieSceneNameableTrack
{
public:
	// TArray<UMovieSceneSection*> Sections; // 0x00B8(0x0010) reflected superclass-tail reuse
	char pad_C0[0x10]; // 0x00C0(0x0010)
};

// Class MovieSceneTracks.MovieSceneVectorSection
// Reflected property span: 0x02A0 (Inherited: 0x00D0)
struct UMovieSceneVectorSection : UMovieSceneSection
{
public:
	char pad_D0[0x8]; // 0x00D0(0x0008)
	FRichCurve Curves[4]; // 0x00D8(0x01C0)  (CPF_NativeAccessSpecifierPrivate)
	int32_t _3d22f914ec; // 0x0298(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_29C[0x4]; // 0x029C(0x0004)
};

// Class MovieSceneTracks.MovieSceneVectorTrack
// Reflected property span: 0x00F0 (Inherited: 0x00E0)
struct UMovieSceneVectorTrack : UMovieScenePropertyTrack
{
public:
	int32_t _b2cbd1939f; // 0x00E0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_E4[0xC]; // 0x00E4(0x000C)
};

// Class MovieSceneTracks.MovieSceneVisibilityTrack
// Reflected property span: 0x00E0 (Inherited: 0x00E0)
struct UMovieSceneVisibilityTrack : UMovieSceneBoolTrack
{
public:
};

// Class MovieSceneTracks.*10411556af
// Reflected property span: 0x0160 (Inherited: 0x00E0)
struct U_10411556af : U_b0bbcf8873
{
public:
	FRichCurve _68470ec091; // 0x00E0(0x0070)  (CPF_Edit, CPF_NativeAccessSpecifierPrivate)
	EMovieScene3DPathSection_Axis _9f0130f397; // 0x0150(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	EMovieScene3DPathSection_Axis _2edac3eed8; // 0x0151(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_152[0x2]; // 0x0152(0x0002)
	bool bFollow : 1; // 0x0154(0x01) mask 0x01
	bool _710b34c23a : 1; // 0x0154(0x01) mask 0x02
	bool _e2e343e091 : 1; // 0x0154(0x01) mask 0x04
	char pad_154_3 : 5; // 0x0154(0x01)
	char pad_155[0xB]; // 0x0155(0x000B)
};

// Class MovieSceneTracks.*1f414ab809
// Reflected property span: 0x00E0 (Inherited: 0x00E0)
struct U_1f414ab809 : UMovieScenePropertyTrack
{
public:
};

// Class MovieSceneTracks.*22591a73f6
// Reflected property span: 0x0150 (Inherited: 0x0140)
struct U_22591a73f6 : U_3e84a33f71
{
public:
	// FText DisplayName; // 0x0138(0x0018) reflected superclass-tail reuse
	char pad_140[0x10]; // 0x0140(0x0010)
};

// Class MovieSceneTracks.*2a5c66c99c
// Reflected property span: 0x0150 (Inherited: 0x0150)
struct U_2a5c66c99c : UMovieSceneFloatSection
{
public:
};

// Class MovieSceneTracks.*36e926499d
// Reflected property span: 0x0160 (Inherited: 0x0150)
struct U_36e926499d : UMovieSceneFloatSection
{
public:
	// FLinearColor _dc83975213; // 0x0148(0x0010) reflected superclass-tail reuse
	char pad_150[0x8]; // 0x0150(0x0008)
	bool _dc4119702a : 1; // 0x0158(0x01) mask 0x01
	char pad_158_1 : 7; // 0x0158(0x01)
	char pad_159[0x7]; // 0x0159(0x0007)
};

// Class MovieSceneTracks.*3e84a33f71
// Reflected property span: 0x0140 (Inherited: 0x00D0)
struct U_3e84a33f71 : UMovieSceneSection
{
public:
	F_f8b3ea1e60 Parameters; // 0x00D0(0x0014)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float StartOffset; // 0x00E4(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float TimeScale; // 0x00E8(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float PrerollTime; // 0x00EC(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UMovieSceneSequence* _ee722e9720; // 0x00F0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TLazyObjectPtr<AActor> _07902df335; // 0x00F8(0x001C)  (CPF_Edit, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_114[0x4]; // 0x0114(0x0004)
	FString _e21532ea8b; // 0x0118(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FDirectoryPath _cba45795fa; // 0x0128(0x0010)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_138[0x8]; // 0x0138(0x0008)
};

// Class MovieSceneTracks.*418bab1e61
// Reflected property span: 0x0150 (Inherited: 0x00D0)
struct U_418bab1e61 : UMovieSceneSection
{
public:
	char pad_D0[0x8]; // 0x00D0(0x0008)
	F_51befbf39e _81f918144c; // 0x00D8(0x0070)  (CPF_NativeAccessSpecifierPrivate)
	char pad_148[0x8]; // 0x0148(0x0008)
};

// Class MovieSceneTracks.*46b6e54899
// Reflected property span: 0x0110 (Inherited: 0x00D0)
struct U_46b6e54899 : UMovieSceneSection
{
public:
	F_ce8f1743b1 _48defdba5e; // 0x00D0(0x0020)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UCameraShake> ShakeClass; // 0x00F0(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PlayScale; // 0x00F8(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECameraAnimPlaySpace PlaySpace; // 0x00FC(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_FD[0x3]; // 0x00FD(0x0003)
	FRotator UserDefinedPlaySpace; // 0x0100(0x000C)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_10C[0x4]; // 0x010C(0x0004)
};

// Class MovieSceneTracks.*65b43d6ffd
// Reflected property span: 0x0150 (Inherited: 0x00D0)
struct U_65b43d6ffd : UMovieSceneSection
{
public:
	char pad_D0[0x8]; // 0x00D0(0x0008)
	F_04f53860a6 _04f53860a6; // 0x00D8(0x0078)  (CPF_NativeAccessSpecifierPrivate)
};

// Class MovieSceneTracks.*7d414a1940
// Reflected property span: 0x0100 (Inherited: 0x00E0)
struct U_7d414a1940 : U_b0bbcf8873
{
public:
	FName _ad1cf4250a; // 0x00E0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _db80f7b751; // 0x00E8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _505690be2c : 1; // 0x00F0(0x01) mask 0x01
	bool _e5cf649654 : 1; // 0x00F0(0x01) mask 0x02
	bool _eb8baaf868 : 1; // 0x00F0(0x01) mask 0x04
	bool _19b95940e3 : 1; // 0x00F0(0x01) mask 0x08
	bool _8dd8ad5fb3 : 1; // 0x00F0(0x01) mask 0x10
	bool _b940bec784 : 1; // 0x00F0(0x01) mask 0x20
	char pad_F0_6 : 2; // 0x00F0(0x01)
	char pad_F1[0xF]; // 0x00F1(0x000F)
};

// Class MovieSceneTracks.*80e2b95a2e
// Reflected property span: 0x0170 (Inherited: 0x00D0)
struct U_80e2b95a2e : UMovieSceneSection
{
public:
	char pad_D0[0x8]; // 0x00D0(0x0008)
	F_51befbf39e _5f40bbfe69; // 0x00D8(0x0070)  (CPF_NativeAccessSpecifierPrivate)
	char pad_148[0x10]; // 0x0148(0x0010)
	TArray<FString> _877ab92d4c; // 0x0158(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	char pad_168[0x8]; // 0x0168(0x0008)
};

// Class MovieSceneTracks.*86de1e839d
// Reflected property span: 0x00F0 (Inherited: 0x00E0)
struct U_86de1e839d : UMovieScenePropertyTrack
{
public:
	UEnum* Enum; // 0x00E0(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_E8[0x8]; // 0x00E8(0x0008)
};

// Class MovieSceneTracks.*8a80154366
// Reflected property span: 0x00E0 (Inherited: 0x00E0)
struct U_8a80154366 : UMovieScenePropertyTrack
{
public:
};

// Class MovieSceneTracks.*8b765939d6
// Reflected property span: 0x00D0 (Inherited: 0x00C0)
struct U_8b765939d6 : UMovieSceneNameableTrack
{
public:
	// TArray<UMovieSceneSection*> Sections; // 0x00B8(0x0010) reflected superclass-tail reuse
	char pad_C0[0x10]; // 0x00C0(0x0010)
};

// Class MovieSceneTracks.*8f0d5d6268
// Reflected property span: 0x0110 (Inherited: 0x00D0)
struct U_8f0d5d6268 : UMovieSceneSection
{
public:
	F_ff09b3b69d _3b1eda66d9; // 0x00D0(0x0020)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	UCameraAnim* CameraAnim; // 0x00F0(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float PlayRate; // 0x00F8(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float PlayScale; // 0x00FC(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float BlendInTime; // 0x0100(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float BlendOutTime; // 0x0104(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool bLooping; // 0x0108(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_109[0x7]; // 0x0109(0x0007)
};

// Class MovieSceneTracks.*9b4babfc5f
// Reflected property span: 0x0150 (Inherited: 0x00D0)
struct U_9b4babfc5f : UMovieSceneSection
{
public:
	char pad_D0[0x8]; // 0x00D0(0x0008)
	F_51befbf39e _3dbb91509e; // 0x00D8(0x0070)  (CPF_NativeAccessSpecifierPrivate)
	char pad_148[0x8]; // 0x0148(0x0008)
};

// Class MovieSceneTracks.*a0f9a2bc4d
// Reflected property span: 0x00D0 (Inherited: 0x00C0)
struct U_a0f9a2bc4d : UMovieSceneNameableTrack
{
public:
	// TArray<UMovieSceneSection*> Sections; // 0x00B8(0x0010) reflected superclass-tail reuse
	char pad_C0[0x10]; // 0x00C0(0x0010)
};

// Class MovieSceneTracks.*a3efed9987
// Reflected property span: 0x00D0 (Inherited: 0x00D0)
struct U_a3efed9987 : U_8b765939d6
{
public:
	// int32_t MaterialIndex; // 0x00C8(0x0004) reflected superclass-tail reuse
};

// Class MovieSceneTracks.*b0bbcf8873
// Reflected property span: 0x00E0 (Inherited: 0x00D0)
struct U_b0bbcf8873 : UMovieSceneSection
{
public:
	FGuid _4ddd58451a; // 0x00D0(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class MovieSceneTracks.*b5c74ffb64
// Reflected property span: 0x01E0 (Inherited: 0x00D0)
struct U_b5c74ffb64 : UMovieSceneSection
{
public:
	F_e52f27c5d8 Events; // 0x00D0(0x0068)  (CPF_Deprecated, CPF_NativeAccessSpecifierPrivate)
	F_5db13fdf21 EventData; // 0x0138(0x0020)  (CPF_NativeAccessSpecifierPrivate)
	char pad_158[0x88]; // 0x0158(0x0088)
};

// Class MovieSceneTracks.*ba47e8a5b6
// Reflected property span: 0x0150 (Inherited: 0x0150)
struct U_ba47e8a5b6 : UMovieSceneBoolSection
{
public:
};

// Class MovieSceneTracks.*bf2a6678e9
// Reflected property span: 0x00F0 (Inherited: 0x00D0)
struct U_bf2a6678e9 : UMovieSceneSection
{
public:
	ELevelVisibility Visibility; // 0x00D0(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_D1[0x7]; // 0x00D1(0x0007)
	TArray<FName> _b7f70fc42d; // 0x00D8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	char pad_E8[0x8]; // 0x00E8(0x0008)
};

// Class MovieSceneTracks.*cb34008d2a
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_cb34008d2a : UInterface
{
public:

	FTransform BP_GetTransformOrigin() const; // Function BP_GetTransformOrigin // flags 0x5C880800  (FUNC_Event, FUNC_Protected, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent, FUNC_BlueprintPure, FUNC_Const)
};

// Class MovieSceneTracks.*d6724c64ff
// Reflected property span: 0x00E0 (Inherited: 0x00E0)
struct U_d6724c64ff : UMovieScenePropertyTrack
{
public:
};

