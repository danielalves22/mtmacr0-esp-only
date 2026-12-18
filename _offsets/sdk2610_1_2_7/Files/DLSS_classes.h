// Class DLSS.DLSSOverrideSettings
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct UDLSSOverrideSettings : UObject
{
public:
	EDLSSSettingOverride EnableDLSSInEditorViewportsOverride; // 0x0028(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EDLSSSettingOverride EnableScreenpercentageManipulationInDLSSEditorViewportsOverride; // 0x0029(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EDLSSSettingOverride EnableDLSSInPlayInEditorViewportsOverride; // 0x002A(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bShowDLSSIncompatiblePluginsToolsWarnings; // 0x002B(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EDLSSSettingOverride ShowDLSSSDebugOnScreenMessages; // 0x002C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2D[0x3]; // 0x002D(0x0003)
};

// Class DLSS.DLSSSettings
// Reflected property span: 0x0060 (Inherited: 0x0028)
struct UDLSSSettings : UObject
{
public:
	bool bEnableDLSSD3D12; // 0x0028(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnableDLSSD3D11; // 0x0029(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnableDLSSInEditorViewports; // 0x002A(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnableScreenpercentageManipulationInDLSSEditorViewports; // 0x002B(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnableDLSSInPlayInEditorViewports; // 0x002C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bShowDLSSSDebugOnScreenMessages; // 0x002D(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2E[0x2]; // 0x002E(0x0002)
	FString GenericDLSSBinaryPath; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_EditConst, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bGenericDLSSBinaryExists; // 0x0040(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_41[0x3]; // 0x0041(0x0003)
	uint32_t NVIDIANGXApplicationId; // 0x0044(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString CustomDLSSBinaryPath; // 0x0048(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_EditConst, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bCustomDLSSBinaryExists; // 0x0058(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAllowOTAUpdate; // 0x0059(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EDLSSPreset DLAAPreset; // 0x005A(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5B[0x1]; // 0x005B(0x0001)
	EDLSSPreset DLSSQualityPreset; // 0x005C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EDLSSPreset DLSSBalancedPreset; // 0x005D(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EDLSSPreset DLSSPerformancePreset; // 0x005E(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EDLSSPreset DLSSUltraPerformancePreset; // 0x005F(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

