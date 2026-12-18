// Class Foliage.InstancedFoliageActor
// Reflected property span: 0x0448 (Inherited: 0x03F8)
struct AInstancedFoliageActor : AActor
{
public:
	char pad_3F8[0x50]; // 0x03F8(0x0050)
};

// Class Foliage.InteractiveFoliageActor
// Reflected property span: 0x0468 (Inherited: 0x0408)
struct AInteractiveFoliageActor : AStaticMeshActor
{
public:
	UCapsuleComponent* CapsuleComponent; // 0x0408(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FVector _f6aeed2905; // 0x0410(0x000C)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FVector _faed4f6811; // 0x041C(0x000C)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FVector _525f149cf9; // 0x0428(0x000C)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FVector _055106df34; // 0x0434(0x000C)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float FoliageDamageImpulseScale; // 0x0440(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FoliageTouchImpulseScale; // 0x0444(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FoliageStiffness; // 0x0448(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FoliageStiffnessQuadratic; // 0x044C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FoliageDamping; // 0x0450(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxDamageImpulse; // 0x0454(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxTouchImpulse; // 0x0458(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxForce; // 0x045C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Mass; // 0x0460(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_464[0x4]; // 0x0464(0x0004)

	void CapsuleTouched(UPrimitiveComponent* Param0, AActor* Param1, UPrimitiveComponent* Param2, int32_t Param3, bool Param4, const FHitResult& Param5); // Function CapsuleTouched // flags 0x00480401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_HasOutParms)
};

