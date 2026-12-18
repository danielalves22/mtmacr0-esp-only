// Enum SlateCore.EButtonClickMethod
enum class EButtonClickMethod : uint8_t {
	DownAndUp = 0,
	MouseDown = 1,
	MouseUp = 2,
	PreciseClick = 3,
	EButtonClickMethod_MAX = 4,
};

// Enum SlateCore.EButtonTouchMethod
enum class EButtonTouchMethod : uint8_t {
	DownAndUp = 0,
	PreciseTap = 1,
	EButtonTouchMethod_MAX = 2,
};

// Enum SlateCore.ECheckBoxState
enum class ECheckBoxState : uint8_t {
	Unchecked = 0,
	Checked = 1,
	Undetermined = 2,
	ECheckBoxState_MAX = 3,
};

// Enum SlateCore.EConsumeMouseWheel
enum class EConsumeMouseWheel : uint8_t {
	WhenScrollingPossible = 0,
	Always = 1,
	Never = 2,
	EConsumeMouseWheel_MAX = 3,
};

// Enum SlateCore.EFocusCause
enum class EFocusCause : uint8_t {
	Mouse = 0,
	Navigation = 1,
	SetDirectly = 2,
	Cleared = 3,
	OtherWidgetLostFocus = 4,
	WindowActivate = 5,
	EFocusCause_MAX = 6,
};

// Enum SlateCore.EFontHinting
enum class EFontHinting : uint8_t {
	Default = 0,
	Auto = 1,
	AutoLight = 2,
	Monochrome = 3,
	None = 4,
	EFontHinting_MAX = 5,
};

// Enum SlateCore.EFontLoadingPolicy
enum class EFontLoadingPolicy : uint8_t {
	LazyLoad = 0,
	Stream = 1,
	Inline = 2,
	EFontLoadingPolicy_MAX = 3,
};

// Enum SlateCore.EHorizontalAlignment
enum class EHorizontalAlignment : uint8_t {
	HAlign_Fill = 0,
	HAlign_Left = 1,
	HAlign_Center = 2,
	HAlign_Right = 3,
	HAlign_MAX = 4,
};

// Enum SlateCore.EMenuPlacement
enum class EMenuPlacement : uint8_t {
	MenuPlacement_BelowAnchor = 0,
	MenuPlacement_CenteredBelowAnchor = 1,
	MenuPlacement_BelowRightAnchor = 2,
	MenuPlacement_ComboBox = 3,
	MenuPlacement_ComboBoxRight = 4,
	MenuPlacement_MenuRight = 5,
	MenuPlacement_AboveAnchor = 6,
	MenuPlacement_CenteredAboveAnchor = 7,
	MenuPlacement_AboveRightAnchor = 8,
	MenuPlacement_MenuLeft = 9,
	MenuPlacement_Center = 10,
	MenuPlacement_RightLeftCenter = 11,
	MenuPlacement_MAX = 12,
};

// Enum SlateCore.ENavigationGenesis
enum class ENavigationGenesis : uint8_t {
	Keyboard = 0,
	Controller = 1,
	User = 2,
	ENavigationGenesis_MAX = 3,
};

// Enum SlateCore.EOrientation
enum class EOrientation : uint8_t {
	Orient_Horizontal = 0,
	Orient_Vertical = 1,
	Orient_MAX = 2,
};

// Enum SlateCore.ESelectInfo
enum class ESelectInfo : uint8_t {
	OnKeyPress = 0,
	OnNavigation = 1,
	OnMouseClick = 2,
	Direct = 3,
	ESelectInfo_MAX = 4,
};

// Enum SlateCore.ESlateBrushDrawType
enum class ESlateBrushDrawType : uint8_t {
	NoDrawType = 0,
	Box = 1,
	Border = 2,
	Image = 3,
	ESlateBrushDrawType_MAX = 4,
};

// Enum SlateCore.ESlateBrushImageType
enum class ESlateBrushImageType : uint8_t {
	NoImage = 0,
	FullColor = 1,
	Linear = 2,
	ESlateBrushImageType_MAX = 3,
};

// Enum SlateCore.ESlateBrushMirrorType
enum class ESlateBrushMirrorType : uint8_t {
	NoMirror = 0,
	Horizontal = 1,
	Vertical = 2,
	Both = 3,
	ESlateBrushMirrorType_MAX = 4,
};

