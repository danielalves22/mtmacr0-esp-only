// ScriptStruct LevelSequence.LevelSequencePlayerSnapshot
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct FLevelSequencePlayerSnapshot
{
public:
	FText MasterName; // 0x0000(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	float MasterTime; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C[0x4]; // 0x001C(0x0004)
	FText CurrentShotName; // 0x0020(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	float CurrentShotLocalTime; // 0x0038(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3C[0x4]; // 0x003C(0x0004)
	UCameraComponent* CameraComponent; // 0x0040(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLevelSequenceSnapshotSettings Settings; // 0x0048(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_EditConst, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct LevelSequence.LevelSequenceSnapshotSettings
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FLevelSequenceSnapshotSettings
{
public:
	uint8_t ZeroPadAmount; // 0x0000(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x3]; // 0x0001(0x0003)
	float FrameRate; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct LevelSequence.*0b06002e2e
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_0b06002e2e
{
public:
	TMap<FGuid, F_8b224e81c6> _deca0bc411; // 0x0000(0x0050)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct LevelSequence.*4e1bc40df6
// Reflected property span: 0x0001 (Inherited: 0x0000)
struct F_4e1bc40df6
{
public:
	char pad_0[0x1]; // 0x0000(0x0001)
};

// ScriptStruct LevelSequence.*65dd8dc01c
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_65dd8dc01c
{
public:
	char pad_0[0x20]; // 0x0000(0x0020)
};

// ScriptStruct LevelSequence.*6cf8bc7246
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_6cf8bc7246
{
public:
	FString PackageName; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FString ObjectPath; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct LevelSequence.*8b224e81c6
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_8b224e81c6
{
public:
	TArray<F_6cf8bc7246> References; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct LevelSequence.*d77f2e43a1
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_d77f2e43a1
{
public:
	TLazyObjectPtr<UObject> _a7970011e6; // 0x0000(0x001C)  (CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_1C[0x4]; // 0x001C(0x0004)
	FString ComponentName; // 0x0020(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TWeakObjectPtr<UObject> _2f68f09614; // 0x0030(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct LevelSequence.*fb100e3951
// Reflected property span: 0x0050 (Inherited: 0x0000)
struct F_fb100e3951
{
public:
	char pad_0[0x50]; // 0x0000(0x0050)
};

