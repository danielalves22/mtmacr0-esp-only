// Class DynamicFeatures.DefaultDynamicFeaturePolicy
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct UDefaultDynamicFeaturePolicy : U_46b328316c
{
public:
};

// Class DynamicFeatures.DynamicFeatureData
// Reflected property span: 0x0058 (Inherited: 0x0030)
struct UDynamicFeatureData : UPrimaryDataAsset
{
public:
	UDynamicFeatureEntryDefinition* FeatureEntryDefinition; // 0x0030(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<U_3eefdb8c15*> Actions; // 0x0038(0x0010)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	TArray<FPrimaryAssetTypeInfo> PrimaryAssetTypesToScan; // 0x0048(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// Class DynamicFeatures.DynamicFeatureEntryDefinition
// Reflected property span: 0x0040 (Inherited: 0x0030)
struct UDynamicFeatureEntryDefinition : UPrimaryDataAsset
{
public:
	TArray<FString> DynamicFeaturesToEnable; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// Class DynamicFeatures.DynamicFeatureEntrySessionDefinition
// Reflected property span: 0x00A0 (Inherited: 0x0040)
struct UDynamicFeatureEntrySessionDefinition : UDynamicFeatureEntryDefinition
{
public:
	FPrimaryAssetId MapID; // 0x0040(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TMap<FString, FString> ExtraArgs; // 0x0050(0x0050)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// Class DynamicFeatures.DynamicFeatureManagerComponent
// Reflected property span: 0x0320 (Inherited: 0x0200)
struct UDynamicFeatureManagerComponent : UActorComponent
{
public:
	// FString _014ed169bf; // 0x01F8(0x0010) reflected superclass-tail reuse
	char pad_200[0x8]; // 0x0200(0x0008)
	TArray<FString> _b8843d71ab; // 0x0208(0x0010)  (CPF_Net, CPF_ZeroConstructor, CPF_RepNotify, CPF_NativeAccessSpecifierPublic)
	TArray<FString> _5298081baa; // 0x0218(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
	char pad_228[0xF8]; // 0x0228(0x00F8)

	void OnRep_SetFeatureEntryDefinitionPluginURLs(); // Function OnRep_SetFeatureEntryDefinitionPluginURLs // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnRep_SetFeatureEntrySessionDefinitionPluginURL(FString Param0); // Function OnRep_SetFeatureEntrySessionDefinitionPluginURL // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
};

// Class DynamicFeatures.DynamicFeaturesSettings
// Reflected property span: 0x0068 (Inherited: 0x0038)
struct UDynamicFeaturesSettings : U_fd9b9fe364
{
public:
	FStringClassReference DynamicFeaturePolicyClassName; // 0x0038(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FString> DisabledPlugins; // 0x0048(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_NativeAccessSpecifierPublic)
	char pad_58[0x10]; // 0x0058(0x0010)
};

// Class DynamicFeatures.MyTestPrimaryDataAsset
// Reflected property span: 0x0040 (Inherited: 0x0030)
struct UMyTestPrimaryDataAsset : UPrimaryDataAsset
{
public:
	FString TestString; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class DynamicFeatures.*097799a416
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_097799a416 : UInterface
{
public:
};

// Class DynamicFeatures.*2c827954b9
// Reflected property span: 0x01E0 (Inherited: 0x0030)
struct U_2c827954b9 : U_9e2c9550f6
{
public:
	char pad_30[0xB0]; // 0x0030(0x00B0)
	TMap<F_1109681345, U_f177fcb2c2*> _b6ae260a54; // 0x00E0(0x0050)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
	TArray<FString> _39901f81f1; // 0x0130(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	TArray<UObject*> Observers; // 0x0140(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	U_46b328316c* _46b328316c; // 0x0150(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_158[0x88]; // 0x0158(0x0088)
};

// Class DynamicFeatures.*3eefdb8c15
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_3eefdb8c15 : UObject
{
public:
};

// Class DynamicFeatures.*46b328316c
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_46b328316c : UObject
{
public:
};

// Class DynamicFeatures.*80a4fe3df8
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_80a4fe3df8 : UBlueprintFunctionLibrary
{
public:

	static FString _0d548357df(FString PakFilePath); // Function _0d548357df // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FString _12feb355d4(FString PakFilePath); // Function _12feb355d4 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static TArray<FString> _160480c2a5(FString PakFilePath, bool bOnlyCooked); // Function _160480c2a5 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _67de981b43(FString PakFilePath, FString PakMountPoint); // Function _67de981b43 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static bool _849c5712aa(FString PakFilePath); // Function _849c5712aa // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _a02204b7da(FString RootPath, FString ContentPath); // Function _a02204b7da // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _a194d2231c(const FString PakFilePath, const FString PakRootPath, bool& bIsMountSuccessful); // Function _a194d2231c // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static void _debc40148b(FString RootPath, FString ContentPath); // Function _debc40148b // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class DynamicFeatures.*8e2fa014b0
// Reflected property span: 0x0088 (Inherited: 0x0028)
struct U_8e2fa014b0 : U_3eefdb8c15
{
public:
	TArray<F_0f54deccf2> _ddd49c9234; // 0x0028(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_38[0x50]; // 0x0038(0x0050)
};

// Class DynamicFeatures.*bead7eca40
// Reflected property span: 0x0170 (Inherited: 0x0030)
struct U_bead7eca40 : U_40f93f5a32
{
public:
	char pad_30[0x140]; // 0x0030(0x0140)

	static void _412d2f5289(AActor* Receiver, bool bAddOnlyInGameWorlds); // Function _412d2f5289 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _8615d9e39e(AActor* Receiver); // Function _8615d9e39e // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _cf84462409(AActor* Receiver, EDynamicFeatureEventType FeatureEventType, bool bOnlyInGameWorlds); // Function _cf84462409 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class DynamicFeatures.*f177fcb2c2
// Reflected property span: 0x0130 (Inherited: 0x0028)
struct U_f177fcb2c2 : UObject
{
public:
	char pad_28[0x8]; // 0x0028(0x0008)
	F_eca089203e _90a289b31c; // 0x0030(0x00A0)  (CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	char pad_D0[0x60]; // 0x00D0(0x0060)
};

// Class DynamicFeatures.*fbe0af8f3d
// Reflected property span: 0x0078 (Inherited: 0x0028)
struct U_fbe0af8f3d : U_3eefdb8c15
{
public:
	char pad_28[0x50]; // 0x0028(0x0050)
};

