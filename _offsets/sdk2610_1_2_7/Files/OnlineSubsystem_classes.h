// Class OnlineSubsystem.NamedInterfaces
// Reflected property span: 0x00C0 (Inherited: 0x0028)
struct UNamedInterfaces : UObject
{
public:
	TArray<F_3f9be0eb37> _4709a88673; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TArray<FNamedInterfaceDef> NamedInterfaceDefs; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_Config, CPF_NativeAccessSpecifierPrivate)
	char pad_48[0x78]; // 0x0048(0x0078)
};

// Class OnlineSubsystem.*9d39b2b15a
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_9d39b2b15a : UInterface
{
public:

	void OnMatchEnded(FString Match); // Function OnMatchEnded // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void OnMatchReceivedTurn(FString Match, bool bDidBecomeActive); // Function OnMatchReceivedTurn // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
};

