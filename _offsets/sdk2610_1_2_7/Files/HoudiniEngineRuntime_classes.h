// Class HoudiniEngineRuntime.HoudiniAssetActor
// Reflected property span: 0x0408 (Inherited: 0x03F8)
struct AHoudiniAssetActor : AActor
{
public:
	UHoudiniAssetComponent* HoudiniAssetComponent; // 0x03F8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_400[0x8]; // 0x0400(0x0008)
};

// Class HoudiniEngineRuntime.HoudiniAsset
// Reflected property span: 0x0058 (Inherited: 0x0028)
struct UHoudiniAsset : UObject
{
public:
	FString _02daedd128; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	U_a999f09b2e* _a999f09b2e; // 0x0038(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_40[0x18]; // 0x0040(0x0018)
};

// Class HoudiniEngineRuntime.HoudiniAssetComponent
// Reflected property span: 0x12A0 (Inherited: 0x09C0)
struct UHoudiniAssetComponent : UPrimitiveComponent
{
public:
	char pad_9C0[0x8]; // 0x09C0(0x0008)
	bool _6e99b92706 : 1; // 0x09C8(0x01) mask 0x01
	char pad_9C8_1 : 7; // 0x09C8(0x01)
	char pad_9C9[0x7]; // 0x09C9(0x0007)
	UPhysicalMaterial* _25d7d01c94; // 0x09D0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9D8[0x8]; // 0x09D8(0x0008)
	FBodyInstance _bdbb587095; // 0x09E0(0x0230)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	ECollisionTraceFlag _8ebee13a86; // 0x0C10(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C11[0x3]; // 0x0C11(0x0003)
	int32_t _881307db1e; // 0x0C14(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float GeneratedLpvBiasMultiplier; // 0x0C18(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _89625596f1; // 0x0C1C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWalkableSlopeOverride _f678f1abd6; // 0x0C20(0x0010)  (CPF_Edit, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	int32_t _0bca5ee68b; // 0x0C30(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _f462adff3f : 1; // 0x0C34(0x01) mask 0x01
	char pad_C34_1 : 7; // 0x0C34(0x01)
	char pad_C35[0x3]; // 0x0C35(0x0003)
	float _5daab93cea; // 0x0C38(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C3C[0x4]; // 0x0C3C(0x0004)
	UFoliageType_InstancedStaticMesh* _624f509b23; // 0x0C40(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<UAssetUserData*> _17d40cd7db; // 0x0C48(0x0010)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	char pad_C58[0x478]; // 0x0C58(0x0478)
	FText BakeFolder; // 0x10D0(0x0018)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FText _08c5ba8cd9; // 0x10E8(0x0018)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_1100[0x1A0]; // 0x1100(0x01A0)

