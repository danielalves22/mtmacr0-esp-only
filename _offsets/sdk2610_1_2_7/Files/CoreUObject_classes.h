// Class CoreUObject.ArrayProperty
// Reflected property span: 0x0088 (Inherited: 0x0080)
struct UArrayProperty : UProperty
{
public:
	struct UProperty* Inner; // 0x0080(0x0008)
};

// Class CoreUObject.AssetClassProperty
// Reflected property span: 0x0090 (Inherited: 0x0088)
struct UAssetClassProperty : UAssetObjectProperty
{
public:
	char pad_88[0x8]; // 0x0088(0x0008)
};

// Class CoreUObject.AssetObjectProperty
// Reflected property span: 0x0088 (Inherited: 0x0088)
struct UAssetObjectProperty : UObjectPropertyBase
{
public:
};

// Class CoreUObject.BoolProperty
// Reflected property span: 0x0088 (Inherited: 0x0080)
struct UBoolProperty : UProperty
{
public:
	uint8_t FieldSize; // 0x0080(0x0001)
	uint8_t ByteOffset; // 0x0081(0x0001)
	uint8_t ByteMask; // 0x0082(0x0001)
	uint8_t FieldMask; // 0x0083(0x0001)
	char pad_84[0x4]; // 0x0084(0x0004)
};

// Class CoreUObject.ByteProperty
// Reflected property span: 0x0088 (Inherited: 0x0080)
struct UByteProperty : UNumericProperty
{
public:
	struct UEnum* Enum; // 0x0080(0x0008)
};

// Class CoreUObject.Class
// Reflected property span: 0x02B0 (Inherited: 0x00E0)
struct UClass : UStruct
{
public:
	void** StructBaseChainArray; // 0x00E0(0x0008)
	int32_t NumStructBasesInChainMinusOne; // 0x00E8(0x0004)
	char pad_EC[0x6C]; // 0x00EC(0x006C)
	struct UClass* ClassWithin; // 0x0158(0x0008)
	char pad_160[0x8]; // 0x0160(0x0008)
	struct UObject* ClassGeneratedBy; // 0x0168(0x0008)
	char pad_170[0x18]; // 0x0170(0x0018)
	uint64_t ClassCastFlags; // 0x0188(0x0008)
	void* NetFields; // 0x0190(0x0008)
	int32_t NetFields_Num; // 0x0198(0x0004)
	int32_t NetFields_Max; // 0x019C(0x0004)
	char pad_1A0[0x34]; // 0x01A0(0x0034)
	uint32_t ClassFlags; // 0x01D4(0x0004)
	char pad_1D8[0x20]; // 0x01D8(0x0020)
	struct UObject* ClassDefaultObject; // 0x01F8(0x0008)
	char pad_200[0xB0]; // 0x0200(0x00B0)
};

// Class CoreUObject.ClassProperty
// Reflected property span: 0x0090 (Inherited: 0x0088)
struct UClassProperty : UObjectProperty
{
public:
	struct UClass* MetaClass; // 0x0088(0x0008)
};

// Class CoreUObject.DelegateFunction
// Reflected property span: 0x0138 (Inherited: 0x0138)
struct UDelegateFunction : UFunction
{
public:
};

// Class CoreUObject.DelegateProperty
// Reflected property span: 0x0088 (Inherited: 0x0080)
struct UDelegateProperty : UProperty
{
public:
	struct UFunction* SignatureFunction; // 0x0080(0x0008)
};

// Class CoreUObject.DoubleProperty
// Reflected property span: 0x0080 (Inherited: 0x0080)
struct UDoubleProperty : UNumericProperty
{
public:
};

// Class CoreUObject.DynamicClass
// Reflected property span: 0x0318 (Inherited: 0x02B0)
struct UDynamicClass : UClass
{
public:
	char pad_2B0[0x68]; // 0x02B0(0x0068)
};

// Class CoreUObject.EncryptedObjectProperty
// Reflected property span: 0x0088 (Inherited: 0x0088)
struct UEncryptedObjectProperty : UObjectPropertyBase
{
public:
};

