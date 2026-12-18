// ScriptStruct AnimationCore.*529b8a4163
// Reflected property span: 0x0078 (Inherited: 0x0000)
struct F_529b8a4163
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	F_5451ffd938 Hierarchy; // 0x0008(0x0070)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct AnimationCore.*5451ffd938
// Reflected property span: 0x0070 (Inherited: 0x0000)
struct F_5451ffd938
{
public:
	TArray<F_fc3bcede56> Nodes; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<FTransform> Transforms; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TMap<FName, int32_t> _f76957f62d; // 0x0020(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AnimationCore.*99dca71939
// Reflected property span: 0x0003 (Inherited: 0x0000)
struct F_99dca71939
{
public:
	bool bX; // 0x0000(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bY; // 0x0001(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bZ; // 0x0002(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AnimationCore.*bb8bbc60c5
// Reflected property span: 0x000D (Inherited: 0x0000)
struct F_bb8bbc60c5
{
public:
	bool bTranslation; // 0x0000(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRotation; // 0x0001(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bScale; // 0x0002(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bParent; // 0x0003(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_99dca71939 TranslationAxes; // 0x0004(0x0003)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_99dca71939 RotationAxes; // 0x0007(0x0003)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	F_99dca71939 ScaleAxes; // 0x000A(0x0003)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AnimationCore.*bde124a1b6
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_bde124a1b6
{
public:
	TArray<FName> Nodes; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AnimationCore.*ce16cf0303
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_ce16cf0303
{
public:
	F_bb8bbc60c5 Operator; // 0x0000(0x000D)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_D[0x3]; // 0x000D(0x0003)
	FName SourceNode; // 0x0010(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName TargetNode; // 0x0018(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float weight; // 0x0020(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bMaintainOffset; // 0x0024(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_25[0x3]; // 0x0025(0x0003)
};

// ScriptStruct AnimationCore.*e5989310e9
// Reflected property span: 0x0060 (Inherited: 0x0000)
struct F_e5989310e9
{
public:
	FVector Translation; // 0x0000(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	FQuat Rotation; // 0x0010(0x0010)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector Scale; // 0x0020(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
	FTransform Parent; // 0x0030(0x0030)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct AnimationCore.*fc3bcede56
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_fc3bcede56
{
public:
	FName Name; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName ParentName; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