// Class Foliage.ProceduralFoliageBlockingVolume
// Reflected property span: 0x0438 (Inherited: 0x0430)
struct AProceduralFoliageBlockingVolume : AVolume
{
public:
	AProceduralFoliageVolume* ProceduralFoliageVolume; // 0x0430(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Foliage.ProceduralFoliageVolume
// Reflected property span: 0x0438 (Inherited: 0x0430)
struct AProceduralFoliageVolume : AVolume
{
public:
	UProceduralFoliageComponent* ProceduralComponent; // 0x0430(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Foliage.FoliageType
// Reflected property span: 0x0440 (Inherited: 0x0028)
struct UFoliageType : UObject
{
public:
	FGuid _dfa39ed126; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Density; // 0x0038(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _0c6f65d2fa; // 0x003C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Radius; // 0x0040(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EFoliageScaling Scaling; // 0x0044(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_45[0x3]; // 0x0045(0x0003)
	FFloatInterval ScaleX; // 0x0048(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FFloatInterval ScaleY; // 0x0050(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FFloatInterval ScaleZ; // 0x0058(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_f8ac01e3e9 _cad4a75be4[4]; // 0x0060(0x0030)  (CPF_Edit, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	EFoliageVertexColorMask VertexColorMask; // 0x0090(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_91[0x3]; // 0x0091(0x0003)
	float VertexColorMaskThreshold; // 0x0094(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool VertexColorMaskInvert : 1; // 0x0098(0x01) mask 0x01
	char pad_98_1 : 7; // 0x0098(0x01)
	char pad_99[0x3]; // 0x0099(0x0003)
	FFloatInterval ZOffset; // 0x009C(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool AlignToNormal : 1; // 0x00A4(0x01) mask 0x01
	char pad_A4_1 : 7; // 0x00A4(0x01)
	char pad_A5[0x3]; // 0x00A5(0x0003)
	float _24f1e40ab3; // 0x00A8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _1ab9d11550 : 1; // 0x00AC(0x01) mask 0x01
	char pad_AC_1 : 7; // 0x00AC(0x01)
	char pad_AD[0x3]; // 0x00AD(0x0003)
	float _12b8e3b7e5; // 0x00B0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FFloatInterval _4aec93b3a4; // 0x00B4(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FFloatInterval Height; // 0x00BC(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C4[0x4]; // 0x00C4(0x0004)
	TArray<FName> LandscapeLayers; // 0x00C8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	FName LandscapeLayer; // 0x00D8(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool CollisionWithWorld : 1; // 0x00E0(0x01) mask 0x01
	char pad_E0_1 : 7; // 0x00E0(0x01)
	char pad_E1[0x3]; // 0x00E1(0x0003)
	FVector _c925b9e83d; // 0x00E4(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _8fdcc0633a; // 0x00F0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FBoxSphereBounds _0f8568f38b; // 0x00F4(0x001C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector _816f63c59d; // 0x0110(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EComponentMobility Mobility; // 0x011C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11D[0x3]; // 0x011D(0x0003)
	FInt32Interval _46e1373bff; // 0x0120(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnableStaticLighting : 1; // 0x0128(0x01) mask 0x01
	bool CastShadow : 1; // 0x0128(0x01) mask 0x02
	bool bAffectDynamicIndirectLighting : 1; // 0x0128(0x01) mask 0x04
	bool bAffectDistanceFieldLighting : 1; // 0x0128(0x01) mask 0x08
	bool bCastDynamicShadow : 1; // 0x0128(0x01) mask 0x10
	bool bCastStaticShadow : 1; // 0x0128(0x01) mask 0x20
	bool bCastShadowAsTwoSided : 1; // 0x0128(0x01) mask 0x40
	bool bOverrideLightMapRes : 1; // 0x0128(0x01) mask 0x80
	char pad_129[0x3]; // 0x0129(0x0003)
	int32_t OverriddenLightMapRes; // 0x012C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseAsOccluder : 1; // 0x0130(0x01) mask 0x01
	bool bTreatAsGrass : 1; // 0x0130(0x01) mask 0x02
	bool bRenderCustomDepth : 1; // 0x0130(0x01) mask 0x04
	char pad_130_3 : 5; // 0x0130(0x01)
	char pad_131[0x3]; // 0x0131(0x0003)
	int32_t CustomDepthStencilValue; // 0x0134(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _ff47b7255e : 1; // 0x0138(0x01) mask 0x01
	bool _544c01ed2a : 1; // 0x0138(0x01) mask 0x02
	bool _b9c2fc85bc : 1; // 0x0138(0x01) mask 0x04
	char pad_138_3 : 5; // 0x0138(0x01)
	char pad_139[0x3]; // 0x0139(0x0003)
	EDecalChannel DecalChannel; // 0x013C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EHasCustomNavigableGeometry _7c266cc05a; // 0x013D(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLightingChannels LightingChannels; // 0x013E(0x0003)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	char pad_141[0xF]; // 0x0141(0x000F)
	FBodyInstance BodyInstance; // 0x0150(0x0230)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	float _bfeba38bc2; // 0x0380(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _16917f5d7e; // 0x0384(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _bf1cd97bd1; // 0x0388(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _b43291d6cc; // 0x038C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _2da7496bf1; // 0x0390(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _3dd9775c9e; // 0x0394(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _92fcbd4be0; // 0x0398(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _fe85925307; // 0x039C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _c4ca10890c; // 0x03A0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bCanGrowInShade; // 0x03A4(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSpawnsInShade; // 0x03A5(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3A6[0x2]; // 0x03A6(0x0002)
	float MaxInitialAge; // 0x03A8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _708688c11e; // 0x03AC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _63633c4dc8; // 0x03B0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FFloatInterval _d4f52d2621; // 0x03B4(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3BC[0x4]; // 0x03BC(0x0004)
	FRuntimeFloatCurve _958f472a24; // 0x03C0(0x0078)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	int32_t _23b74c991d; // 0x0438(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool ReapplyDensity : 1; // 0x043C(0x01) mask 0x01
	bool ReapplyRadius : 1; // 0x043C(0x01) mask 0x02
	bool ReapplyAlignToNormal : 1; // 0x043C(0x01) mask 0x04
	bool ReapplyRandomYaw : 1; // 0x043C(0x01) mask 0x08
	bool ReapplyScaling : 1; // 0x043C(0x01) mask 0x10
	bool ReapplyScaleX : 1; // 0x043C(0x01) mask 0x20
	bool ReapplyScaleY : 1; // 0x043C(0x01) mask 0x40
	bool ReapplyScaleZ : 1; // 0x043C(0x01) mask 0x80
	bool ReapplyRandomPitchAngle : 1; // 0x043D(0x01) mask 0x01
	bool ReapplyGroundSlope : 1; // 0x043D(0x01) mask 0x02
	bool ReapplyHeight : 1; // 0x043D(0x01) mask 0x04
	bool ReapplyLandscapeLayers : 1; // 0x043D(0x01) mask 0x08
	bool ReapplyZOffset : 1; // 0x043D(0x01) mask 0x10
	bool ReapplyCollisionWithWorld : 1; // 0x043D(0x01) mask 0x20
	bool _361503fbb5 : 1; // 0x043D(0x01) mask 0x40
	bool _141ecaa67c : 1; // 0x043D(0x01) mask 0x80
	char pad_43E[0x2]; // 0x043E(0x0002)
};

// Class Foliage.FoliageType_InstancedStaticMesh
// Reflected property span: 0x0460 (Inherited: 0x0440)
struct UFoliageType_InstancedStaticMesh : UFoliageType
{
public:
	UStaticMesh* Mesh; // 0x0440(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<UMaterialInterface*> OverrideMaterials; // 0x0448(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<U_90184a9d43> ComponentClass; // 0x0458(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Foliage.InteractiveFoliageComponent
// Reflected property span: 0x0B70 (Inherited: 0x0B70)
struct UInteractiveFoliageComponent : UStaticMeshComponent
{
public:
};

// Class Foliage.ProceduralFoliageComponent
// Reflected property span: 0x0220 (Inherited: 0x0200)
struct UProceduralFoliageComponent : UActorComponent
{
public:
	// UProceduralFoliageSpawner* FoliageSpawner; // 0x01F8(0x0008) reflected superclass-tail reuse
	float TileOverlap; // 0x0200(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_204[0x4]; // 0x0204(0x0004)
	AVolume* SpawningVolume; // 0x0208(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FGuid _5d36a7ae2a; // 0x0210(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class Foliage.ProceduralFoliageSpawner
// Reflected property span: 0x0070 (Inherited: 0x0028)
struct UProceduralFoliageSpawner : UObject
{
public:
	int32_t RandomSeed; // 0x0028(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TileSize; // 0x002C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumUniqueTiles; // 0x0030(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MinimumQuadTreeSize; // 0x0034(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_38[0x8]; // 0x0038(0x0008)
	TArray<FFoliageTypeObject> FoliageTypes; // 0x0040(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	bool _dff68c8ac0; // 0x0050(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_51[0x1F]; // 0x0051(0x001F)

