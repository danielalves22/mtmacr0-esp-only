// ScriptStruct AssetRegistry.AssetBundleData
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FAssetBundleData
{
public:
	TArray<FAssetBundleEntry> Bundles; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AssetRegistry.AssetBundleEntry
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FAssetBundleEntry
{
public:
	FPrimaryAssetId BundleScope; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName BundleName; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FStringAssetReference> BundleAssets; // 0x0018(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

