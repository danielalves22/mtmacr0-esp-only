// Class Paper2D.PaperCharacter
// Reflected property span: 0x0930 (Inherited: 0x0920)
struct APaperCharacter : ACharacter
{
public:
	UPaperFlipbookComponent* Sprite; // 0x0920(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_928[0x8]; // 0x0928(0x0008)
};

// Class Paper2D.PaperFlipbookActor
// Reflected property span: 0x0400 (Inherited: 0x03F8)
struct APaperFlipbookActor : AActor
{
public:
	UPaperFlipbookComponent* RenderComponent; // 0x03F8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class Paper2D.PaperGroupedSpriteActor
// Reflected property span: 0x0400 (Inherited: 0x03F8)
struct APaperGroupedSpriteActor : AActor
{
public:
	U_3b3262047f* RenderComponent; // 0x03F8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class Paper2D.PaperSpriteActor
// Reflected property span: 0x0400 (Inherited: 0x03F8)
struct APaperSpriteActor : AActor
{
public:
	UPaperSpriteComponent* RenderComponent; // 0x03F8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class Paper2D.PaperTerrainActor
// Reflected property span: 0x0410 (Inherited: 0x03F8)
struct APaperTerrainActor : AActor
{
public:
	USceneComponent* _757327b363; // 0x03F8(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	U_761553ba3a* SplineComponent; // 0x0400(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UPaperTerrainComponent* RenderComponent; // 0x0408(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class Paper2D.PaperTileMapActor
// Reflected property span: 0x0400 (Inherited: 0x03F8)
struct APaperTileMapActor : AActor
{
public:
	UPaperTileMapComponent* RenderComponent; // 0x03F8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class Paper2D.PaperFlipbook
// Reflected property span: 0x0050 (Inherited: 0x0028)
struct UPaperFlipbook : UObject
{
public:
	float FramesPerSecond; // 0x0028(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_2C[0x4]; // 0x002C(0x0004)
	TArray<F_7309d74c00> KeyFrames; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	UMaterialInterface* DefaultMaterial; // 0x0040(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EFlipbookCollisionMode CollisionSource; // 0x0048(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_49[0x7]; // 0x0049(0x0007)

	float _1c429aaf3a() const; // Function _1c429aaf3a // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t _2d29d3f251(float Time, bool bClampToEnds) const; // Function _2d29d3f251 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	UPaperSprite* _526189e50c(int32_t FrameIndex) const; // Function _526189e50c // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	UPaperSprite* _938f0a9d89(float Time, bool bClampToEnds) const; // Function _938f0a9d89 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _a104dde3b7(int32_t Index) const; // Function _a104dde3b7 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t _bc91ccc69d() const; // Function _bc91ccc69d // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t _f5df9cbb37() const; // Function _f5df9cbb37 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class Paper2D.PaperFlipbookComponent
// Reflected property span: 0x0B10 (Inherited: 0x0AD0)
struct UPaperFlipbookComponent : UMeshComponent
{
public:
	// UPaperFlipbook* _d3c5c228e8; // 0x0AC8(0x0008) reflected superclass-tail reuse
	UMaterialInterface* Material; // 0x0AD0(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float PlayRate; // 0x0AD8(0x0004)  (CPF_Edit, CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bLooping : 1; // 0x0ADC(0x01) mask 0x01
	bool _c2744195ff : 1; // 0x0ADC(0x01) mask 0x02
	bool _2728097ee0 : 1; // 0x0ADC(0x01) mask 0x04
	char pad_ADC_3 : 5; // 0x0ADC(0x01)
	char pad_ADD[0x3]; // 0x0ADD(0x0003)
	float _f364af7f02; // 0x0AE0(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t _33a0ccc130; // 0x0AE4(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FLinearColor SpriteColor; // 0x0AE8(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UBodySetup* _011da070b0; // 0x0AF8(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FMulticastScriptDelegate OnFinishedPlaying; // 0x0B00(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)

