// Enum ActorSequence.EActorSequenceObjectReferenceType
enum class EActorSequenceObjectReferenceType : uint8_t {
	ContextActor = 0,
	ExternalActor = 1,
	Component = 2,
	EActorSequenceObjectReferenceType_MAX = 3,
};

// ScriptStruct ActorSequence.*07c737d857
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_07c737d857
{
public:
	TArray<F_ffa83525a3> Array; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct ActorSequence.*10fd4d71e9
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_10fd4d71e9
{
public:
	TArray<FGuid> _503214d8f5; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TArray<F_07c737d857> References; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct ActorSequence.*ffa83525a3
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_ffa83525a3
{
public:
	EActorSequenceObjectReferenceType Type; // 0x0000(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_1[0x3]; // 0x0001(0x0003)
	FGuid _b06f57b1c1; // 0x0004(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_14[0x4]; // 0x0014(0x0004)
	FString _ba4a85b0c5; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