	int32_t _1efc4586eb() const; // Function _1efc4586eb // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class HoudiniEngineRuntime.HoudiniEngineConvertBgeoCommandlet
// Reflected property span: 0x0080 (Inherited: 0x0080)
struct UHoudiniEngineConvertBgeoCommandlet : UCommandlet
{
public:
};

// Class HoudiniEngineRuntime.HoudiniEngineConvertBgeoDirCommandlet
// Reflected property span: 0x0080 (Inherited: 0x0080)
struct UHoudiniEngineConvertBgeoDirCommandlet : UCommandlet
{
public:
};

// Class HoudiniEngineRuntime.HoudiniRuntimeSettings
// Reflected property span: 0x04A0 (Inherited: 0x0028)
struct UHoudiniRuntimeSettings : UObject
{
public:
	EHoudiniRuntimeSettingsSessionType SessionType; // 0x0028(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29[0x7]; // 0x0029(0x0007)
	FString ServerHost; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ServerPort; // 0x0040(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_44[0x4]; // 0x0044(0x0004)
	FString ServerPipeName; // 0x0048(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bStartAutomaticServer; // 0x0058(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_59[0x3]; // 0x0059(0x0003)
	float AutomaticServerTimeout; // 0x005C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bShowMultiAssetDialog; // 0x0060(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bPauseCookingOnStart; // 0x0061(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnableCooking; // 0x0062(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUploadTransformsToHoudiniEngine; // 0x0063(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bTransformChangeTriggersCooks; // 0x0064(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bDisplaySlateCookingNotifications; // 0x0065(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bCookCurvesOnMouseRelease; // 0x0066(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_67[0x1]; // 0x0067(0x0001)
	FText TemporaryCookFolder; // 0x0068(0x0018)  (CPF_Edit, CPF_Config, CPF_EditConst, CPF_GlobalConfig, CPF_NativeAccessSpecifierPublic)
	bool bTreatRampParametersAsMultiparms; // 0x0080(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_81[0x7]; // 0x0081(0x0007)
	FString CollisionGroupNamePrefix; // 0x0088(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_EditConst, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString RenderedCollisionGroupNamePrefix; // 0x0098(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_EditConst, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString UCXCollisionGroupNamePrefix; // 0x00A8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_EditConst, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString UCXRenderedCollisionGroupNamePrefix; // 0x00B8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_EditConst, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString SimpleCollisionGroupNamePrefix; // 0x00C8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_EditConst, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString SimpleRenderedCollisionGroupNamePrefix; // 0x00D8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_EditConst, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MarshallingAttributeMaterial; // 0x00E8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_EditConst, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MarshallingAttributeMaterialHole; // 0x00F8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_EditConst, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MarshallingAttributeInstanceOverride; // 0x0108(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_EditConst, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MarshallingAttributeFaceSmoothingMask; // 0x0118(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_EditConst, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MarshallingAttributeLightmapResolution; // 0x0128(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_EditConst, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MarshallingAttributeGeneratedMeshName; // 0x0138(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_EditConst, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MarshallingAttributeInputMeshName; // 0x0148(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_EditConst, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString MarshallingAttributeInputSourceFile; // 0x0158(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MarshallingSplineResolution; // 0x0168(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool MarshallingLandscapesUseDefaultUnrealScaling; // 0x016C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool MarshallingLandscapesUseFullResolution; // 0x016D(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool MarshallingLandscapesForceMinMaxValues; // 0x016E(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_16F[0x1]; // 0x016F(0x0001)
	float MarshallingLandscapesForcedMinValue; // 0x0170(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_EditConst, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MarshallingLandscapesForcedMaxValue; // 0x0174(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_EditConst, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float GeneratedGeometryScaleFactor; // 0x0178(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TransformScaleFactor; // 0x017C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EHoudiniRuntimeSettingsAxisImport ImportAxis; // 0x0180(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_181[0x3]; // 0x0181(0x0003)
	bool bDoubleSidedGeometry : 1; // 0x0184(0x01) mask 0x01
	char pad_184_1 : 7; // 0x0184(0x01)
	char pad_185[0x3]; // 0x0185(0x0003)
	UPhysicalMaterial* PhysMaterial; // 0x0188(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FBodyInstance _bdbb587095; // 0x0190(0x0230)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	ECollisionTraceFlag CollisionTraceFlag; // 0x03C0(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_EditConst, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3C1[0x3]; // 0x03C1(0x0003)
	int32_t LightMapResolution; // 0x03C4(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LpvBiasMultiplier; // 0x03C8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float GeneratedDistanceFieldResolutionScale; // 0x03CC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FWalkableSlopeOverride WalkableSlopeOverride; // 0x03D0(0x0010)  (CPF_Edit, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	int32_t LightMapCoordinateIndex; // 0x03E0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseMaximumStreamingTexelRatio : 1; // 0x03E4(0x01) mask 0x01
	char pad_3E4_1 : 7; // 0x03E4(0x01)
	char pad_3E5[0x3]; // 0x03E5(0x0003)
	float StreamingDistanceMultiplier; // 0x03E8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3EC[0x4]; // 0x03EC(0x0004)
	UFoliageType_InstancedStaticMesh* _0b741124e0; // 0x03F0(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<UAssetUserData*> AssetUserData; // 0x03F8(0x0010)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	bool bUseFullPrecisionUVs; // 0x0408(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_409[0x3]; // 0x0409(0x0003)
	int32_t SrcLightmapIndex; // 0x040C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t DstLightmapIndex; // 0x0410(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MinLightmapResolution; // 0x0414(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRemoveDegenerates; // 0x0418(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EHoudiniRuntimeSettingsRecomputeFlag GenerateLightmapUVsFlag; // 0x0419(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EHoudiniRuntimeSettingsRecomputeFlag RecomputeNormalsFlag; // 0x041A(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EHoudiniRuntimeSettingsRecomputeFlag RecomputeTangentsFlag; // 0x041B(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseMikkTSpace; // 0x041C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bBuildAdjacencyBuffer; // 0x041D(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseCustomHoudiniLocation; // 0x041E(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_41F[0x1]; // 0x041F(0x0001)
	FDirectoryPath CustomHoudiniLocation; // 0x0420(0x0010)  (CPF_Edit, CPF_Config, CPF_EditConst, CPF_GlobalConfig, CPF_NativeAccessSpecifierPublic)
	bool bHidePlacementModeHoudiniTools; // 0x0430(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_431[0x7]; // 0x0431(0x0007)
	TArray<FHoudiniToolDirectory> CustomHoudiniToolsLocation; // 0x0438(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_NativeAccessSpecifierPublic)
	int32_t CookingThreadStackSize; // 0x0448(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_44C[0x4]; // 0x044C(0x0004)
	FString HoudiniEnvironmentFiles; // 0x0450(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString OtlSearchPath; // 0x0460(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString DsoSearchPath; // 0x0470(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString ImageDsoSearchPath; // 0x0480(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString AudioDsoSearchPath; // 0x0490(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class HoudiniEngineRuntime.*0f7267393e
// Reflected property span: 0x00A0 (Inherited: 0x00A0)
struct U_0f7267393e : U_bcce76cd50
{
public:
};

// Class HoudiniEngineRuntime.*2e32f67d43
// Reflected property span: 0x00B0 (Inherited: 0x00A0)
struct U_2e32f67d43 : U_bcce76cd50
{
public:
	char pad_A0[0x10]; // 0x00A0(0x0010)
};

// Class HoudiniEngineRuntime.*33e5cb9331
// Reflected property span: 0x00D0 (Inherited: 0x00A0)
struct U_33e5cb9331 : U_bcce76cd50
{
public:
	char pad_A0[0x30]; // 0x00A0(0x0030)
};

// Class HoudiniEngineRuntime.*362af18627
// Reflected property span: 0x0180 (Inherited: 0x00A0)
struct U_362af18627 : U_bcce76cd50
{
public:
	char pad_A0[0xE0]; // 0x00A0(0x00E0)
};

// Class HoudiniEngineRuntime.*66611f0c06
// Reflected property span: 0x00C8 (Inherited: 0x0028)
struct U_66611f0c06 : UObject
{
public:
	char pad_28[0xA0]; // 0x0028(0x00A0)
};

// Class HoudiniEngineRuntime.*6b914f4ee4
// Reflected property span: 0x0570 (Inherited: 0x0470)
struct U_6b914f4ee4 : USceneComponent
{
public:
	char pad_470[0x100]; // 0x0470(0x0100)
};

// Class HoudiniEngineRuntime.*7169841221
// Reflected property span: 0x01A0 (Inherited: 0x0028)
struct U_7169841221 : UObject
{
public:
	char pad_28[0x178]; // 0x0028(0x0178)
};

// Class HoudiniEngineRuntime.*7848196a32
// Reflected property span: 0x0480 (Inherited: 0x0470)
struct U_7848196a32 : USceneComponent
{
public:
	// UObject* _f3909772ca; // 0x0468(0x0008) reflected superclass-tail reuse
	TArray<AActor*> Instances; // 0x0470(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_EditConst, CPF_NativeAccessSpecifierPublic, CPF_SkipSerialization)
};

// Class HoudiniEngineRuntime.*897612c2f6
// Reflected property span: 0x00B0 (Inherited: 0x00A8)
struct U_897612c2f6 : UCurveFloat
{
public:
	char pad_A8[0x8]; // 0x00A8(0x0008)
};

// Class HoudiniEngineRuntime.*a4cb94c1a3
// Reflected property span: 0x00D8 (Inherited: 0x00A0)
struct U_a4cb94c1a3 : U_bcce76cd50
{
public:
	char pad_A0[0x38]; // 0x00A0(0x0038)
};

// Class HoudiniEngineRuntime.*abf380fe32
// Reflected property span: 0x00A0 (Inherited: 0x00A0)
struct U_abf380fe32 : U_bcce76cd50
{
public:
};

// Class HoudiniEngineRuntime.*afbf255aec
// Reflected property span: 0x00B0 (Inherited: 0x00A0)
struct U_afbf255aec : U_bcce76cd50
{
public:
	char pad_A0[0x10]; // 0x00A0(0x0010)
};

// Class HoudiniEngineRuntime.*bcce76cd50
// Reflected property span: 0x00A0 (Inherited: 0x0028)
struct U_bcce76cd50 : UObject
{
public:
	char pad_28[0x78]; // 0x0028(0x0078)
};

// Class HoudiniEngineRuntime.*c354e146fa
// Reflected property span: 0x00A0 (Inherited: 0x00A0)
struct U_c354e146fa : U_bcce76cd50
{
public:
};

// Class HoudiniEngineRuntime.*c4ef433af1
// Reflected property span: 0x0208 (Inherited: 0x01F0)
struct U_c4ef433af1 : U_c331695017
{
public:
	char pad_1F0[0x18]; // 0x01F0(0x0018)
};

// Class HoudiniEngineRuntime.*cb52190228
// Reflected property span: 0x00D8 (Inherited: 0x00A0)
struct U_cb52190228 : U_bcce76cd50
{
public:
	char pad_A0[0x38]; // 0x00A0(0x0038)
};

// Class HoudiniEngineRuntime.*ccb8b6314b
// Reflected property span: 0x00C8 (Inherited: 0x00B0)
struct U_ccb8b6314b : U_fe32d42cd9
{
public:
	char pad_B0[0x18]; // 0x00B0(0x0018)
};

// Class HoudiniEngineRuntime.*d6dd6bb50b
// Reflected property span: 0x00D0 (Inherited: 0x0028)
struct U_d6dd6bb50b : UObject
{
public:
	char pad_28[0xA8]; // 0x0028(0x00A8)
};

// Class HoudiniEngineRuntime.*dcae6b765e
// Reflected property span: 0x00B0 (Inherited: 0x00A0)
struct U_dcae6b765e : U_bcce76cd50
{
public:
	char pad_A0[0x10]; // 0x00A0(0x0010)
};

// Class HoudiniEngineRuntime.*f1bf227639
// Reflected property span: 0x0230 (Inherited: 0x00A0)
struct U_f1bf227639 : U_bcce76cd50
{
public:
	char pad_A0[0x190]; // 0x00A0(0x0190)
};

// Class HoudiniEngineRuntime.*f303a3b99b
// Reflected property span: 0x00A0 (Inherited: 0x00A0)
struct U_f303a3b99b : U_bcce76cd50
{
public:
};

// Class HoudiniEngineRuntime.*f4802db908
// Reflected property span: 0x0210 (Inherited: 0x0200)
struct U_f4802db908 : UActorComponent
{
public:
	char pad_200[0x10]; // 0x0200(0x0010)
};

// Class HoudiniEngineRuntime.*f9f4fd9f52
// Reflected property span: 0x00A0 (Inherited: 0x00A0)
struct U_f9f4fd9f52 : U_bcce76cd50
{
public:
};

// Class HoudiniEngineRuntime.*f9ff989688
// Reflected property span: 0x00C8 (Inherited: 0x00A0)
struct U_f9ff989688 : U_bcce76cd50
{
public:
	char pad_A0[0x28]; // 0x00A0(0x0028)
};

// Class HoudiniEngineRuntime.*fb8b149064
// Reflected property span: 0x0520 (Inherited: 0x0470)
struct U_fb8b149064 : USceneComponent
{
public:
	char pad_470[0xA8]; // 0x0470(0x00A8)
	EHoudiniHandleType _13c54fae7a; // 0x0518(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_519[0x7]; // 0x0519(0x0007)
};

// Class HoudiniEngineRuntime.*fd93b1e6d1
// Reflected property span: 0x0490 (Inherited: 0x0470)
struct U_fd93b1e6d1 : USceneComponent
{
public:
	// TArray<UStaticMeshComponent*> Instances; // 0x0468(0x0010) reflected superclass-tail reuse
	char pad_470[0x8]; // 0x0470(0x0008)
	UMaterialInterface* OverrideMaterial; // 0x0478(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate, CPF_SkipSerialization)
	UStaticMesh* InstancedMesh; // 0x0480(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate, CPF_SkipSerialization)
	char pad_488[0x8]; // 0x0488(0x0008)
};

// Class HoudiniEngineRuntime.*fe32d42cd9
// Reflected property span: 0x00B0 (Inherited: 0x00A0)
struct U_fe32d42cd9 : U_bcce76cd50
{
public:
	char pad_A0[0x10]; // 0x00A0(0x0010)
};

