// Enum UMG.EBindingKind
enum class EBindingKind : uint8_t {
	Function = 0,
	Property = 1,
	EBindingKind_MAX = 2,
};

// Enum UMG.EDesignPreviewSizeMode
enum class EDesignPreviewSizeMode : uint8_t {
	FillScreen = 0,
	Custom = 1,
	CustomOnScreen = 2,
	Desired = 3,
	DesiredOnScreen = 4,
	EDesignPreviewSizeMode_MAX = 5,
};

// Enum UMG.EDragPivot
enum class EDragPivot : uint8_t {
	MouseDown = 0,
	TopLeft = 1,
	TopCenter = 2,
	TopRight = 3,
	CenterLeft = 4,
	CenterCenter = 5,
	CenterRight = 6,
	BottomLeft = 7,
	BottomCenter = 8,
	BottomRight = 9,
	EDragPivot_MAX = 10,
};

// Enum UMG.ESlateSizeRule
enum class ESlateSizeRule : uint8_t {
	Automatic = 0,
	Fill = 1,
	ESlateSizeRule_MAX = 2,
};

// Enum UMG.ESlateVisibility
enum class ESlateVisibility : uint8_t {
	Visible = 0,
	Collapsed = 1,
	Hidden = 2,
	HitTestInvisible = 3,
	SelfHitTestInvisible = 4,
	ESlateVisibility_MAX = 5,
};

// Enum UMG.EUMGSequencePlayMode
enum class EUMGSequencePlayMode : uint8_t {
	Forward = 0,
	Reverse = 1,
	PingPong = 2,
	EUMGSequencePlayMode_MAX = 3,
};

// Enum UMG.EVirtualKeyboardType
enum class EVirtualKeyboardType : uint8_t {
	Default = 0,
	Number = 1,
	Web = 2,
	Email = 3,
	Password = 4,
	AlphaNumeric = 5,
	EVirtualKeyboardType_MAX = 6,
};

// Enum UMG.EWidgetBlendMode
enum class EWidgetBlendMode : uint8_t {
	Opaque = 0,
	Masked = 1,
	Transparent = 2,
	EWidgetBlendMode_MAX = 3,
};

// Enum UMG.EWidgetDesignFlags
enum class EWidgetDesignFlags : uint8_t {
	None = 0,
	Designing = 1,
	ShowOutline = 2,
	ExecutePreConstruct = 4,
	EWidgetDesignFlags_MAX = 5,
};

// Enum UMG.EWidgetForcedLOD
enum class EWidgetForcedLOD : uint8_t {
	None = 0,
	Inactive = 1,
	LOD0 = 2,
	LOD1 = 3,
	LOD2 = 4,
	LOD3 = 5,
	LOD4 = 6,
	LOD5 = 7,
	LOD6 = 8,
	LOD7 = 9,
	EWidgetForcedLOD_MAX = 10,
};

// Enum UMG.EWidgetGeometryMode
enum class EWidgetGeometryMode : uint8_t {
	Plane = 0,
	Cylinder = 1,
	Sphere = 2,
	EWidgetGeometryMode_MAX = 3,
};

// Enum UMG.EWidgetInteractionSource
enum class EWidgetInteractionSource : uint8_t {
	World = 0,
	Mouse = 1,
	CenterScreen = 2,
	Custom = 3,
	EWidgetInteractionSource_MAX = 4,
};

// Enum UMG.EWidgetSpace
enum class EWidgetSpace : uint8_t {
	World = 0,
	Screen = 1,
	EWidgetSpace_MAX = 2,
};

// Enum UMG.EWidgetTimingPolicy
enum class EWidgetTimingPolicy : uint8_t {
	RealTime = 0,
	GameTime = 1,
	EWidgetTimingPolicy_MAX = 2,
};

