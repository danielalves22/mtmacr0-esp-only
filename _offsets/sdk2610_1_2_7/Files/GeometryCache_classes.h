// Class GeometryCache.GeometryCacheActor
// Reflected property span: 0x0400 (Inherited: 0x03F8)
struct AGeometryCacheActor : AActor
{
public:
	UGeometryCacheComponent* GeometryCacheComponent; // 0x03F8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)

	UGeometryCacheComponent* _38bd4d0278() const; // Function _38bd4d0278 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class GeometryCache.GeometryCache
// Reflected property span: 0x0060 (Inherited: 0x0028)
struct UGeometryCache : UObject
{
public:
	char pad_28[0x8]; // 0x0028(0x0008)
	TArray<UMaterialInterface*> Materials; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	TArray<U_8600ba4add*> Tracks; // 0x0040(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	char pad_50[0x10]; // 0x0050(0x0010)
};

// Class GeometryCache.GeometryCacheComponent
// Reflected property span: 0x0B40 (Inherited: 0x0AD0)
struct UGeometryCacheComponent : UMeshComponent
{
public:
	// UGeometryCache* GeometryCache; // 0x0AC8(0x0008) reflected superclass-tail reuse
	bool bRunning; // 0x0AD0(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bLooping; // 0x0AD1(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_AD2[0x2]; // 0x0AD2(0x0002)
	float StartTimeOffset; // 0x0AD4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float PlaybackSpeed; // 0x0AD8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_Interp, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t _6cb5a1f4a4; // 0x0ADC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float ElapsedTime; // 0x0AE0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_AE4[0x5C]; // 0x0AE4(0x005C)

	bool IsLooping() const; // Function IsLooping // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool IsPlaying() const; // Function IsPlaying // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void Pause(); // Function Pause // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void Play(); // Function Play // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void PlayFromStart(); // Function PlayFromStart // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool SetGeometryCache(UGeometryCache* NewGeomCache); // Function SetGeometryCache // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetLooping(const bool bNewLooping); // Function SetLooping // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPlaybackSpeed(const float NewPlaybackSpeed); // Function SetPlaybackSpeed // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetStartTimeOffset(const float NewStartTimeOffset); // Function SetStartTimeOffset // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void Stop(); // Function Stop // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _1963e76c8a(); // Function _1963e76c8a // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	float _1cf8a2c4eb() const; // Function _1cf8a2c4eb // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	float _23353e9bef() const; // Function _23353e9bef // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _c7ec28e662() const; // Function _c7ec28e662 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _cb31251878(); // Function _cb31251878 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GeometryCache.*546cfde4e5
// Reflected property span: 0x00A0 (Inherited: 0x0050)
struct U_546cfde4e5 : U_8600ba4add
{
public:
	char pad_50[0x50]; // 0x0050(0x0050)

	void _50f214cc14(const F_181b2572b4& Param0); // Function _50f214cc14 // flags 0x00420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms)
};

// Class GeometryCache.*8600ba4add
// Reflected property span: 0x0050 (Inherited: 0x0028)
struct U_8600ba4add : UObject
{
public:
	char pad_28[0x28]; // 0x0028(0x0028)
};

// Class GeometryCache.*b1761917f0
// Reflected property span: 0x00A0 (Inherited: 0x0050)
struct U_b1761917f0 : U_8600ba4add
{
public:
	char pad_50[0x50]; // 0x0050(0x0050)

	void _50f214cc14(const F_181b2572b4& Param0); // Function _50f214cc14 // flags 0x00420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms)
};

// Class GeometryCache.*ce9fe0e120
// Reflected property span: 0x0078 (Inherited: 0x0050)
struct U_ce9fe0e120 : U_8600ba4add
{
public:
	uint32_t _2e96893bcd; // 0x0050(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_54[0x24]; // 0x0054(0x0024)

	void _c79065b142(const F_181b2572b4& Param0, const float Param1); // Function _c79065b142 // flags 0x00420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms)
};

