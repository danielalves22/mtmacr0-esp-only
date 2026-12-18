// Class AudioMixer.*111375af47
// Reflected property span: 0x00C8 (Inherited: 0x0040)
struct U_111375af47 : U_af91808c6e
{
public:
	char pad_40[0x58]; // 0x0040(0x0058)
	F_25cb71a208 Settings; // 0x0098(0x0030)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)

	void _cff7590f4f(const F_25cb71a208& InSettings); // Function _cff7590f4f // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void _de4dfbf7ac(const UReverbEffect* InReverbEffect, const float WetLevel); // Function _de4dfbf7ac // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class AudioMixer.*35951c9275
// Reflected property span: 0x0088 (Inherited: 0x0040)
struct U_35951c9275 : U_af91808c6e
{
public:
	char pad_40[0x38]; // 0x0040(0x0038)
	F_8d80abedfe Settings; // 0x0078(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)

	void _cff7590f4f(const F_8d80abedfe& InSettings); // Function _cff7590f4f // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
};

// Class AudioMixer.*391268db78
// Reflected property span: 0x00B8 (Inherited: 0x0040)
struct U_391268db78 : U_af91808c6e
{
public:
	char pad_40[0x50]; // 0x0040(0x0050)
	F_536297b20c Settings; // 0x0090(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)

	void _cff7590f4f(const F_536297b20c& InSettings); // Function _cff7590f4f // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
};

// Class AudioMixer.*a157431af3
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_a157431af3 : UBlueprintFunctionLibrary
{
public:

	static void _2a2055a034(const UObject* WorldContextObject, U_af91808c6e* SubmixEffectPreset); // Function _2a2055a034 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static int32_t _335c8a48ed(const UObject* WorldContextObject, U_8e0b7b81fe* PresetChain); // Function _335c8a48ed // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _4e90d63b65(const UObject* WorldContextObject, U_8e0b7b81fe* PresetChain, F_7fc951276a Entry); // Function _4e90d63b65 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _7913d8f02e(const UObject* WorldContextObject, U_8e0b7b81fe* PresetChain, int32_t EntryIndex); // Function _7913d8f02e // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _8556cab40f(const UObject* WorldContextObject); // Function _8556cab40f // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _ba668ae0a3(const UObject* WorldContextObject, U_af91808c6e* SubmixEffectPreset); // Function _ba668ae0a3 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _e478c1dc09(const UObject* WorldContextObject, U_8e0b7b81fe* PresetChain, int32_t EntryIndex, bool bBypassed); // Function _e478c1dc09 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class AudioMixer.*aa92ceae05
// Reflected property span: 0x0630 (Inherited: 0x0470)
struct U_aa92ceae05 : USceneComponent
{
public:
	// bool _9ca28161da : 1; // 0x0468(0x01) mask 0x01 reflected superclass-tail reuse
	// bool _7f9fca8bb1 : 1; // 0x0468(0x01) mask 0x02 reflected superclass-tail reuse
	// bool bAllowSpatialization : 1; // 0x0468(0x01) mask 0x04 reflected superclass-tail reuse
	// bool bOverrideAttenuation : 1; // 0x0468(0x01) mask 0x08 reflected superclass-tail reuse
	USoundAttenuation* AttenuationSettings; // 0x0470(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FSoundAttenuationSettings AttenuationOverrides; // 0x0478(0x0130)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	USoundConcurrency* ConcurrencySettings; // 0x05A8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USoundClass* SoundClass; // 0x05B0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	U_8e0b7b81fe* SourceEffectChain; // 0x05B8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DefaultMasterReverbSendAmount; // 0x05C0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5C4[0x4]; // 0x05C4(0x0004)
	USoundSubmix* SoundSubmix; // 0x05C8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_d5d548a70a> SoundSubmixSends; // 0x05D0(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_5E0[0x8]; // 0x05E0(0x0008)
	U_b8e2154034* Synth; // 0x05E8(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UAudioComponent* AudioComponent; // 0x05F0(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_5F8[0x38]; // 0x05F8(0x0038)

	bool IsPlaying() const; // Function IsPlaying // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void Start(); // Function Start // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void Stop(); // Function Stop // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _d3ab3482f9(USoundSubmix* Submix, float SendLevel); // Function _d3ab3482f9 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class AudioMixer.*b8e2154034
// Reflected property span: 0x0330 (Inherited: 0x0310)
struct U_b8e2154034 : U_d2467c8756
{
public:
	char pad_310[0x20]; // 0x0310(0x0020)
};