// Enum SlateCore.ESlateBrushTileType
enum class ESlateBrushTileType : uint8_t {
	NoTile = 0,
	Horizontal = 1,
	Vertical = 2,
	Both = 3,
	ESlateBrushTileType_MAX = 4,
};

// Enum SlateCore.ESlateCheckBoxType
enum class ESlateCheckBoxType : uint8_t {
	CheckBox = 0,
	ToggleButton = 1,
	ESlateCheckBoxType_MAX = 2,
};

// Enum SlateCore.ESlateColorStylingMode
enum class ESlateColorStylingMode : uint8_t {
	UseColor_Specified = 0,
	UseColor_Specified_Link = 1,
	UseColor_Foreground = 2,
	UseColor_Foreground_Subdued = 3,
	UseColor_MAX = 4,
};

// Enum SlateCore.ETextCommit
enum class ETextCommit : uint8_t {
	Default = 0,
	OnEnter = 1,
	OnUserMovedFocus = 2,
	OnCleared = 3,
	ETextCommit_MAX = 4,
};

// Enum SlateCore.ETextShapingMethod
enum class ETextShapingMethod : uint8_t {
	Auto = 0,
	KerningOnly = 1,
	FullShaping = 2,
	ETextShapingMethod_MAX = 3,
};

// Enum SlateCore.EUINavigation
enum class EUINavigation : uint8_t {
	Left = 0,
	Right = 1,
	Up = 2,
	Down = 3,
	Next = 4,
	Previous = 5,
	Num = 6,
	Invalid = 7,
	EUINavigation_MAX = 8,
};

// Enum SlateCore.EUINavigationRule
enum class EUINavigationRule : uint8_t {
	Escape = 0,
	Explicit = 1,
	Wrap = 2,
	Stop = 3,
	Custom = 4,
	Invalid = 5,
	EUINavigationRule_MAX = 6,
};

// Enum SlateCore.EVerticalAlignment
enum class EVerticalAlignment : uint8_t {
	VAlign_Fill = 0,
	VAlign_Top = 1,
	VAlign_Center = 2,
	VAlign_Bottom = 3,
	VAlign_MAX = 4,
};

// Enum SlateCore.*0862c9c233
enum class E_0862c9c233 : uint8_t {
	_f17f823e28 = 0,
	_be6bc5c681 = 1,
	_a2a6f0fe32 = 2,
	_83925c679e = 3,
	_0862c9c233_MAX = 4,
};

// Enum SlateCore.*2dc470f6d4
enum class E_2dc470f6d4 : uint8_t {
	_8f2836751b = 0,
	_013915dd8f = 1,
	_3150775184 = 2,
	_2dc470f6d4_MAX = 3,
};

// Enum SlateCore.*b17e0b48d2
enum class E_b17e0b48d2 : uint8_t {
	_1ff4aec43c = 0,
	_3a701444bd = 1,
	_01073bb729 = 2,
	_b17e0b48d2_MAX = 3,
};

// Enum SlateCore.*c46e311562
enum class E_c46e311562 : uint8_t {
	_6748e792fe = 0,
	_217bde10c8 = 1,
	_a2888f1530 = 2,
	_c46e311562_MAX = 3,
};

// Enum SlateCore.*d08962f197
enum class E_d08962f197 : uint8_t {
	_86e8a0eed6 = 0,
	_09eecb29fa = 1,
	_6c29c810ab = 2,
	_3387d3ca8c = 3,
	_d08962f197_MAX = 4,
};

