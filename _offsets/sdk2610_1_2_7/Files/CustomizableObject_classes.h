// Class CustomizableObject.CustomizableSkeletalMeshActor
// Reflected property span: 0x0488 (Inherited: 0x0480)
struct ACustomizableSkeletalMeshActor : ASkeletalMeshActor
{
public:
	UCustomizableSkeletalComponent* CustomizableSkeletalComponent; // 0x0480(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class CustomizableObject.CustomizableObject
// Reflected property span: 0x02C8 (Inherited: 0x0028)
struct UCustomizableObject : UObject
{
public:
	USkeletalMesh* ReferenceSkeletalMesh; // 0x0028(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UStaticMesh* _0c99a93ca8; // 0x0030(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECustomizableObjectRelevancy Relevancy; // 0x0038(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _a6940b1520; // 0x0039(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3A[0x6]; // 0x003A(0x0006)
	TArray<TSoftObjectPtr<UMaterialInterface>> _347286700a; // 0x0040(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
	TArray<F_2763689616> _f297cf2e30; // 0x0050(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	TMap<FString, F_bc4430c536> _8e7acc3f13; // 0x0060(0x0050)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
	TArray<UMorphTarget*> _d049a7a55e; // 0x00B0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_53fe77f0ca> _33b3790204; // 0x00C0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FGuid _464015a17c; // 0x00D0(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TArray<F_6423e367ac> _e90c4635b5; // 0x00E0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	char pad_F0[0xA8]; // 0x00F0(0x00A8)
	TMap<FString, F_5a23db81e0> _6f21098bd4; // 0x0198(0x0050)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
	TMap<FString, F_5a23db81e0> _be916d23e1; // 0x01E8(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TMap<FString, TSoftObjectPtr<UPhysicsAsset>> _d85fd21a1b; // 0x0238(0x0050)  (CPF_ZeroConstructor, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
	TSoftObjectPtr<U_a806d8e843> MaskOutCache; // 0x0288(0x0020)  (CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _bba38fcc89; // 0x02A8(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2A9[0x7]; // 0x02A9(0x0007)
	U_a806d8e843* _5a2f938dbc; // 0x02B0(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_2B8[0x10]; // 0x02B8(0x0010)

	UCustomizableObjectInstance* CreateInstance(); // Function CreateInstance // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	F_5a23db81e0 _0de4c0e188(int32_t ParamIndex) const; // Function _0de4c0e188 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	F_5a23db81e0 _35a7778332(FString StateName) const; // Function _35a7778332 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _4585b5a1e1(int32_t ParamIndex) const; // Function _4585b5a1e1 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	F_5a23db81e0 _46f7cc9c24(FString ParamName) const; // Function _46f7cc9c24 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t _5cccb0e258(FString StateName) const; // Function _5cccb0e258 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FString _6fff976c0f(int32_t StateIndex) const; // Function _6fff976c0f // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _755e5a512c(); // Function _755e5a512c // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	F_5a23db81e0 _78f7a7b4bc(int32_t StateIndex) const; // Function _78f7a7b4bc // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _7a9544426a(); // Function _7a9544426a // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	int32_t _7f81627480() const; // Function _7f81627480 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	EMutableParameterType _84f6888a2b(FString Name) const; // Function _84f6888a2b // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FString _94a8d71799(int32_t ParamIndex) const; // Function _94a8d71799 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FString _b99b15058a(int32_t ParamIndex, int32_t K) const; // Function _b99b15058a // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t _bb4625ec74(FString ParamName) const; // Function _bb4625ec74 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t _cd9e5475c3(int32_t ParamIndex) const; // Function _cd9e5475c3 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t _cdbaf9025a(FString Name) const; // Function _cdbaf9025a // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FString _cf7296cdf3(FString StateName, int32_t ParameterIndex) const; // Function _cf7296cdf3 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	EMutableParameterType _e62cf91eb0(int32_t ParamIndex) const; // Function _e62cf91eb0 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t _fb29ae47a3() const; // Function _fb29ae47a3 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class CustomizableObject.CustomizableObjectCookCommandlet
// Reflected property span: 0x0080 (Inherited: 0x0080)
struct UCustomizableObjectCookCommandlet : UCommandlet
{
public:
};

// Class CustomizableObject.CustomizableObjectInstance
// Reflected property span: 0x0200 (Inherited: 0x0028)
struct UCustomizableObjectInstance : UObject
{
public:
	UCustomizableObject* CustomizableObject; // 0x0028(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USkeletalMesh* SkeletalMesh; // 0x0030(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_Transient, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_6ba896e5a3> BoolParameters; // 0x0038(0x0010)  (CPF_Edit, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	TArray<F_8cc436e510> IntParameters; // 0x0048(0x0010)  (CPF_Edit, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	TArray<F_c21d6a0180> FloatParameters; // 0x0058(0x0010)  (CPF_Edit, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	TArray<F_000c613f5c> _060985b4cd; // 0x0068(0x0010)  (CPF_Edit, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	TArray<F_5b6882a7dc> _87b3d7ac5d; // 0x0078(0x0010)  (CPF_Edit, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	TArray<F_d33d897803> _9708ccb7a5; // 0x0088(0x0010)  (CPF_Edit, CPF_EditFixedSize, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	bool bBuildParameterDecorations; // 0x0098(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_99[0x7]; // 0x0099(0x0007)
	FMulticastScriptDelegate UpdatedDelegate; // 0x00A0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_B0[0x90]; // 0x00B0(0x0090)
	FString _4e0a78dcea; // 0x0140(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_150[0x80]; // 0x0150(0x0080)
	FGuid _6f47debea8; // 0x01D0(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1E0[0x8]; // 0x01E0(0x0008)
	U_a823a67b96* _fcbc70b069; // 0x01E8(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_1F0[0x10]; // 0x01F0(0x0010)

