// Class UdpMessaging.UdpMessagingSettings
// Reflected property span: 0x00A0 (Inherited: 0x0028)
struct UUdpMessagingSettings : UObject
{
public:
	bool EnableTransport; // 0x0028(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29[0x7]; // 0x0029(0x0007)
	FString UnicastEndpoint; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MulticastEndpoint; // 0x0040(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t MulticastTimeToLive; // 0x0050(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_51[0x7]; // 0x0051(0x0007)
	TArray<FString> StaticEndpoints; // 0x0058(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	bool EnableTunnel; // 0x0068(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_69[0x7]; // 0x0069(0x0007)
	FString TunnelUnicastEndpoint; // 0x0070(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString TunnelMulticastEndpoint; // 0x0080(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> RemoteTunnelEndpoints; // 0x0090(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
};