// Class CoreUObject.Enum
// Reflected property span: 0x0070 (Inherited: 0x0030)
struct UEnum : UField
{
public:
	char pad_30[0x10]; // 0x0030(0x0010)
	uint64_t Names_Data; // 0x0040(0x0008)
	int32_t Names_Num; // 0x0048(0x0004)
	int32_t Names_Max; // 0x004C(0x0004)
	char pad_50[0x20]; // 0x0050(0x0020)
};

// Class CoreUObject.EnumProperty
// Reflected property span: 0x0090 (Inherited: 0x0080)
struct UEnumProperty : UProperty
{
public:
	struct UProperty* UnderlyingProp; // 0x0080(0x0008)
	struct UEnum* Enum; // 0x0088(0x0008)
};

// Class CoreUObject.Field
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct UField : UObject
{
public:
	struct UField* Next; // 0x0028(0x0008)
};

// Class CoreUObject.FloatProperty
// Reflected property span: 0x0080 (Inherited: 0x0080)
struct UFloatProperty : UNumericProperty
{
public:
};

// Class CoreUObject.Function
// Reflected property span: 0x0138 (Inherited: 0x00E0)
struct UFunction : UStruct
{
public:
	void* Func; // 0x00E0(0x0008)
	uint16_t ReturnValueOffset; // 0x00E8(0x0002)
	char pad_EA[0x6]; // 0x00EA(0x0006)
	uint64_t EncryptedSlot_110; // 0x00F0(0x0008)
	struct UProperty* FirstPropertyToInit; // 0x00F8(0x0008)
	uint64_t EncryptedSlot_130; // 0x0100(0x0008)
	char pad_108[0x8]; // 0x0108(0x0008)
	uint16_t ParmsSize; // 0x0110(0x0002)
	char pad_112[0x2]; // 0x0112(0x0002)
	uint32_t FuncHash_PUBG; // 0x0114(0x0004)
	char pad_118[0x4]; // 0x0118(0x0004)
	uint32_t FunctionFlags; // 0x011C(0x0004)
	char pad_120[0x14]; // 0x0120(0x0014)
	uint8_t NumParms; // 0x0134(0x0001)
	char pad_135[0x3]; // 0x0135(0x0003)
};

// Class CoreUObject.GCObjectReferencer
// Reflected property span: 0x0060 (Inherited: 0x0028)
struct UGCObjectReferencer : UObject
{
public:
	char pad_28[0x38]; // 0x0028(0x0038)
};

// Class CoreUObject.Int16Property
// Reflected property span: 0x0080 (Inherited: 0x0080)
struct UInt16Property : UNumericProperty
{
public:
};

// Class CoreUObject.Int64Property
// Reflected property span: 0x0080 (Inherited: 0x0080)
struct UInt64Property : UNumericProperty
{
public:
};

// Class CoreUObject.Int8Property
// Reflected property span: 0x0080 (Inherited: 0x0080)
struct UInt8Property : UNumericProperty
{
public:
};

// Class CoreUObject.IntProperty
// Reflected property span: 0x0080 (Inherited: 0x0080)
struct UIntProperty : UNumericProperty
{
public:
};

// Class CoreUObject.Interface
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct UInterface : UObject
{
public:
};

// Class CoreUObject.InterfaceProperty
// Reflected property span: 0x0088 (Inherited: 0x0080)
struct UInterfaceProperty : UProperty
{
public:
	struct UClass* InterfaceClass; // 0x0080(0x0008)
};

// Class CoreUObject.LazyObjectProperty
// Reflected property span: 0x0088 (Inherited: 0x0088)
struct ULazyObjectProperty : UObjectPropertyBase
{
public:
};

// Class CoreUObject.LinkerPlaceholderClass
// Reflected property span: 0x0450 (Inherited: 0x02B0)
struct ULinkerPlaceholderClass : UClass
{
public:
	char pad_2B0[0x1A0]; // 0x02B0(0x01A0)
};