	float GetPlayRate() const; // Function GetPlayRate // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool IsLooping() const; // Function IsLooping // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool IsPlaying() const; // Function IsPlaying // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void OnRep_SourceFlipbook(UPaperFlipbook* Param0); // Function OnRep_SourceFlipbook // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void Play(); // Function Play // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void PlayFromStart(); // Function PlayFromStart // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void Reverse(); // Function Reverse // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void ReverseFromEnd(); // Function ReverseFromEnd // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetLooping(bool bNewLooping); // Function SetLooping // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetNewTime(float NewTime); // Function SetNewTime // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPlayRate(float NewRate); // Function SetPlayRate // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPlaybackPosition(float NewPosition, bool bFireEvents); // Function SetPlaybackPosition // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetSpriteColor(FLinearColor NewColor); // Function SetSpriteColor // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void Stop(); // Function Stop // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	int32_t _0055396d7e() const; // Function _0055396d7e // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t _0e161b14c0() const; // Function _0e161b14c0 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	float _1083563f69() const; // Function _1083563f69 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _4e616edc18() const; // Function _4e616edc18 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	UMaterialInterface* _5ddca1818a() const; // Function _5ddca1818a // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	UPaperFlipbook* _788dc24c77(); // Function _788dc24c77 // flags 0x14020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	float _856a322bd1() const; // Function _856a322bd1 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _9544535f9f(int32_t NewFramePosition, bool bFireEvents); // Function _9544535f9f // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	float _fafc4afb09() const; // Function _fafc4afb09 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _fedd8fb2fc(UPaperFlipbook* NewFlipbook); // Function _fedd8fb2fc // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class Paper2D.PaperRuntimeSettings
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct UPaperRuntimeSettings : UObject
{
public:
	bool bEnableSpriteAtlasGroups; // 0x0028(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnableTerrainSplineEditing; // 0x0029(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bResizeSpriteDataToMatchTextures; // 0x002A(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2B[0x5]; // 0x002B(0x0005)
};

// Class Paper2D.PaperSprite
// Reflected property span: 0x00C0 (Inherited: 0x0028)
struct UPaperSprite : UObject
{
public:
	char pad_28[0x10]; // 0x0028(0x0010)
	FVector2D SourceUV; // 0x0038(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AssetRegistrySearchable, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FVector2D SourceDimension; // 0x0040(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AssetRegistrySearchable, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTexture2D* SourceTexture; // 0x0048(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AssetRegistrySearchable, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<UTexture*> _7cd24e1e97; // 0x0050(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_AssetRegistrySearchable, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FVector2D _debf38f123; // 0x0060(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FVector2D _63944b85f6; // 0x0068(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTexture2D* _fd6f466445; // 0x0070(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UMaterialInterface* DefaultMaterial; // 0x0078(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UMaterialInterface* AlternateMaterial; // 0x0080(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<F_f3709588e6> Sockets; // 0x0088(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	ESpriteCollisionMode _b8301c5f1e; // 0x0098(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_99[0x3]; // 0x0099(0x0003)
	float _9c097e9c1a; // 0x009C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UBodySetup* BodySetup; // 0x00A0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _64dcaf69c0; // 0x00A8(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_AC[0x4]; // 0x00AC(0x0004)
	TArray<FVector4> _dac1de2d14; // 0x00B0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// Class Paper2D.PaperSpriteAtlas
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct UPaperSpriteAtlas : UObject
{
public:
};

// Class Paper2D.PaperSpriteComponent
// Reflected property span: 0x0AF0 (Inherited: 0x0AD0)
struct UPaperSpriteComponent : UMeshComponent
{
public:
	// UPaperSprite* SourceSprite; // 0x0AC8(0x0008) reflected superclass-tail reuse
	UMaterialInterface* MaterialOverride; // 0x0AD0(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FLinearColor SpriteColor; // 0x0AD8(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_AE8[0x8]; // 0x0AE8(0x0008)

