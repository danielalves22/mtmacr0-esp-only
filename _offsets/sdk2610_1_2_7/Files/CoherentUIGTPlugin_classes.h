// Class CoherentUIGTPlugin.CoherentUIGTGameHUD
// Reflected property span: 0x05A0 (Inherited: 0x04E0)
struct ACoherentUIGTGameHUD : AHUD
{
public:
	UCoherentUIGTHUD* CoherentUIGTHUD; // 0x04E0(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4E8[0xB8]; // 0x04E8(0x00B8)

	void _9dd9ee7b72(FString PageUrl, bool bIsTransparent, float ClickThroughAlphaThreshold, float AnimationFrameDefer, bool bDelayedUpdate, bool bReceiveInput); // Function _9dd9ee7b72 // flags 0x04020403  (FUNC_Final, FUNC_RequiredAPI, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _ab426d5e30(); // Function _ab426d5e30 // flags 0x04020403  (FUNC_Final, FUNC_RequiredAPI, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class CoherentUIGTPlugin.CoherentUIGTInputActor
// Reflected property span: 0x0460 (Inherited: 0x03F8)
struct ACoherentUIGTInputActor : AActor
{
public:
	FMulticastScriptDelegate OnCoherentUIGTInputActorMouseButtonDown; // 0x03F8(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnCoherentUIGTInputActorMouseButtonUp; // 0x0408(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnCoherentUIGTInputActorKeyDown; // 0x0418(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnCoherentUIGTInputActorKeyUp; // 0x0428(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnCoherentUIGTInputActorFocusChanged; // 0x0438(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_448[0x18]; // 0x0448(0x0018)

