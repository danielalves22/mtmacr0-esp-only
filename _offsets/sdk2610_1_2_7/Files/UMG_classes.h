// Class UMG.AsyncTaskDownloadImage
// Reflected property span: 0x0048 (Inherited: 0x0028)
struct UAsyncTaskDownloadImage : UBlueprintAsyncActionBase
{
public:
	FMulticastScriptDelegate OnSuccess; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnFail; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)

	static UAsyncTaskDownloadImage* DownloadImage(FString URL); // Function DownloadImage // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.BackgroundBlur
// Reflected property span: 0x0200 (Inherited: 0x0140)
struct UBackgroundBlur : UContentWidget
{
public:
	FMargin Padding; // 0x0140(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EHorizontalAlignment HorizontalAlignment; // 0x0150(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EVerticalAlignment VerticalAlignment; // 0x0151(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bApplyAlphaToBlur; // 0x0152(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_153[0x1]; // 0x0153(0x0001)
	float BlurStrength; // 0x0154(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bOverrideAutoRadiusCalculation; // 0x0158(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_159[0x3]; // 0x0159(0x0003)
	int32_t BlurRadius; // 0x015C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FSlateBrush LowQualityFallbackBrush; // 0x0160(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	char pad_1F0[0x10]; // 0x01F0(0x0010)

	void SetApplyAlphaToBlur(bool bInApplyAlphaToBlur); // Function SetApplyAlphaToBlur // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetBlurRadius(int32_t InBlurRadius); // Function SetBlurRadius // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetBlurStrength(float InStrength); // Function SetBlurStrength // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetHorizontalAlignment(EHorizontalAlignment InHorizontalAlignment); // Function SetHorizontalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetLowQualityFallbackBrush(const FSlateBrush& InBrush); // Function SetLowQualityFallbackBrush // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void SetPadding(FMargin InPadding); // Function SetPadding // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetVerticalAlignment(EVerticalAlignment InVerticalAlignment); // Function SetVerticalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.BackgroundBlurSlot
// Reflected property span: 0x0060 (Inherited: 0x0038)
struct UBackgroundBlurSlot : UPanelSlot
{
public:
	FMargin Padding; // 0x0038(0x0010)  (CPF_Edit, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	EHorizontalAlignment HorizontalAlignment; // 0x0048(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EVerticalAlignment VerticalAlignment; // 0x0049(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4A[0x16]; // 0x004A(0x0016)

	void SetHorizontalAlignment(EHorizontalAlignment InHorizontalAlignment); // Function SetHorizontalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPadding(FMargin InPadding); // Function SetPadding // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetVerticalAlignment(EVerticalAlignment InVerticalAlignment); // Function SetVerticalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.Border
// Reflected property span: 0x02A0 (Inherited: 0x0140)
struct UBorder : UContentWidget
{
public:
	FLinearColor ContentColorAndOpacity; // 0x0140(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate ContentColorAndOpacityDelegate; // 0x0150(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FMargin Padding; // 0x0160(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EHorizontalAlignment HorizontalAlignment; // 0x0170(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EVerticalAlignment VerticalAlignment; // 0x0171(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_172[0x6]; // 0x0172(0x0006)
	FSlateBrush Background; // 0x0178(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate BackgroundDelegate; // 0x0208(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FLinearColor BrushColor; // 0x0218(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate BrushColorDelegate; // 0x0228(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector2D DesiredSizeScale; // 0x0238(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bShowEffectWhenDisabled; // 0x0240(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_241[0x7]; // 0x0241(0x0007)
	FScriptDelegate OnMouseButtonDownEvent; // 0x0248(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate OnMouseButtonUpEvent; // 0x0258(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate OnMouseMoveEvent; // 0x0268(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate OnMouseDoubleClickEvent; // 0x0278(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_288[0x10]; // 0x0288(0x0010)
	USlateBrushAsset* Brush; // 0x0298(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)

	UMaterialInstanceDynamic* GetDynamicMaterial(); // Function GetDynamicMaterial // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetBrush(const FSlateBrush& InBrush); // Function SetBrush // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void SetBrushColor(FLinearColor InBrushColor); // Function SetBrushColor // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void SetBrushFromAsset(USlateBrushAsset* Asset); // Function SetBrushFromAsset // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetBrushFromMaterial(UMaterialInterface* Material); // Function SetBrushFromMaterial // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetBrushFromTexture(UTexture2D* Texture); // Function SetBrushFromTexture // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetContentColorAndOpacity(FLinearColor InContentColorAndOpacity); // Function SetContentColorAndOpacity // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void SetDesiredSizeScale(FVector2D InScale); // Function SetDesiredSizeScale // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void SetHorizontalAlignment(EHorizontalAlignment InHorizontalAlignment); // Function SetHorizontalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPadding(FMargin InPadding); // Function SetPadding // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetVerticalAlignment(EVerticalAlignment InVerticalAlignment); // Function SetVerticalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.BorderSlot
// Reflected property span: 0x0060 (Inherited: 0x0038)
struct UBorderSlot : UPanelSlot
{
public:
	FMargin Padding; // 0x0038(0x0010)  (CPF_Edit, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	EHorizontalAlignment HorizontalAlignment; // 0x0048(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EVerticalAlignment VerticalAlignment; // 0x0049(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4A[0x16]; // 0x004A(0x0016)

	void SetHorizontalAlignment(EHorizontalAlignment InHorizontalAlignment); // Function SetHorizontalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPadding(FMargin InPadding); // Function SetPadding // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetVerticalAlignment(EVerticalAlignment InVerticalAlignment); // Function SetVerticalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.Button
// Reflected property span: 0x0478 (Inherited: 0x0140)
struct UButton : UContentWidget
{
public:
	USlateWidgetStyleAsset* Style; // 0x0140(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FButtonStyle WidgetStyle; // 0x0148(0x02A8)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FLinearColor ColorAndOpacity; // 0x03F0(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor BackgroundColor; // 0x0400(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EButtonClickMethod ClickMethod; // 0x0410(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EButtonTouchMethod TouchMethod; // 0x0411(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsFocusable; // 0x0412(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_413[0x5]; // 0x0413(0x0005)
	FMulticastScriptDelegate OnClicked; // 0x0418(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnPressed; // 0x0428(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnReleased; // 0x0438(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnHovered; // 0x0448(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnUnhovered; // 0x0458(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_468[0x10]; // 0x0468(0x0010)

	bool IsPressed() const; // Function IsPressed // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void SetBackgroundColor(FLinearColor InBackgroundColor); // Function SetBackgroundColor // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void SetColorAndOpacity(FLinearColor InColorAndOpacity); // Function SetColorAndOpacity // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void SetStyle(const FButtonStyle& InStyle); // Function SetStyle // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
};

// Class UMG.ButtonSlot
// Reflected property span: 0x0060 (Inherited: 0x0038)
struct UButtonSlot : UPanelSlot
{
public:
	FMargin Padding; // 0x0038(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EHorizontalAlignment HorizontalAlignment; // 0x0048(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EVerticalAlignment VerticalAlignment; // 0x0049(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4A[0x16]; // 0x004A(0x0016)

	void SetHorizontalAlignment(EHorizontalAlignment InHorizontalAlignment); // Function SetHorizontalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPadding(FMargin InPadding); // Function SetPadding // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetVerticalAlignment(EVerticalAlignment InVerticalAlignment); // Function SetVerticalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.CanvasPanel
// Reflected property span: 0x0150 (Inherited: 0x0140)
struct UCanvasPanel : UPanelWidget
{
public:
	char pad_140[0x10]; // 0x0140(0x0010)

	UCanvasPanelSlot* AddChildToCanvas(UWidget* Content); // Function AddChildToCanvas // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.CanvasPanelSlot
// Reflected property span: 0x0070 (Inherited: 0x0038)
struct UCanvasPanelSlot : UPanelSlot
{
public:
	FAnchorData LayoutData; // 0x0038(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bAutoSize; // 0x0060(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_61[0x3]; // 0x0061(0x0003)
	int32_t ZOrder; // 0x0064(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_68[0x8]; // 0x0068(0x0008)

	FVector2D GetAlignment() const; // Function GetAlignment // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FAnchors GetAnchors() const; // Function GetAnchors // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool GetAutoSize() const; // Function GetAutoSize // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FAnchorData GetLayout() const; // Function GetLayout // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FMargin GetOffsets() const; // Function GetOffsets // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FVector2D GetPosition() const; // Function GetPosition // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FVector2D GetSize() const; // Function GetSize // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t GetZOrder() const; // Function GetZOrder // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void SetAlignment(FVector2D InAlignment); // Function SetAlignment // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void SetAnchors(FAnchors InAnchors); // Function SetAnchors // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetAutoSize(bool InbAutoSize); // Function SetAutoSize // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetLayout(const FAnchorData& InLayoutData); // Function SetLayout // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void SetMaximum(FVector2D Param0); // Function SetMaximum // flags 0x00820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults)
	void SetMinimum(FVector2D Param0); // Function SetMinimum // flags 0x00820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults)
	void SetOffsets(FMargin InOffset); // Function SetOffsets // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPosition(FVector2D InPosition); // Function SetPosition // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void SetSize(FVector2D InSize); // Function SetSize // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void SetZOrder(int32_t InZOrder); // Function SetZOrder // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.CheckBox
// Reflected property span: 0x07F0 (Inherited: 0x0140)
struct UCheckBox : UContentWidget
{
public:
	ECheckBoxState CheckedState; // 0x0140(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_141[0x7]; // 0x0141(0x0007)
	FScriptDelegate CheckedStateDelegate; // 0x0148(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FCheckBoxStyle WidgetStyle; // 0x0158(0x05E0)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	USlateWidgetStyleAsset* Style; // 0x0738(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USlateBrushAsset* UncheckedImage; // 0x0740(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USlateBrushAsset* UncheckedHoveredImage; // 0x0748(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USlateBrushAsset* UncheckedPressedImage; // 0x0750(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USlateBrushAsset* CheckedImage; // 0x0758(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USlateBrushAsset* CheckedHoveredImage; // 0x0760(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USlateBrushAsset* CheckedPressedImage; // 0x0768(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USlateBrushAsset* UndeterminedImage; // 0x0770(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USlateBrushAsset* UndeterminedHoveredImage; // 0x0778(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USlateBrushAsset* UndeterminedPressedImage; // 0x0780(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EHorizontalAlignment HorizontalAlignment; // 0x0788(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_789[0x3]; // 0x0789(0x0003)
	FMargin Padding; // 0x078C(0x0010)  (CPF_Deprecated, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_79C[0x4]; // 0x079C(0x0004)
	FSlateColor BorderBackgroundColor; // 0x07A0(0x0028)  (CPF_Deprecated, CPF_NativeAccessSpecifierPublic)
	bool IsFocusable; // 0x07C8(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7C9[0x7]; // 0x07C9(0x0007)
	FMulticastScriptDelegate OnCheckStateChanged; // 0x07D0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_7E0[0x10]; // 0x07E0(0x0010)

	ECheckBoxState GetCheckedState() const; // Function GetCheckedState // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool IsChecked() const; // Function IsChecked // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool IsPressed() const; // Function IsPressed // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void SetCheckedState(ECheckBoxState InCheckedState); // Function SetCheckedState // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetIsChecked(bool InIsChecked); // Function SetIsChecked // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.CircularThrobber
// Reflected property span: 0x01E8 (Inherited: 0x0128)
struct UCircularThrobber : UWidget
{
public:
	int32_t NumberOfPieces; // 0x0128(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Period; // 0x012C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Radius; // 0x0130(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_134[0x4]; // 0x0134(0x0004)
	USlateBrushAsset* PieceImage; // 0x0138(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FSlateBrush Image; // 0x0140(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	bool bEnableRadius; // 0x01D0(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_1D1[0x17]; // 0x01D1(0x0017)

	void SetNumberOfPieces(int32_t InNumberOfPieces); // Function SetNumberOfPieces // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPeriod(float InPeriod); // Function SetPeriod // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetRadius(float InRadius); // Function SetRadius // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.ComboBox
// Reflected property span: 0x0160 (Inherited: 0x0128)
struct UComboBox : UWidget
{
public:
	TArray<UObject*> Items; // 0x0128(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate OnGenerateWidgetEvent; // 0x0138(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bIsFocusable; // 0x0148(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_149[0x17]; // 0x0149(0x0017)
};

// Class UMG.ComboBoxString
// Reflected property span: 0x0EC8 (Inherited: 0x0128)
struct UComboBoxString : UWidget
{
public:
	TArray<FString> DefaultOptions; // 0x0128(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	FString SelectedOption; // 0x0138(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FComboBoxStyle WidgetStyle; // 0x0148(0x0428)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FTableRowStyle ItemStyle; // 0x0570(0x0838)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FMargin ContentPadding; // 0x0DA8(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float MaxListHeight; // 0x0DB8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool HasDownArrow; // 0x0DBC(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool EnableGamepadNavigationMode; // 0x0DBD(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_DBE[0x2]; // 0x0DBE(0x0002)
	FSlateFontInfo Font; // 0x0DC0(0x0068)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FSlateColor ForegroundColor; // 0x0E28(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	bool bIsFocusable; // 0x0E50(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EConsumeMouseWheel ConsumeMouseWheel; // 0x0E51(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_E52[0x6]; // 0x0E52(0x0006)
	FScriptDelegate OnGenerateWidgetEvent; // 0x0E58(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnSelectionChanged; // 0x0E68(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnOpening; // 0x0E78(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_E88[0x40]; // 0x0E88(0x0040)

