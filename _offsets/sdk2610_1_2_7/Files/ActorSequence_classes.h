// Class ActorSequence.ActorSequence
// Reflected property span: 0x0360 (Inherited: 0x0330)
struct UActorSequence : UMovieSceneSequence
{
public:
	UMovieScene* MovieScene; // 0x0330(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	F_10fd4d71e9 _cfa5305d26; // 0x0338(0x0020)  (CPF_NativeAccessSpecifierPrivate)
	char pad_358[0x8]; // 0x0358(0x0008)
};

// Class ActorSequence.ActorSequenceComponent
// Reflected property span: 0x0240 (Inherited: 0x0200)
struct UActorSequenceComponent : UActorComponent
{
public:
	// FMovieSceneSequencePlaybackSettings _1e10e80916; // 0x01F8(0x0030) reflected superclass-tail reuse
	char pad_200[0x28]; // 0x0200(0x0028)
	UActorSequence* Sequence; // 0x0228(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_028f8dfeeb* SequencePlayer; // 0x0230(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _bc39c3d90f; // 0x0238(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_239[0x7]; // 0x0239(0x0007)
};

// Class ActorSequence.*028f8dfeeb
// Reflected property span: 0x0700 (Inherited: 0x0700)
struct U_028f8dfeeb : U_fa29ac2bce
{
public:
};