	void Initialize(ECollisionChannel CollisionChannel, E_0ba42a42b7 AddressMode, E_b1435e7a19 RaycastQuality, int32_t UVChannel); // Function Initialize // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _00ae423dff(ECoherentUIGTInputPropagationBehaviour Propagation); // Function _00ae423dff // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	ECoherentUIGTInputPropagationBehaviour _132c7f4bcb() const; // Function _132c7f4bcb // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _1b504b5912() const; // Function _1b504b5912 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _23b3b62d7a(U_bff56c3205* CoherentUIGTHUD, ECollisionChannel CollisionChannel, E_0ba42a42b7 AddressMode, E_b1435e7a19 RaycastQuality, int32_t UVChannel, bool bFocusUI, bool bAlwaysAcceptMouseInput); // Function _23b3b62d7a // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _40908cf684(); // Function _40908cf684 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _57c3628c28(U_bff56c3205* NewFocusedView); // Function _57c3628c28 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _6cc1590902(bool bAccept); // Function _6cc1590902 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _84b0eaea7f(bool FocusUI); // Function _84b0eaea7f // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _af2ad5abec(E_dc120032f8 Mode); // Function _af2ad5abec // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class CoherentUIGTPlugin.CoherentUIGTSystem
// Reflected property span: 0x0410 (Inherited: 0x03F8)
struct ACoherentUIGTSystem : AActor
{
public:
	char pad_3F8[0x18]; // 0x03F8(0x0018)
};

// Class CoherentUIGTPlugin.CoherentUIGTHUD
// Reflected property span: 0x04E0 (Inherited: 0x04A0)
struct UCoherentUIGTHUD : U_bff56c3205
{
public:
	// FStringAssetReference _4cbd108754; // 0x0498(0x0010) reflected superclass-tail reuse
	char pad_4A0[0x8]; // 0x04A0(0x0008)
	UMaterial* _4ee074eee9; // 0x04A8(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UMaterialInstanceDynamic* _7d98390c3d; // 0x04B0(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4B8[0x28]; // 0x04B8(0x0028)
};

// Class CoherentUIGTPlugin.CoherentUIGTSettings
// Reflected property span: 0x00A0 (Inherited: 0x0028)
struct UCoherentUIGTSettings : UObject
{
public:
	bool EnableLiveReload; // 0x0028(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29[0x7]; // 0x0029(0x0007)
	TArray<FDirectoryPath> LiveReloadWatchedDirectories; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_NativeAccessSpecifierPublic)
	int32_t InspectorPort; // 0x0040(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t WebdriverPort; // 0x0044(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool EnableWebSecurity; // 0x0048(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool EnableLocalization; // 0x0049(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool RunAsynchronous; // 0x004A(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bPaintToBackBuffer; // 0x004B(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool AlwaysHandleMouseWheelEvents; // 0x004C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4D[0x3]; // 0x004D(0x0003)
	float ScrollDelta; // 0x0050(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool AllowPerformanceWarningsInEditor; // 0x0054(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool ShowWarningsOnScreen; // 0x0055(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECoherentUIGTSettingsSeverity LogSeverity; // 0x0056(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool EnablePerformanceWarnings; // 0x0057(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnableThreadUsageLogging; // 0x0058(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bLoadStreamingTexturesImmediately; // 0x0059(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bTryLoadUTexturesFromRawImages; // 0x005A(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5B[0x5]; // 0x005B(0x0005)
	TArray<FString> ImageExtensions; // 0x0060(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_NativeAccessSpecifierPublic)
	ETextureCompressionSettings CompressionSettings; // 0x0070(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETextureGroup TextureGroup; // 0x0071(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAutoSaveImportedTextures; // 0x0072(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_73[0x5]; // 0x0073(0x0005)
	FString CoUIResourcesRoot; // 0x0078(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool TickWhileGameIsPaused; // 0x0088(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseLowerCaseNamesForAutoExposedProperties; // 0x0089(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECoherentUIGTMSAA MSAA; // 0x008A(0x0001)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECoherentUIGTViewLoadPolicy LoadingPolicy; // 0x008B(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseInputPreprocessor; // 0x008C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8D[0x3]; // 0x008D(0x0003)
	TArray<FResourceHostPair> ResourceHostMapping; // 0x0090(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_NativeAccessSpecifierPublic)
};

// Class CoherentUIGTPlugin.CoherentUIGTWidget
// Reflected property span: 0x0450 (Inherited: 0x0128)
struct UCoherentUIGTWidget : UWidget
{
public:
	char pad_128[0x18]; // 0x0128(0x0018)
	AActor* Owner; // 0x0140(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FCoherentUIGTWidgetTickFunction WidgetTick; // 0x0148(0x0058)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate ReadyForBindings; // 0x01A0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate BindingsReleased; // 0x01B0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate FinishLoad; // 0x01C0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate FailLoad; // 0x01D0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate StartLoading; // 0x01E0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate NavigateTo; // 0x01F0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate JavaScriptEvent; // 0x0200(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate UIGTScriptingReady; // 0x0210(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_220[0x70]; // 0x0220(0x0070)
	ETextureFilter Filter; // 0x0290(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bReceiveInput; // 0x0291(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECoherentUIGTInputPropagationBehaviour InputPropagationBehaviour; // 0x0292(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bReceiveInputWhenTransparent; // 0x0293(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bGammaCorrectedMaterial; // 0x0294(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_295[0x3]; // 0x0295(0x0003)
	float TickPeriodInMinimizedGame; // 0x0298(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bRunAdvanceConcurrently; // 0x029C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECoherentUIGTTickGroup TickGroup; // 0x029D(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool AllowPerformanceWarnings; // 0x029E(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29F[0x1]; // 0x029F(0x0001)
	float ExecuteJSTimersThresholdMs; // 0x02A0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float UpdateStylesAndLayoutThresholdMs; // 0x02A4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RecordRenderingCommandsThresholdMs; // 0x02A8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PaintWarningThresholdMs; // 0x02AC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t LayersCountThreshold; // 0x02B0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t LayerWidthThreshold; // 0x02B4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t LayerHeightThreshold; // 0x02B8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnableAdditionalDefaultStyles; // 0x02BC(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2BD[0xC3]; // 0x02BD(0x00C3)
	TArray<UTexture2D*> PreloadedTextures; // 0x0380(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	U_8663381f32* AudioWrapper; // 0x0390(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_398[0xA0]; // 0x0398(0x00A0)
	FString URL; // 0x0438(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ClickThroughAlphaThreshold; // 0x0448(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool Transparent; // 0x044C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_44D[0x3]; // 0x044D(0x0003)