	UCustomizableObjectInstance* Clone(); // Function Clone // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _033ccb5aaa(FString BoolParamName, bool BoolValue); // Function _033ccb5aaa // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _088ac8a50d(FString VectorParamName, FLinearColor VectorValue); // Function _088ac8a50d // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void _1afb6a6bc1(bool bIgnoreCloseDist, bool bForceHighPriority); // Function _1afb6a6bc1 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _1cdf6c7dad(FString ParamName, int32_t RangeIndex, ECustomizableObjectProjectorType Type); // Function _1cdf6c7dad // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	FString _21dca47289() const; // Function _21dca47289 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _43af261b1f(FString ColorParamName, FLinearColor ColorValue); // Function _43af261b1f // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	int32_t _48f9854f82(FString ParamName) const; // Function _48f9854f82 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FVector _4db71791f6(FString ParamName) const; // Function _4db71791f6 // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FLinearColor _538d972102(FString ColorParamName) const; // Function _538d972102 // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FVector _55f3a698cf(FString ParamName) const; // Function _55f3a698cf // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t _60911ba1ef(FString ParamName) const; // Function _60911ba1ef // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _66babdb535(FString ParamName, FString SelectedOptionName, int32_t RangeIndex); // Function _66babdb535 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	float _73067a6a2f(FString FloatParamName, int32_t RangeIndex) const; // Function _73067a6a2f // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _73f2b398ec(); // Function _73f2b398ec // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	FString _780e097835(FString ParamName, int32_t RangeIndex) const; // Function _780e097835 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	ECustomizableObjectProjectorType _7cf00f1971(FString ParamName, int32_t RangeIndex) const; // Function _7cf00f1971 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _9264fd1e64(FString ParamName) const; // Function _9264fd1e64 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t _94cdd0fd11(FString ParamName) const; // Function _94cdd0fd11 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FVector _9fe865fde8(FString ParamName) const; // Function _9fe865fde8 // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FVector _a60d1cc828(FString ParamName) const; // Function _a60d1cc828 // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _a7a9086ead(FString FloatParamName, float FloatValue, int32_t RangeIndex); // Function _a7a9086ead // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	int32_t _b198c87f17(FString ParamName) const; // Function _b198c87f17 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _b7837d2977(FString ProjectorParamName, float posX, float posY, float posZ, float dirX, float dirY, float dirZ, float upX, float upY, float upZ, float ScaleX, float ScaleY, float ScaleZ, float Angle, ECustomizableObjectProjectorType ProjectionType, int32_t RangeIndex); // Function _b7837d2977 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	int32_t _c4c98a7e20(FString ParamName) const; // Function _c4c98a7e20 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _c56af6a012(FString BoolParamName) const; // Function _c56af6a012 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	UTexture2D* _d452624f44(FString ParamName, int32_t DescIndex); // Function _d452624f44 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	float _fd7f0725f0(FString ParamName) const; // Function _fd7f0725f0 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _fe527b230f(FString StateName); // Function _fe527b230f // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _ffc05c645b(FString ProjectorParamName, FVector& OutPos, FVector& OutDir, FVector& OutUp, FVector& OutScale, float& OutAngle, ECustomizableObjectProjectorType& OutType, int32_t RangeIndex); // Function _ffc05c645b // flags 0x04C20401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable)
};

// Class CustomizableObject.CustomizableSkeletalComponent
// Reflected property span: 0x04D0 (Inherited: 0x0470)
struct UCustomizableSkeletalComponent : USceneComponent
{
public:
	// bool _4eb3378ad0; // 0x0468(0x0001) reflected superclass-tail reuse
	// float _4a21e73aa2; // 0x046C(0x0004) reflected superclass-tail reuse
	UCustomizableObjectInstance* CustomizableObjectInstance; // 0x0470(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_478[0x48]; // 0x0478(0x0048)
	USkeletalMesh* _e55e5f07fb; // 0x04C0(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_4C8[0x8]; // 0x04C8(0x0008)

