// ScriptStruct DAITts.DAITtsRequestBody
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FDAITtsRequestBody
{
public:
	FString Data; // 0x0000(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct DAITts.TtsDeviceCommonConfig
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct FTtsDeviceCommonConfig
{
public:
	int32_t LatentChannels; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MelChannels; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ContextDim; // 0x0008(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float GuidanceScale; // 0x000C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float VolumeScale; // 0x0010(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t SampleRate; // 0x0014(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TrimSeconds; // 0x0018(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumInferenceSteps; // 0x001C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NumThreads; // 0x0020(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool TrimPrompt; // 0x0024(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool PreloadedMode; // 0x0025(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_26[0x2]; // 0x0026(0x0002)
	FString Backend; // 0x0028(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct DAITts.*4fb96285e8
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_4fb96285e8
{
public:
	FTtsDeviceCommonConfig Common; // 0x0000(0x0038)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	F_933ce6d3e6 Korean; // 0x0038(0x0008)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_933ce6d3e6 English; // 0x0040(0x0008)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_933ce6d3e6 Chinese; // 0x0048(0x0008)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct DAITts.*933ce6d3e6
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct F_933ce6d3e6
{
public:
	float LengthScale; // 0x0000(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Language; // 0x0004(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