	void AddPreloadedTexture(UTexture2D* Texture); // Function AddPreloadedTexture // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void BeginDebugFrameSave(); // Function BeginDebugFrameSave // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void CreateDataModelFromObject(FString Name, UObject* Model); // Function CreateDataModelFromObject // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void CreateDataModelFromStruct(FString Name, const UStructProperty* Arg); // Function CreateDataModelFromStruct // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	U_94bbe0f48c* CreateJSEvent(); // Function CreateJSEvent // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void DebugSaveNextFrame(); // Function DebugSaveNextFrame // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void EndDebugFrameSave(); // Function EndDebugFrameSave // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	float GetClickThroughAlphaThreshold() const; // Function GetClickThroughAlphaThreshold // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	ECoherentUIGTInputPropagationBehaviour GetInputPropagationBehaviour() const; // Function GetInputPropagationBehaviour // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	UTextureRenderTarget2D* GetRenderTexture() const; // Function GetRenderTexture // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool HasRequestedView() const; // Function HasRequestedView // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool IsDocumentReady() const; // Function IsDocumentReady // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool IsReadyForBindings() const; // Function IsReadyForBindings // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool IsReadyToCreateView() const; // Function IsReadyToCreateView // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool IsTransparent() const; // Function IsTransparent // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void Load(FString path); // Function Load // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void PreloadTextureAsync(FString AssetPath); // Function PreloadTextureAsync // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void PreloadTextureSync(FString AssetPath); // Function PreloadTextureSync // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void Redraw() const; // Function Redraw // flags 0x44020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_Const)
	void Reload(); // Function Reload // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void RemoveAllPreloadedTextures(); // Function RemoveAllPreloadedTextures // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void RemoveDataModelFromObject(UObject* Model); // Function RemoveDataModelFromObject // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void RemoveDataModelFromStruct(const UStructProperty* Struct) const; // Function RemoveDataModelFromStruct // flags 0x44020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_Const)
	bool RemovePreloadedTexture(UTexture2D* Texture); // Function RemovePreloadedTexture // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool RemovePreloadedTextureFromPath(FString AssetPath); // Function RemovePreloadedTextureFromPath // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetClickThroughAlphaThreshold(float Threshold); // Function SetClickThroughAlphaThreshold // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetInputPropagationBehaviour(ECoherentUIGTInputPropagationBehaviour Propagation); // Function SetInputPropagationBehaviour // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SetSoundAttenuation(const FSoundAttenuationSettings& Settings); // Function SetSoundAttenuation // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void ShowPaintRects(bool Show); // Function ShowPaintRects // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void SynchronizeModels() const; // Function SynchronizeModels // flags 0x44020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_Const)
	void TriggerJSEvent(FString Name, U_94bbe0f48c* EventData) const; // Function TriggerJSEvent // flags 0x44020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_Const)
	void UpdateWholeDataModelFromObject(UObject* Model) const; // Function UpdateWholeDataModelFromObject // flags 0x44020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_Const)
	void UpdateWholeDataModelFromStruct(const UStructProperty* Arg) const; // Function UpdateWholeDataModelFromStruct // flags 0x44020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_Const)
};

// Class CoherentUIGTPlugin.*0ff03acb75
// Reflected property span: 0x04E0 (Inherited: 0x04A0)
struct U_0ff03acb75 : U_bff56c3205
{
public:
	// FString URL; // 0x0498(0x0010) reflected superclass-tail reuse
	char pad_4A0[0x8]; // 0x04A0(0x0008)
	int32_t Width; // 0x04A8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t Height; // 0x04AC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool ManualTexture; // 0x04B0(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4B1[0x3]; // 0x04B1(0x0003)
	float ClickThroughAlphaThreshold; // 0x04B4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool Transparent; // 0x04B8(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4B9[0x7]; // 0x04B9(0x0007)
	FName PrimitiveName; // 0x04C0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4C8[0x18]; // 0x04C8(0x0018)
};

// Class CoherentUIGTPlugin.*597818ea19
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_597818ea19 : UBlueprintFunctionLibrary
{
public:

	static void AddFloat(U_94bbe0f48c* JSEvent, float Arg); // Function AddFloat // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static U_94bbe0f48c* _0c8e5f97dc(UObject* WorldContextObject); // Function _0c8e5f97dc // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _3a5ea5bd97(U_94bbe0f48c* JSEvent, FString Arg); // Function _3a5ea5bd97 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _40447f2260(U_94bbe0f48c* JSEvent, UObject* Arg); // Function _40447f2260 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _41e088b7b9(U_94bbe0f48c* JSEvent, const TArray<int32_t>& Arg); // Function _41e088b7b9 // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static void _4a8356a556(U_94bbe0f48c* JSEvent, uint8_t Arg); // Function _4a8356a556 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _6c8164fcc2(U_94bbe0f48c* JSEvent, const TArray<int32_t>& Arg, int32_t ArrayType); // Function _6c8164fcc2 // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static void _731fcfd98e(UObject* WorldContextObject, const F_6d8ed488c3& Settings); // Function _731fcfd98e // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static void _8e3641696b(U_94bbe0f48c* JSEvent, const UStructProperty* Arg); // Function _8e3641696b // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _95255144b7(U_bff56c3205* Component, FString EventName, U_94bbe0f48c* JSEvent); // Function _95255144b7 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _b481c01db0(U_94bbe0f48c* JSEvent, int32_t Arg); // Function _b481c01db0 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _da4ab87da3(U_94bbe0f48c* JSEvent, bool Arg); // Function _da4ab87da3 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class CoherentUIGTPlugin.*80d7426fbe
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_80d7426fbe : UObject
{
public:
};

// Class CoherentUIGTPlugin.*8663381f32
// Reflected property span: 0x01B8 (Inherited: 0x0028)
struct U_8663381f32 : UObject
{
public:
	UObject* Owner; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TMap<int32_t, F_d578c53d4e> Sounds; // 0x0030(0x0050)  (CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	char pad_80[0x138]; // 0x0080(0x0138)
};

// Class CoherentUIGTPlugin.*94bbe0f48c
// Reflected property span: 0x00C8 (Inherited: 0x0028)
struct U_94bbe0f48c : UObject
{
public:
	char pad_28[0x90]; // 0x0028(0x0090)
	TArray<UStruct*> _609e44f2ff; // 0x00B8(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPublic)

	void AddFloat(float FL); // Function AddFloat // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _3a5ea5bd97(FString Str); // Function _3a5ea5bd97 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _40447f2260(UObject* Object); // Function _40447f2260 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _4a8356a556(uint8_t byte); // Function _4a8356a556 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _6c8164fcc2(const TArray<int32_t>& Array); // Function _6c8164fcc2 // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void _8e3641696b(const UStructProperty* Arg); // Function _8e3641696b // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _9b81052a61(const FName& Name); // Function _9b81052a61 // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void _a96a447a02(const FText& Text); // Function _a96a447a02 // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void _b481c01db0(int32_t integer); // Function _b481c01db0 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _da4ab87da3(bool B); // Function _da4ab87da3 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class CoherentUIGTPlugin.*bff56c3205
// Reflected property span: 0x04A0 (Inherited: 0x0200)
struct U_bff56c3205 : UActorComponent
{
public:
	// FMulticastScriptDelegate ReadyForBindings; // 0x01F8(0x0010) reflected superclass-tail reuse
	char pad_200[0x8]; // 0x0200(0x0008)
	FMulticastScriptDelegate BindingsReleased; // 0x0208(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate FinishLoad; // 0x0218(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate FailLoad; // 0x0228(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate StartLoading; // 0x0238(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate NavigateTo; // 0x0248(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate JavaScriptEvent; // 0x0258(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate UIGTScriptingReady; // 0x0268(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FScriptDelegate _095ac6aa62; // 0x0278(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_288[0x78]; // 0x0288(0x0078)
	TArray<UTexture2D*> PreloadedTextures; // 0x0300(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool AllowPerformanceWarnings; // 0x0310(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_311[0x3]; // 0x0311(0x0003)
	float ExecuteJSTimersThresholdMs; // 0x0314(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float UpdateStylesAndLayoutThresholdMs; // 0x0318(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float RecordRenderingCommandsThresholdMs; // 0x031C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PaintWarningThresholdMs; // 0x0320(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t LayersCountThreshold; // 0x0324(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t LayerWidthThreshold; // 0x0328(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t LayerHeightThreshold; // 0x032C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnableAdditionalDefaultStyles; // 0x0330(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_331[0x7]; // 0x0331(0x0007)
	UTextureRenderTarget2D* Texture; // 0x0338(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ETextureFilter Filter; // 0x0340(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bReceiveInput; // 0x0341(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bReceiveInputWhenTransparent; // 0x0342(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bDelayedUpdate; // 0x0343(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECoherentUIGTTickGroup TickGroup; // 0x0344(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_345[0xF3]; // 0x0345(0x00F3)
	U_8663381f32* _dde6fdf9b0; // 0x0438(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_440[0x60]; // 0x0440(0x0060)

	void Load(FString path); // Function Load // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void Reload(); // Function Reload // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void Resize(int32_t Width, int32_t Height); // Function Resize // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _0b622c6001(UTexture2D* Texture); // Function _0b622c6001 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	U_94bbe0f48c* _0c8e5f97dc(); // Function _0c8e5f97dc // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _2402e21660() const; // Function _2402e21660 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _289aa84d9b(float Threshold); // Function _289aa84d9b // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _345961dc6b() const; // Function _345961dc6b // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _3c6d349d80(ECoherentUIGTComponentMeshInit MeshInitialization); // Function _3c6d349d80 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _53247dba78(); // Function _53247dba78 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _5522caa31c(UObject* Model); // Function _5522caa31c // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _60a5134c54(const UStructProperty* Struct) const; // Function _60a5134c54 // flags 0x44020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_Const)
	void _6b2017b9ea(); // Function _6b2017b9ea // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _7c39393411() const; // Function _7c39393411 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _7f12edbcdf(FString AssetPath); // Function _7f12edbcdf // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _807ec32eab(const FSoundAttenuationSettings& Settings); // Function _807ec32eab // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void _812aacc9b4(FString JSEventName, FScriptDelegate Delegate); // Function _812aacc9b4 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	float _90149fa92e() const; // Function _90149fa92e // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _909fca84bf() const; // Function _909fca84bf // flags 0x44020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_Const)
	void _95255144b7(FString Name, U_94bbe0f48c* EventData) const; // Function _95255144b7 // flags 0x44020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_Const)
	void _a375e5f292(); // Function _a375e5f292 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _adbc83c380(const UStructProperty* Struct) const; // Function _adbc83c380 // flags 0x44020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_Const)
	void _b06cf0ec91(); // Function _b06cf0ec91 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _b11e662733(FString AssetPath); // Function _b11e662733 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _b7c6c51637() const; // Function _b7c6c51637 // flags 0x44020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_Const)
	bool _b8d4c58cb6() const; // Function _b8d4c58cb6 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _bdafaa28a9(bool bEnabled); // Function _bdafaa28a9 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _cb85502b94(UObject* Model) const; // Function _cb85502b94 // flags 0x44020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_Const)
	void _e1806339ac(FString Name, UObject* Model); // Function _e1806339ac // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _e52afaf5ed(UTexture2D* Texture); // Function _e52afaf5ed // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _e8d81f4d6c(FString Name, const UStructProperty* Struct); // Function _e8d81f4d6c // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _eef1f268e0() const; // Function _eef1f268e0 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _f7dbe8f2ac(FString AssetPath); // Function _f7dbe8f2ac // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _fd58958b1d(bool Show); // Function _fd58958b1d // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class CoherentUIGTPlugin.*c49ea5f2d3
// Reflected property span: 0x0040 (Inherited: 0x0028)
struct U_c49ea5f2d3 : UObject
{
public:
	FString EventName; // 0x0028(0x0010)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_38[0x8]; // 0x0038(0x0008)

	int32_t _4865bb853a(int32_t Index); // Function _4865bb853a // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	float _713a47a404(int32_t Index); // Function _713a47a404 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _92ee79f1a5(int32_t Index); // Function _92ee79f1a5 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _c2f1e7bf1e(int32_t Index, UObject* Object); // Function _c2f1e7bf1e // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	FString _df7dfeca46(int32_t Index); // Function _df7dfeca46 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class CoherentUIGTPlugin.*db049f7ed4
// Reflected property span: 0x0100 (Inherited: 0x0030)
struct U_db049f7ed4 : U_9e2c9550f6
{
public:
	char pad_30[0xD0]; // 0x0030(0x00D0)
};

// Class CoherentUIGTPlugin.*dc468fd824
// Reflected property span: 0x0230 (Inherited: 0x0200)
struct U_dc468fd824 : UActorComponent
{
public:
	// FString LinkName; // 0x01F8(0x0010) reflected superclass-tail reuse
	char pad_200[0x8]; // 0x0200(0x0008)
	UTextureRenderTarget2D* Texture; // 0x0208(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_210[0x20]; // 0x0210(0x0020)

	void _512f9ebd32(U_bff56c3205* baseComponent, FString Name, int32_t& Width, int32_t& Height); // Function _512f9ebd32 // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
};

// Class CoherentUIGTPlugin.*e5ba297577
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_e5ba297577 : UObject
{
public:
};