	void _1afb6a6bc1(bool bNeverSkipUpdate, bool bForceHighPriority); // Function _1afb6a6bc1 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class CustomizableObject.*0698dd7b73
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_0698dd7b73 : UObject
{
public:
};

// Class CustomizableObject.*445774eb25
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_445774eb25 : UObject
{
public:
};

// Class CustomizableObject.*6affbb4167
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_6affbb4167 : UObject
{
public:
};

// Class CustomizableObject.*a806d8e843
// Reflected property span: 0x00C8 (Inherited: 0x0028)
struct U_a806d8e843 : UObject
{
public:
	TMap<FString, FString> Materials; // 0x0028(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TMap<FString, F_b73a23d045> Textures; // 0x0078(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// Class CustomizableObject.*a823a67b96
// Reflected property span: 0x03F0 (Inherited: 0x0028)
struct U_a823a67b96 : UObject
{
public:
	char pad_28[0x8]; // 0x0028(0x0008)
	TArray<F_a13c2b9751> _b323511558; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
	TArray<F_1d16fc0d4e> _6edaeedb33; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
	TArray<F_e586382bcc> _5988c7a0b8; // 0x0050(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
	char pad_60[0x88]; // 0x0060(0x0088)
	TArray<F_fc5f9db140> _fc5f9db140; // 0x00E8(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
	char pad_F8[0x10]; // 0x00F8(0x0010)
	TMap<FString, TWeakObjectPtr<UTexture2D>> _9fb501f3cb; // 0x0108(0x0050)  (CPF_ZeroConstructor, CPF_Transient, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
	char pad_158[0x1C8]; // 0x0158(0x01C8)
	TArray<UMaterialInterface*> _347286700a; // 0x0320(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	char pad_330[0xA0]; // 0x0330(0x00A0)
	TArray<UPhysicsAsset*> _e40af3d771; // 0x03D0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	char pad_3E0[0x10]; // 0x03E0(0x0010)
};

// Class CustomizableObject.*c83172e75b
// Reflected property span: 0x0088 (Inherited: 0x0028)
struct U_c83172e75b : U_6affbb4167
{
public:
	char pad_28[0x60]; // 0x0028(0x0060)
};

// Class CustomizableObject.*cd8be81af6
// Reflected property span: 0x0148 (Inherited: 0x0028)
struct U_cd8be81af6 : UObject
{
public:
	TArray<F_ec6207c1a8> PendingReleaseSkeletalMesh; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	U_d7e5bcb521* _1276808ee3; // 0x0038(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_40[0xD8]; // 0x0040(0x00D8)
	TArray<UTexture2D*> _df2c9729a9; // 0x0118(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	char pad_128[0x10]; // 0x0128(0x0010)
	U_6affbb4167* _8e769855d6; // 0x0138(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	U_6affbb4167* _4df1449d6e; // 0x0140(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)

	static U_cd8be81af6* GetInstance(); // Function GetInstance // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	int32_t _2540150bf6() const; // Function _2540150bf6 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t _2cf7352a0a() const; // Function _2cf7352a0a // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _7ffc37ed40(bool bReleaseTextures); // Function _7ffc37ed40 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _b1c0c45f7a() const; // Function _b1c0c45f7a // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t _bbbe9cdf90() const; // Function _bbbe9cdf90 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t _e208b29f49() const; // Function _e208b29f49 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t _e46ee93517() const; // Function _e46ee93517 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FString _f9ceceac20() const; // Function _f9ceceac20 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class CustomizableObject.*d7e5bcb521
// Reflected property span: 0x00C0 (Inherited: 0x0028)
struct U_d7e5bcb521 : U_445774eb25
{
public:
	TArray<UTexture2D*> Textures; // 0x0028(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_38[0x88]; // 0x0038(0x0088)
};