// ScriptStruct SlateCore.ButtonStyle
// Reflected property span: 0x02A8 (Inherited: 0x0008)
struct FButtonStyle : FSlateWidgetStyle
{
public:
	FSlateBrush Normal; // 0x0008(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush Hovered; // 0x0098(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush Pressed; // 0x0128(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush Disabled; // 0x01B8(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FMargin NormalPadding; // 0x0248(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FMargin PressedPadding; // 0x0258(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FSlateSound PressedSlateSound; // 0x0268(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FSlateSound HoveredSlateSound; // 0x0280(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FName PressedSound; // 0x0298(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName HoveredSound; // 0x02A0(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SlateCore.CheckBoxStyle
// Reflected property span: 0x05E0 (Inherited: 0x0008)
struct FCheckBoxStyle : FSlateWidgetStyle
{
public:
	ESlateCheckBoxType CheckBoxType; // 0x0008(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9[0x7]; // 0x0009(0x0007)
	FSlateBrush UncheckedImage; // 0x0010(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush UncheckedHoveredImage; // 0x00A0(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush UncheckedPressedImage; // 0x0130(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush CheckedImage; // 0x01C0(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush CheckedHoveredImage; // 0x0250(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush CheckedPressedImage; // 0x02E0(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush UndeterminedImage; // 0x0370(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush UndeterminedHoveredImage; // 0x0400(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush UndeterminedPressedImage; // 0x0490(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FMargin Padding; // 0x0520(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FSlateColor ForegroundColor; // 0x0530(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateColor BorderBackgroundColor; // 0x0558(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateSound CheckedSlateSound; // 0x0580(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FSlateSound UncheckedSlateSound; // 0x0598(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FSlateSound HoveredSlateSound; // 0x05B0(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FName CheckedSound; // 0x05C8(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName UncheckedSound; // 0x05D0(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName HoveredSound; // 0x05D8(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SlateCore.ComboBoxStyle
// Reflected property span: 0x0428 (Inherited: 0x0008)
struct FComboBoxStyle : FSlateWidgetStyle
{
public:
	FComboButtonStyle ComboButtonStyle; // 0x0008(0x03E0)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateSound PressedSlateSound; // 0x03E8(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FSlateSound SelectionChangeSlateSound; // 0x0400(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FName PressedSound; // 0x0418(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName SelectionChangeSound; // 0x0420(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SlateCore.ComboButtonStyle
// Reflected property span: 0x03E0 (Inherited: 0x0008)
struct FComboButtonStyle : FSlateWidgetStyle
{
public:
	FButtonStyle ButtonStyle; // 0x0008(0x02A8)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush DownArrowImage; // 0x02B0(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush MenuBorderBrush; // 0x0340(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FMargin MenuBorderPadding; // 0x03D0(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SlateCore.ControllerEvent
// Reflected property span: 0x0040 (Inherited: 0x0020)
struct FControllerEvent : FInputEvent
{
public:
	char pad_20[0x20]; // 0x0020(0x0020)
};

// ScriptStruct SlateCore.EditableTextBoxStyle
// Reflected property span: 0x0870 (Inherited: 0x0008)
struct FEditableTextBoxStyle : FSlateWidgetStyle
{
public:
	FSlateBrush BackgroundImageNormal; // 0x0008(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush BackgroundImageHovered; // 0x0098(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush BackgroundImageFocused; // 0x0128(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush BackgroundImageReadOnly; // 0x01B8(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FMargin Padding; // 0x0248(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FSlateFontInfo Font; // 0x0258(0x0068)  (CPF_Edit, CPF_BlueprintVisible, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FSlateColor ForegroundColor; // 0x02C0(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateColor BackgroundColor; // 0x02E8(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateColor ReadOnlyForegroundColor; // 0x0310(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FMargin HScrollBarPadding; // 0x0338(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FMargin VScrollBarPadding; // 0x0348(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FScrollBarStyle ScrollBarStyle; // 0x0358(0x0518)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SlateCore.EditableTextStyle
// Reflected property span: 0x0248 (Inherited: 0x0008)
struct FEditableTextStyle : FSlateWidgetStyle
{
public:
	FSlateFontInfo Font; // 0x0008(0x0068)  (CPF_Edit, CPF_BlueprintVisible, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FSlateColor ColorAndOpacity; // 0x0070(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush BackgroundImageSelected; // 0x0098(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush BackgroundImageComposing; // 0x0128(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush CaretImage; // 0x01B8(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SlateCore.ExpandableAreaStyle
// Reflected property span: 0x0130 (Inherited: 0x0008)
struct FExpandableAreaStyle : FSlateWidgetStyle
{
public:
	FSlateBrush CollapsedImage; // 0x0008(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush ExpandedImage; // 0x0098(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	float RolloutAnimationSeconds; // 0x0128(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_12C[0x4]; // 0x012C(0x0004)
};

// ScriptStruct SlateCore.FocusEvent
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FFocusEvent
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
};

// ScriptStruct SlateCore.FontOutlineSettings
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FFontOutlineSettings
{
public:
	int32_t OutlineSize; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4[0x4]; // 0x0004(0x0004)
	UObject* OutlineMaterial; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor OutlineColor; // 0x0010(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSeparateFillAlpha; // 0x0020(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_21[0x7]; // 0x0021(0x0007)
};

// ScriptStruct SlateCore.Geometry
// Reflected property span: 0x0034 (Inherited: 0x0000)
struct FGeometry
{
public:
	char pad_0[0x34]; // 0x0000(0x0034)
};

// ScriptStruct SlateCore.HyperlinkStyle
// Reflected property span: 0x04C8 (Inherited: 0x0008)
struct FHyperlinkStyle : FSlateWidgetStyle
{
public:
	FButtonStyle UnderlineStyle; // 0x0008(0x02A8)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FTextBlockStyle TextStyle; // 0x02B0(0x0208)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FMargin Padding; // 0x04B8(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SlateCore.InlineEditableTextBlockStyle
// Reflected property span: 0x0A80 (Inherited: 0x0008)
struct FInlineEditableTextBlockStyle : FSlateWidgetStyle
{
public:
	FEditableTextBoxStyle EditableTextBoxStyle; // 0x0008(0x0870)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FTextBlockStyle TextStyle; // 0x0878(0x0208)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SlateCore.InputEvent
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct FInputEvent
{
public:
	char pad_0[0x20]; // 0x0000(0x0020)
};

// ScriptStruct SlateCore.KeyEvent
// Reflected property span: 0x0040 (Inherited: 0x0020)
struct FKeyEvent : FInputEvent
{
public:
	char pad_20[0x20]; // 0x0020(0x0020)
};

// ScriptStruct SlateCore.Margin
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct FMargin
{
public:
	float Left; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Top; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Right; // 0x0008(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Bottom; // 0x000C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SlateCore.PointerEvent
// Reflected property span: 0x0078 (Inherited: 0x0020)
struct FPointerEvent : FInputEvent
{
public:
	char pad_20[0x58]; // 0x0020(0x0058)
};

// ScriptStruct SlateCore.ProgressBarStyle
// Reflected property span: 0x01B8 (Inherited: 0x0008)
struct FProgressBarStyle : FSlateWidgetStyle
{
public:
	FSlateBrush BackgroundImage; // 0x0008(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush FillImage; // 0x0098(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush MarqueeImage; // 0x0128(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SlateCore.ScrollBarStyle
// Reflected property span: 0x0518 (Inherited: 0x0008)
struct FScrollBarStyle : FSlateWidgetStyle
{
public:
	FSlateBrush HorizontalBackgroundImage; // 0x0008(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush VerticalBackgroundImage; // 0x0098(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush VerticalTopSlotImage; // 0x0128(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush HorizontalTopSlotImage; // 0x01B8(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush VerticalBottomSlotImage; // 0x0248(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush HorizontalBottomSlotImage; // 0x02D8(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush NormalThumbImage; // 0x0368(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush HoveredThumbImage; // 0x03F8(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush DraggedThumbImage; // 0x0488(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SlateCore.ScrollBoxStyle
// Reflected property span: 0x0248 (Inherited: 0x0008)
struct FScrollBoxStyle : FSlateWidgetStyle
{
public:
	FSlateBrush TopShadowBrush; // 0x0008(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush BottomShadowBrush; // 0x0098(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush LeftShadowBrush; // 0x0128(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush RightShadowBrush; // 0x01B8(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SlateCore.SlateBrush
// Reflected property span: 0x0090 (Inherited: 0x0000)
struct FSlateBrush
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
	FVector2D ImageSize; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESlateBrushDrawType DrawAs; // 0x0010(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_11[0x3]; // 0x0011(0x0003)
	FMargin Margin; // 0x0014(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FLinearColor Tint; // 0x0024(0x0010)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_34[0x4]; // 0x0034(0x0004)
	FSlateColor TintColor; // 0x0038(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	ESlateBrushTileType Tiling; // 0x0060(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESlateBrushMirrorType Mirroring; // 0x0061(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESlateBrushImageType ImageType; // 0x0062(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_63[0x5]; // 0x0063(0x0005)
	UObject* ResourceObject; // 0x0068(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName ResourceName; // 0x0070(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bIsDynamicallyLoaded; // 0x0078(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bHasUObject; // 0x0079(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_7A[0x2]; // 0x007A(0x0002)
	FBox2D UVRegion; // 0x007C(0x0014)  (CPF_ZeroConstructor, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// ScriptStruct SlateCore.SlateColor
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct FSlateColor
{
public:
	FLinearColor SpecifiedColor; // 0x0000(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	ESlateColorStylingMode ColorUseRule; // 0x0010(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_11[0x17]; // 0x0011(0x0017)
};

// ScriptStruct SlateCore.SlateFontInfo
// Reflected property span: 0x0068 (Inherited: 0x0000)
struct FSlateFontInfo
{
public:
	UObject* FontObject; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UObject* FontMaterial; // 0x0008(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FFontOutlineSettings OutlineSettings; // 0x0010(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_38[0x10]; // 0x0038(0x0010)
	FName TypefaceFontName; // 0x0048(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Size; // 0x0050(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_54[0x4]; // 0x0054(0x0004)
	FName FontName; // 0x0058(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	EFontHinting Hinting; // 0x0060(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_61[0x7]; // 0x0061(0x0007)
};

// ScriptStruct SlateCore.SlateSound
// Reflected property span: 0x0018 (Inherited: 0x0000)
struct FSlateSound
{
public:
	UObject* ResourceObject; // 0x0000(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_8[0x10]; // 0x0008(0x0010)
};

// ScriptStruct SlateCore.SlateWidgetStyle
// Reflected property span: 0x0008 (Inherited: 0x0000)
struct FSlateWidgetStyle
{
public:
	char pad_0[0x8]; // 0x0000(0x0008)
};

// ScriptStruct SlateCore.SliderStyle
// Reflected property span: 0x0250 (Inherited: 0x0008)
struct FSliderStyle : FSlateWidgetStyle
{
public:
	FSlateBrush NormalBarImage; // 0x0008(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush DisabledBarImage; // 0x0098(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush NormalThumbImage; // 0x0128(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush DisabledThumbImage; // 0x01B8(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	float BarThickness; // 0x0248(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24C[0x4]; // 0x024C(0x0004)
};

// ScriptStruct SlateCore.SpinBoxStyle
// Reflected property span: 0x0310 (Inherited: 0x0008)
struct FSpinBoxStyle : FSlateWidgetStyle
{
public:
	FSlateBrush BackgroundBrush; // 0x0008(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush HoveredBackgroundBrush; // 0x0098(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush ActiveFillBrush; // 0x0128(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush InactiveFillBrush; // 0x01B8(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush ArrowsImage; // 0x0248(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateColor ForegroundColor; // 0x02D8(0x0028)  (CPF_NativeAccessSpecifierPublic)
	FMargin TextPadding; // 0x0300(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SlateCore.TableRowStyle
// Reflected property span: 0x0838 (Inherited: 0x0008)
struct FTableRowStyle : FSlateWidgetStyle
{
public:
	FSlateBrush SelectorFocusedBrush; // 0x0008(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush ActiveHoveredBrush; // 0x0098(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush ActiveBrush; // 0x0128(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush InactiveHoveredBrush; // 0x01B8(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush InactiveBrush; // 0x0248(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush EvenRowBackgroundHoveredBrush; // 0x02D8(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush EvenRowBackgroundBrush; // 0x0368(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush OddRowBackgroundHoveredBrush; // 0x03F8(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush OddRowBackgroundBrush; // 0x0488(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateColor TextColor; // 0x0518(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateColor SelectedTextColor; // 0x0540(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush DropIndicator_Above; // 0x0568(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush DropIndicator_Onto; // 0x05F8(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush DropIndicator_Below; // 0x0688(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush ActiveHighlightedBrush; // 0x0718(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush InactiveHighlightedBrush; // 0x07A8(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SlateCore.TextBlockStyle
// Reflected property span: 0x0208 (Inherited: 0x0008)
struct FTextBlockStyle : FSlateWidgetStyle
{
public:
	FSlateFontInfo Font; // 0x0008(0x0068)  (CPF_Edit, CPF_BlueprintVisible, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FSlateColor ColorAndOpacity; // 0x0070(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FVector2D ShadowOffset; // 0x0098(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor ShadowColorAndOpacity; // 0x00A0(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FSlateColor SelectedBackgroundColor; // 0x00B0(0x0028)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FLinearColor HighlightColor; // 0x00D8(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FSlateBrush HighlightShape; // 0x00E8(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	FSlateBrush UnderlineBrush; // 0x0178(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SlateCore.*12ebd35626
// Reflected property span: 0x0128 (Inherited: 0x0008)
struct F_12ebd35626 : FSlateWidgetStyle
{
public:
	FSlateBrush HandleNormalBrush; // 0x0008(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush HandleHighlightBrush; // 0x0098(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SlateCore.*18829e1392
// Reflected property span: 0x0050 (Inherited: 0x0020)
struct F_18829e1392 : FInputEvent
{
public:
	char pad_20[0x30]; // 0x0020(0x0030)
};

// ScriptStruct SlateCore.*24b84d040c
// Reflected property span: 0x0128 (Inherited: 0x0008)
struct F_24b84d040c : FSlateWidgetStyle
{
public:
	FSlateBrush TopShadowBrush; // 0x0008(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush BottomShadowBrush; // 0x0098(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SlateCore.*3921580978
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_3921580978
{
public:
	F_5bad2cebcd _5bad2cebcd; // 0x0000(0x0010)  (CPF_NativeAccessSpecifierPublic)
	TArray<FInt32Range> _4e8a6e8e7a; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	float _c6e4af4643; // 0x0020(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_24[0x4]; // 0x0024(0x0004)
};

// ScriptStruct SlateCore.*4041149ce6
// Reflected property span: 0x0518 (Inherited: 0x0008)
struct F_4041149ce6 : FSlateWidgetStyle
{
public:
	FSlateBrush _9b21a6bad5; // 0x0008(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush _1ce9400fe8; // 0x0098(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush _5f58f7c5b8; // 0x0128(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush _fdf5d910d4; // 0x01B8(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush _9ae9b75fd3; // 0x0248(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush _411bbae833; // 0x02D8(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush _8c62084834; // 0x0368(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush _0bc184fdfa; // 0x03F8(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush _eb7de52954; // 0x0488(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SlateCore.*497b47460f
// Reflected property span: 0x0C18 (Inherited: 0x0008)
struct F_497b47460f : FSlateWidgetStyle
{
public:
	F_4041149ce6 _acf1b3c7bf; // 0x0008(0x0518)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	F_4041149ce6 _6410cbcdbd; // 0x0520(0x0518)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	F_12ebd35626 _d82d3d610e; // 0x0A38(0x0128)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush BackgroundBrush; // 0x0B60(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateColor ForegroundColor; // 0x0BF0(0x0028)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SlateCore.*525a6f4c58
// Reflected property span: 0x0028 (Inherited: 0x0020)
struct F_525a6f4c58 : FInputEvent
{
public:
	char pad_20[0x8]; // 0x0020(0x0008)
};

// ScriptStruct SlateCore.*545aff0661
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_545aff0661
{
public:
	FName Name; // 0x0000(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_d49b815984 Font; // 0x0008(0x0020)  (CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SlateCore.*5bad2cebcd
// Reflected property span: 0x0010 (Inherited: 0x0000)
struct F_5bad2cebcd
{
public:
	TArray<F_545aff0661> Fonts; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SlateCore.*73578aa7d1
// Reflected property span: 0x0028 (Inherited: 0x0000)
struct F_73578aa7d1
{
public:
	F_5bad2cebcd _8ed0e4127e; // 0x0000(0x0010)  (CPF_NativeAccessSpecifierPublic)
	TArray<F_3921580978> _0d8892ccc9; // 0x0010(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_20[0x8]; // 0x0020(0x0008)
};

// ScriptStruct SlateCore.*82408fb9a2
// Reflected property span: 0x06E0 (Inherited: 0x0008)
struct F_82408fb9a2 : FSlateWidgetStyle
{
public:
	FButtonStyle _3905da1c5a; // 0x0008(0x02A8)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush _9ae9b75fd3; // 0x02B0(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush _6052d178b0; // 0x0340(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush _b4b7da3497; // 0x03D0(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush _e15ab7e930; // 0x0460(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush _411bbae833; // 0x04F0(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush ContentAreaBrush; // 0x0580(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush TabWellBrush; // 0x0610(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FMargin _a5e499010d; // 0x06A0(0x0010)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float OverlapWidth; // 0x06B0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_6B4[0x4]; // 0x06B4(0x0004)
	FSlateColor FlashColor; // 0x06B8(0x0028)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SlateCore.*8336f4d1c9
// Reflected property span: 0x0528 (Inherited: 0x0008)
struct F_8336f4d1c9 : FSlateWidgetStyle
{
public:
	FSliderStyle _cbca792d5d; // 0x0008(0x0250)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush _24d7b56302; // 0x0258(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush _8c6d438e85; // 0x02E8(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush _0c516d1a5b; // 0x0378(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush _16679e8535; // 0x0408(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush _22fd57db36; // 0x0498(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SlateCore.*8fdf25fe58
// Reflected property span: 0x0048 (Inherited: 0x0040)
struct F_8fdf25fe58 : FKeyEvent
{
public:
	char pad_40[0x8]; // 0x0040(0x0008)
};

// ScriptStruct SlateCore.*a22315bbce
// Reflected property span: 0x0028 (Inherited: 0x0020)
struct F_a22315bbce : FInputEvent
{
public:
	char pad_20[0x8]; // 0x0020(0x0008)
};

// ScriptStruct SlateCore.*a7c97e32b0
// Reflected property span: 0x00A0 (Inherited: 0x0008)
struct F_a7c97e32b0 : FSlateWidgetStyle
{
public:
	FSlateBrush Image; // 0x0008(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	int16_t Baseline; // 0x0098(0x0002)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9A[0x6]; // 0x009A(0x0006)
};

// ScriptStruct SlateCore.*b936db6022
// Reflected property span: 0x10F0 (Inherited: 0x0008)
struct F_b936db6022 : FSlateWidgetStyle
{
public:
	FButtonStyle MinimizeButtonStyle; // 0x0008(0x02A8)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FButtonStyle MaximizeButtonStyle; // 0x02B0(0x02A8)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FButtonStyle RestoreButtonStyle; // 0x0558(0x02A8)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FButtonStyle CloseButtonStyle; // 0x0800(0x02A8)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FTextBlockStyle TitleTextStyle; // 0x0AA8(0x0208)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush ActiveTitleBrush; // 0x0CB0(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush InactiveTitleBrush; // 0x0D40(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush FlashTitleBrush; // 0x0DD0(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateColor BackgroundColor; // 0x0E60(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush OutlineBrush; // 0x0E88(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateColor OutlineColor; // 0x0F18(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush BorderBrush; // 0x0F40(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush BackgroundBrush; // 0x0FD0(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FSlateBrush ChildBackgroundBrush; // 0x1060(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
};

// ScriptStruct SlateCore.*c5ad452ee4
// Reflected property span: 0x0B38 (Inherited: 0x0008)
struct F_c5ad452ee4 : FSlateWidgetStyle
{
public:
	FEditableTextBoxStyle _8dd7962943; // 0x0008(0x0870)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateFontInfo _0f51fc467b; // 0x0878(0x0068)  (CPF_Edit, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FSlateBrush _d228a88924; // 0x08E0(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush _596f172a73; // 0x0970(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush _bd322bf41c; // 0x0A00(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FSlateBrush _62416565e6; // 0x0A90(0x0090)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FMargin _b820cc2b6c; // 0x0B20(0x0010)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool _de7a16e263; // 0x0B30(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B31[0x7]; // 0x0B31(0x0007)
};

// ScriptStruct SlateCore.*d49b815984
// Reflected property span: 0x0020 (Inherited: 0x0000)
struct F_d49b815984
{
public:
	FString _8b8e9811f8; // 0x0000(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	EFontHinting _f4ed0609c8; // 0x0010(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	EFontLoadingPolicy LoadingPolicy; // 0x0011(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_12[0x6]; // 0x0012(0x0006)
	UObject* _749427a62b; // 0x0018(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

