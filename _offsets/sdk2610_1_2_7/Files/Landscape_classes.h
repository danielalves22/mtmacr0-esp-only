// Class Landscape.Landscape
// Reflected property span: 0x0890 (Inherited: 0x0890)
struct ALandscape : ALandscapeProxy
{
public:
	// bool _6ef19ffe8b; // 0x0888(0x0001) reflected superclass-tail reuse
};

// Class Landscape.LandscapeDeform
// Reflected property span: 0x03F8 (Inherited: 0x03F8)
struct ALandscapeDeform : AActor
{
public:
};

// Class Landscape.LandscapeDeformReplicatedActor
// Reflected property span: 0x0428 (Inherited: 0x03F8)
struct ALandscapeDeformReplicatedActor : AActor
{
public:
	TArray<F_9c2d55a787> DeformEvents; // 0x03F8(0x0010)  (CPF_Net, CPF_ZeroConstructor, CPF_RepNotify, CPF_NativeAccessSpecifierPublic)
	char pad_408[0x20]; // 0x0408(0x0020)

	void OnRep_DeformEvents(); // Function OnRep_DeformEvents // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
};

// Class Landscape.LandscapeGizmoActiveActor
// Reflected property span: 0x0448 (Inherited: 0x03F8)
struct ALandscapeGizmoActiveActor : ALandscapeGizmoActor
{
public:
	char pad_3F8[0x50]; // 0x03F8(0x0050)
};

// Class Landscape.LandscapeGizmoActor
// Reflected property span: 0x03F8 (Inherited: 0x03F8)
struct ALandscapeGizmoActor : AActor
{
public:
};

// Class Landscape.LandscapeMeshProxyActor
// Reflected property span: 0x0400 (Inherited: 0x03F8)
struct ALandscapeMeshProxyActor : AActor
{
public:
	U_f0f9ad950a* LandscapeMeshProxyComponent; // 0x03F8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class Landscape.LandscapeProxy
// Reflected property span: 0x0890 (Inherited: 0x03F8)
struct ALandscapeProxy : AActor
{
public:
	FGuid _f4ac467700; // 0x03F8(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	ULandscapeSplinesComponent* SplineComponent; // 0x0408(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _ca94490813; // 0x0410(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _547ba667bd; // 0x0414(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _85a80b7c09; // 0x0418(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FIntPoint _268fe6cae4; // 0x041C(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxLODLevel; // 0x0424(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LODDistanceFactor; // 0x0428(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ELandscapeLODFalloff LODFalloff; // 0x042C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_42D[0x3]; // 0x042D(0x0003)
	int32_t _53b1b6d84a; // 0x0430(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_434[0x4]; // 0x0434(0x0004)
	UPhysicalMaterial* DefaultPhysMaterial; // 0x0438(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StreamingDistanceMultiplier; // 0x0440(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_444[0x4]; // 0x0444(0x0004)
	UMaterialInterface* LandscapeMaterial; // 0x0448(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UMaterialInterface* LandscapeHoleMaterial; // 0x0450(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _3779689bab; // 0x0458(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _a6d236d9ba; // 0x045C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<ULandscapeComponent*> LandscapeComponents; // 0x0460(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	char pad_470[0x28]; // 0x0470(0x0028)
	TArray<ULandscapeHeightfieldCollisionComponent*> _c51557b062; // 0x0498(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	TArray<UHierarchicalInstancedStaticMeshComponent*> _ea6aa8121c; // 0x04A8(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	char pad_4B8[0x70]; // 0x04B8(0x0070)
	bool _8eea32ad9d : 1; // 0x0528(0x01) mask 0x01
	bool bCastStaticShadow : 1; // 0x0528(0x01) mask 0x02
	bool bCastShadowAsTwoSided : 1; // 0x0528(0x01) mask 0x04
	bool bCastFarShadow : 1; // 0x0528(0x01) mask 0x08
	bool _32fe20edc1 : 1; // 0x0528(0x01) mask 0x10
	bool bRenderCustomDepth : 1; // 0x0528(0x01) mask 0x20
	bool bGenerateOverlapEvents : 1; // 0x0528(0x01) mask 0x40
	bool _cf4a16fe97 : 1; // 0x0528(0x01) mask 0x80
	bool _1b152c16de : 1; // 0x0529(0x01) mask 0x01
	bool _70c8bf8c93 : 1; // 0x0529(0x01) mask 0x02
	char pad_529_2 : 6; // 0x0529(0x01)
	char pad_52A[0x2]; // 0x052A(0x0002)
	float StaticLightingResolution; // 0x052C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLightingChannels LightingChannels; // 0x0530(0x0003)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	char pad_533[0x1]; // 0x0533(0x0001)
	int32_t CustomDepthStencilValue; // 0x0534(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_5d40a58de1 LightmassSettings; // 0x0538(0x0018)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	int32_t CollisionMipLevel; // 0x0550(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _fcc89bb9db; // 0x0554(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _a7df20fd68; // 0x0558(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_55C[0x4]; // 0x055C(0x0004)
	FBodyInstance BodyInstance; // 0x0560(0x0230)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	ENavDataGatheringMode _b55a3b666e; // 0x0790(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_791[0xFF]; // 0x0791(0x00FF)