// ScriptStruct UMG.AnchorData
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FAnchorData
{
public:
	FMargin Offsets; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FAnchors Anchors; // 0x0010(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector2D Alignment; // 0x0020(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct UMG.EventReply
// Reflected property span: 0x00B8 (Inherited: 0x0000)
struct FEventReply
{
public:
	char pad_0[0xB8]; // 0x0000(0x00B8)
};

// ScriptStruct UMG.NamedSlotBinding
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FNamedSlotBinding
{
public:
	FName Name; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UWidget* Content; // 0x0008(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct UMG.ShapedTextOptions
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FShapedTextOptions
{
public:
	bool bOverride_TextShapingMethod : 1; // 0x0000(0x01) mask 0x01
	bool bOverride_TextFlowDirection : 1; // 0x0000(0x01) mask 0x02
	char pad_0_2 : 6; // 0x0000(0x01)
	char pad_1[0x3]; // 0x0001(0x0003)
	ETextShapingMethod TextShapingMethod; // 0x0004(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETextFlowDirection TextFlowDirection; // 0x0005(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_6[0x2]; // 0x0006(0x0002)
};

// ScriptStruct UMG.SlateChildSize
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FSlateChildSize
{
public:
	float Value; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESlateSizeRule SizeRule; // 0x0004(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5[0x3]; // 0x0005(0x0003)
};

// ScriptStruct UMG.UserWidgetPool
// Reflected property span: 0x0088 (Inherited: 0x0000)
struct FUserWidgetPool
{
public:
	TArray<UUserWidget*> ActiveWidgets; // 0x0000(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	TArray<UUserWidget*> InactiveWidgets; // 0x0010(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	char pad_20[0x68]; // 0x0020(0x0068)
};

// ScriptStruct UMG.WidgetTransform
// Reflected property span: 0x001C (Inherited: 0x0000)
struct FWidgetTransform
{
public:
	FVector2D Translation; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D Scale; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D Shear; // 0x0010(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Angle; // 0x0018(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct UMG.*15c04e916c
// Reflected property span: 0x0058 (Inherited: 0x0048)
struct F_15c04e916c : F_e75b80f905
{
public:
	TArray<FName> _20a05361e9; // 0x0048(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct UMG.*66100ea8a5
// Reflected property span: 0x0350 (Inherited: 0x0018)
struct F_66100ea8a5 : F_4bfe29cf3b
{
public:
	F_fd64d252e3 _ac977765d7; // 0x0018(0x0028)  (CPF_NativeAccessSpecifierPrivate)
	FRichCurve Translation[2]; // 0x0040(0x00E0)  (CPF_NativeAccessSpecifierPrivate)
	FRichCurve Rotation; // 0x0120(0x0070)  (CPF_NativeAccessSpecifierPrivate)
	FRichCurve Scale[2]; // 0x0190(0x00E0)  (CPF_NativeAccessSpecifierPrivate)
	FRichCurve Shear[2]; // 0x0270(0x00E0)  (CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct UMG.*6daebfd183
// Reflected property span: 0x0200 (Inherited: 0x0018)
struct F_6daebfd183 : F_4bfe29cf3b
{
public:
	F_fd64d252e3 _ac977765d7; // 0x0018(0x0028)  (CPF_NativeAccessSpecifierPrivate)
	FRichCurve _b5062e80f6; // 0x0040(0x0070)  (CPF_NativeAccessSpecifierPrivate)
	FRichCurve _13cbd9a96e; // 0x00B0(0x0070)  (CPF_NativeAccessSpecifierPrivate)
	FRichCurve _57a4dde52d; // 0x0120(0x0070)  (CPF_NativeAccessSpecifierPrivate)
	FRichCurve _5d8d124d43; // 0x0190(0x0070)  (CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct UMG.*8cf70d6852
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_8cf70d6852
{
public:
	FName WidgetName; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _1ab3f33ee4; // 0x0008(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGuid _7882e1f2f8; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _6cafb095a9; // 0x0020(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_21[0x7]; // 0x0021(0x0007)
};

// ScriptStruct UMG.*99e1e409b8
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct F_99e1e409b8
{
public:
	EUINavigationRule Rule; // 0x0000(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1[0x7]; // 0x0001(0x0007)
	FName WidgetToFocus; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TWeakObjectPtr<UWidget> Widget; // 0x0010(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct UMG.*9a8b2a1499
// Reflected property span: 0x003C (Inherited: 0x0000)
struct F_9a8b2a1499
{
public:
	FVector2D Position; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FColor Color; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D UV0; // 0x000C(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D UV1; // 0x0014(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D UV2; // 0x001C(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D UV3; // 0x0024(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D UV4; // 0x002C(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D UV5; // 0x0034(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct UMG.*9cc28b3834
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_9cc28b3834
{
public:
	TArray<F_eeb36a934b> Segments; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct UMG.*e352dd4b94
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct F_e352dd4b94
{
public:
	FString ObjectName; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName PropertyName; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName FunctionName; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_9cc28b3834 SourcePath; // 0x0020(0x0010)  (CPF_NativeAccessSpecifierPublic)
	EBindingKind Kind; // 0x0030(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x7]; // 0x0031(0x0007)
};

// ScriptStruct UMG.*eeb36a934b
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_eeb36a934b
{
public:
	FName Name; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ArrayIndex; // 0x0008(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C[0x4]; // 0x000C(0x0004)
	UStruct* Struct; // 0x0010(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UField* Field; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// ScriptStruct UMG.*f803aef0ef
// Reflected property span: 0x0030 (Inherited: 0x0000)
struct F_f803aef0ef
{
public:
	char pad_0[0x30]; // 0x0000(0x0030)
};