	void AddOption(FString Option); // Function AddOption // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void ClearOptions(); // Function ClearOptions // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void ClearSelection(); // Function ClearSelection // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	int32_t FindOptionIndex(FString Option) const; // Function FindOptionIndex // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FString GetOptionAtIndex(int32_t Index) const; // Function GetOptionAtIndex // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t GetOptionCount() const; // Function GetOptionCount // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FString GetSelectedOption() const; // Function GetSelectedOption // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void RefreshOptions(); // Function RefreshOptions // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool RemoveOption(FString Option); // Function RemoveOption // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetSelectedOption(FString Option); // Function SetSelectedOption // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.ContentWidget
// Reflected property span: 0x0140 (Inherited: 0x0140)
struct UContentWidget : UPanelWidget
{
public:

	UWidget* GetContent() const; // Function GetContent // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	UPanelSlot* GetContentSlot() const; // Function GetContentSlot // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	UPanelSlot* SetContent(UWidget* Content); // Function SetContent // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.DragDropOperation
// Reflected property span: 0x0088 (Inherited: 0x0028)
struct UDragDropOperation : UObject
{
public:
	FString Tag; // 0x0028(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UObject* Payload; // 0x0038(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UWidget* DefaultDragVisual; // 0x0040(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EDragPivot Pivot; // 0x0048(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_49[0x3]; // 0x0049(0x0003)
	FVector2D Offset; // 0x004C(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_54[0x4]; // 0x0054(0x0004)
	FMulticastScriptDelegate OnDrop; // 0x0058(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnDragCancelled; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnDragged; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)

	void DragCancelled(const FPointerEvent& PointerEvent); // Function DragCancelled // flags 0x08420C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void Dragged(const FPointerEvent& PointerEvent); // Function Dragged // flags 0x08420C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void Drop(const FPointerEvent& PointerEvent); // Function Drop // flags 0x08420C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
};

// Class UMG.EditableText
// Reflected property span: 0x04B8 (Inherited: 0x0128)
struct UEditableText : UWidget
{
public:
	FText Text; // 0x0128(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate TextDelegate; // 0x0140(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FText HintText; // 0x0150(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate HintTextDelegate; // 0x0168(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FEditableTextStyle WidgetStyle; // 0x0178(0x0248)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	USlateWidgetStyleAsset* Style; // 0x03C0(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USlateBrushAsset* BackgroundImageSelected; // 0x03C8(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USlateBrushAsset* BackgroundImageComposing; // 0x03D0(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USlateBrushAsset* CaretImage; // 0x03D8(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FSlateFontInfo Font; // 0x03E0(0x0068)  (CPF_Deprecated, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FSlateColor ColorAndOpacity; // 0x0448(0x0028)  (CPF_Deprecated, CPF_NativeAccessSpecifierPublic)
	bool IsReadOnly; // 0x0470(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsPassword; // 0x0471(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_472[0x2]; // 0x0472(0x0002)
	float MinimumDesiredWidth; // 0x0474(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsCaretMovedWhenGainFocus; // 0x0478(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool SelectAllTextWhenFocused; // 0x0479(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool RevertTextOnEscape; // 0x047A(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool ClearKeyboardFocusOnCommit; // 0x047B(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool SelectAllTextOnCommit; // 0x047C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool AllowContextMenu; // 0x047D(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EVirtualKeyboardType KeyboardType; // 0x047E(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_47F[0x1]; // 0x047F(0x0001)
	FShapedTextOptions ShapedTextOptions; // 0x0480(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnTextChanged; // 0x0488(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnTextCommitted; // 0x0498(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_4A8[0x10]; // 0x04A8(0x0010)

	FText GetText() const; // Function GetText // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void SetHintText(FText InHintText); // Function SetHintText // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetIsPassword(bool InbIsPassword); // Function SetIsPassword // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetIsReadOnly(bool InbIsReadyOnly); // Function SetIsReadOnly // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetText(FText InText); // Function SetText // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.EditableTextBox
// Reflected property span: 0x0AE0 (Inherited: 0x0128)
struct UEditableTextBox : UWidget
{
public:
	FText Text; // 0x0128(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate TextDelegate; // 0x0140(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FEditableTextBoxStyle WidgetStyle; // 0x0150(0x0870)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	USlateWidgetStyleAsset* Style; // 0x09C0(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText HintText; // 0x09C8(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate HintTextDelegate; // 0x09E0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FSlateFontInfo Font; // 0x09F0(0x0068)  (CPF_Deprecated, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor ForegroundColor; // 0x0A58(0x0010)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor BackgroundColor; // 0x0A68(0x0010)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor ReadOnlyForegroundColor; // 0x0A78(0x0010)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsReadOnly; // 0x0A88(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsPassword; // 0x0A89(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A8A[0x2]; // 0x0A8A(0x0002)
	float MinimumDesiredWidth; // 0x0A8C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FMargin Padding; // 0x0A90(0x0010)  (CPF_Deprecated, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool IsCaretMovedWhenGainFocus; // 0x0AA0(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool SelectAllTextWhenFocused; // 0x0AA1(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool RevertTextOnEscape; // 0x0AA2(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool ClearKeyboardFocusOnCommit; // 0x0AA3(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool SelectAllTextOnCommit; // 0x0AA4(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool AllowContextMenu; // 0x0AA5(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EVirtualKeyboardType KeyboardType; // 0x0AA6(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_AA7[0x1]; // 0x0AA7(0x0001)
	FShapedTextOptions ShapedTextOptions; // 0x0AA8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnTextChanged; // 0x0AB0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnTextCommitted; // 0x0AC0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_AD0[0x10]; // 0x0AD0(0x0010)

	void ClearError(); // Function ClearError // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	FText GetText() const; // Function GetText // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool HasError() const; // Function HasError // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void SetError(FText InError); // Function SetError // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetHintText(FText InText); // Function SetHintText // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetIsReadOnly(bool bReadOnly); // Function SetIsReadOnly // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetText(FText InText); // Function SetText // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.ExpandableArea
// Reflected property span: 0x0370 (Inherited: 0x0128)
struct UExpandableArea : UWidget
{
public:
	char pad_128[0x8]; // 0x0128(0x0008)
	FExpandableAreaStyle Style; // 0x0130(0x0130)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	FSlateBrush BorderBrush; // 0x0260(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	FSlateColor BorderColor; // 0x02F0(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	bool bIsExpanded; // 0x0318(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_319[0x3]; // 0x0319(0x0003)
	float MaxHeight; // 0x031C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FMargin HeaderPadding; // 0x0320(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FMargin AreaPadding; // 0x0330(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnExpansionChanged; // 0x0340(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	UWidget* HeaderContent; // 0x0350(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UWidget* BodyContent; // 0x0358(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_360[0x10]; // 0x0360(0x0010)

	bool GetIsExpanded() const; // Function GetIsExpanded // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void SetIsExpanded(bool IsExpanded); // Function SetIsExpanded // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetIsExpanded_Animated(bool IsExpanded); // Function SetIsExpanded_Animated // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.GridPanel
// Reflected property span: 0x0170 (Inherited: 0x0140)
struct UGridPanel : UPanelWidget
{
public:
	TArray<float> ColumnFill; // 0x0140(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<float> RowFill; // 0x0150(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_160[0x10]; // 0x0160(0x0010)

	UGridSlot* AddChildToGrid(UWidget* Content); // Function AddChildToGrid // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.GridSlot
// Reflected property span: 0x0070 (Inherited: 0x0038)
struct UGridSlot : UPanelSlot
{
public:
	FMargin Padding; // 0x0038(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EHorizontalAlignment HorizontalAlignment; // 0x0048(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EVerticalAlignment VerticalAlignment; // 0x0049(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4A[0x2]; // 0x004A(0x0002)
	int32_t row; // 0x004C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t RowSpan; // 0x0050(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t column; // 0x0054(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t ColumnSpan; // 0x0058(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Layer; // 0x005C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D Nudge; // 0x0060(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_68[0x8]; // 0x0068(0x0008)

	void SetColumn(int32_t InColumn); // Function SetColumn // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetColumnSpan(int32_t InColumnSpan); // Function SetColumnSpan // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetHorizontalAlignment(EHorizontalAlignment InHorizontalAlignment); // Function SetHorizontalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetLayer(int32_t InLayer); // Function SetLayer // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPadding(FMargin InPadding); // Function SetPadding // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetRow(int32_t InRow); // Function SetRow // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetRowSpan(int32_t InRowSpan); // Function SetRowSpan // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetVerticalAlignment(EVerticalAlignment InVerticalAlignment); // Function SetVerticalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.HorizontalBox
// Reflected property span: 0x0150 (Inherited: 0x0140)
struct UHorizontalBox : UPanelWidget
{
public:
	char pad_140[0x10]; // 0x0140(0x0010)

	UHorizontalBoxSlot* AddChildToHorizontalBox(UWidget* Content); // Function AddChildToHorizontalBox // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.HorizontalBoxSlot
// Reflected property span: 0x0060 (Inherited: 0x0038)
struct UHorizontalBoxSlot : UPanelSlot
{
public:
	FMargin Padding; // 0x0038(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FSlateChildSize Size; // 0x0048(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EHorizontalAlignment HorizontalAlignment; // 0x0050(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EVerticalAlignment VerticalAlignment; // 0x0051(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_52[0xE]; // 0x0052(0x000E)

	void SetHorizontalAlignment(EHorizontalAlignment InHorizontalAlignment); // Function SetHorizontalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPadding(FMargin InPadding); // Function SetPadding // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetSize(FSlateChildSize InSize); // Function SetSize // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetVerticalAlignment(EVerticalAlignment InVerticalAlignment); // Function SetVerticalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.Image
// Reflected property span: 0x0210 (Inherited: 0x0128)
struct UImage : UWidget
{
public:
	USlateBrushAsset* Image; // 0x0128(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FSlateBrush Brush; // 0x0130(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate BrushDelegate; // 0x01C0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FLinearColor ColorAndOpacity; // 0x01D0(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate ColorAndOpacityDelegate; // 0x01E0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate OnMouseButtonDownEvent; // 0x01F0(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_200[0x10]; // 0x0200(0x0010)

	UMaterialInstanceDynamic* GetDynamicMaterial(); // Function GetDynamicMaterial // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetBrush(const FSlateBrush& InBrush); // Function SetBrush // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void SetBrushFromAsset(USlateBrushAsset* Asset); // Function SetBrushFromAsset // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetBrushFromMaterial(UMaterialInterface* Material); // Function SetBrushFromMaterial // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetBrushFromTexture(UTexture2D* Texture, bool bMatchSize); // Function SetBrushFromTexture // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetBrushFromTextureDynamic(U_e385ee6653* Texture, bool bMatchSize); // Function SetBrushFromTextureDynamic // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetBrushSize(FVector2D BrushSize); // Function SetBrushSize // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void SetColorAndOpacity(FLinearColor InColorAndOpacity); // Function SetColorAndOpacity // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void SetOpacity(float InOpacity); // Function SetOpacity // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.InputKeySelector
// Reflected property span: 0x0228 (Inherited: 0x0128)
struct UInputKeySelector : UWidget
{
public:
	FInputChord SelectedKey; // 0x0128(0x0020)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FSlateFontInfo Font; // 0x0148(0x0068)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FMargin Margin; // 0x01B0(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FLinearColor ColorAndOpacity; // 0x01C0(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText KeySelectionText; // 0x01D0(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	bool bAllowModifierKeys; // 0x01E8(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1E9[0x7]; // 0x01E9(0x0007)
	FMulticastScriptDelegate OnKeySelected; // 0x01F0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnIsSelectingKeyChanged; // 0x0200(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_210[0x18]; // 0x0210(0x0018)

	bool GetIsSelectingKey() const; // Function GetIsSelectingKey // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void SetAllowModifierKeys(bool bInAllowModifierKeys); // Function SetAllowModifierKeys // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetKeySelectionText(FText InKeySelectionText); // Function SetKeySelectionText // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetSelectedKey(FInputChord InSelectedKey); // Function SetSelectedKey // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.InvalidationBox
// Reflected property span: 0x0158 (Inherited: 0x0140)
struct UInvalidationBox : UContentWidget
{
public:
	bool bCanCache; // 0x0140(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool CacheRelativeTransforms; // 0x0141(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_142[0x16]; // 0x0142(0x0016)