	void _33e06bf0e8(USplineComponent* InSplineComponent, float StartWidth, float EndWidth, float StartSideFalloff, float EndSideFalloff, float StartRoll, float EndRoll, int32_t NumSubdivisions, bool bRaiseHeights, bool bLowerHeights, ULandscapeLayerInfoObject* PaintLayer); // Function _33e06bf0e8 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _e787e2d031(float InLODDistanceFactor); // Function _e787e2d031 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class Landscape.LandscapeStreamingProxy
// Reflected property span: 0x08B0 (Inherited: 0x0890)
struct ALandscapeStreamingProxy : ALandscapeProxy
{
public:
	// TLazyObjectPtr<ALandscape> LandscapeActor; // 0x0888(0x001C) reflected superclass-tail reuse
	char pad_890[0x20]; // 0x0890(0x0020)
};

// Class Landscape.ControlPointMeshComponent
// Reflected property span: 0x0B70 (Inherited: 0x0B70)
struct UControlPointMeshComponent : UStaticMeshComponent
{
public:
};

// Class Landscape.LandscapeComponent
// Reflected property span: 0x0B40 (Inherited: 0x09C0)
struct ULandscapeComponent : UPrimitiveComponent
{
public:
	int32_t SectionBaseX; // 0x09C0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SectionBaseY; // 0x09C4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _ca94490813; // 0x09C8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _547ba667bd; // 0x09CC(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _85a80b7c09; // 0x09D0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9D4[0x4]; // 0x09D4(0x0004)
	UMaterialInterface* OverrideMaterial; // 0x09D8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UMaterialInterface* OverrideHoleMaterial; // 0x09E0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<UMaterialInstanceConstant*> MaterialInstances; // 0x09E8(0x0010)  (CPF_ZeroConstructor, CPF_TextExportTransient, CPF_NativeAccessSpecifierPublic)
	TArray<F_510ad746f6> _64f66218fa; // 0x09F8(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<UTexture2D*> _bc4b323843; // 0x0A08(0x0010)  (CPF_ZeroConstructor, CPF_TextExportTransient, CPF_NativeAccessSpecifierPublic)
	UTexture2D* XYOffsetmapTexture; // 0x0A18(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_TextExportTransient, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FIntPoint _33305a57b7; // 0x0A20(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A28[0x8]; // 0x0A28(0x0008)
	FVector4 _c8cc7bdc31; // 0x0A30(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _2535164c97; // 0x0A40(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A44[0x4]; // 0x0A44(0x0004)
	UTexture2D* HeightmapTexture; // 0x0A48(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_TextExportTransient, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture2D* NormalmapTexture; // 0x0A50(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_TextExportTransient, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FBox _2901fbb4bf; // 0x0A58(0x001C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	TLazyObjectPtr<ULandscapeHeightfieldCollisionComponent> CollisionComponent; // 0x0A74(0x001C)  (CPF_ExportObject, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid _c662aa61e7; // 0x0A90(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FGuid> IrrelevantLights; // 0x0AA0(0x0010)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_NativeAccessSpecifierPublic)
	int32_t CollisionMipLevel; // 0x0AB0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _fcc89bb9db; // 0x0AB4(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _3779689bab; // 0x0AB8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _a6d236d9ba; // 0x0ABC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StaticLightingResolution; // 0x0AC0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ForcedLOD; // 0x0AC4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t LODBias; // 0x0AC8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid _88313d5a6e; // 0x0ACC(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid _737f3fa5b5; // 0x0ADC(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_AEC[0x4]; // 0x0AEC(0x0004)
	UTexture2D* GIBakedBaseColorTexture; // 0x0AF0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _d8ed5ce1a2; // 0x0AF8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	uint8_t _a1d74c9b45; // 0x0AF9(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_AFA[0x6]; // 0x0AFA(0x0006)
	UMaterialInterface* _ea1c09306d; // 0x0B00(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NonPIEDuplicateTransient, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTexture2D* _63b1de25a2; // 0x0B08(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NonPIEDuplicateTransient, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B10[0x30]; // 0x0B10(0x0030)
};

// Class Landscape.LandscapeDeformComponent
// Reflected property span: 0x0C70 (Inherited: 0x09C0)
struct ULandscapeDeformComponent : UPrimitiveComponent
{
public:
	FBox2D _d077f6879e; // 0x09C0(0x0014)  (CPF_ZeroConstructor, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float _2a81db2f0c; // 0x09D4(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _7288700e5e; // 0x09D8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9DC[0x4]; // 0x09DC(0x0004)
	F_fc2151ad32 _51efb62030; // 0x09E0(0x0048)  (CPF_NativeAccessSpecifierPublic)
	TArray<F_ac964be223> DeformEvents; // 0x0A28(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
	ULandscapeDeformSetting* LandscapeDeformSetting; // 0x0A38(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TMap<FIntPoint, ULandscapeHeightfieldCollisionComponent*> _c51557b062; // 0x0A40(0x0050)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	char pad_A90[0x1A0]; // 0x0A90(0x01A0)
	TArray<F_146c86308c> _7aed8cd120; // 0x0C30(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
	char pad_C40[0x30]; // 0x0C40(0x0030)
};

// Class Landscape.LandscapeGizmoRenderComponent
// Reflected property span: 0x09C0 (Inherited: 0x09C0)
struct ULandscapeGizmoRenderComponent : UPrimitiveComponent
{
public:
};

// Class Landscape.LandscapeHeightfieldCollisionComponent
// Reflected property span: 0x0B30 (Inherited: 0x09C0)
struct ULandscapeHeightfieldCollisionComponent : UPrimitiveComponent
{
public:
	TArray<ULandscapeLayerInfoObject*> _bce1ee25aa; // 0x09C0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	int32_t _0b5f835a2e; // 0x09D0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _aea0d0a205; // 0x09D4(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _abb6269b05; // 0x09D8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _c925b9e83d; // 0x09DC(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _adc21b5d8e; // 0x09E0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _28ea439a3d; // 0x09E4(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<uint8_t> _7618f41039; // 0x09E8(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FGuid _6da0018039; // 0x09F8(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FBox _2901fbb4bf; // 0x0A08(0x001C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	TLazyObjectPtr<ULandscapeComponent> RenderComponent; // 0x0A24(0x001C)  (CPF_ExportObject, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _6ef19ffe8b; // 0x0A40(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A41[0x87]; // 0x0A41(0x0087)
	TArray<UPhysicalMaterial*> _37a3d03eb6; // 0x0AC8(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_AD8[0x58]; // 0x0AD8(0x0058)
};

// Class Landscape.LandscapeInfo
// Reflected property span: 0x0200 (Inherited: 0x0028)
struct ULandscapeInfo : UObject
{
public:
	TLazyObjectPtr<ALandscape> LandscapeActor; // 0x0028(0x001C)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid _f4ac467700; // 0x0044(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _ca94490813; // 0x0054(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _547ba667bd; // 0x0058(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _dd26b838ca; // 0x005C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _b6ee68038d; // 0x0060(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_6C[0x54]; // 0x006C(0x0054)
	TSet<ALandscapeStreamingProxy*> _c4b4969e2d; // 0x00C0(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_110[0xF0]; // 0x0110(0x00F0)
};

// Class Landscape.LandscapeInfoMap
// Reflected property span: 0x0078 (Inherited: 0x0028)
struct ULandscapeInfoMap : UObject
{
public:
	char pad_28[0x50]; // 0x0028(0x0050)
};

// Class Landscape.LandscapeLayerInfoObject
// Reflected property span: 0x0050 (Inherited: 0x0028)
struct ULandscapeLayerInfoObject : UObject
{
public:
	FName LayerName; // 0x0028(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AssetRegistrySearchable, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UPhysicalMaterial* PhysMaterial; // 0x0030(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Hardness; // 0x0038(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor LayerUsageDebugColor; // 0x003C(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4C[0x4]; // 0x004C(0x0004)
};

// Class Landscape.LandscapeMaterialInstanceConstant
// Reflected property span: 0x01E8 (Inherited: 0x01E0)
struct ULandscapeMaterialInstanceConstant : UMaterialInstanceConstant
{
public:
	bool _73180ca602 : 1; // 0x01E0(0x01) mask 0x01
	bool _20caaa26d4 : 1; // 0x01E0(0x01) mask 0x02
	char pad_1E0_2 : 6; // 0x01E0(0x01)
	char pad_1E1[0x7]; // 0x01E1(0x0007)
};

// Class Landscape.LandscapeMeshCollisionComponent
// Reflected property span: 0x0B50 (Inherited: 0x0B30)
struct ULandscapeMeshCollisionComponent : ULandscapeHeightfieldCollisionComponent
{
public:
	FGuid _65f3dadb52; // 0x0B30(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B40[0x10]; // 0x0B40(0x0010)
};

// Class Landscape.LandscapeSplineControlPoint
// Reflected property span: 0x0098 (Inherited: 0x0028)
struct ULandscapeSplineControlPoint : UObject
{
public:
	FVector Location; // 0x0028(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FRotator Rotation; // 0x0034(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float Width; // 0x0040(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _5b05c34465; // 0x0044(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _8be0e4dcda; // 0x0048(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4C[0x4]; // 0x004C(0x0004)
	TArray<F_1f4bb60607> _32d8889365; // 0x0050(0x0010)  (CPF_ZeroConstructor, CPF_TextExportTransient, CPF_NativeAccessSpecifierPublic)
	TArray<F_333b780f74> Points; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FBox Bounds; // 0x0070(0x001C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_8C[0x4]; // 0x008C(0x0004)
	UControlPointMeshComponent* LocalMeshComponent; // 0x0090(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_TextExportTransient, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Landscape.LandscapeSplineSegment
// Reflected property span: 0x00B0 (Inherited: 0x0028)
struct ULandscapeSplineSegment : UObject
{
public:
	F_1b18ed3e6c _020abf6df8[2]; // 0x0028(0x0030)  (CPF_Edit, CPF_EditFixedSize, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FInterpCurveVector _7241db81fd; // 0x0058(0x0018)  (CPF_ZeroConstructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<F_333b780f74> Points; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FBox Bounds; // 0x0080(0x001C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_9C[0x4]; // 0x009C(0x0004)
	TArray<USplineMeshComponent*> LocalMeshComponents; // 0x00A0(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_Protected, CPF_TextExportTransient, CPF_NativeAccessSpecifierProtected)
};

// Class Landscape.LandscapeSplinesComponent
// Reflected property span: 0x09F0 (Inherited: 0x09C0)
struct ULandscapeSplinesComponent : UPrimitiveComponent
{
public:
	TArray<ULandscapeSplineControlPoint*> ControlPoints; // 0x09C0(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_TextExportTransient, CPF_NativeAccessSpecifierProtected)
	TArray<ULandscapeSplineSegment*> Segments; // 0x09D0(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_TextExportTransient, CPF_NativeAccessSpecifierProtected)
	TArray<UMeshComponent*> _680853a771; // 0x09E0(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_Protected, CPF_TextExportTransient, CPF_NativeAccessSpecifierProtected)
};

// Class Landscape.MaterialExpressionLandscapeLayerBlend
// Reflected property span: 0x0080 (Inherited: 0x0060)
struct UMaterialExpressionLandscapeLayerBlend : UMaterialExpression
{
public:
	TArray<F_7d3c950d1d> Layers; // 0x0060(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FGuid ExpressionGUID; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Landscape.MaterialExpressionLandscapeLayerCoords
// Reflected property span: 0x0078 (Inherited: 0x0060)
struct UMaterialExpressionLandscapeLayerCoords : UMaterialExpression
{
public:
	E_75b1381875 _4ed0179c2c; // 0x0060(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_8e28f0e963 _5a318d97e3; // 0x0061(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_62[0x2]; // 0x0062(0x0002)
	float _52d247a829; // 0x0064(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _684cdf5546; // 0x0068(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _66c58289b5; // 0x006C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _99c0b53b4b; // 0x0070(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_74[0x4]; // 0x0074(0x0004)
};

// Class Landscape.MaterialExpressionLandscapeLayerSwitch
// Reflected property span: 0x00F0 (Inherited: 0x0060)
struct UMaterialExpressionLandscapeLayerSwitch : UMaterialExpression
{
public:
	FExpressionInput _a593b4bd6b; // 0x0060(0x0038)  (CPF_NativeAccessSpecifierPublic)
	FExpressionInput _844c228384; // 0x0098(0x0038)  (CPF_NativeAccessSpecifierPublic)
	FName ParameterName; // 0x00D0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _f7b74efadd : 1; // 0x00D8(0x01) mask 0x01
	char pad_D8_1 : 7; // 0x00D8(0x01)
	char pad_D9[0x3]; // 0x00D9(0x0003)
	FGuid ExpressionGUID; // 0x00DC(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_EC[0x4]; // 0x00EC(0x0004)
};

// Class Landscape.MaterialExpressionLandscapeLayerWeight
// Reflected property span: 0x00F8 (Inherited: 0x0060)
struct UMaterialExpressionLandscapeLayerWeight : UMaterialExpression
{
public:
	FExpressionInput Base; // 0x0060(0x0038)  (CPF_NativeAccessSpecifierPublic)
	FExpressionInput Layer; // 0x0098(0x0038)  (CPF_NativeAccessSpecifierPublic)
	FName ParameterName; // 0x00D0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _0fbe1a0b82; // 0x00D8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector _335521bf7f; // 0x00DC(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid ExpressionGUID; // 0x00E8(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Landscape.MaterialExpressionLandscapeVisibilityMask
// Reflected property span: 0x0070 (Inherited: 0x0060)
struct UMaterialExpressionLandscapeVisibilityMask : UMaterialExpression
{
public:
	FGuid ExpressionGUID; // 0x0060(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Landscape.*060bd90ff4
// Reflected property span: 0x01B0 (Inherited: 0x0060)
struct U_060bd90ff4 : U_7734942cfc
{
public:
	FExpressionInput UV; // 0x0060(0x0038)  (CPF_NativeAccessSpecifierPublic)
	FExpressionInput _660836b5a3; // 0x0098(0x0038)  (CPF_NativeAccessSpecifierPublic)
	FExpressionInput NormalTexture; // 0x00D0(0x0038)  (CPF_NativeAccessSpecifierPublic)
	FExpressionInput _ef7e170c28; // 0x0108(0x0038)  (CPF_NativeAccessSpecifierPublic)
	FExpressionInput _3e39f50f0c; // 0x0140(0x0038)  (CPF_NativeAccessSpecifierPublic)
	TArray<F_393b9a7c69> Layers; // 0x0178(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	uint32_t _ebf065c018; // 0x0188(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid ExpressionGUID; // 0x018C(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19C[0x14]; // 0x019C(0x0014)
};

// Class Landscape.*07e7d7eb19
// Reflected property span: 0x0238 (Inherited: 0x01E8)
struct U_07e7d7eb19 : ULandscapeMaterialInstanceConstant
{
public:
	char pad_1E8[0x50]; // 0x01E8(0x0050)
};

// Class Landscape.*25b79be24a
// Reflected property span: 0x0058 (Inherited: 0x0028)
struct U_25b79be24a : UObject
{
public:
	TArray<F_9a5ffe2f42> _12aef0ee6b; // 0x0028(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	UStaticMesh* GrassMesh; // 0x0038(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float GrassDensity; // 0x0040(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PlacementJitter; // 0x0044(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t StartCullDistance; // 0x0048(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t EndCullDistance; // 0x004C(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool RandomRotation; // 0x0050(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool AlignToSurface; // 0x0051(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_52[0x6]; // 0x0052(0x0006)
};

// Class Landscape.*53861107d6
// Reflected property span: 0x0060 (Inherited: 0x0060)
struct U_53861107d6 : UMaterialExpression
{
public:
};

// Class Landscape.*78bbefce39
// Reflected property span: 0x0070 (Inherited: 0x0060)
struct U_78bbefce39 : U_628d42e2de
{
public:
	TArray<F_e20311ee49> _8f483da85e; // 0x0060(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// Class Landscape.*c4f0c0d17a
// Reflected property span: 0x0080 (Inherited: 0x0060)
struct U_c4f0c0d17a : UMaterialExpression
{
public:
	FName ParameterName; // 0x0060(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _0fbe1a0b82; // 0x0068(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid ExpressionGUID; // 0x006C(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7C[0x4]; // 0x007C(0x0004)
};

// Class Landscape.*f0f9ad950a
// Reflected property span: 0x0B90 (Inherited: 0x0B70)
struct U_f0f9ad950a : UStaticMeshComponent
{
public:
	// FGuid _f4ac467700; // 0x0B68(0x0010) reflected superclass-tail reuse
	char pad_B70[0x8]; // 0x0B70(0x0008)
	TArray<FIntPoint> _9332600149; // 0x0B78(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	int8_t _8b1402b3eb; // 0x0B88(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_B89[0x7]; // 0x0B89(0x0007)
};

