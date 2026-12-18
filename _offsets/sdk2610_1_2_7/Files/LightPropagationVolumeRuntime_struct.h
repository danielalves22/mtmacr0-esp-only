// ScriptStruct LightPropagationVolumeRuntime.*552897652c
// Reflected property span: 0x0040 (Inherited: 0x0000)
struct F_552897652c
{
public:
	bool bOverride_LPVIntensity : 1; // 0x0000(0x01) mask 0x01
	bool bOverride_LPVDirectionalOcclusionIntensity : 1; // 0x0000(0x01) mask 0x02
	bool bOverride_LPVDirectionalOcclusionRadius : 1; // 0x0000(0x01) mask 0x04
	bool bOverride_LPVDiffuseOcclusionExponent : 1; // 0x0000(0x01) mask 0x08
	bool bOverride_LPVSpecularOcclusionExponent : 1; // 0x0000(0x01) mask 0x10
	bool bOverride_LPVDiffuseOcclusionIntensity : 1; // 0x0000(0x01) mask 0x20
	bool bOverride_LPVSpecularOcclusionIntensity : 1; // 0x0000(0x01) mask 0x40
	bool bOverride_LPVSize : 1; // 0x0000(0x01) mask 0x80
	bool bOverride_LPVSecondaryOcclusionIntensity : 1; // 0x0001(0x01) mask 0x01
	bool bOverride_LPVSecondaryBounceIntensity : 1; // 0x0001(0x01) mask 0x02
	bool bOverride_LPVGeometryVolumeBias : 1; // 0x0001(0x01) mask 0x04
	bool bOverride_LPVVplInjectionBias : 1; // 0x0001(0x01) mask 0x08
	bool bOverride_LPVEmissiveInjectionIntensity : 1; // 0x0001(0x01) mask 0x10
	char pad_1_5 : 3; // 0x0001(0x01)
	char pad_2[0x2]; // 0x0002(0x0002)
	float LPVIntensity; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVVplInjectionBias; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVSize; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVSecondaryOcclusionIntensity; // 0x0010(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVSecondaryBounceIntensity; // 0x0014(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVGeometryVolumeBias; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVEmissiveInjectionIntensity; // 0x001C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVDirectionalOcclusionIntensity; // 0x0020(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVDirectionalOcclusionRadius; // 0x0024(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVDiffuseOcclusionExponent; // 0x0028(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVSpecularOcclusionExponent; // 0x002C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVDiffuseOcclusionIntensity; // 0x0030(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVSpecularOcclusionIntensity; // 0x0034(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVFadeRange; // 0x0038(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LPVDirectionalOcclusionFadeRange; // 0x003C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