// Class CoreUObject.LinkerPlaceholderExportObject
// Reflected property span: 0x00D8 (Inherited: 0x0028)
struct ULinkerPlaceholderExportObject : UObject
{
public:
	char pad_28[0xB0]; // 0x0028(0x00B0)
};

// Class CoreUObject.LinkerPlaceholderFunction
// Reflected property span: 0x02D8 (Inherited: 0x0138)
struct ULinkerPlaceholderFunction : UFunction
{
public:
	char pad_138[0x1A0]; // 0x0138(0x01A0)
};

// Class CoreUObject.MapProperty
// Reflected property span: 0x00B8 (Inherited: 0x0080)
struct UMapProperty : UProperty
{
public:
	struct UProperty* KeyProp; // 0x0080(0x0008)
	struct UProperty* ValueProp; // 0x0088(0x0008)
	char pad_90[0x28]; // 0x0090(0x0028)
};

// Class CoreUObject.MetaData
// Reflected property span: 0x00C8 (Inherited: 0x0028)
struct UMetaData : UObject
{
public:
	char pad_28[0xA0]; // 0x0028(0x00A0)
};

// Class CoreUObject.MulticastDelegateProperty
// Reflected property span: 0x0088 (Inherited: 0x0080)
struct UMulticastDelegateProperty : UProperty
{
public:
	struct UFunction* SignatureFunction; // 0x0080(0x0008)
};

// Class CoreUObject.NameProperty
// Reflected property span: 0x0080 (Inherited: 0x0080)
struct UNameProperty : UProperty
{
public:
};

// Class CoreUObject.NumericProperty
// Reflected property span: 0x0080 (Inherited: 0x0080)
struct UNumericProperty : UProperty
{
public:
};

// Class CoreUObject.Object
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct UObject
{
public:
	void* Vtable; // 0x0000(0x0008)
	uint64_t OuterPrivate_enc; // 0x0008(0x0008)
	uint32_t NameIndex_enc; // 0x0010(0x0004)
	uint32_t NameNumber_enc; // 0x0014(0x0004)
	uint32_t InternalIndex_enc; // 0x0018(0x0004)
	uint32_t ObjectFlags_enc; // 0x001C(0x0004)
	uint64_t ClassPrivate_enc; // 0x0020(0x0008)

	void ExecuteUbergraph(int32_t EntryPoint); // Function ExecuteUbergraph // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
};

// Class CoreUObject.ObjectProperty
// Reflected property span: 0x0088 (Inherited: 0x0088)
struct UObjectProperty : UObjectPropertyBase
{
public:
};

// Class CoreUObject.ObjectPropertyBase
// Reflected property span: 0x0088 (Inherited: 0x0080)
struct UObjectPropertyBase : UProperty
{
public:
	struct UClass* PropertyClass; // 0x0080(0x0008)
};

// Class CoreUObject.ObjectRedirector
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct UObjectRedirector : UObject
{
public:
	char pad_28[0x8]; // 0x0028(0x0008)
};

// Class CoreUObject.Package
// Reflected property span: 0x0150 (Inherited: 0x0028)
struct UPackage : UObject
{
public:
	char pad_28[0x128]; // 0x0028(0x0128)
};

// Class CoreUObject.PackageMap
// Reflected property span: 0x00E0 (Inherited: 0x0028)
struct UPackageMap : UObject
{
public:
	char pad_28[0xB8]; // 0x0028(0x00B8)
};

// Class CoreUObject.Property
// Reflected property span: 0x0080 (Inherited: 0x0030)
struct UProperty : UField
{
public:
	struct FName RepNotifyFunc; // 0x0030(0x0008)
	char pad_38[0x8]; // 0x0038(0x0008)
	struct UProperty* PropertyLinkNext; // 0x0040(0x0008)
	int32_t Offset_Internal; // 0x0048(0x0004)
	char pad_4C[0x4]; // 0x004C(0x0004)
	struct UProperty* DestructorLinkNext; // 0x0050(0x0008)
	char pad_58[0x8]; // 0x0058(0x0008)
	struct UProperty* PostConstructLinkNext; // 0x0060(0x0008)
	int32_t ElementSize; // 0x0068(0x0004)
	int32_t ArrayDim; // 0x006C(0x0004)
	struct UProperty* NextRef; // 0x0070(0x0008)
	uint64_t PropertyFlags; // 0x0078(0x0008)
};

