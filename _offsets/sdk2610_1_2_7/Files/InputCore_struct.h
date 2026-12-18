// Enum InputCore.EConsoleForGamepadLabels
enum class EConsoleForGamepadLabels : uint8_t {
	None = 0,
	XBoxOne = 1,
	PS4 = 2,
	EConsoleForGamepadLabels_MAX = 3,
};

// Enum InputCore.EControllerHand
enum class EControllerHand : uint8_t {
	Left = 0,
	Right = 1,
	Pad = 2,
	ExternalCamera = 3,
	Gun = 4,
	Special_1 = 5,
	Special_2 = 6,
	Special_3 = 7,
	Special_4 = 8,
	Special_5 = 9,
	Special_6 = 10,
	Special_7 = 11,
	Special_8 = 12,
	Special_9 = 13,
	EControllerHand_MAX = 14,
};

// Enum InputCore.ETouchIndex
enum class ETouchIndex : uint8_t {
	Touch1 = 0,
	Touch2 = 1,
	Touch3 = 2,
	Touch4 = 3,
	Touch5 = 4,
	Touch6 = 5,
	Touch7 = 6,
	Touch8 = 7,
	Touch9 = 8,
	Touch10 = 9,
	ETouchIndex_MAX = 10,
};

// Enum InputCore.ETouchType
enum class ETouchType : uint8_t {
	Began = 0,
	Moved = 1,
	Stationary = 2,
	Ended = 3,
	NumTypes = 4,
	ETouchType_MAX = 5,
};

// ScriptStruct InputCore.Key
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FKey
{
public:
	FName KeyName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_8[0x10]; // 0x0008(0x0010)
};

