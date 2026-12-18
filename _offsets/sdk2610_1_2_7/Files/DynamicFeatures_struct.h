// Enum DynamicFeatures.EDynamicFeatureEventType
enum class EDynamicFeatureEventType : uint8_t {
	None = 0,
	Receiver_Added = 1,
	Receiver_Removed = 2,
	ExtensionHandler_Added = 3,
	ExtensionHandler_Removed = 4,
	Max = 5,
	EDynamicFeatureEventType_MAX = 6,
};

// Enum DynamicFeatures.EDynamicFeatureTargetState
enum class EDynamicFeatureTargetState : uint8_t {
	Registered = 0,
	Activated = 1,
	Count = 2,
	EDynamicFeatureTargetState_MAX = 3,
};

// ScriptStruct DynamicFeatures.*0f54deccf2
// Reflected property span: 0x0048 (Inherited: 0x0000)
struct F_0f54deccf2
{
public:
	TSoftClassPtr<AActor> _0dcc8c604b; // 0x0000(0x0020)  (CPF_Edit, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSoftClassPtr<UActorComponent> _743ee05111; // 0x0020(0x0020)  (CPF_Edit, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _488f54f217 : 1; // 0x0040(0x01) mask 0x01
	bool _1fb78e010c : 1; // 0x0040(0x01) mask 0x02
	char pad_40_2 : 6; // 0x0040(0x01)
	char pad_41[0x7]; // 0x0041(0x0007)
};

// ScriptStruct DynamicFeatures.*1109681345
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_1109681345
{
public:
	char pad_0[0x10]; // 0x0000(0x0010)
};

// ScriptStruct DynamicFeatures.*eca089203e
// Reflected property span: 0x00A0 (Inherited: 0x0000)
struct F_eca089203e
{
public:
	char pad_0[0x90]; // 0x0000(0x0090)
	UDynamicFeatureData* DynamicFeatureData; // 0x0090(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_98[0x8]; // 0x0098(0x0008)
};