	void SetSpriteColor(FLinearColor NewColor); // Function SetSpriteColor // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	bool _9de94e6047(UPaperSprite* NewSprite); // Function _9de94e6047 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	UPaperSprite* _ac64e93ad8(); // Function _ac64e93ad8 // flags 0x14020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
};

// Class Paper2D.PaperTerrainComponent
// Reflected property span: 0x0A20 (Inherited: 0x09C0)
struct UPaperTerrainComponent : UPrimitiveComponent
{
public:
	UPaperTerrainMaterial* TerrainMaterial; // 0x09C0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bClosedSpline; // 0x09C8(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bFilledSpline; // 0x09C9(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9CA[0x6]; // 0x09CA(0x0006)
	U_761553ba3a* _ac6c8dc19f; // 0x09D0(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t RandomSeed; // 0x09D8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _ae9df454a4; // 0x09DC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor TerrainColor; // 0x09E0(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t _39d028eb46; // 0x09F0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	ESpriteCollisionMode _b8301c5f1e; // 0x09F4(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_9F5[0x3]; // 0x09F5(0x0003)
	float _a7df20fd68; // 0x09F8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_9FC[0x4]; // 0x09FC(0x0004)
	UBodySetup* _011da070b0; // 0x0A00(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_A08[0x18]; // 0x0A08(0x0018)

	void SetTerrainColor(FLinearColor NewColor); // Function SetTerrainColor // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
};

// Class Paper2D.PaperTerrainMaterial
// Reflected property span: 0x0048 (Inherited: 0x0030)
struct UPaperTerrainMaterial : UDataAsset
{
public:
	TArray<F_7db43420de> Rules; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	UPaperSprite* _8806c946dd; // 0x0040(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Paper2D.PaperTileMap
// Reflected property span: 0x00A0 (Inherited: 0x0028)
struct UPaperTileMap : UObject
{
public:
	int32_t MapWidth; // 0x0028(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MapHeight; // 0x002C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TileWidth; // 0x0030(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t TileHeight; // 0x0034(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _9c097e9c1a; // 0x0038(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _3d7a576a0c; // 0x003C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _4434633e3f; // 0x0040(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SeparationPerLayer; // 0x0044(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSoftObjectPtr<UPaperTileSet> _f8d61e8e4a; // 0x0048(0x0020)  (CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UMaterialInterface* Material; // 0x0068(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<U_581906eedd*> TileLayers; // 0x0070(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	float CollisionThickness; // 0x0080(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	ESpriteCollisionMode SpriteCollisionDomain; // 0x0084(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	ETileMapProjectionMode ProjectionMode; // 0x0085(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_86[0x2]; // 0x0086(0x0002)
	int32_t HexSideLength; // 0x0088(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8C[0x4]; // 0x008C(0x0004)
	UBodySetup* BodySetup; // 0x0090(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _5ce3a93744; // 0x0098(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9C[0x4]; // 0x009C(0x0004)
};

// Class Paper2D.PaperTileMapComponent
// Reflected property span: 0x0B20 (Inherited: 0x0AD0)
struct UPaperTileMapComponent : UMeshComponent
{
public:
	// int32_t MapWidth; // 0x0AC8(0x0004) reflected superclass-tail reuse
	// int32_t MapHeight; // 0x0ACC(0x0004) reflected superclass-tail reuse
	int32_t TileWidth; // 0x0AD0(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t TileHeight; // 0x0AD4(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UPaperTileSet* DefaultLayerTileSet; // 0x0AD8(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UMaterialInterface* Material; // 0x0AE0(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TArray<U_581906eedd*> TileLayers; // 0x0AE8(0x0010)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_NativeAccessSpecifierPrivate)
	FLinearColor _7d1a2dd0e4; // 0x0AF8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t _b8c670ece6; // 0x0B08(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool _6fbd2682e7; // 0x0B0C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_B0D[0x3]; // 0x0B0D(0x0003)
	UPaperTileMap* TileMap; // 0x0B10(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B18[0x8]; // 0x0B18(0x0008)

