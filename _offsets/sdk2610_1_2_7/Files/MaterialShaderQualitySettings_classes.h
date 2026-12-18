// Class MaterialShaderQualitySettings.MaterialShaderQualitySettings
// Reflected property span: 0x0078 (Inherited: 0x0028)
struct UMaterialShaderQualitySettings : UObject
{
public:
	TMap<FName, UShaderPlatformQualitySettings*> _29f3561d85; // 0x0028(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
};

// Class MaterialShaderQualitySettings.ShaderPlatformQualitySettings
// Reflected property span: 0x0040 (Inherited: 0x0028)
struct UShaderPlatformQualitySettings : UObject
{
public:
	FMaterialQualityOverrides QualityOverrides[3]; // 0x0028(0x0012)  (CPF_Edit, CPF_Config, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_3A[0x6]; // 0x003A(0x0006)
};