	bool GetCanCache() const; // Function GetCanCache // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void InvalidateCache(); // Function InvalidateCache // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetCanCache(bool CanCache); // Function SetCanCache // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.ListView
// Reflected property span: 0x0168 (Inherited: 0x0128)
struct UListView : UTableViewBase
{
public:
	float ItemHeight; // 0x0128(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_12C[0x4]; // 0x012C(0x0004)
	TArray<UObject*> Items; // 0x0130(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	ESelectionMode SelectionMode; // 0x0140(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_141[0x7]; // 0x0141(0x0007)
	FScriptDelegate OnGenerateRowEvent; // 0x0148(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_158[0x10]; // 0x0158(0x0010)
};

// Class UMG.MenuAnchor
// Reflected property span: 0x0180 (Inherited: 0x0140)
struct UMenuAnchor : UContentWidget
{
public:
	TSubclassOf<UUserWidget> MenuClass; // 0x0140(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate OnGetMenuContentEvent; // 0x0148(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EMenuPlacement Placement; // 0x0158(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool ShouldDeferPaintingAfterWindowContent; // 0x0159(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool UseApplicationMenuStack; // 0x015A(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_15B[0x5]; // 0x015B(0x0005)
	FMulticastScriptDelegate OnMenuOpenChanged; // 0x0160(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_170[0x10]; // 0x0170(0x0010)

	void Close(); // Function Close // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	FVector2D GetMenuPosition() const; // Function GetMenuPosition // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool HasOpenSubMenus() const; // Function HasOpenSubMenus // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool IsOpen() const; // Function IsOpen // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void Open(bool bFocusMenu); // Function Open // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool ShouldOpenDueToClick() const; // Function ShouldOpenDueToClick // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void ToggleOpen(bool bFocusOnOpen); // Function ToggleOpen // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.MultiLineEditableText
// Reflected property span: 0x0440 (Inherited: 0x0150)
struct UMultiLineEditableText : UTextLayoutWidget
{
public:
	FText Text; // 0x0150(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FText HintText; // 0x0168(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate HintTextDelegate; // 0x0180(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FTextBlockStyle WidgetStyle; // 0x0190(0x0208)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	bool bIsReadOnly; // 0x0398(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_399[0x7]; // 0x0399(0x0007)
	FSlateFontInfo Font; // 0x03A0(0x0068)  (CPF_Deprecated, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool AllowContextMenu; // 0x0408(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_409[0x7]; // 0x0409(0x0007)
	FMulticastScriptDelegate OnTextChanged; // 0x0410(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnTextCommitted; // 0x0420(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_430[0x10]; // 0x0430(0x0010)

	FText GetText() const; // Function GetText // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void SetIsReadOnly(bool bReadOnly); // Function SetIsReadOnly // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetText(FText InText); // Function SetText // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.MultiLineEditableTextBox
// Reflected property span: 0x0CE0 (Inherited: 0x0150)
struct UMultiLineEditableTextBox : UTextLayoutWidget
{
public:
	FText Text; // 0x0150(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FText HintText; // 0x0168(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate HintTextDelegate; // 0x0180(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FEditableTextBoxStyle WidgetStyle; // 0x0190(0x0870)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FTextBlockStyle TextStyle; // 0x0A00(0x0208)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	bool bIsReadOnly; // 0x0C08(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool AllowContextMenu; // 0x0C09(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C0A[0x6]; // 0x0C0A(0x0006)
	USlateWidgetStyleAsset* Style; // 0x0C10(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FSlateFontInfo Font; // 0x0C18(0x0068)  (CPF_Deprecated, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor ForegroundColor; // 0x0C80(0x0010)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor BackgroundColor; // 0x0C90(0x0010)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor ReadOnlyForegroundColor; // 0x0CA0(0x0010)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnTextChanged; // 0x0CB0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnTextCommitted; // 0x0CC0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_CD0[0x10]; // 0x0CD0(0x0010)

	FText GetText() const; // Function GetText // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void SetError(FText InError); // Function SetError // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetIsReadOnly(bool bReadOnly); // Function SetIsReadOnly // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetText(FText InText); // Function SetText // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.NamedSlot
// Reflected property span: 0x0150 (Inherited: 0x0140)
struct UNamedSlot : UContentWidget
{
public:
	char pad_140[0x10]; // 0x0140(0x0010)
};

// Class UMG.NativeWidgetHost
// Reflected property span: 0x0138 (Inherited: 0x0128)
struct UNativeWidgetHost : UWidget
{
public:
	char pad_128[0x10]; // 0x0128(0x0010)
};

// Class UMG.Overlay
// Reflected property span: 0x0150 (Inherited: 0x0140)
struct UOverlay : UPanelWidget
{
public:
	char pad_140[0x10]; // 0x0140(0x0010)

	UOverlaySlot* AddChildToOverlay(UWidget* Content); // Function AddChildToOverlay // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.OverlaySlot
// Reflected property span: 0x0058 (Inherited: 0x0038)
struct UOverlaySlot : UPanelSlot
{
public:
	FMargin Padding; // 0x0038(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EHorizontalAlignment HorizontalAlignment; // 0x0048(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EVerticalAlignment VerticalAlignment; // 0x0049(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4A[0x2]; // 0x004A(0x0002)
	int32_t ZOrder; // 0x004C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_50[0x8]; // 0x0050(0x0008)

	int32_t GetZOrder() const; // Function GetZOrder // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void SetHorizontalAlignment(EHorizontalAlignment InHorizontalAlignment); // Function SetHorizontalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPadding(FMargin InPadding); // Function SetPadding // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetVerticalAlignment(EVerticalAlignment InVerticalAlignment); // Function SetVerticalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetZOrder(int32_t InZOrder); // Function SetZOrder // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.PanelSlot
// Reflected property span: 0x0038 (Inherited: 0x0028)
struct UPanelSlot : UVisual
{
public:
	UPanelWidget* Parent; // 0x0028(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UWidget* Content; // 0x0030(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class UMG.PanelWidget
// Reflected property span: 0x0140 (Inherited: 0x0128)
struct UPanelWidget : UWidget
{
public:
	TArray<UPanelSlot*> Slots; // 0x0128(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_138[0x8]; // 0x0138(0x0008)

	UPanelSlot* AddChild(UWidget* Content); // Function AddChild // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void ClearChildren(); // Function ClearChildren // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	UWidget* GetChildAt(int32_t Index) const; // Function GetChildAt // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t GetChildIndex(UWidget* Content) const; // Function GetChildIndex // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t GetChildrenCount() const; // Function GetChildrenCount // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool HasAnyChildren() const; // Function HasAnyChildren // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool HasChild(UWidget* Content) const; // Function HasChild // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool RemoveChild(UWidget* Content); // Function RemoveChild // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool RemoveChildAt(int32_t Index); // Function RemoveChildAt // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.ProgressBar
// Reflected property span: 0x0348 (Inherited: 0x0128)
struct UProgressBar : UWidget
{
public:
	FProgressBarStyle WidgetStyle; // 0x0128(0x01B8)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	USlateWidgetStyleAsset* Style; // 0x02E0(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USlateBrushAsset* BackgroundImage; // 0x02E8(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USlateBrushAsset* FillImage; // 0x02F0(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USlateBrushAsset* MarqueeImage; // 0x02F8(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Percent; // 0x0300(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EProgressBarFillType BarFillType; // 0x0304(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsMarquee; // 0x0305(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_306[0x2]; // 0x0306(0x0002)
	FScriptDelegate PercentDelegate; // 0x0308(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FLinearColor FillColorAndOpacity; // 0x0318(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate FillColorAndOpacityDelegate; // 0x0328(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_338[0x10]; // 0x0338(0x0010)

	void SetFillColorAndOpacity(FLinearColor InColor); // Function SetFillColorAndOpacity // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void SetIsMarquee(bool InbIsMarquee); // Function SetIsMarquee // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPercent(float InPercent); // Function SetPercent // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.RetainerBox
// Reflected property span: 0x0170 (Inherited: 0x0140)
struct URetainerBox : UContentWidget
{
public:
	bool RenderOnPhase; // 0x0140(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_141[0x3]; // 0x0141(0x0003)
	int32_t Phase; // 0x0144(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t PhaseCount; // 0x0148(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14C[0x4]; // 0x014C(0x0004)
	UMaterialInterface* EffectMaterial; // 0x0150(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName TextureParameter; // 0x0158(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_160[0x10]; // 0x0160(0x0010)

	UMaterialInstanceDynamic* GetEffectMaterial() const; // Function GetEffectMaterial // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void RequestRender(); // Function RequestRender // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetEffectMaterial(UMaterialInterface* EffectMaterial); // Function SetEffectMaterial // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetTextureParameter(FName TextureParameter); // Function SetTextureParameter // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.RichTextBlock
// Reflected property span: 0x0418 (Inherited: 0x0150)
struct URichTextBlock : UTextLayoutWidget
{
public:
	FText Text; // 0x0150(0x0018)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FScriptDelegate TextDelegate; // 0x0168(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FSlateFontInfo Font; // 0x0178(0x0068)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FLinearColor Color; // 0x01E0(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<U_a6706f69ea*> Decorators; // 0x01F0(0x0010)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_200[0x218]; // 0x0200(0x0218)
};

// Class UMG.SafeZone
// Reflected property span: 0x0158 (Inherited: 0x0140)
struct USafeZone : UContentWidget
{
public:
	bool PadLeft; // 0x0140(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool PadRight; // 0x0141(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool PadTop; // 0x0142(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool PadBottom; // 0x0143(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_144[0x14]; // 0x0144(0x0014)
};

// Class UMG.SafeZoneSlot
// Reflected property span: 0x0060 (Inherited: 0x0038)
struct USafeZoneSlot : UPanelSlot
{
public:
	bool bIsTitleSafe; // 0x0038(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_39[0x3]; // 0x0039(0x0003)
	FMargin SafeAreaScale; // 0x003C(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EHorizontalAlignment HAlign; // 0x004C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EVerticalAlignment VAlign; // 0x004D(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4E[0x2]; // 0x004E(0x0002)
	FMargin Padding; // 0x0050(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// Class UMG.ScaleBox
// Reflected property span: 0x0160 (Inherited: 0x0140)
struct UScaleBox : UContentWidget
{
public:
	EStretch Stretch; // 0x0140(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EStretchDirection StretchDirection; // 0x0141(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_142[0x2]; // 0x0142(0x0002)
	float UserSpecifiedScale; // 0x0144(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IgnoreInheritedScale; // 0x0148(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_149[0x17]; // 0x0149(0x0017)

	void SetIgnoreInheritedScale(bool bInIgnoreInheritedScale); // Function SetIgnoreInheritedScale // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetStretch(EStretch InStretch); // Function SetStretch // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetStretchDirection(EStretchDirection InStretchDirection); // Function SetStretchDirection // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetUserSpecifiedScale(float InUserSpecifiedScale); // Function SetUserSpecifiedScale // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.ScaleBoxSlot
// Reflected property span: 0x0060 (Inherited: 0x0038)
struct UScaleBoxSlot : UPanelSlot
{
public:
	FMargin Padding; // 0x0038(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EHorizontalAlignment HorizontalAlignment; // 0x0048(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EVerticalAlignment VerticalAlignment; // 0x0049(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4A[0x16]; // 0x004A(0x0016)

	void SetHorizontalAlignment(EHorizontalAlignment InHorizontalAlignment); // Function SetHorizontalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPadding(FMargin InPadding); // Function SetPadding // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetVerticalAlignment(EVerticalAlignment InVerticalAlignment); // Function SetVerticalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.ScrollBar
// Reflected property span: 0x0668 (Inherited: 0x0128)
struct UScrollBar : UWidget
{
public:
	FScrollBarStyle WidgetStyle; // 0x0128(0x0518)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	USlateWidgetStyleAsset* Style; // 0x0640(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAlwaysShowScrollbar; // 0x0648(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EOrientation Orientation; // 0x0649(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_64A[0x2]; // 0x064A(0x0002)
	FVector2D Thickness; // 0x064C(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_654[0x14]; // 0x0654(0x0014)

	void SetState(float InOffsetFraction, float InThumbSizeFraction); // Function SetState // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.ScrollBox
// Reflected property span: 0x08D8 (Inherited: 0x0140)
struct UScrollBox : UPanelWidget
{
public:
	FScrollBoxStyle WidgetStyle; // 0x0140(0x0248)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	FScrollBarStyle WidgetBarStyle; // 0x0388(0x0518)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	USlateWidgetStyleAsset* Style; // 0x08A0(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USlateWidgetStyleAsset* BarStyle; // 0x08A8(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EOrientation Orientation; // 0x08B0(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESlateVisibility ScrollBarVisibility; // 0x08B1(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EConsumeMouseWheel ConsumeMouseWheel; // 0x08B2(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8B3[0x1]; // 0x08B3(0x0001)
	FVector2D ScrollbarThickness; // 0x08B4(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool AlwaysShowScrollbar; // 0x08BC(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseRightMouseButtonToScroll; // 0x08BD(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bGainFocusWhenClickedScrollBar; // 0x08BE(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bLinearScrollOnWheel; // 0x08BF(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8C0[0x18]; // 0x08C0(0x0018)