	void CreateNewTileMap(int32_t MapWidth, int32_t MapHeight, int32_t TileWidth, int32_t TileHeight, float PixelsPerUnrealUnit, bool bCreateLayer); // Function CreateNewTileMap // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	FVector _21e5152e4d(int32_t TileX, int32_t TileY, int32_t LayerIndex, bool bWorldSpace) const; // Function _21e5152e4d // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FVector _3a86549ddd(int32_t TileX, int32_t TileY, int32_t LayerIndex, bool bWorldSpace) const; // Function _3a86549ddd // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	F_3f9ee15edd _3ed1ed74e1(int32_t X, int32_t Y, int32_t Layer) const; // Function _3ed1ed74e1 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _41f58eeba3(int32_t NewWidthInTiles, int32_t NewHeightInTiles); // Function _41f58eeba3 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _43fa877744(UPaperTileMap* NewTileMap); // Function _43fa877744 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _4821012ce8(float Thickness, bool bRebuildCollision); // Function _4821012ce8 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _4d6e5057e9(int32_t& MapWidth, int32_t& MapHeight, int32_t& NumLayers); // Function _4d6e5057e9 // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void _4d9d7864e0(FLinearColor NewColor, int32_t Layer); // Function _4d9d7864e0 // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void _61c247aac0(); // Function _61c247aac0 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	U_581906eedd* _63aaef5a49(); // Function _63aaef5a49 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _7106fd656c(int32_t Layer, bool bHasCollision, bool bOverrideThickness, float CustomThickness, bool bOverrideOffset, float CustomOffset, bool bRebuildCollision); // Function _7106fd656c // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _935d8da077(int32_t X, int32_t Y, int32_t Layer, F_3f9ee15edd NewValue); // Function _935d8da077 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	FLinearColor _9c869674c7() const; // Function _9c869674c7 // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _b6037235ce(int32_t TileX, int32_t TileY, TArray<FVector>& Points, int32_t LayerIndex, bool bWorldSpace) const; // Function _b6037235ce // flags 0x54420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _c35a0406b5() const; // Function _c35a0406b5 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FLinearColor _d3868e9b31(int32_t Layer) const; // Function _d3868e9b31 // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _e3962fe1a5(); // Function _e3962fe1a5 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _f06a549d57(FLinearColor NewColor); // Function _f06a549d57 // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
};

// Class Paper2D.PaperTileSet
// Reflected property span: 0x0098 (Inherited: 0x0028)
struct UPaperTileSet : UObject
{
public:
	FIntPoint TileSize; // 0x0028(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UTexture2D* TileSheet; // 0x0030(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	F_4ceefd720a BorderMargin; // 0x0038(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPrivate)
	FIntPoint PerTileSpacing; // 0x0048(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FIntPoint DrawingOffset; // 0x0050(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t _14749f479b; // 0x0058(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t _c36ada7705; // 0x005C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t _97fbf51e99; // 0x0060(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t _7ed871e00a; // 0x0064(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TArray<F_d04495a06d> PerTileData; // 0x0068(0x0010)  (CPF_Edit, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TArray<F_dc04016644> Terrains; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	int32_t TileWidth; // 0x0088(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t TileHeight; // 0x008C(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t Margin; // 0x0090(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t Spacing; // 0x0094(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class Paper2D.TileMapBlueprintLibrary
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct UTileMapBlueprintLibrary : UBlueprintFunctionLibrary
{
public:

	static void BreakTile(F_3f9ee15edd Tile, int32_t& TileIndex, UPaperTileSet*& TileSet, bool& bFlipH, bool& bFlipV, bool& bFlipD); // Function BreakTile // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static F_3f9ee15edd MakeTile(int32_t TileIndex, UPaperTileSet* TileSet, bool bFlipH, bool bFlipV, bool bFlipD); // Function MakeTile // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FTransform _6498c35fda(F_3f9ee15edd Tile); // Function _6498c35fda // flags 0x14822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FName _68a26999f6(F_3f9ee15edd Tile); // Function _68a26999f6 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
};

// Class Paper2D.*3b3262047f
// Reflected property span: 0x0B00 (Inherited: 0x0AD0)
struct U_3b3262047f : UMeshComponent
{
public:
	// TArray<UMaterialInterface*> _0a095c4484; // 0x0AC8(0x0010) reflected superclass-tail reuse
	char pad_AD0[0x8]; // 0x0AD0(0x0008)
	TArray<F_52f5e11b2a> _970a9fa668; // 0x0AD8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_AE8[0x18]; // 0x0AE8(0x0018)

