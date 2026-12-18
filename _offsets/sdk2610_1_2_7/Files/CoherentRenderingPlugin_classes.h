// Class CoherentRenderingPlugin.CoherentRenderingSettings
// Reflected property span: 0x0040 (Inherited: 0x0028)
struct UCoherentRenderingSettings : UObject
{
public:
	ECoherentRenderingSettingsSeverity RenderingLogSeverity; // 0x0028(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool ShowWarningsOnScreen; // 0x0029(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool EnablePerformanceWarnings; // 0x002A(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2B[0x5]; // 0x002B(0x0005)
	FString DeveloperOptions; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