	float GetScrollOffset() const; // Function GetScrollOffset // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	float GetScrollToEndOffset(); // Function GetScrollToEndOffset // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void ScrollToEnd(); // Function ScrollToEnd // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void ScrollToStart(); // Function ScrollToStart // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void ScrollWidgetIntoView(UWidget* WidgetToFind, bool AnimateScroll); // Function ScrollWidgetIntoView // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetScrollBarVisibility(ESlateVisibility InVisibllity); // Function SetScrollBarVisibility // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetScrollOffset(float NewScrollOffset); // Function SetScrollOffset // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.ScrollBoxSlot
// Reflected property span: 0x0058 (Inherited: 0x0038)
struct UScrollBoxSlot : UPanelSlot
{
public:
	FMargin Padding; // 0x0038(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EHorizontalAlignment HorizontalAlignment; // 0x0048(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_49[0xF]; // 0x0049(0x000F)

	void SetHorizontalAlignment(EHorizontalAlignment InHorizontalAlignment); // Function SetHorizontalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPadding(FMargin InPadding); // Function SetPadding // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.SizeBox
// Reflected property span: 0x0170 (Inherited: 0x0140)
struct USizeBox : UContentWidget
{
public:
	bool bOverride_WidthOverride : 1; // 0x0140(0x01) mask 0x01
	bool bOverride_HeightOverride : 1; // 0x0140(0x01) mask 0x02
	bool bOverride_MinDesiredWidth : 1; // 0x0140(0x01) mask 0x04
	bool bOverride_MinDesiredHeight : 1; // 0x0140(0x01) mask 0x08
	bool bOverride_MaxDesiredWidth : 1; // 0x0140(0x01) mask 0x10
	bool bOverride_MaxDesiredHeight : 1; // 0x0140(0x01) mask 0x20
	bool bOverride_MaxAspectRatio : 1; // 0x0140(0x01) mask 0x40
	char pad_140_7 : 1; // 0x0140(0x01)
	char pad_141[0x3]; // 0x0141(0x0003)
	float WidthOverride; // 0x0144(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HeightOverride; // 0x0148(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MinDesiredWidth; // 0x014C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MinDesiredHeight; // 0x0150(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxDesiredWidth; // 0x0154(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxDesiredHeight; // 0x0158(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxAspectRatio; // 0x015C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_160[0x10]; // 0x0160(0x0010)

	void ClearHeightOverride(); // Function ClearHeightOverride // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void ClearMaxAspectRatio(); // Function ClearMaxAspectRatio // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void ClearMaxDesiredHeight(); // Function ClearMaxDesiredHeight // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void ClearMaxDesiredWidth(); // Function ClearMaxDesiredWidth // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void ClearMinDesiredHeight(); // Function ClearMinDesiredHeight // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void ClearMinDesiredWidth(); // Function ClearMinDesiredWidth // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void ClearWidthOverride(); // Function ClearWidthOverride // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetHeightOverride(float InHeightOverride); // Function SetHeightOverride // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetMaxAspectRatio(float InMaxAspectRatio); // Function SetMaxAspectRatio // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetMaxDesiredHeight(float InMaxDesiredHeight); // Function SetMaxDesiredHeight // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetMaxDesiredWidth(float InMaxDesiredWidth); // Function SetMaxDesiredWidth // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetMinDesiredHeight(float InMinDesiredHeight); // Function SetMinDesiredHeight // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetMinDesiredWidth(float InMinDesiredWidth); // Function SetMinDesiredWidth // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetWidthOverride(float InWidthOverride); // Function SetWidthOverride // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.SizeBoxSlot
// Reflected property span: 0x0060 (Inherited: 0x0038)
struct USizeBoxSlot : UPanelSlot
{
public:
	FMargin Padding; // 0x0038(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EHorizontalAlignment HorizontalAlignment; // 0x0048(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EVerticalAlignment VerticalAlignment; // 0x0049(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4A[0x16]; // 0x004A(0x0016)

	void SetHorizontalAlignment(EHorizontalAlignment InHorizontalAlignment); // Function SetHorizontalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPadding(FMargin InPadding); // Function SetPadding // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetVerticalAlignment(EVerticalAlignment InVerticalAlignment); // Function SetVerticalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.Slider
// Reflected property span: 0x0420 (Inherited: 0x0128)
struct USlider : UWidget
{
public:
	float Value; // 0x0128(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_12C[0x4]; // 0x012C(0x0004)
	FScriptDelegate ValueDelegate; // 0x0130(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FSliderStyle WidgetStyle; // 0x0140(0x0250)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	EOrientation Orientation; // 0x0390(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_391[0x3]; // 0x0391(0x0003)
	FLinearColor SliderBarColor; // 0x0394(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor SliderHandleColor; // 0x03A4(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IndentHandle; // 0x03B4(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool Locked; // 0x03B5(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3B6[0x2]; // 0x03B6(0x0002)
	float StepSize; // 0x03B8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool IsFocusable; // 0x03BC(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3BD[0x3]; // 0x03BD(0x0003)
	FMulticastScriptDelegate OnMouseCaptureBegin; // 0x03C0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnMouseCaptureEnd; // 0x03D0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnControllerCaptureBegin; // 0x03E0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnControllerCaptureEnd; // 0x03F0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnValueChanged; // 0x0400(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_410[0x10]; // 0x0410(0x0010)

	float GetValue() const; // Function GetValue // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void SetIndentHandle(bool InValue); // Function SetIndentHandle // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetLocked(bool InValue); // Function SetLocked // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetSliderBarColor(FLinearColor InValue); // Function SetSliderBarColor // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void SetSliderHandleColor(FLinearColor InValue); // Function SetSliderHandleColor // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void SetStepSize(float InValue); // Function SetStepSize // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetValue(float InValue); // Function SetValue // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.Spacer
// Reflected property span: 0x0140 (Inherited: 0x0128)
struct USpacer : UWidget
{
public:
	FVector2D Size; // 0x0128(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_130[0x10]; // 0x0130(0x0010)

	void SetSize(FVector2D InSize); // Function SetSize // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
};

// Class UMG.SpinBox
// Reflected property span: 0x0560 (Inherited: 0x0128)
struct USpinBox : UWidget
{
public:
	float Value; // 0x0128(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_12C[0x4]; // 0x012C(0x0004)
	FScriptDelegate ValueDelegate; // 0x0130(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FSpinBoxStyle WidgetStyle; // 0x0140(0x0310)  (CPF_Edit, CPF_BlueprintVisible, CPF_NativeAccessSpecifierPublic)
	USlateWidgetStyleAsset* Style; // 0x0450(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Delta; // 0x0458(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SliderExponent; // 0x045C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FSlateFontInfo Font; // 0x0460(0x0068)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MinDesiredWidth; // 0x04C8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool ClearKeyboardFocusOnCommit; // 0x04CC(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool SelectAllTextOnCommit; // 0x04CD(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4CE[0x2]; // 0x04CE(0x0002)
	FSlateColor ForegroundColor; // 0x04D0(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnValueChanged; // 0x04F8(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnValueCommitted; // 0x0508(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnBeginSliderMovement; // 0x0518(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnEndSliderMovement; // 0x0528(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	bool bOverride_MinValue : 1; // 0x0538(0x01) mask 0x01
	bool bOverride_MaxValue : 1; // 0x0538(0x01) mask 0x02
	bool bOverride_MinSliderValue : 1; // 0x0538(0x01) mask 0x04
	bool bOverride_MaxSliderValue : 1; // 0x0538(0x01) mask 0x08
	char pad_538_4 : 4; // 0x0538(0x01)
	char pad_539[0x3]; // 0x0539(0x0003)
	float MinValue; // 0x053C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float MaxValue; // 0x0540(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float MinSliderValue; // 0x0544(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float MaxSliderValue; // 0x0548(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_54C[0x14]; // 0x054C(0x0014)

	void ClearMaxSliderValue(); // Function ClearMaxSliderValue // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void ClearMaxValue(); // Function ClearMaxValue // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void ClearMinSliderValue(); // Function ClearMinSliderValue // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void ClearMinValue(); // Function ClearMinValue // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	float GetMaxSliderValue() const; // Function GetMaxSliderValue // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	float GetMaxValue() const; // Function GetMaxValue // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	float GetMinSliderValue() const; // Function GetMinSliderValue // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	float GetMinValue() const; // Function GetMinValue // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	float GetValue() const; // Function GetValue // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void SetForegroundColor(FSlateColor InForegroundColor); // Function SetForegroundColor // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetMaxSliderValue(float NewValue); // Function SetMaxSliderValue // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetMaxValue(float NewValue); // Function SetMaxValue // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetMinSliderValue(float NewValue); // Function SetMinSliderValue // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetMinValue(float NewValue); // Function SetMinValue // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetValue(float NewValue); // Function SetValue // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.TableViewBase
// Reflected property span: 0x0128 (Inherited: 0x0128)
struct UTableViewBase : UWidget
{
public:
};

// Class UMG.TextBlock
// Reflected property span: 0x0258 (Inherited: 0x0150)
struct UTextBlock : UTextLayoutWidget
{
public:
	FText Text; // 0x0150(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate TextDelegate; // 0x0168(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FSlateColor ColorAndOpacity; // 0x0178(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate ColorAndOpacityDelegate; // 0x01A0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FSlateFontInfo Font; // 0x01B0(0x0068)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector2D ShadowOffset; // 0x0218(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor ShadowColorAndOpacity; // 0x0220(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate ShadowColorAndOpacityDelegate; // 0x0230(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float MinDesiredWidth; // 0x0240(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bWrapWithInvalidationPanel; // 0x0244(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_245[0x13]; // 0x0245(0x0013)

	FText GetText() const; // Function GetText // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void SetColorAndOpacity(FSlateColor InColorAndOpacity); // Function SetColorAndOpacity // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetFont(FSlateFontInfo InFontInfo); // Function SetFont // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetJustification(ETextJustify InJustification); // Function SetJustification // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetMinDesiredWidth(float InMinDesiredWidth); // Function SetMinDesiredWidth // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetOpacity(float InOpacity); // Function SetOpacity // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetShadowColorAndOpacity(FLinearColor InShadowColorAndOpacity); // Function SetShadowColorAndOpacity // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void SetShadowOffset(FVector2D InShadowOffset); // Function SetShadowOffset // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void SetText(FText InText); // Function SetText // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetWrapTextAt(float InWrapTextAt); // Function SetWrapTextAt // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.TextLayoutWidget
// Reflected property span: 0x0150 (Inherited: 0x0128)
struct UTextLayoutWidget : UWidget
{
public:
	FShapedTextOptions ShapedTextOptions; // 0x0128(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	ETextJustify Justification; // 0x0130(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool AutoWrapText; // 0x0131(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_132[0x2]; // 0x0132(0x0002)
	float WrapTextAt; // 0x0134(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	ETextWrappingPolicy WrappingPolicy; // 0x0138(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_139[0x3]; // 0x0139(0x0003)
	FMargin Margin; // 0x013C(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	float LineHeightPercentage; // 0x014C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class UMG.Throbber
// Reflected property span: 0x01D8 (Inherited: 0x0128)
struct UThrobber : UWidget
{
public:
	int32_t NumberOfPieces; // 0x0128(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAnimateHorizontally; // 0x012C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAnimateVertically; // 0x012D(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAnimateOpacity; // 0x012E(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_12F[0x1]; // 0x012F(0x0001)
	USlateBrushAsset* PieceImage; // 0x0130(0x0008)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FSlateBrush Image; // 0x0138(0x0090)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	char pad_1C8[0x10]; // 0x01C8(0x0010)

	void SetAnimateHorizontally(bool bInAnimateHorizontally); // Function SetAnimateHorizontally // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetAnimateOpacity(bool bInAnimateOpacity); // Function SetAnimateOpacity // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetAnimateVertically(bool bInAnimateVertically); // Function SetAnimateVertically // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetNumberOfPieces(int32_t InNumberOfPieces); // Function SetNumberOfPieces // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.TileView
// Reflected property span: 0x0168 (Inherited: 0x0128)
struct UTileView : UTableViewBase
{
public:
	float ItemWidth; // 0x0128(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ItemHeight; // 0x012C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<UObject*> Items; // 0x0130(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	ESelectionMode SelectionMode; // 0x0140(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_141[0x7]; // 0x0141(0x0007)
	FScriptDelegate OnGenerateTileEvent; // 0x0148(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_158[0x10]; // 0x0158(0x0010)

	void RequestListRefresh(); // Function RequestListRefresh // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetItemHeight(float Height); // Function SetItemHeight // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetItemWidth(float Width); // Function SetItemWidth // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.TslInvalidationBox
// Reflected property span: 0x0158 (Inherited: 0x0140)
struct UTslInvalidationBox : UContentWidget
{
public:
	bool bCanCache; // 0x0140(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool CacheRelativeTransforms; // 0x0141(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_142[0x16]; // 0x0142(0x0016)