	int32_t _0b34c839f0(const FTransform& Transform, UPaperSprite* Sprite, bool bWorldSpace, FLinearColor Color); // Function _0b34c839f0 // flags 0x04C20401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void _2219e1ad69(); // Function _2219e1ad69 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _39688d30ec(int32_t InstanceIndex, const FTransform& NewInstanceTransform, bool bWorldSpace, bool bMarkRenderStateDirty, bool bTeleport); // Function _39688d30ec // flags 0x04C20400  (FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void _b554eecee6(FVector WorldSpaceSortAxis); // Function _b554eecee6 // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	bool _dc1f07f116(int32_t InstanceIndex, FLinearColor NewInstanceColor, bool bMarkRenderStateDirty); // Function _dc1f07f116 // flags 0x04820400  (FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	bool _e2531770da(int32_t InstanceIndex, FTransform& OutInstanceTransform, bool bWorldSpace) const; // Function _e2531770da // flags 0x54C20401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _eeda7aca19(int32_t InstanceIndex); // Function _eeda7aca19 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	int32_t _fdaeb9796b() const; // Function _fdaeb9796b // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class Paper2D.*581906eedd
// Reflected property span: 0x0098 (Inherited: 0x0028)
struct U_581906eedd : UObject
{
public:
	FText LayerName; // 0x0028(0x0018)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	int32_t LayerWidth; // 0x0040(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t LayerHeight; // 0x0044(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool bHiddenInGame : 1; // 0x0048(0x01) mask 0x01
	bool bLayerCollides : 1; // 0x0048(0x01) mask 0x02
	bool bOverrideCollisionThickness : 1; // 0x0048(0x01) mask 0x04
	bool bOverrideCollisionOffset : 1; // 0x0048(0x01) mask 0x08
	char pad_48_4 : 4; // 0x0048(0x01)
	char pad_49[0x3]; // 0x0049(0x0003)
	float CollisionThicknessOverride; // 0x004C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float CollisionOffsetOverride; // 0x0050(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FLinearColor LayerColor; // 0x0054(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t _97fbf51e99; // 0x0064(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t _7ed871e00a; // 0x0068(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_6C[0x4]; // 0x006C(0x0004)
	TArray<F_3f9ee15edd> _285270a029; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	UPaperTileSet* TileSet; // 0x0080(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TArray<int32_t> AllocatedGrid; // 0x0088(0x0010)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_NativeAccessSpecifierPrivate)
};

// Class Paper2D.*586e0bb25b
// Reflected property span: 0x0228 (Inherited: 0x0208)
struct U_586e0bb25b : U_0beefc08d8
{
public:
	bool _ddea29ab6d; // 0x0208(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_209[0x3]; // 0x0209(0x0003)
	int32_t _6844a62e00; // 0x020C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText _02c698fb17; // 0x0210(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// Class Paper2D.*761553ba3a
// Reflected property span: 0x0AF0 (Inherited: 0x0AB0)
struct U_761553ba3a : USplineComponent
{
public:
	char pad_AB0[0x40]; // 0x0AB0(0x0040)
};

// Class Paper2D.*a99fbf9248
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_a99fbf9248 : UBlueprintFunctionLibrary
{
public:

	static FSlateBrush _42de01054f(UPaperSprite* Sprite, int32_t Width, int32_t Height); // Function _42de01054f // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
};