	void Simulate(int32_t NumSteps); // Function Simulate // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class Foliage.*4227e4b8d9
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_4227e4b8d9 : UBlueprintFunctionLibrary
{
public:

	static int32_t _2679ebb61e(UObject* WorldContextObject, const UStaticMesh* StaticMesh, FVector CenterPosition, float Radius); // Function _2679ebb61e // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static int32_t _2a876ec295(UObject* WorldContextObject, const UStaticMesh* StaticMesh, FBox Box); // Function _2a876ec295 // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
};

// Class Foliage.*90184a9d43
// Reflected property span: 0x0E10 (Inherited: 0x0DF0)
struct U_90184a9d43 : UHierarchicalInstancedStaticMeshComponent
{
public:
	// FMulticastScriptDelegate OnInstanceTakePointDamage; // 0x0DE8(0x0010) reflected superclass-tail reuse
	char pad_DF0[0x8]; // 0x0DF0(0x0008)
	FMulticastScriptDelegate OnInstanceTakeRadialDamage; // 0x0DF8(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_E08[0x8]; // 0x0E08(0x0008)
};

// Class Foliage.*c533dda3f8
// Reflected property span: 0x0158 (Inherited: 0x0028)
struct U_c533dda3f8 : UObject
{
public:
	UProceduralFoliageSpawner* FoliageSpawner; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_30[0xA0]; // 0x0030(0x00A0)
	TArray<F_b09757ccfb> _c30c64b324; // 0x00D0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	char pad_E0[0x78]; // 0x00E0(0x0078)
};