	bool GetCanCache() const; // Function GetCanCache // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void InvalidateCache(); // Function InvalidateCache // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetCanCache(bool CanCache); // Function SetCanCache // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.UniformGridPanel
// Reflected property span: 0x0168 (Inherited: 0x0140)
struct UUniformGridPanel : UPanelWidget
{
public:
	FMargin SlotPadding; // 0x0140(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float MinDesiredSlotWidth; // 0x0150(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MinDesiredSlotHeight; // 0x0154(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_158[0x10]; // 0x0158(0x0010)

	UUniformGridSlot* AddChildToUniformGrid(UWidget* Content); // Function AddChildToUniformGrid // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetMinDesiredSlotHeight(float InMinDesiredSlotHeight); // Function SetMinDesiredSlotHeight // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetMinDesiredSlotWidth(float InMinDesiredSlotWidth); // Function SetMinDesiredSlotWidth // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetSlotPadding(FMargin InSlotPadding); // Function SetSlotPadding // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.UniformGridSlot
// Reflected property span: 0x0050 (Inherited: 0x0038)
struct UUniformGridSlot : UPanelSlot
{
public:
	EHorizontalAlignment HorizontalAlignment; // 0x0038(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EVerticalAlignment VerticalAlignment; // 0x0039(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3A[0x2]; // 0x003A(0x0002)
	int32_t row; // 0x003C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t column; // 0x0040(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_44[0xC]; // 0x0044(0x000C)

	void SetColumn(int32_t InColumn); // Function SetColumn // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetHorizontalAlignment(EHorizontalAlignment InHorizontalAlignment); // Function SetHorizontalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetRow(int32_t InRow); // Function SetRow // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetVerticalAlignment(EVerticalAlignment InVerticalAlignment); // Function SetVerticalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.UserWidget
// Reflected property span: 0x0250 (Inherited: 0x0128)
struct UUserWidget : UWidget
{
public:
	char pad_128[0x8]; // 0x0128(0x0008)
	FLinearColor ColorAndOpacity; // 0x0130(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate ColorAndOpacityDelegate; // 0x0140(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FSlateColor ForegroundColor; // 0x0150(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate ForegroundColorDelegate; // 0x0178(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FMargin Padding; // 0x0188(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bSupportsKeyboardFocus; // 0x0198(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsFocusable; // 0x0199(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_19A[0x6]; // 0x019A(0x0006)
	TArray<U_ed2e938e6a*> ActiveSequencePlayers; // 0x01A0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
	TArray<U_ed2e938e6a*> StoppedSequencePlayers; // 0x01B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)
	bool bStopAction; // 0x01C0(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C1[0x3]; // 0x01C1(0x0003)
	int32_t Priority; // 0x01C4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FNamedSlotBinding> NamedSlotBindings; // 0x01C8(0x0010)  (CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	UWidgetTree* WidgetTree; // 0x01D8(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bCanEverTick : 1; // 0x01E0(0x01) mask 0x01
	bool bCanEverPaint : 1; // 0x01E0(0x01) mask 0x02
	char pad_1E0_2 : 6; // 0x01E0(0x01)
	char pad_1E1[0x7]; // 0x01E1(0x0007)
	bool bCookedWidgetTree : 1; // 0x01E8(0x01) mask 0x01
	char pad_1E8_1 : 7; // 0x01E8(0x01)
	char pad_1E9[0x7]; // 0x01E9(0x0007)
	U_c5f04520f7* InputComponent; // 0x01F0(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_DuplicateTransient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_1F8[0x58]; // 0x01F8(0x0058)

	bool AddToPlayerScreen(int32_t ZOrder); // Function AddToPlayerScreen // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void AddToViewport(int32_t ZOrder); // Function AddToViewport // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void Construct(); // Function Construct // flags 0x08020808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void Destruct(); // Function Destruct // flags 0x08020808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void FinishStoppedSequencePlayers(); // Function FinishStoppedSequencePlayers // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	FVector2D GetAlignmentInViewport() const; // Function GetAlignmentInViewport // flags 0x54820409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FAnchors GetAnchorsInViewport() const; // Function GetAnchorsInViewport // flags 0x54020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	float GetAnimationCurrentTime(const U_bd8b7cf07d* InAnimation) const; // Function GetAnimationCurrentTime // flags 0x54020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool GetIsVisible() const; // Function GetIsVisible // flags 0x54020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	ULocalPlayer* GetOwningLocalPlayer() const; // Function GetOwningLocalPlayer // flags 0x54020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	APlayerController* GetOwningPlayer() const; // Function GetOwningPlayer // flags 0x54020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	APawn* GetOwningPlayerPawn() const; // Function GetOwningPlayerPawn // flags 0x54020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	UWidgetComponent* GetWidgetComponent() const; // Function GetWidgetComponent // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool IsAnimationPlaying(const U_bd8b7cf07d* InAnimation) const; // Function IsAnimationPlaying // flags 0x54020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool IsAnyAnimationPlaying() const; // Function IsAnyAnimationPlaying // flags 0x54020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool IsInViewport() const; // Function IsInViewport // flags 0x54020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool IsInteractable() const; // Function IsInteractable // flags 0x48020808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent, FUNC_Const)
	bool IsListeningForInputAction(FName ActionName) const; // Function IsListeningForInputAction // flags 0x54080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool IsPlayingAnimation() const; // Function IsPlayingAnimation // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void ListenForInputAction(FName ActionName, EInputEvent EventType, bool bConsume, FScriptDelegate Callback); // Function ListenForInputAction // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	FEventReply OnAnalogValueChanged(FGeometry MyGeometry, F_8fdf25fe58 InAnalogInputEvent); // Function OnAnalogValueChanged // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void OnAnimationFinished(const U_bd8b7cf07d* Animation); // Function OnAnimationFinished // flags 0x08020C08  (FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void OnAnimationStarted(const U_bd8b7cf07d* Animation); // Function OnAnimationStarted // flags 0x08020C08  (FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	FEventReply OnControllerAnalogValueChanged(FGeometry MyGeometry, FControllerEvent ControllerEvent); // Function OnControllerAnalogValueChanged // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	FEventReply OnControllerButtonPressed(FGeometry MyGeometry, FControllerEvent ControllerEvent); // Function OnControllerButtonPressed // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	FEventReply OnControllerButtonReleased(FGeometry MyGeometry, FControllerEvent ControllerEvent); // Function OnControllerButtonReleased // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void OnDragCancelled(const FPointerEvent& PointerEvent, UDragDropOperation* Operation); // Function OnDragCancelled // flags 0x08420808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void OnDragDetected(FGeometry MyGeometry, const FPointerEvent& PointerEvent, UDragDropOperation*& Operation); // Function OnDragDetected // flags 0x08420808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void OnDragEnter(FGeometry MyGeometry, FPointerEvent PointerEvent, UDragDropOperation* Operation); // Function OnDragEnter // flags 0x08020808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void OnDragLeave(FPointerEvent PointerEvent, UDragDropOperation* Operation); // Function OnDragLeave // flags 0x08020808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	bool OnDragOver(FGeometry MyGeometry, FPointerEvent PointerEvent, UDragDropOperation* Operation); // Function OnDragOver // flags 0x08020808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	bool OnDrop(FGeometry MyGeometry, FPointerEvent PointerEvent, UDragDropOperation* Operation); // Function OnDrop // flags 0x08020808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void OnFocusLost(FFocusEvent InFocusEvent); // Function OnFocusLost // flags 0x08020808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	FEventReply OnFocusReceived(FGeometry MyGeometry, FFocusEvent InFocusEvent); // Function OnFocusReceived // flags 0x08020808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	FEventReply OnKeyChar(FGeometry MyGeometry, F_a22315bbce InCharacterEvent); // Function OnKeyChar // flags 0x08020808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	FEventReply OnKeyDown(FGeometry MyGeometry, FKeyEvent InKeyEvent); // Function OnKeyDown // flags 0x08020808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	FEventReply OnKeyUp(FGeometry MyGeometry, FKeyEvent InKeyEvent); // Function OnKeyUp // flags 0x08020808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	FEventReply OnMotionDetected(FGeometry MyGeometry, F_18829e1392 InMotionEvent); // Function OnMotionDetected // flags 0x08020808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	FEventReply OnMouseButtonDoubleClick(FGeometry InMyGeometry, const FPointerEvent& InMouseEvent); // Function OnMouseButtonDoubleClick // flags 0x08420808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	FEventReply OnMouseButtonDown(FGeometry MyGeometry, const FPointerEvent& MouseEvent); // Function OnMouseButtonDown // flags 0x08420808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	FEventReply OnMouseButtonUp(FGeometry MyGeometry, const FPointerEvent& MouseEvent); // Function OnMouseButtonUp // flags 0x08420808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void OnMouseEnter(FGeometry MyGeometry, const FPointerEvent& MouseEvent); // Function OnMouseEnter // flags 0x08420808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void OnMouseLeave(const FPointerEvent& MouseEvent); // Function OnMouseLeave // flags 0x08420808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	FEventReply OnMouseMove(FGeometry MyGeometry, const FPointerEvent& MouseEvent); // Function OnMouseMove // flags 0x08420808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	FEventReply OnMouseWheel(FGeometry MyGeometry, const FPointerEvent& MouseEvent); // Function OnMouseWheel // flags 0x08420808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void OnPaint(F_f803aef0ef& Context) const; // Function OnPaint // flags 0x48420808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent, FUNC_Const)
	FEventReply OnPreviewKeyDown(FGeometry MyGeometry, FKeyEvent InKeyEvent); // Function OnPreviewKeyDown // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	FEventReply OnPreviewMouseButtonDown(FGeometry MyGeometry, const FPointerEvent& MouseEvent); // Function OnPreviewMouseButtonDown // flags 0x08420808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	FEventReply OnTouchEnded(FGeometry MyGeometry, const FPointerEvent& InTouchEvent); // Function OnTouchEnded // flags 0x08420808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	FEventReply OnTouchGesture(FGeometry MyGeometry, const FPointerEvent& GestureEvent); // Function OnTouchGesture // flags 0x08420808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	FEventReply OnTouchMoved(FGeometry MyGeometry, const FPointerEvent& InTouchEvent); // Function OnTouchMoved // flags 0x08420808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	FEventReply OnTouchStarted(FGeometry MyGeometry, const FPointerEvent& InTouchEvent); // Function OnTouchStarted // flags 0x08420808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	float PauseAnimation(const U_bd8b7cf07d* InAnimation); // Function PauseAnimation // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void PlayAnimation(U_bd8b7cf07d* InAnimation, float StartAtTime, int32_t NumLoopsToPlay, EUMGSequencePlayMode PlayMode, float PlaybackSpeed); // Function PlayAnimation // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void PlayAnimationTo(U_bd8b7cf07d* InAnimation, float StartAtTime, float EndAtTime, int32_t NumLoopsToPlay, EUMGSequencePlayMode PlayMode, float PlaybackSpeed); // Function PlayAnimationTo // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void PlaySound(USoundBase* SoundToPlay); // Function PlaySound // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void PreConstruct(bool IsDesignTime); // Function PreConstruct // flags 0x08020808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void RegisterInputComponent(); // Function RegisterInputComponent // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void RemoveFromViewport(); // Function RemoveFromViewport // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void ReverseAnimation(const U_bd8b7cf07d* InAnimation); // Function ReverseAnimation // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetAlignmentInViewport(FVector2D Alignment); // Function SetAlignmentInViewport // flags 0x04820409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void SetAnchorsInViewport(FAnchors Anchors); // Function SetAnchorsInViewport // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetColorAndOpacity(FLinearColor InColorAndOpacity); // Function SetColorAndOpacity // flags 0x04820409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void SetDesiredSizeInViewport(FVector2D Size); // Function SetDesiredSizeInViewport // flags 0x04820409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void SetForegroundColor(FSlateColor InForegroundColor); // Function SetForegroundColor // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetInputActionBlocking(bool bShouldBlock); // Function SetInputActionBlocking // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void SetInputActionPriority(int32_t NewPriority); // Function SetInputActionPriority // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void SetNumLoopsToPlay(const U_bd8b7cf07d* InAnimation, int32_t NumLoopsToPlay); // Function SetNumLoopsToPlay // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetOwningLocalPlayer(ULocalPlayer* LocalPlayer); // Function SetOwningLocalPlayer // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetOwningPlayer(APlayerController* LocalPlayerController); // Function SetOwningPlayer // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPadding(FMargin InPadding); // Function SetPadding // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPlaybackSpeed(const U_bd8b7cf07d* InAnimation, float PlaybackSpeed); // Function SetPlaybackSpeed // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPositionInViewport(FVector2D Position, bool bRemoveDPIScale); // Function SetPositionInViewport // flags 0x04820409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void StopAllAnimations(); // Function StopAllAnimations // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void StopAnimation(const U_bd8b7cf07d* InAnimation); // Function StopAnimation // flags 0x04020409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void StopListeningForAllInputActions(); // Function StopListeningForAllInputActions // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void StopListeningForInputAction(FName ActionName, EInputEvent EventType); // Function StopListeningForInputAction // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void Tick(FGeometry MyGeometry, float InDeltaTime); // Function Tick // flags 0x08020808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void UnregisterInputComponent(); // Function UnregisterInputComponent // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
};

// Class UMG.VerticalBox
// Reflected property span: 0x0150 (Inherited: 0x0140)
struct UVerticalBox : UPanelWidget
{
public:
	char pad_140[0x10]; // 0x0140(0x0010)

