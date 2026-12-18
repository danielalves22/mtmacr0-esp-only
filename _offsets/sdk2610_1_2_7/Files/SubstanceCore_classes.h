// Class SubstanceCore.SubstanceGraphInstance
// Reflected property span: 0x0110 (Inherited: 0x0028)
struct USubstanceGraphInstance : UObject
{
public:
	char pad_28[0x8]; // 0x0028(0x0008)
	FString _2126c82894; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USubstanceInstanceFactory* _a5b7fe170c; // 0x0040(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TMap<uint32_t, U_055df41190*> _e3d3f57732; // 0x0048(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	UMaterial* _0132856389; // 0x0098(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TMap<int32_t, FGuid> _4024bfc31c; // 0x00A0(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool bIsFrozen; // 0x00F0(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_F1[0x1F]; // 0x00F1(0x001F)

	TArray<int32_t> _02e3433567(FString Identifier); // Function _02e3433567 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _0c99f2601b(FString Identifier, FString Value); // Function _0c99f2601b // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	FLinearColor _34de87836d(FString Identifier); // Function _34de87836d // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	TArray<float> _47a2cf7738(FString Identifier); // Function _47a2cf7738 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	FString _5020e5418e(FString Identifier); // Function _5020e5418e // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _64c423af64(FString Identifier, const TArray<int32_t>& InputValues); // Function _64c423af64 // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void _64c67030e1(FString Identifier, const FLinearColor& Color); // Function _64c67030e1 // flags 0x04C20401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable)
	E_9acc7c2eba _8951d6b1e5(FString InputName); // Function _8951d6b1e5 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _9eab9b767e(FString Identifier); // Function _9eab9b767e // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _aadf6d1026(FString Identifier, bool Bool); // Function _aadf6d1026 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	F_d3e147755a _ab4c99d41d(); // Function _ab4c99d41d // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	F_e1648f174a _ae2836ddcb(FString Identifier); // Function _ae2836ddcb // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	F_dc47cf4199 _b6df884f9e(FString Identifier); // Function _b6df884f9e // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _c88b0da1a1(FString Identifier, const TArray<float>& InputValues); // Function _c88b0da1a1 // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	TArray<FString> _d9ff021f1b(); // Function _d9ff021f1b // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _f516d81056(FString InputName, UObject* Value); // Function _f516d81056 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class SubstanceCore.SubstanceInstanceFactory
// Reflected property span: 0x0080 (Inherited: 0x0028)
struct USubstanceInstanceFactory : UObject
{
public:
	char pad_28[0x10]; // 0x0028(0x0010)
	FString _a349505202; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString _62d8039a77; // 0x0048(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString _ee769e973e; // 0x0058(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESubstanceGenerationMode GenerationMode; // 0x0068(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_69[0x17]; // 0x0069(0x0017)
};

// Class SubstanceCore.SubstanceSettings
// Reflected property span: 0x0040 (Inherited: 0x0028)
struct USubstanceSettings : UObject
{
public:
	int32_t MemoryBudgetMb; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t CPUCores; // 0x002C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t AsyncLoadMipClip; // 0x0030(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MaxAsyncSubstancesRenderedPerFrame; // 0x0034(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESubstanceGenerationMode DefaultGenerationMode; // 0x0038(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESubstanceEngineType SubstanceEngine; // 0x0039(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3A[0x6]; // 0x003A(0x0006)
};

// Class SubstanceCore.SubstanceUtility
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct USubstanceUtility : UBlueprintFunctionLibrary
{
public:

	static FString _0494bb53fe(USubstanceGraphInstance* GraphInstance); // Function _0494bb53fe // flags 0x04022403  (FUNC_Final, FUNC_RequiredAPI, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _1706c91d7a(USubstanceGraphInstance* GraphInstance, E_2666a6346f Width, E_2666a6346f Height); // Function _1706c91d7a // flags 0x04022403  (FUNC_Final, FUNC_RequiredAPI, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _1c15f5e955(USubstanceGraphInstance* GraphInstance, int32_t Width, int32_t Height); // Function _1c15f5e955 // flags 0x04022403  (FUNC_Final, FUNC_RequiredAPI, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static TArray<U_d2ae10ddb0*> _1e3bbf2544(USubstanceGraphInstance* GraphInstance); // Function _1e3bbf2544 // flags 0x04022403  (FUNC_Final, FUNC_RequiredAPI, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static USubstanceGraphInstance* _2b76bbe03d(UObject* WorldContextObject, USubstanceGraphInstance* GraphInstance); // Function _2b76bbe03d // flags 0x04022403  (FUNC_Final, FUNC_RequiredAPI, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static float _3a9738a4fa(); // Function _3a9738a4fa // flags 0x04022403  (FUNC_Final, FUNC_RequiredAPI, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static TArray<USubstanceGraphInstance*> _4026210840(UMaterialInterface* Material); // Function _4026210840 // flags 0x04022403  (FUNC_Final, FUNC_RequiredAPI, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _5e9812efcb(USubstanceGraphInstance* SourceGraphInstance, USubstanceGraphInstance* DestGraphInstance); // Function _5e9812efcb // flags 0x04022403  (FUNC_Final, FUNC_RequiredAPI, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _62f6d236da(USubstanceGraphInstance* InstancesToRender); // Function _62f6d236da // flags 0x04022403  (FUNC_Final, FUNC_RequiredAPI, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _7adcd81b5b(UObject* WorldContextObject, USubstanceGraphInstance* GraphInstance, TArray<int32_t> OutputIndices); // Function _7adcd81b5b // flags 0x04022403  (FUNC_Final, FUNC_RequiredAPI, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static USubstanceGraphInstance* _828f74337b(UObject* WorldContextObject, USubstanceInstanceFactory* Factory, int32_t GraphDescIndex, FString InstanceName); // Function _828f74337b // flags 0x04022403  (FUNC_Final, FUNC_RequiredAPI, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _877a36372d(USubstanceGraphInstance* InstancesToRender); // Function _877a36372d // flags 0x04022403  (FUNC_Final, FUNC_RequiredAPI, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static FString _b7c57eedd6(USubstanceGraphInstance* GraphInstance); // Function _b7c57eedd6 // flags 0x04022403  (FUNC_Final, FUNC_RequiredAPI, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _bad43420b6(); // Function _bad43420b6 // flags 0x04022403  (FUNC_Final, FUNC_RequiredAPI, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _c37099137d(USubstanceGraphInstance* GraphInstance); // Function _c37099137d // flags 0x04022403  (FUNC_Final, FUNC_RequiredAPI, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _cf0b3a74a1(UObject* WorldContextObject, USubstanceGraphInstance* GraphInstance, TArray<int32_t> OutputIndices); // Function _cf0b3a74a1 // flags 0x04022403  (FUNC_Final, FUNC_RequiredAPI, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static USubstanceInstanceFactory* _e9eeab2d4d(USubstanceInstanceFactory* OutputFactory, int32_t OutputFactoryGraphIndex, USubstanceInstanceFactory* InputFactory, int32_t InputFactoryGraphIndex, const TArray<F_556d9104c6>& Connections); // Function _e9eeab2d4d // flags 0x04422403  (FUNC_Final, FUNC_RequiredAPI, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
};

// Class SubstanceCore.*055df41190
// Reflected property span: 0x0178 (Inherited: 0x0028)
struct U_055df41190 : UObject
{
public:
	char pad_28[0x108]; // 0x0028(0x0108)
	int32_t _117d2627e4; // 0x0130(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _cabf4664d6; // 0x0134(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SizeX; // 0x0138(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SizeY; // 0x013C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumComponents; // 0x0140(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_144[0x4]; // 0x0144(0x0004)
	FString SourceFilePath; // 0x0148(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString SourceFileTimestamp; // 0x0158(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<USubstanceGraphInstance*> Consumers; // 0x0168(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
};

// Class SubstanceCore.*d2ae10ddb0
// Reflected property span: 0x0200 (Inherited: 0x0190)
struct U_d2ae10ddb0 : U_e385ee6653
{
public:
	char pad_190[0x40]; // 0x0190(0x0040)
	USubstanceGraphInstance* _9b9d558446; // 0x01D0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_0ba42a42b7 AddressX; // 0x01D8(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AssetRegistrySearchable, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_0ba42a42b7 AddressY; // 0x01D9(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AssetRegistrySearchable, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _00a04f3ed3; // 0x01DA(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1DB[0x25]; // 0x01DB(0x0025)

	ESubChannelType _15aefda666(); // Function _15aefda666 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

