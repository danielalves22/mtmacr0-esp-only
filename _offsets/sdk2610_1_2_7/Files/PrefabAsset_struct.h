// Enum PrefabAsset.EPrefabVisualizerType
enum class EPrefabVisualizerType : uint8_t {
	WireBox = 0,
	WireSphere = 1,
	EPrefabVisualizerType_MAX = 2,
};

// ScriptStruct PrefabAsset.*defccdfd3c
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_defccdfd3c
{
public:
	bool bImportant : 1; // 0x0000(0x01) mask 0x01
	char pad_0_1 : 7; // 0x0000(0x01)
	char pad_1[0x3]; // 0x0001(0x0003)
	E_54d6e51403 IndoorOutdoor; // 0x0004(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLightingChannels LightingChannels; // 0x0005(0x0003)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	TArray<UMaterialInterface*> OverrideMaterials; // 0x0008(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString ParentPrefab; // 0x0018(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