// Class CoreUObject.ScriptStruct
// Reflected property span: 0x00F0 (Inherited: 0x00E0)
struct UScriptStruct : UStruct
{
public:
	uint32_t StructFlags; // 0x00E0(0x0004)
	uint8_t bPrepareCppStructOpsCompleted; // 0x00E4(0x0001)
	char pad_E5[0x3]; // 0x00E5(0x0003)
	void* CppStructOps; // 0x00E8(0x0008)
};

// Class CoreUObject.SetProperty
// Reflected property span: 0x00A8 (Inherited: 0x0080)
struct USetProperty : UProperty
{
public:
	struct UProperty* ElementProp; // 0x0080(0x0008)
	char pad_88[0x20]; // 0x0088(0x0020)
};

// Class CoreUObject.StrProperty
// Reflected property span: 0x0080 (Inherited: 0x0080)
struct UStrProperty : UProperty
{
public:
};

// Class CoreUObject.Struct
// Reflected property span: 0x00E0 (Inherited: 0x0030)
struct UStruct : UField
{
public:
	uint64_t ScriptObjectReferences_Data; // 0x0030(0x0008)
	int32_t ScriptObjectReferences_Num; // 0x0038(0x0004)
	int32_t ScriptObjectReferences_Max; // 0x003C(0x0004)
	struct UProperty* RefLink; // 0x0040(0x0008)
	struct UProperty* DestructorLink; // 0x0048(0x0008)
	struct UProperty* PropertyLink; // 0x0050(0x0008)
	char pad_58[0x10]; // 0x0058(0x0010)
	int32_t MinAlignment; // 0x0068(0x0004)
	char pad_6C[0x4]; // 0x006C(0x0004)
	uint64_t Script_Data; // 0x0070(0x0008)
	int32_t Script_Num; // 0x0078(0x0004)
	int32_t Script_Max; // 0x007C(0x0004)
	char pad_80[0x40]; // 0x0080(0x0040)
	struct UField* Children; // 0x00C0(0x0008)
	struct UStruct* SuperStruct; // 0x00C8(0x0008)
	struct UProperty* PostConstructLink; // 0x00D0(0x0008)
	int32_t PropertiesSize; // 0x00D8(0x0004)
	char pad_DC[0x4]; // 0x00DC(0x0004)
};

// Class CoreUObject.StructProperty
// Reflected property span: 0x0088 (Inherited: 0x0080)
struct UStructProperty : UProperty
{
public:
	struct UStruct* Struct; // 0x0080(0x0008)
};

// Class CoreUObject.TextBuffer
// Reflected property span: 0x0050 (Inherited: 0x0028)
struct UTextBuffer : UObject
{
public:
	char pad_28[0x28]; // 0x0028(0x0028)
};

// Class CoreUObject.TextProperty
// Reflected property span: 0x0080 (Inherited: 0x0080)
struct UTextProperty : UProperty
{
public:
};

// Class CoreUObject.UInt16Property
// Reflected property span: 0x0080 (Inherited: 0x0080)
struct UUInt16Property : UNumericProperty
{
public:
};

// Class CoreUObject.UInt32Property
// Reflected property span: 0x0080 (Inherited: 0x0080)
struct UUInt32Property : UNumericProperty
{
public:
};

// Class CoreUObject.UInt64Property
// Reflected property span: 0x0080 (Inherited: 0x0080)
struct UUInt64Property : UNumericProperty
{
public:
};

// Class CoreUObject.WeakObjectProperty
// Reflected property span: 0x0088 (Inherited: 0x0088)
struct UWeakObjectProperty : UObjectPropertyBase
{
public:
};