	UVerticalBoxSlot* AddChildToVerticalBox(UWidget* Content); // Function AddChildToVerticalBox // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.VerticalBoxSlot
// Reflected property span: 0x0060 (Inherited: 0x0038)
struct UVerticalBoxSlot : UPanelSlot
{
public:
	FMargin Padding; // 0x0038(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FSlateChildSize Size; // 0x0048(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EHorizontalAlignment HorizontalAlignment; // 0x0050(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EVerticalAlignment VerticalAlignment; // 0x0051(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_52[0xE]; // 0x0052(0x000E)

	void SetHorizontalAlignment(EHorizontalAlignment InHorizontalAlignment); // Function SetHorizontalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPadding(FMargin InPadding); // Function SetPadding // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetSize(FSlateChildSize InSize); // Function SetSize // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetVerticalAlignment(EVerticalAlignment InVerticalAlignment); // Function SetVerticalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.Viewport
// Reflected property span: 0x0168 (Inherited: 0x0140)
struct UViewport : UContentWidget
{
public:
	FLinearColor BackgroundColor; // 0x0140(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_150[0x18]; // 0x0150(0x0018)

	FVector GetViewLocation() const; // Function GetViewLocation // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FRotator GetViewRotation() const; // Function GetViewRotation // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	UWorld* GetViewportWorld() const; // Function GetViewportWorld // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void SetViewLocation(FVector Location); // Function SetViewLocation // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void SetViewRotation(FRotator Rotation); // Function SetViewRotation // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	AActor* Spawn(TSubclassOf<AActor> ActorClass); // Function Spawn // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.Visual
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct UVisual : UObject
{
public:
};

// Class UMG.Widget
// Reflected property span: 0x0128 (Inherited: 0x0028)
struct UWidget : UVisual
{
public:
	bool bIsVariable; // 0x0028(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bCreatedByConstructionScript; // 0x0029(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2A[0x6]; // 0x002A(0x0006)
	UPanelSlot* Slot; // 0x0030(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsEnabled; // 0x0038(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_39[0x7]; // 0x0039(0x0007)
	FScriptDelegate bIsEnabledDelegate; // 0x0040(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate OnPrepass; // 0x0050(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FText ToolTipText; // 0x0060(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate ToolTipTextDelegate; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	UWidget* ToolTipWidget; // 0x0088(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate ToolTipWidgetDelegate; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	ESlateVisibility Visiblity; // 0x00A0(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ESlateVisibility Visibility; // 0x00A1(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A2[0x6]; // 0x00A2(0x0006)
	FScriptDelegate VisibilityDelegate; // 0x00A8(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bOverride_Cursor : 1; // 0x00B8(0x01) mask 0x01
	char pad_B8_1 : 7; // 0x00B8(0x01)
	char pad_B9[0x3]; // 0x00B9(0x0003)
	EMouseCursor Cursor; // 0x00BC(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsVolatile; // 0x00BD(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_BE[0x2]; // 0x00BE(0x0002)
	FWidgetTransform RenderTransform; // 0x00C0(0x001C)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FVector2D RenderTransformPivot; // 0x00DC(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_E4[0x4]; // 0x00E4(0x0004)
	UWidgetNavigation* Navigation; // 0x00E8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_F0[0x28]; // 0x00F0(0x0028)
	TArray<U_83bbfff51e*> NativeBindings; // 0x0118(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)

	void ForceLayoutPrepass(); // Function ForceLayoutPrepass // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void ForceMouseLeave(); // Function ForceMouseLeave // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void ForceVolatile(bool bForce); // Function ForceVolatile // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	FGeometry GetCachedGeometry() const; // Function GetCachedGeometry // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FVector2D GetDesiredSize() const; // Function GetDesiredSize // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool GetIsEnabled() const; // Function GetIsEnabled // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	UUserWidget* GetOuterUserWidget() const; // Function GetOuterUserWidget // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	APlayerController* GetOwningPlayer() const; // Function GetOwningPlayer // flags 0x54020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	UPanelWidget* GetParent() const; // Function GetParent // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	ESlateVisibility GetVisibility() const; // Function GetVisibility // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool HasAnyUserFocus() const; // Function HasAnyUserFocus // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool HasFocusedDescendants() const; // Function HasFocusedDescendants // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool HasKeyboardFocus() const; // Function HasKeyboardFocus // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool HasMouseCapture() const; // Function HasMouseCapture // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool HasUserFocus(APlayerController* PlayerController) const; // Function HasUserFocus // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool HasUserFocusedDescendants(APlayerController* PlayerController) const; // Function HasUserFocusedDescendants // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void InvalidateLayoutAndVolatility(); // Function InvalidateLayoutAndVolatility // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool IsHovered() const; // Function IsHovered // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool IsVisible() const; // Function IsVisible // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void RemoveFromParent(); // Function RemoveFromParent // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void ResetCursor(); // Function ResetCursor // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetAllNavigationRules(EUINavigationRule Rule, FName WidgetToFocus); // Function SetAllNavigationRules // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetCursor(EMouseCursor InCursor); // Function SetCursor // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetIsEnabled(bool bInIsEnabled); // Function SetIsEnabled // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetKeyboardFocus(); // Function SetKeyboardFocus // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetNavigationRule(EUINavigation Direction, EUINavigationRule Rule, FName WidgetToFocus); // Function SetNavigationRule // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetRenderAngle(float Angle); // Function SetRenderAngle // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetRenderScale(FVector2D Scale); // Function SetRenderScale // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void SetRenderShear(FVector2D Shear); // Function SetRenderShear // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void SetRenderTransform(FWidgetTransform InTransform); // Function SetRenderTransform // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetRenderTransformPivot(FVector2D Pivot); // Function SetRenderTransformPivot // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void SetRenderTranslation(FVector2D Translation); // Function SetRenderTranslation // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void SetToolTip(UWidget* Widget); // Function SetToolTip // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetToolTipText(const FText& InToolTipText); // Function SetToolTipText // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void SetUserFocus(APlayerController* PlayerController); // Function SetUserFocus // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetVisibility(ESlateVisibility InVisibility); // Function SetVisibility // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.WidgetComponent
// Reflected property span: 0x0C90 (Inherited: 0x0AD0)
struct UWidgetComponent : UMeshComponent
{
public:
	// EWidgetSpace _d76bbf3c88; // 0x0AC8(0x0001) reflected superclass-tail reuse
	// EWidgetTimingPolicy _fd6dcf1f13; // 0x0AC9(0x0001) reflected superclass-tail reuse
	TSubclassOf<UUserWidget> WidgetClass; // 0x0AD0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FIntPoint DrawSize; // 0x0AD8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _e3767ab934; // 0x0AE0(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _77fd1c63f2; // 0x0AE1(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_AE2[0x2]; // 0x0AE2(0x0002)
	float _417607ba66; // 0x0AE4(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_AE8[0x8]; // 0x0AE8(0x0008)
	FIntPoint _9457fba817; // 0x0AF0(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _2187b48536; // 0x0AF8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_AF9[0x3]; // 0x0AF9(0x0003)
	FVector2D Pivot; // 0x0AFC(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _029f07c7c2; // 0x0B04(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _cfb0650f01; // 0x0B05(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_B06[0x2]; // 0x0B06(0x0002)
	ULocalPlayer* _43d75044a2; // 0x0B08(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FLinearColor BackgroundColor; // 0x0B10(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FLinearColor TintColorAndOpacity; // 0x0B20(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float OpacityFromTexture; // 0x0B30(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EWidgetBlendMode BlendMode; // 0x0B34(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bIsTwoSided; // 0x0B35(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _41c78bfece; // 0x0B36(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_B37[0x1]; // 0x0B37(0x0001)
	UUserWidget* Widget; // 0x0B38(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_DuplicateTransient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_B40[0x20]; // 0x0B40(0x0020)
	UBodySetup* BodySetup; // 0x0B60(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UMaterialInterface* TranslucentMaterial; // 0x0B68(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UMaterialInterface* _b213ba99f2; // 0x0B70(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UMaterialInterface* OpaqueMaterial; // 0x0B78(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UMaterialInterface* _ec1125db06; // 0x0B80(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UMaterialInterface* MaskedMaterial; // 0x0B88(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UMaterialInterface* _4d50da40fe; // 0x0B90(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTextureRenderTarget2D* RenderTarget; // 0x0B98(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UMaterialInstanceDynamic* MaterialInstance; // 0x0BA0(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _fa46a2d6ec; // 0x0BA8(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _52d1001b17; // 0x0BA9(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_BAA[0x6]; // 0x0BAA(0x0006)
	FName _b820683e7e; // 0x0BB0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t _3f253274fd; // 0x0BB8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EWidgetGeometryMode GeometryMode; // 0x0BBC(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_BBD[0x3]; // 0x0BBD(0x0003)
	float CylinderArcAngle; // 0x0BC0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_BC4[0x24]; // 0x0BC4(0x0024)
	FVector2D FixedScreenSize; // 0x0BE8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EWidgetForcedLOD ForcedLOD; // 0x0BF0(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseLOD; // 0x0BF1(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAutoSetFixedScreenSize; // 0x0BF2(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_BF3[0x5]; // 0x0BF3(0x0005)
	TArray<float> LODScreenSizes; // 0x0BF8(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	float LODUpdateInterval; // 0x0C08(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LODNextUpdateTime; // 0x0C0C(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LODLastScreenSize; // 0x0C10(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LODScale; // 0x0C14(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _84640e3b25; // 0x0C18(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bShouldRenderWidget; // 0x0C1C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAlwaysVisibleWidget; // 0x0C1D(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_C1E[0x2]; // 0x0C1E(0x0002)
	TMap<TWeakObjectPtr<UPrimitiveComponent>, TWeakObjectPtr<UMaterialInstanceDynamic>> _425a300872; // 0x0C20(0x0050)  (CPF_ZeroConstructor, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
	TArray<TWeakObjectPtr<UMeshComponent>> _5bd40f6ca8; // 0x0C70(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
	TWeakObjectPtr<UTextureRenderTarget2D> OverrideRenderTarget; // 0x0C80(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TWeakObjectPtr<USceneComponent> _d7e5becf2d; // 0x0C88(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)

	void _09abc4a23e(UUserWidget* Widget); // Function _09abc4a23e // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	FVector2D _0e5a5417e4() const; // Function _0e5a5417e4 // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _170a5ec7d5(bool bRender); // Function _170a5ec7d5 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	USceneComponent* _213037c62d() const; // Function _213037c62d // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _2517f9f62e(ULocalPlayer* LocalPlayer); // Function _2517f9f62e // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _3b8f6f5833(FVector2D Size); // Function _3b8f6f5833 // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	bool _44c85af702() const; // Function _44c85af702 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _4c278f909a(bool bCylinder); // Function _4c278f909a // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	FVector2D _500577330f() const; // Function _500577330f // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _573323d48f(); // Function _573323d48f // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	UMaterialInstanceDynamic* _69c06cb272() const; // Function _69c06cb272 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	UTextureRenderTarget2D* _70b116ff46() const; // Function _70b116ff46 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _78d62f94f9(bool bStatic); // Function _78d62f94f9 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	float _7af693fc91(const FVector& ViewLoc, float HalfFOV) const; // Function _7af693fc91 // flags 0x54C20401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _801dfd4c60(UPrimitiveComponent* TargetComp, int32_t ElemIndex, UMaterialInterface* OverrideMat); // Function _801dfd4c60 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _83a0c39320(UMeshComponent* MeshComp); // Function _83a0c39320 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _8b3e42c69f(FVector2D Size); // Function _8b3e42c69f // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	float _97ac4bec09() const; // Function _97ac4bec09 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	ULocalPlayer* _9b86c1cf2f() const; // Function _9b86c1cf2f // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	float _9d867e55a7() const; // Function _9d867e55a7 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _9dde0a7efa(UPrimitiveComponent* TargetComp, int32_t ElemIndex); // Function _9dde0a7efa // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _b65fce1365(UMeshComponent* MeshComp); // Function _b65fce1365 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _ca5a642cec(USceneComponent* AudioParent); // Function _ca5a642cec // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _cf3bd5e897(float InArcAngle); // Function _cf3bd5e897 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _df5d740cb1(const FLinearColor NewBackgroundColor); // Function _df5d740cb1 // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	UUserWidget* _f6537b01f8() const; // Function _f6537b01f8 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class UMG.WidgetNavigation
// Reflected property span: 0x00B8 (Inherited: 0x0028)
struct UWidgetNavigation : UObject
{
public:
	F_99e1e409b8 Up; // 0x0028(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	F_99e1e409b8 Down; // 0x0040(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	F_99e1e409b8 Left; // 0x0058(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	F_99e1e409b8 Right; // 0x0070(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	F_99e1e409b8 Next; // 0x0088(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	F_99e1e409b8 Previous; // 0x00A0(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// Class UMG.WidgetSwitcher
// Reflected property span: 0x0158 (Inherited: 0x0140)
struct UWidgetSwitcher : UPanelWidget
{
public:
	int32_t ActiveWidgetIndex; // 0x0140(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_144[0x14]; // 0x0144(0x0014)

