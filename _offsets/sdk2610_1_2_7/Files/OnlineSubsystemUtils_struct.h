// Enum OnlineSubsystemUtils.EBeaconConnectionState
enum class EBeaconConnectionState : uint8_t {
	Invalid = 0,
	Closed = 1,
	Pending = 2,
	Open = 3,
	EBeaconConnectionState_MAX = 4,
};

// Enum OnlineSubsystemUtils.EClientRequestType
enum class EClientRequestType : uint8_t {
	NonePending = 0,
	ExistingSessionReservation = 1,
	ReservationUpdate = 2,
	EmptyServerReservation = 3,
	Reconnect = 4,
	Abandon = 5,
	EClientRequestType_MAX = 6,
};

// Enum OnlineSubsystemUtils.EPartyReservationResult
enum class EPartyReservationResult : uint8_t {
	NoResult = 0,
	RequestPending = 1,
	GeneralError = 2,
	PartyLimitReached = 3,
	IncorrectPlayerCount = 4,
	RequestTimedOut = 5,
	ReservationDuplicate = 6,
	ReservationNotFound = 7,
	ReservationAccepted = 8,
	ReservationDenied = 9,
	ReservationDenied_Banned = 10,
	ReservationRequestCanceled = 11,
	ReservationInvalid = 12,
	BadSessionId = 13,
	EPartyReservationResult_MAX = 14,
};

// ScriptStruct OnlineSubsystemUtils.PIELoginSettingsInternal
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct FPIELoginSettingsInternal
{
public:
	FString ID; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Token; // 0x0010(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Transient, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Type; // 0x0020(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<uint8_t> TokenBytes; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct OnlineSubsystemUtils.*5360cddaa2
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_5360cddaa2
{
public:
	int32_t TeamNum; // 0x0000(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	FUniqueNetIdRepl _a133f1fc3f; // 0x0008(0x0018)  (CPF_Transient, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_95122fa4de> _9e2a3d82f7; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct OnlineSubsystemUtils.*95122fa4de
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_95122fa4de
{
public:
	FUniqueNetIdRepl UniqueId; // 0x0000(0x0018)  (CPF_Transient, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString _30364974a0; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ElapsedTime; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
};

// ScriptStruct OnlineSubsystemUtils.*baf5b788f1
// Reflected property span: 0x0108 (Inherited: 0x0000)
struct F_baf5b788f1
{
public:
	char pad_0[0x108]; // 0x0000(0x0108)
};