	int32_t GetActiveWidgetIndex() const; // Function GetActiveWidgetIndex // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t GetNumWidgets() const; // Function GetNumWidgets // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	UWidget* GetWidgetAtIndex(int32_t Index) const; // Function GetWidgetAtIndex // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void SetActiveWidget(UWidget* Widget); // Function SetActiveWidget // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetActiveWidgetIndex(int32_t Index); // Function SetActiveWidgetIndex // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.WidgetSwitcherSlot
// Reflected property span: 0x0058 (Inherited: 0x0038)
struct UWidgetSwitcherSlot : UPanelSlot
{
public:
	FMargin Padding; // 0x0038(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	EHorizontalAlignment HorizontalAlignment; // 0x0048(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EVerticalAlignment VerticalAlignment; // 0x0049(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4A[0xE]; // 0x004A(0x000E)

	void SetHorizontalAlignment(EHorizontalAlignment InHorizontalAlignment); // Function SetHorizontalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPadding(FMargin InPadding); // Function SetPadding // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetVerticalAlignment(EVerticalAlignment InVerticalAlignment); // Function SetVerticalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.WidgetTree
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct UWidgetTree : UObject
{
public:
	UWidget* _cbfd44e104; // 0x0028(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class UMG.WindowTitleBarArea
// Reflected property span: 0x0160 (Inherited: 0x0140)
struct UWindowTitleBarArea : UContentWidget
{
public:
	bool bDoubleClickTogglesFullscreen; // 0x0140(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_141[0x1F]; // 0x0141(0x001F)

	void SetHorizontalAlignment(EHorizontalAlignment InHorizontalAlignment); // Function SetHorizontalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPadding(FMargin InPadding); // Function SetPadding // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetVerticalAlignment(EVerticalAlignment InVerticalAlignment); // Function SetVerticalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.WindowTitleBarAreaSlot
// Reflected property span: 0x0060 (Inherited: 0x0038)
struct UWindowTitleBarAreaSlot : UPanelSlot
{
public:
	FMargin Padding; // 0x0038(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	EHorizontalAlignment HorizontalAlignment; // 0x0048(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EVerticalAlignment VerticalAlignment; // 0x0049(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4A[0x16]; // 0x004A(0x0016)

	void SetHorizontalAlignment(EHorizontalAlignment InHorizontalAlignment); // Function SetHorizontalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPadding(FMargin InPadding); // Function SetPadding // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetVerticalAlignment(EVerticalAlignment InVerticalAlignment); // Function SetVerticalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.WrapBox
// Reflected property span: 0x0160 (Inherited: 0x0140)
struct UWrapBox : UPanelWidget
{
public:
	FVector2D InnerSlotPadding; // 0x0140(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float WrapWidth; // 0x0148(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bExplicitWrapWidth; // 0x014C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_14D[0x13]; // 0x014D(0x0013)

	UWrapBoxSlot* AddChildWrapBox(UWidget* Content); // Function AddChildWrapBox // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetInnerSlotPadding(FVector2D InPadding); // Function SetInnerSlotPadding // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
};

// Class UMG.WrapBoxSlot
// Reflected property span: 0x0060 (Inherited: 0x0038)
struct UWrapBoxSlot : UPanelSlot
{
public:
	FMargin Padding; // 0x0038(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bFillEmptySpace; // 0x0048(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_49[0x3]; // 0x0049(0x0003)
	float FillSpanWhenLessThan; // 0x004C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EHorizontalAlignment HorizontalAlignment; // 0x0050(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EVerticalAlignment VerticalAlignment; // 0x0051(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_52[0xE]; // 0x0052(0x000E)

	void SetFillEmptySpace(bool InbFillEmptySpace); // Function SetFillEmptySpace // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetFillSpanWhenLessThan(float InFillSpanWhenLessThan); // Function SetFillSpanWhenLessThan // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetHorizontalAlignment(EHorizontalAlignment InHorizontalAlignment); // Function SetHorizontalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetPadding(FMargin InPadding); // Function SetPadding // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetVerticalAlignment(EVerticalAlignment InVerticalAlignment); // Function SetVerticalAlignment // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.*09e7645178
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_09e7645178 : UBlueprintFunctionLibrary
{
public:

	static UCanvasPanelSlot* _0647ef1ac7(UWidget* Widget); // Function _0647ef1ac7 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _21d1929079(APlayerController* Player, float& LocationX, float& LocationY); // Function _21d1929079 // flags 0x14422409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FVector2D _3f661a42de(UObject* WorldContextObject); // Function _3f661a42de // flags 0x14822409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _609a2c743d(APlayerController* PlayerController, FVector WorldLocation, FVector2D& ScreenPosition); // Function _609a2c743d // flags 0x14C22409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static UBorderSlot* _b4e9a73baf(UWidget* Widget); // Function _b4e9a73baf // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static UHorizontalBoxSlot* _cc887f5e47(UWidget* Widget); // Function _cc887f5e47 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static UUniformGridSlot* _cf68a1bae7(UWidget* Widget); // Function _cf68a1bae7 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static float _cf8a6ca8e0(UObject* WorldContextObject); // Function _cf8a6ca8e0 // flags 0x14022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static UOverlaySlot* _dd66f51c01(UWidget* Widget); // Function _dd66f51c01 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _ddd8d8f0a3(UObject* WorldContextObject); // Function _ddd8d8f0a3 // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static UVerticalBoxSlot* _f61e56a461(UWidget* Widget); // Function _f61e56a461 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static UGridSlot* _fd45a0b510(UWidget* Widget); // Function _fd45a0b510 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
};

// Class UMG.*0b5e377d1a
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_0b5e377d1a : UBlueprintFunctionLibrary
{
public:

	static FEventReply CaptureJoystick(FEventReply& Reply, UWidget* CapturingWidget, bool bInAllJoysticks); // Function CaptureJoystick // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static UUserWidget* Create(UObject* WorldContextObject, TSubclassOf<UUserWidget> WidgetType, APlayerController* OwningPlayer); // Function Create // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static FEventReply ReleaseJoystickCapture(FEventReply& Reply, bool bInAllJoysticks); // Function ReleaseJoystickCapture // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FEventReply SetMousePosition(FEventReply& Reply, FVector2D NewMousePosition); // Function SetMousePosition // flags 0x14C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _03d96162b2(); // Function _03d96162b2 // flags 0x14022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _095e21d5e6(UObject* WorldContextObject, TSubclassOf<UInterface> Interface, TArray<UUserWidget*>& FoundWidgets, bool TopLevelOnly); // Function _095e21d5e6 // flags 0x04422409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static void _09d61a1ef7(APlayerController* Target, UWidget* InWidgetToFocus, EMouseLockMode InMouseLockMode, bool bHideCursorDuringCapture); // Function _09d61a1ef7 // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static FSlateBrush _0b110cff52(UMaterialInterface* Material, int32_t Width, int32_t Height); // Function _0b110cff52 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static UDragDropOperation* _10968a21ba(); // Function _10968a21ba // flags 0x14022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _18ee1aad4b(UObject* WorldContextObject, EMouseCursor CursorShape, FName CursorName, FVector2D HotSpot); // Function _18ee1aad4b // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static FEventReply _275f7fa632(); // Function _275f7fa632 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _2ec72712ed(F_f803aef0ef& Context, FVector2D Position, FVector2D Size, USlateBrushAsset* Brush, FLinearColor Tint); // Function _2ec72712ed // flags 0x04C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static FKeyEvent _2f084e0623(const F_8fdf25fe58& Event); // Function _2f084e0623 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FInputEvent _3e5efd9f97(const FKeyEvent& Event); // Function _3e5efd9f97 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static UTexture2D* _50e81e6d1a(FSlateBrush& Brush); // Function _50e81e6d1a // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _516d3cd1c9(F_f803aef0ef& Context, const TArray<FVector2D>& Points, FLinearColor Tint, bool bAntiAlias); // Function _516d3cd1c9 // flags 0x04C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static FEventReply _5720da241b(FEventReply& Reply); // Function _5720da241b // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _5efa034055(APlayerController* Target, UWidget* InWidgetToFocus, bool bLockMouseToViewport); // Function _5efa034055 // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static FEventReply _5f3424a7ec(FEventReply& Reply, UWidget* CapturingWidget); // Function _5f3424a7ec // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _68b10717c0(F_f803aef0ef& Context, FVector2D PositionA, FVector2D PositionB, FLinearColor Tint, bool bAntiAlias); // Function _68b10717c0 // flags 0x04C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static void _69e8462c38(); // Function _69e8462c38 // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _6c57bd93be(); // Function _6c57bd93be // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static FEventReply _70b78c98ec(FEventReply& Reply, UWidget* WidgetDetectingDrag, FKey DragKey); // Function _70b78c98ec // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FInputEvent _7569d9381f(const FControllerEvent& Event); // Function _7569d9381f // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FEventReply _775e9b6639(FEventReply& Reply, UWidget* FocusWidget, bool bInAllUsers); // Function _775e9b6639 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FEventReply _785ff8f4f2(FEventReply& Reply, UWidget* CapturingWidget); // Function _785ff8f4f2 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static UDragDropOperation* _7b25218177(TSubclassOf<UDragDropOperation> OperationClass); // Function _7b25218177 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static FInputEvent _7dbef3d823(const FPointerEvent& Event); // Function _7dbef3d823 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _7efd3ffda9(); // Function _7efd3ffda9 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static FEventReply _83dcf57347(const FPointerEvent& PointerEvent, UWidget* WidgetDetectingDrag, FKey DragKey); // Function _83dcf57347 // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static UMaterialInterface* _8519c3521f(FSlateBrush& Brush); // Function _8519c3521f // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _852ccd8743(FSlateBrush& Brush, UMaterialInterface* Material); // Function _852ccd8743 // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static FEventReply _8cd5ff2394(FEventReply& Reply); // Function _8cd5ff2394 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FEventReply _92dde8d349(); // Function _92dde8d349 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _9503ca7eb9(UObject* WorldContextObject, FVector2D& SafePadding, FVector2D& SafePaddingScale, FVector2D& SpillOverPadding); // Function _9503ca7eb9 // flags 0x04C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static void _a03213c52c(APlayerController* Target, UWidget* InWidgetToFocus, bool bLockMouseToViewport, bool bHideCursorDuringCapture); // Function _a03213c52c // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static FSlateBrush _a0bcbd407d(); // Function _a0bcbd407d // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FSlateBrush _a89a94ed52(USlateBrushAsset* BrushAsset); // Function _a89a94ed52 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FSlateBrush _a93119f941(UTexture2D* Texture, int32_t Width, int32_t Height); // Function _a93119f941 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _ab7cf2ff25(F_f803aef0ef& Context, const FText& Text, FVector2D Position, UFont* Font, int32_t FontSize, FName FontTypeFace, FLinearColor Tint); // Function _ab7cf2ff25 // flags 0x04C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static FEventReply _abcd793951(FEventReply& Reply, bool bInAllUsers); // Function _abcd793951 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _adebae52c3(UObject* WorldContextObject, TArray<UUserWidget*>& FoundWidgets, TSubclassOf<UUserWidget> WidgetClass, bool TopLevelOnly); // Function _adebae52c3 // flags 0x04422409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static void _b37721d30e(F_f803aef0ef& Context, FString inString, FVector2D Position, FLinearColor Tint); // Function _b37721d30e // flags 0x04C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static UMaterialInstanceDynamic* _c332420cdd(FSlateBrush& Brush); // Function _c332420cdd // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static UObject* _d6b3070238(FSlateBrush& Brush); // Function _d6b3070238 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FInputEvent _db1177c22e(const F_525a6f4c58& Event); // Function _db1177c22e // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _e4c1522d54(APlayerController* Target); // Function _e4c1522d54 // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _f61dbe0f28(FSlateBrush& Brush, UTexture2D* Texture); // Function _f61dbe0f28 // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static FEventReply _fc2345a257(FEventReply& Reply); // Function _fc2345a257 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FInputEvent _fcfd1952bf(const F_a22315bbce& Event); // Function _fcfd1952bf // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _fe6f6873e7(APlayerController* Target, UWidget* InWidgetToFocus, EMouseLockMode InMouseLockMode); // Function _fe6f6873e7 // flags 0x04022409  (FUNC_Final, FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class UMG.*2785c8fcb7
// Reflected property span: 0x0050 (Inherited: 0x0048)
struct U_2785c8fcb7 : U_83bbfff51e
{
public:
	char pad_48[0x8]; // 0x0048(0x0008)

	FLinearColor GetLinearValue() const; // Function GetLinearValue // flags 0x40820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_Const)
	FSlateColor GetSlateValue() const; // Function GetSlateValue // flags 0x40020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_Const)
};

// Class UMG.*3d6cc6f3f1
// Reflected property span: 0x0048 (Inherited: 0x0048)
struct U_3d6cc6f3f1 : U_83bbfff51e
{
public:

	EMouseCursor GetValue() const; // Function GetValue // flags 0x40020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_Const)
};

// Class UMG.*4aac5c7041
// Reflected property span: 0x0428 (Inherited: 0x03B8)
struct U_4aac5c7041 : UBlueprintGeneratedClass
{
public:
	UWidgetTree* WidgetTree; // 0x03B8(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _d44621ea95; // 0x03C0(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3C1[0x7]; // 0x03C1(0x0007)
	TArray<F_e352dd4b94> Bindings; // 0x03C8(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<U_bd8b7cf07d*> Animations; // 0x03D8(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	TArray<FName> NamedSlots; // 0x03E8(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool _48f0a3337d; // 0x03F8(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool _1d833cc915; // 0x03F9(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool _d4ba01876e; // 0x03FA(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_3FB[0x5]; // 0x03FB(0x0005)
	TSoftObjectPtr<UUserWidget> _bfe2c5bb74; // 0x0400(0x0020)  (CPF_ExportObject, CPF_InstancedReference, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UUserWidget* Template; // 0x0420(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class UMG.*4bd18accbf
// Reflected property span: 0x0430 (Inherited: 0x0028)
struct U_4bd18accbf : UObject
{
public:
	UTexture2D* _2e22d951c9; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_30[0x400]; // 0x0030(0x0400)
};

// Class UMG.*4cce3af26d
// Reflected property span: 0x0048 (Inherited: 0x0048)
struct U_4cce3af26d : U_83bbfff51e
{
public:

	UWidget* GetValue() const; // Function GetValue // flags 0x40020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_Const)
};

// Class UMG.*4e71718679
// Reflected property span: 0x0048 (Inherited: 0x0048)
struct U_4e71718679 : U_83bbfff51e
{
public:

	int32_t GetValue() const; // Function GetValue // flags 0x40020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_Const)
};

// Class UMG.*4eca748b1e
// Reflected property span: 0x0048 (Inherited: 0x0048)
struct U_4eca748b1e : U_83bbfff51e
{
public:

	float GetValue() const; // Function GetValue // flags 0x40020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_Const)
};

// Class UMG.*521eb2481c
// Reflected property span: 0x0050 (Inherited: 0x0048)
struct U_521eb2481c : U_83bbfff51e
{
public:
	char pad_48[0x8]; // 0x0048(0x0008)

	FString GetStringValue() const; // Function GetStringValue // flags 0x40020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_Const)
	FText GetTextValue() const; // Function GetTextValue // flags 0x40020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_Const)
};

// Class UMG.*5a3d4f2caf
// Reflected property span: 0x00E0 (Inherited: 0x00D0)
struct U_5a3d4f2caf : U_8b765939d6
{
public:
	// TArray<FName> _20a05361e9; // 0x00C8(0x0010) reflected superclass-tail reuse
	char pad_D0[0x8]; // 0x00D0(0x0008)
	FName TrackName; // 0x00D8(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class UMG.*5f5daa092b
// Reflected property span: 0x0048 (Inherited: 0x0048)
struct U_5f5daa092b : U_83bbfff51e
{
public:

	ESlateVisibility GetValue() const; // Function GetValue // flags 0x40020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_Const)
};

// Class UMG.*7477e6787e
// Reflected property span: 0x0060 (Inherited: 0x0028)
struct U_7477e6787e : UObject
{
public:
	TArray<F_9a8b2a1499> _2c3ecb8af6; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TArray<uint32_t> _2538bf41c5; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	UMaterialInterface* Material; // 0x0048(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FVector2D _55bfafec7b; // 0x0050(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FVector2D _7b8ca090e8; // 0x0058(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class UMG.*83bbfff51e
// Reflected property span: 0x0048 (Inherited: 0x0028)
struct U_83bbfff51e : UObject
{
public:
	TWeakObjectPtr<UObject> SourceObject; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_9cc28b3834 SourcePath; // 0x0030(0x0010)  (CPF_NativeAccessSpecifierPublic)
	FName _66f6aef245; // 0x0040(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class UMG.*88d8269a3d
// Reflected property span: 0x0050 (Inherited: 0x0048)
struct U_88d8269a3d : U_83bbfff51e
{
public:
	char pad_48[0x8]; // 0x0048(0x0008)

	ECheckBoxState GetValue() const; // Function GetValue // flags 0x40020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_Const)
};

// Class UMG.*8a78e7be66
// Reflected property span: 0x02A0 (Inherited: 0x00D0)
struct U_8a78e7be66 : UMovieSceneSection
{
public:
	char pad_D0[0x8]; // 0x00D0(0x0008)
	FRichCurve _b5062e80f6; // 0x00D8(0x0070)  (CPF_NativeAccessSpecifierPrivate)
	FRichCurve _13cbd9a96e; // 0x0148(0x0070)  (CPF_NativeAccessSpecifierPrivate)
	FRichCurve _57a4dde52d; // 0x01B8(0x0070)  (CPF_NativeAccessSpecifierPrivate)
	FRichCurve _5d8d124d43; // 0x0228(0x0070)  (CPF_NativeAccessSpecifierPrivate)
	char pad_298[0x8]; // 0x0298(0x0008)
};

// Class UMG.*a4f3c2a632
// Reflected property span: 0x00E0 (Inherited: 0x00E0)
struct U_a4f3c2a632 : UMovieScenePropertyTrack
{
public:
};

// Class UMG.*a6706f69ea
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct U_a6706f69ea : UObject
{
public:
	bool bReveal; // 0x0028(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29[0x3]; // 0x0029(0x0003)
	int32_t RevealedIndex; // 0x002C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class UMG.*b068caf3aa
// Reflected property span: 0x0670 (Inherited: 0x0470)
struct U_b068caf3aa : USceneComponent
{
public:
	// FMulticastScriptDelegate OnHoveredWidgetChanged; // 0x0468(0x0010) reflected superclass-tail reuse
	char pad_470[0x18]; // 0x0470(0x0018)
	int32_t VirtualUserIndex; // 0x0488(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PointerIndex; // 0x048C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionChannel TraceChannel; // 0x0490(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_491[0x3]; // 0x0491(0x0003)
	float InteractionDistance; // 0x0494(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EWidgetInteractionSource InteractionSource; // 0x0498(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnableHitTesting; // 0x0499(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bShowDebug; // 0x049A(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_49B[0x1]; // 0x049B(0x0001)
	FLinearColor DebugColor; // 0x049C(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4AC[0x7C]; // 0x04AC(0x007C)
	FHitResult _874bd0406f; // 0x0528(0x0090)  (CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FVector2D _d21a7bf895; // 0x05B8(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FVector2D _1d496f39f4; // 0x05C0(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UWidgetComponent* _eaba51d91c; // 0x05C8(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FHitResult _5589022fa3; // 0x05D0(0x0090)  (CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	bool _11e5bdd64b; // 0x0660(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _13c927f571; // 0x0661(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _aa3b8ba1bc; // 0x0662(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_663[0xD]; // 0x0663(0x000D)

	void _01c6681d88(FKey Key); // Function _01c6681d88 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _416bb05b6d(FKey Key); // Function _416bb05b6d // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	UWidgetComponent* _5d9393eb43() const; // Function _5d9393eb43 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _700e0d2f66(float ScrollDelta); // Function _700e0d2f66 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	FHitResult _75ecc74608() const; // Function _75ecc74608 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _8e8bb98f58(const FHitResult& HitResult); // Function _8e8bb98f58 // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void _a71510c7f5(FKey Key); // Function _a71510c7f5 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _ad37789f21(FString Characters, bool bRepeat); // Function _ad37789f21 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _af0e2b9bc2() const; // Function _af0e2b9bc2 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _b804b9a6d7() const; // Function _b804b9a6d7 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _b948c836f2(FKey Key); // Function _b948c836f2 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _cd5fec3411() const; // Function _cd5fec3411 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _ce95a52523(FKey Key, bool bRepeat); // Function _ce95a52523 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	FVector2D _edd6ec24c6() const; // Function _edd6ec24c6 // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class UMG.*bc22ea4825
// Reflected property span: 0x0048 (Inherited: 0x0048)
struct U_bc22ea4825 : U_83bbfff51e
{
public:

	bool GetValue() const; // Function GetValue // flags 0x40020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_Const)
};

// Class UMG.*bd8b7cf07d
// Reflected property span: 0x0380 (Inherited: 0x0330)
struct U_bd8b7cf07d : UMovieSceneSequence
{
public:
	FMulticastScriptDelegate OnAnimationStarted; // 0x0330(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnAnimationFinished; // 0x0340(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	UMovieScene* MovieScene; // 0x0350(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_8cf70d6852> _231970a73d; // 0x0358(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FString _12f33011f4; // 0x0368(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_378[0x8]; // 0x0378(0x0008)

	float _803a3eb7d7() const; // Function _803a3eb7d7 // flags 0x54020403  (FUNC_Final, FUNC_RequiredAPI, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	float _a2156c1746() const; // Function _a2156c1746 // flags 0x54020403  (FUNC_Final, FUNC_RequiredAPI, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class UMG.*d192f93fe3
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_d192f93fe3 : UInterface
{
public:
};

// Class UMG.*d8aa229f1f
// Reflected property span: 0x03F0 (Inherited: 0x00D0)
struct U_d8aa229f1f : UMovieSceneSection
{
public:
	char pad_D0[0x8]; // 0x00D0(0x0008)
	FRichCurve Translation[2]; // 0x00D8(0x00E0)  (CPF_NativeAccessSpecifierPrivate)
	FRichCurve Rotation; // 0x01B8(0x0070)  (CPF_NativeAccessSpecifierPrivate)
	FRichCurve Scale[2]; // 0x0228(0x00E0)  (CPF_NativeAccessSpecifierPrivate)
	FRichCurve Shear[2]; // 0x0308(0x00E0)  (CPF_NativeAccessSpecifierPrivate)
	char pad_3E8[0x8]; // 0x03E8(0x0008)
};

// Class UMG.*eccc72bc7e
// Reflected property span: 0x00E0 (Inherited: 0x00E0)
struct U_eccc72bc7e : UMovieScenePropertyTrack
{
public:
};

// Class UMG.*ed2e938e6a
// Reflected property span: 0x06A0 (Inherited: 0x0028)
struct U_ed2e938e6a : UObject
{
public:
	char pad_28[0x348]; // 0x0028(0x0348)
	U_bd8b7cf07d* Animation; // 0x0370(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_378[0x328]; // 0x0378(0x0328)
};

// Class UMG.*f31907018b
// Reflected property span: 0x0050 (Inherited: 0x0048)
struct U_f31907018b : U_83bbfff51e
{
public:
	char pad_48[0x8]; // 0x0048(0x0008)

	FSlateBrush GetValue() const; // Function GetValue // flags 0x40020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_Const)
};

// Class UMG.*f3e31db070
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_f3e31db070 : UBlueprintFunctionLibrary
{
public:

	static void _5ae26b0f01(UObject* WorldContextObject, const FGeometry& Geometry, FVector2D LocalCoordinate, FVector2D& PixelPosition, FVector2D& ViewportPosition); // Function _5ae26b0f01 // flags 0x14C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _8a7fa956f8(UObject* Param0, FVector2D Param1, FVector2D& Param2); // Function _8a7fa956f8 // flags 0x00C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults)
	static void _8d6c3f7516(UObject* Param0, FVector2D Param1, FVector2D& Param2); // Function _8d6c3f7516 // flags 0x00C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults)
	static void _a0d92caea9(UObject* WorldContextObject, FVector2D AbsoluteDesktopCoordinate, FVector2D& PixelPosition, FVector2D& ViewportPosition); // Function _a0d92caea9 // flags 0x14C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FVector2D _ad6616a1bb(const FGeometry& Geometry, FVector2D AbsoluteCoordinate); // Function _ad6616a1bb // flags 0x14C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _aebdd60bec(const FGeometry& Geometry, const FVector2D& AbsoluteCoordinate); // Function _aebdd60bec // flags 0x14C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FVector2D _c22eb75313(const FGeometry& Geometry, FVector2D LocalCoordinate); // Function _c22eb75313 // flags 0x14C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _c7894d3fd5(UObject* Param0, const FGeometry& Param1, FVector2D Param2, FVector2D& Param3); // Function _c7894d3fd5 // flags 0x00C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults)
	static bool _d565ce6b51(const FSlateBrush& A, const FSlateBrush& B); // Function _d565ce6b51 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FVector2D _f912670227(const FGeometry& Geometry); // Function _f912670227 // flags 0x14C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
};

