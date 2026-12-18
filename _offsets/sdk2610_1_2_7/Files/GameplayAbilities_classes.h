// Class GameplayAbilities.AbilitySystemDebugHUD
// Reflected property span: 0x04E0 (Inherited: 0x04E0)
struct AAbilitySystemDebugHUD : AHUD
{
public:
};

// Class GameplayAbilities.AbilitySystemTestPawn
// Reflected property span: 0x04B0 (Inherited: 0x0490)
struct AAbilitySystemTestPawn : ADefaultPawn
{
public:
	char pad_490[0x18]; // 0x0490(0x0018)
	UAbilitySystemComponent* AbilitySystemComponent; // 0x04A8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class GameplayAbilities.GameplayAbilityTargetActor
// Reflected property span: 0x05C0 (Inherited: 0x03F8)
struct AGameplayAbilityTargetActor : AActor
{
public:
	bool _5d764723c5; // 0x03F8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3F9[0x7]; // 0x03F9(0x0007)
	F_35f56a009d StartLocation; // 0x0400(0x0070)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_Net, CPF_ContainsInstancedReference, CPF_ExposeOnSpawn, CPF_NativeAccessSpecifierPublic)
	char pad_470[0xE0]; // 0x0470(0x00E0)
	APlayerController* MasterPC; // 0x0550(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UGameplayAbility* OwningAbility; // 0x0558(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bDestroyOnConfirmation; // 0x0560(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_561[0x7]; // 0x0561(0x0007)
	AActor* SourceActor; // 0x0568(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_34f5c97b09 ReticleParams; // 0x0570(0x000C)  (CPF_BlueprintVisible, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_NativeAccessSpecifierPublic)
	char pad_57C[0x4]; // 0x057C(0x0004)
	TSubclassOf<AGameplayAbilityWorldReticle> ReticleClass; // 0x0580(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_5ccbe9e868 Filter; // 0x0588(0x0010)  (CPF_BlueprintVisible, CPF_Net, CPF_ExposeOnSpawn, CPF_NativeAccessSpecifierPublic)
	bool bDebug; // 0x0598(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_599[0x17]; // 0x0599(0x0017)
	UAbilitySystemComponent* _f45571820e; // 0x05B0(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5B8[0x8]; // 0x05B8(0x0008)

	void CancelTargeting(); // Function CancelTargeting // flags 0x00020400  (FUNC_Native, FUNC_Public)
	void ConfirmTargeting(); // Function ConfirmTargeting // flags 0x00020400  (FUNC_Native, FUNC_Public)
};

// Class GameplayAbilities.GameplayAbilityTargetActor_ActorPlacement
// Reflected property span: 0x0610 (Inherited: 0x0600)
struct AGameplayAbilityTargetActor_ActorPlacement : AGameplayAbilityTargetActor_GroundTrace
{
public:
	// TSubclassOf<UObject> PlacedActorClass; // 0x05F8(0x0008) reflected superclass-tail reuse
	UMaterialInterface* PlacedActorMaterial; // 0x0600(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_608[0x8]; // 0x0608(0x0008)
};

// Class GameplayAbilities.GameplayAbilityTargetActor_GroundTrace
// Reflected property span: 0x0600 (Inherited: 0x05E0)
struct AGameplayAbilityTargetActor_GroundTrace : AGameplayAbilityTargetActor_Trace
{
public:
	// float CollisionRadius; // 0x05D8(0x0004) reflected superclass-tail reuse
	// float CollisionHeight; // 0x05DC(0x0004) reflected superclass-tail reuse
	char pad_5E0[0x20]; // 0x05E0(0x0020)
};

// Class GameplayAbilities.GameplayAbilityTargetActor_Radius
// Reflected property span: 0x05C0 (Inherited: 0x05C0)
struct AGameplayAbilityTargetActor_Radius : AGameplayAbilityTargetActor
{
public:
	// float Radius; // 0x05B8(0x0004) reflected superclass-tail reuse
};

// Class GameplayAbilities.GameplayAbilityTargetActor_SingleLineTrace
// Reflected property span: 0x05E0 (Inherited: 0x05E0)
struct AGameplayAbilityTargetActor_SingleLineTrace : AGameplayAbilityTargetActor_Trace
{
public:
};

// Class GameplayAbilities.GameplayAbilityTargetActor_Trace
// Reflected property span: 0x05E0 (Inherited: 0x05C0)
struct AGameplayAbilityTargetActor_Trace : AGameplayAbilityTargetActor
{
public:
	// float MaxRange; // 0x05B8(0x0004) reflected superclass-tail reuse
	FCollisionProfileName TraceProfile; // 0x05C0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_Config, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_NativeAccessSpecifierPublic)
	bool bTraceAffectsAimPitch; // 0x05C8(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5C9[0x17]; // 0x05C9(0x0017)
};

// Class GameplayAbilities.GameplayAbilityWorldReticle
// Reflected property span: 0x0418 (Inherited: 0x03F8)
struct AGameplayAbilityWorldReticle : AActor
{
public:
	F_34f5c97b09 Parameters; // 0x03F8(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_DisableEditOnTemplate, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_NativeAccessSpecifierPublic)
	bool bFaceOwnerFlat; // 0x0404(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bSnapToTargetedActor; // 0x0405(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ExposeOnSpawn, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsTargetValid; // 0x0406(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bIsTargetAnActor; // 0x0407(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	APlayerController* MasterPC; // 0x0408(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	AActor* TargetingActor; // 0x0410(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)

	void OnParametersInitialized(); // Function OnParametersInitialized // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void OnTargetingAnActor(bool bNewValue); // Function OnTargetingAnActor // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void OnValidTargetChanged(bool bNewValue); // Function OnValidTargetChanged // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void SetReticleMaterialParamFloat(FName ParamName, float Value); // Function SetReticleMaterialParamFloat // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void SetReticleMaterialParamVector(FName ParamName, FVector Value); // Function SetReticleMaterialParamVector // flags 0x08820800  (FUNC_Event, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintEvent)
	void _1751eec4e0(bool bFaceIn2D); // Function _1751eec4e0 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.GameplayAbilityWorldReticle_ActorVisualization
// Reflected property span: 0x0430 (Inherited: 0x0418)
struct AGameplayAbilityWorldReticle_ActorVisualization : AGameplayAbilityWorldReticle
{
public:
	UCapsuleComponent* CollisionComponent; // 0x0418(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TArray<UActorComponent*> _0c9194de10; // 0x0420(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// Class GameplayAbilities.GameplayCueNotify_Actor
// Reflected property span: 0x0458 (Inherited: 0x03F8)
struct AGameplayCueNotify_Actor : AActor
{
public:
	bool _0fbda345f3; // 0x03F8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3F9[0x3]; // 0x03F9(0x0003)
	float _e558e6b9b0; // 0x03FC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _52b82c4a59; // 0x0400(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _51cb43bf31; // 0x0401(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_402[0x6]; // 0x0402(0x0006)
	FGameplayTag GameplayCueTag; // 0x0408(0x0008)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName GameplayCueName; // 0x0410(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AssetRegistrySearchable, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _3855b85940; // 0x0418(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _df7fb63aa2; // 0x0419(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _9781b15def; // 0x041A(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _96bf6ca778; // 0x041B(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _7203c273bc; // 0x041C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _208aaec161; // 0x041D(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_41E[0x2]; // 0x041E(0x0002)
	int32_t _33947654ec; // 0x0420(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_424[0x34]; // 0x0424(0x0034)

	void K2_HandleGameplayCue(AActor* MyTarget, EGameplayCueEvent EventType, const F_7e5f2f57c7& Parameters); // Function K2_HandleGameplayCue // flags 0x08420800  (FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	bool OnActive(AActor* MyTarget, const F_7e5f2f57c7& Parameters); // Function OnActive // flags 0x08420C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	bool OnExecute(AActor* MyTarget, const F_7e5f2f57c7& Parameters); // Function OnExecute // flags 0x08420C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void OnOwnerDestroyed(AActor* Param0); // Function OnOwnerDestroyed // flags 0x00020400  (FUNC_Native, FUNC_Public)
	bool OnRemove(AActor* MyTarget, const F_7e5f2f57c7& Parameters); // Function OnRemove // flags 0x08420C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	bool WhileActive(AActor* MyTarget, const F_7e5f2f57c7& Parameters); // Function WhileActive // flags 0x08420C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void _5074f4e4c4(); // Function _5074f4e4c4 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilitiesGameplayEffectComponent
// Reflected property span: 0x0038 (Inherited: 0x0028)
struct UAbilitiesGameplayEffectComponent : UGameplayEffectComponent
{
public:
	TArray<F_2bd1df55ab> GrantAbilityConfigs; // 0x0028(0x0010)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class GameplayAbilities.AbilitySystemBlueprintLibrary
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct UAbilitySystemBlueprintLibrary : UBlueprintFunctionLibrary
{
public:

	static void BreakGameplayCueParameters(const F_7e5f2f57c7& Parameters, float& NormalizedMagnitude, float& RawMagnitude, F_9b6dc4852d& EffectContext, FGameplayTag& MatchedTagName, FGameplayTag& OriginalTag, FGameplayTagContainer& AggregatedSourceTags, FGameplayTagContainer& AggregatedTargetTags, FVector& Location, FVector& Normal, AActor*& Instigator, AActor*& EffectCauser, UObject*& SourceObject, UPhysicalMaterial*& PhysicalMaterial, int32_t& GameplayEffectLevel, int32_t& AbilityLevel, USceneComponent*& TargetAttachComponent, bool& bReplicateLocationWhenUsingMinimalRepProxy); // Function BreakGameplayCueParameters // flags 0x14C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static F_9b6dc4852d GetEffectContext(F_871293de0f SpecHandle); // Function GetEffectContext // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static FHitResult GetHitResult(F_7e5f2f57c7 Parameters); // Function GetHitResult // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static AActor* GetInstigatorActor(F_7e5f2f57c7 Parameters); // Function GetInstigatorActor // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FVector GetOrigin(F_7e5f2f57c7 Parameters); // Function GetOrigin // flags 0x14822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool HasHitResult(F_7e5f2f57c7 Parameters); // Function HasHitResult // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool IsInstigatorLocallyControlled(F_7e5f2f57c7 Parameters); // Function IsInstigatorLocallyControlled // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool IsValid(FGameplayAttribute Attribute); // Function IsValid // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static F_7e5f2f57c7 MakeGameplayCueParameters(float NormalizedMagnitude, float RawMagnitude, F_9b6dc4852d EffectContext, FGameplayTag MatchedTagName, FGameplayTag OriginalTag, FGameplayTagContainer AggregatedSourceTags, FGameplayTagContainer AggregatedTargetTags, FVector Location, FVector Normal, AActor* Instigator, AActor* EffectCauser, UObject* SourceObject, UPhysicalMaterial* PhysicalMaterial, int32_t GameplayEffectLevel, int32_t AbilityLevel, USceneComponent* TargetAttachComponent, bool bReplicateLocationWhenUsingMinimalRepProxy); // Function MakeGameplayCueParameters // flags 0x14822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void SendGameplayEventToActor(AActor* Actor, FGameplayTag EventTag, F_97382c6367 Payload); // Function SendGameplayEventToActor // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static F_871293de0f SetDuration(F_871293de0f SpecHandle, float Duration); // Function SetDuration // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static int32_t _04c5831656(const F_f20d318f15& TargetData); // Function _04c5831656 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static int32_t _07d83ad512(F_a334f7c22d ActiveHandle); // Function _07d83ad512 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static bool _0be94718e2(const F_f20d318f15& TargetData, int32_t Index); // Function _0be94718e2 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _0d7f1771d0(AActor* Actor, const FGameplayTagContainer& GameplayTags, bool bShouldReplicate); // Function _0d7f1771d0 // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static bool _0e4581ead4(F_7e5f2f57c7 Parameters); // Function _0e4581ead4 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static float _144d06a638(F_871293de0f SpecHandle, FGameplayAttribute Attribute); // Function _144d06a638 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static FVector _1a41fedf4c(F_9b6dc4852d EffectContext); // Function _1a41fedf4c // flags 0x14822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static AActor* _1cfc9e6802(F_9b6dc4852d EffectContext); // Function _1cfc9e6802 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static TArray<F_871293de0f> _1d30335cc6(F_871293de0f SpecHandle); // Function _1d30335cc6 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static F_f20d318f15 _1d92c1ab8d(const F_35f56a009d& SourceLocation, const F_35f56a009d& TargetLocation); // Function _1d92c1ab8d // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static TArray<AActor*> _2082929482(const F_f20d318f15& TargetData); // Function _2082929482 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static int32_t _248a4975e1(F_7e5f2f57c7 Parameters); // Function _248a4975e1 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FHitResult _25a47030b1(F_9b6dc4852d EffectContext); // Function _25a47030b1 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static F_871293de0f _2637ac7147(F_871293de0f SpecHandle, int32_t StackCount); // Function _2637ac7147 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static FString _285b400480(F_a334f7c22d ActiveHandle); // Function _285b400480 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _2890742f08(AActor* TargetActor, F_7e5f2f57c7 Parameters, FVector& Location, FVector& Normal); // Function _2890742f08 // flags 0x14C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _289d2adcbd(F_9b6dc4852d EffectContext); // Function _289d2adcbd // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _2965a098d6(AActor* Actor, const FGameplayTagContainer& GameplayTags, bool bShouldReplicate); // Function _2965a098d6 // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static F_871293de0f _2e1a27fe99(UGameplayEffect* InGameplayEffect, AActor* InInstigator, AActor* InEffectCauser, float InLevel); // Function _2e1a27fe99 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _307e7026b0(FGameplayAttribute AttributeA, FGameplayAttribute AttributeB); // Function _307e7026b0 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FTransform _31aa5ff225(const F_f20d318f15& TargetData, int32_t Index); // Function _31aa5ff225 // flags 0x14C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _33f0e57149(AActor* TargetActor, F_7e5f2f57c7 Parameters, FVector& Direction); // Function _33f0e57149 // flags 0x14C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static F_871293de0f _3553b765d6(F_871293de0f SpecHandle, FGameplayTag DataTag, float Magnitude); // Function _3553b765d6 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static F_f20d318f15 _374fef466d(F_f20d318f15 TargetHandle, const F_f20d318f15& HandleToAdd); // Function _374fef466d // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static float _37880fbc7a(F_a334f7c22d ActiveHandle); // Function _37880fbc7a // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static F_f20d318f15 _38f9e3082e(AActor* Actor); // Function _38f9e3082e // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _3a812c8dde(const F_f20d318f15& TargetData, int32_t Index); // Function _3a812c8dde // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static F_871293de0f _431aed9059(F_871293de0f SpecHandle); // Function _431aed9059 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static FVector _496b71f190(const F_f20d318f15& TargetData, int32_t Index); // Function _496b71f190 // flags 0x14C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static F_871293de0f _4f2286d28b(F_871293de0f SpecHandle, FGameplayTag NewGameplayTag); // Function _4f2286d28b // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static bool _4f37e17dad(F_9b6dc4852d EffectContext); // Function _4f37e17dad // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static AActor* _5030001975(F_9b6dc4852d EffectContext); // Function _5030001975 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static int32_t _533b2340c0(F_a334f7c22d ActiveHandle); // Function _533b2340c0 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static F_871293de0f _616386ea61(F_871293de0f SpecHandle, FGameplayTagContainer NewGameplayTags); // Function _616386ea61 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static FTransform _6be2b224c3(const F_f20d318f15& TargetData, int32_t Index); // Function _6be2b224c3 // flags 0x14C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _716d70b9fa(FGameplayAttribute AttributeA, FGameplayAttribute AttributeB); // Function _716d70b9fa // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static F_871293de0f _7502eaf07b(F_871293de0f SpecHandle, TSubclassOf<UGameplayEffect> LinkedGameplayEffect); // Function _7502eaf07b // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static AActor* _7c15ca0477(F_9b6dc4852d EffectContext); // Function _7c15ca0477 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static float _7d309144dc(F_a334f7c22d ActiveHandle); // Function _7d309144dc // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static F_f20d318f15 _7dc0030b38(const F_f20d318f15& TargetDataHandle, F_5ccbe9e868 ActorFilterClass); // Function _7dc0030b38 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static float _8bb6d44906(UAbilitySystemComponent* AbilitySystem, FGameplayAttribute Attribute, const FGameplayTagContainer& SourceTags, const FGameplayTagContainer& TargetTags, bool& bSuccess); // Function _8bb6d44906 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _8f37ad8401(const F_f20d318f15& HitResult, int32_t Index); // Function _8f37ad8401 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _949f342a9a(F_9b6dc4852d EffectContext, FVector Origin); // Function _949f342a9a // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static float _9c20018ba7(const UAbilitySystemComponent* AbilitySystem, FGameplayAttribute Attribute, bool& bSuccessfullyFoundAttribute); // Function _9c20018ba7 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static F_f20d318f15 _9f04b00b5d(const TArray<AActor*>& ActorArray, bool OneTargetPerHandle); // Function _9f04b00b5d // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static F_871293de0f _9f77d3d0c2(F_871293de0f SpecHandle, F_871293de0f LinkedGameplayEffectSpec); // Function _9f77d3d0c2 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static UAbilitySystemComponent* _ab19ce60e0(AActor* Actor); // Function _ab19ce60e0 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _ac4aa6a26d(F_7e5f2f57c7 Parameters, const F_13b076e9a8& SourceTagReqs, const F_13b076e9a8& TargetTagReqs); // Function _ac4aa6a26d // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static float _accca9ee32(const AActor* Actor, FGameplayAttribute Attribute, bool& bSuccessfullyFoundAttribute); // Function _accca9ee32 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _ae0dba3d0f(TScriptInterface<U_cf1639482e> TargetCueInterface, EGameplayCueEvent EventType, F_7e5f2f57c7 Parameters); // Function _ae0dba3d0f // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static F_871293de0f _aeb143efa5(F_871293de0f SpecHandle, FGameplayTagContainer NewGameplayTags); // Function _aeb143efa5 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static F_5ccbe9e868 _bdbe9b660e(F_2b56e3c60f Filter, AActor* FilterActor); // Function _bdbe9b660e // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static float _c5ef8e431a(F_a334f7c22d ActiveHandle); // Function _c5ef8e431a // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static float _c65653b1e9(const AActor* Actor, FGameplayAttribute Attribute, bool& bSuccessfullyFoundAttribute); // Function _c65653b1e9 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FTransform _ca97d35ad7(F_7e5f2f57c7 Parameters); // Function _ca97d35ad7 // flags 0x14822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static F_871293de0f _ce7899b123(F_871293de0f SpecHandle, FGameplayTag NewGameplayTag); // Function _ce7899b123 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static F_f20d318f15 _cf0fd620c3(const FHitResult& HitResult); // Function _cf0fd620c3 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _d0201143de(const F_f20d318f15& TargetData, int32_t Index); // Function _d0201143de // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _d170bcaab8(F_9b6dc4852d EffectContext, FHitResult HitResult, bool bReset); // Function _d170bcaab8 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static TArray<AActor*> _d4aac846af(const F_f20d318f15& TargetData, int32_t Index); // Function _d4aac846af // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static float _d53aaf2496(UObject* WorldContextObject, F_a334f7c22d ActiveHandle); // Function _d53aaf2496 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static bool _d74437620c(const F_f20d318f15& TargetData, int32_t Index, AActor* Actor); // Function _d74437620c // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static F_871293de0f _e4a00339c5(AActor* InNewInstigator, AActor* InEffectCauser, F_871293de0f GameplayEffectSpecHandle_Clone); // Function _e4a00339c5 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static float _e79dadaa0e(const UAbilitySystemComponent* AbilitySystemComponent, FGameplayAttribute Attribute, bool& bSuccessfullyFoundAttribute); // Function _e79dadaa0e // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _e8c52fc8d7(F_9b6dc4852d EffectContext); // Function _e8c52fc8d7 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static UObject* _ed10c6a87a(F_9b6dc4852d EffectContext); // Function _ed10c6a87a // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static AActor* _f07ff91c4a(F_7e5f2f57c7 Parameters, int32_t Index); // Function _f07ff91c4a // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static UGameplayEffectUIData* _f3daf82f8a(TSubclassOf<UGameplayEffect> EffectClass, TSubclassOf<UGameplayEffectUIData> DataType); // Function _f3daf82f8a // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static float _f8f538f041(UAbilitySystemComponent* AbilitySystem, FGameplayAttribute Attribute, const FGameplayTagContainer& SourceTags, const FGameplayTagContainer& TargetTags, float BaseValue, bool& bSuccess); // Function _f8f538f041 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static F_871293de0f _fae23febfd(F_871293de0f SpecHandle, FName DataName, float Magnitude); // Function _fae23febfd // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static FHitResult _fcce32fd69(const F_f20d318f15& HitResult, int32_t Index); // Function _fcce32fd69 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
};

// Class GameplayAbilities.AbilitySystemComponent
// Reflected property span: 0x16E0 (Inherited: 0x0260)
struct UAbilitySystemComponent : UGameplayTasksComponent
{
public:
	char pad_260[0x10]; // 0x0260(0x0010)
	bool _59d6369ca1 : 1; // 0x0270(0x01) mask 0x01
	char pad_270_1 : 7; // 0x0270(0x01)
	char pad_271[0x7]; // 0x0271(0x0007)
	TArray<F_775d4f1b4d> _efa1b35bd4; // 0x0278(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	FName AffectedAnimInstanceTag; // 0x0288(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_290[0x5D0]; // 0x0290(0x05D0)
	float _ecf67d0f5b; // 0x0860(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _8618a24826; // 0x0864(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_868[0x80]; // 0x0868(0x0080)
	bool _781fe87265; // 0x08E8(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _87711c5947; // 0x08E9(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _09b23c1ea6; // 0x08EA(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _0457b3520b; // 0x08EB(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_8EC[0x4]; // 0x08EC(0x0004)
	TArray<AGameplayAbilityTargetActor*> _89d6b5db5e; // 0x08F0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_900[0x38]; // 0x0900(0x0038)
	F_ba3e77d81b ActivatableAbilities; // 0x0938(0x00C8)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_Net, CPF_RepNotify, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_A00[0x30]; // 0x0A00(0x0030)
	TArray<UGameplayAbility*> _744c8ae49a; // 0x0A30(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_A40[0x20C]; // 0x0A40(0x020C)
	bool _2ed80bac6e; // 0x0C4C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _358402fcd6; // 0x0C4D(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_C4E[0x2]; // 0x0C4E(0x0002)
	F_1d6fe9ad76 _2040ebba98; // 0x0C50(0x0030)  (CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_C80[0xA0]; // 0x0C80(0x00A0)
	F_520ef4d5c4 _4eb22fb4e4; // 0x0D20(0x0300)  (CPF_Net, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	F_2c9940158c _b5635ad287; // 0x1020(0x00D0)  (CPF_Net, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	F_2c9940158c _a5310e1175; // 0x10F0(0x00D0)  (CPF_Net, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_11C0[0x310]; // 0x11C0(0x0310)
	F_d591fff954 _186d261527; // 0x14D0(0x0060)  (CPF_Net, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	char pad_1530[0x8]; // 0x1530(0x0008)
	TArray<UAttributeSet*> _55d944c957; // 0x1538(0x0010)  (CPF_ExportObject, CPF_Net, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	TArray<FString> _7502d1fbd7; // 0x1548(0x0010)  (CPF_Net, CPF_ZeroConstructor, CPF_RepNotify, CPF_NativeAccessSpecifierPrivate)
	AActor* _2002f3bb92; // 0x1558(0x0008)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	AActor* AvatarActor; // 0x1560(0x0008)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	F_de842e8803 _662659a7b5; // 0x1568(0x0038)  (CPF_Net, CPF_RepNotify, CPF_NoDestructor, CPF_NativeAccessSpecifierPrivate)
	TArray<uint8_t> _7be0cf0a58; // 0x15A0(0x0010)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	F_d591fff954 _2e76559428; // 0x15B0(0x0060)  (CPF_Net, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	TArray<FString> _8c694fd70f; // 0x1610(0x0010)  (CPF_Net, CPF_ZeroConstructor, CPF_RepNotify, CPF_NativeAccessSpecifierPrivate)
	F_3edb9b4b8e _3edb9b4b8e; // 0x1620(0x00C0)  (CPF_Net, CPF_NativeAccessSpecifierPublic)

	F_9b6dc4852d MakeEffectContext() const; // Function MakeEffectContext // flags 0x54020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void NetMulticast_InvokeGameplayCueExecuted_FromSpec(const F_283bd777be Param0, FPredictionKey Param1); // Function NetMulticast_InvokeGameplayCueExecuted_FromSpec // flags 0x00024C40  (FUNC_Net, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Public)
	void NetMulticast_InvokeGameplayCueExecuted_WithParams(const FGameplayTag Param0, FPredictionKey Param1, F_7e5f2f57c7 Param2); // Function NetMulticast_InvokeGameplayCueExecuted_WithParams // flags 0x00024C40  (FUNC_Net, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Public)
	void OnRep_ActivateAbilities(); // Function OnRep_ActivateAbilities // flags 0x00080400  (FUNC_Native, FUNC_Protected)
	void OnRep_ClientDebugString(); // Function OnRep_ClientDebugString // flags 0x00020400  (FUNC_Native, FUNC_Public)
	void OnRep_OwningActor(); // Function OnRep_OwningActor // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	void OnRep_ReplicatedAnimMontage(); // Function OnRep_ReplicatedAnimMontage // flags 0x00080400  (FUNC_Native, FUNC_Protected)
	void OnRep_ServerDebugString(); // Function OnRep_ServerDebugString // flags 0x00020400  (FUNC_Native, FUNC_Public)
	bool RemoveActiveGameplayEffect(F_a334f7c22d Handle, int32_t StacksToRemove); // Function RemoveActiveGameplayEffect // flags 0x04020404  (FUNC_BlueprintAuthorityOnly, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool TryActivateAbilitiesByTag(const FGameplayTagContainer& GameplayTagContainer, bool bAllowRemoteActivation); // Function TryActivateAbilitiesByTag // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void _020f6515ae(F_555ee7aec3 Param0, FPredictionKey Param1); // Function _020f6515ae // flags 0x01080CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_NetClient)
	void _05907670b9(); // Function _05907670b9 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	F_871293de0f _1277c88d1a(TSubclassOf<UGameplayEffect> GameplayEffectClass, float Level, F_9b6dc4852d Context) const; // Function _1277c88d1a // flags 0x54020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _13fd816c8a(F_555ee7aec3 Param0); // Function _13fd816c8a // flags 0x80220CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetServer, FUNC_NetValidate)
	void _1a445d2075(EAbilityGenericReplicatedEvent Param0, F_555ee7aec3 Param1, FPredictionKey Param2); // Function _1a445d2075 // flags 0x01020CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetClient)
	void _1b96e9c90a(F_555ee7aec3 Param0, F_5fa052d65f Param1); // Function _1b96e9c90a // flags 0x01080CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_NetClient)
	void _249e8409d6(F_a334f7c22d ActiveHandle, int32_t NewLevel); // Function _249e8409d6 // flags 0x04020404  (FUNC_BlueprintAuthorityOnly, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _2553892c75(bool NewInhibit); // Function _2553892c75 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	int32_t _269c69908b(FGameplayTagContainer Tags); // Function _269c69908b // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	F_a334f7c22d _297c96fb52(const F_871293de0f& SpecHandle, UAbilitySystemComponent* Target); // Function _297c96fb52 // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void _2b1acaaacc(const TArray<FString> Param0, int32_t Param1); // Function _2b1acaaacc // flags 0x01020CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetClient)
	void _2e1bb981a4(F_555ee7aec3 Param0, F_5fa052d65f Param1); // Function _2e1bb981a4 // flags 0x01080CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_NetClient)
	int32_t _3434cd7dd3(FGameplayTagContainer Tags); // Function _3434cd7dd3 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _37e2e5e901(F_555ee7aec3 Param0, FPredictionKey Param1, const F_f20d318f15 Param2, FGameplayTag Param3, FPredictionKey Param4); // Function _37e2e5e901 // flags 0x80220CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetServer, FUNC_NetValidate)
	void _3848a5c275(F_555ee7aec3 Param0, FPredictionKey Param1, FPredictionKey Param2); // Function _3848a5c275 // flags 0x80220CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetServer, FUNC_NetValidate)
	bool _39b0e07909(TSubclassOf<UGameplayAbility> InAbilityToActivate, bool bAllowRemoteActivation); // Function _39b0e07909 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _3e6aa8470d(F_555ee7aec3 Param0, bool Param1, FPredictionKey Param2); // Function _3e6aa8470d // flags 0x80280CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_NetServer, FUNC_NetValidate)
	void _4b004dad9d(TSubclassOf<UAttributeSet> Attributes, const UDataTable* DataTable); // Function _4b004dad9d // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	int32_t _4b6aeb2fee(FGameplayTagContainer Tags); // Function _4b6aeb2fee // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _501ea9de1d(const FGameplayTag Param0, FPredictionKey Param1, F_7e5f2f57c7 Param2); // Function _501ea9de1d // flags 0x00024C40  (FUNC_Net, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Public)
	void _52fea17630(const FGameplayTag Param0, FPredictionKey Param1, F_7e5f2f57c7 Param2); // Function _52fea17630 // flags 0x00024C40  (FUNC_Net, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Public)
	bool _548e626966() const; // Function _548e626966 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _5b7f63ef6e(F_555ee7aec3 Param0, F_5fa052d65f Param1); // Function _5b7f63ef6e // flags 0x80280CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_NetServer, FUNC_NetValidate)
	void _5f38ee1068(F_555ee7aec3 Param0, bool Param1, FPredictionKey Param2, F_97382c6367 Param3); // Function _5f38ee1068 // flags 0x80280CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_NetServer, FUNC_NetValidate)
	F_a334f7c22d _618503cc1a(TSubclassOf<UGameplayEffect> GameplayEffectClass, float Level, F_9b6dc4852d EffectContext); // Function _618503cc1a // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	F_a334f7c22d _637493b0e4(const F_871293de0f& SpecHandle); // Function _637493b0e4 // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void _6f3142d90c(UAnimMontage* Param0, float Param1, FName Param2, FName Param3); // Function _6f3142d90c // flags 0x80280CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_NetServer, FUNC_NetValidate)
	void _7513383c8a(const FGameplayTag Param0, FPredictionKey Param1, F_9b6dc4852d Param2); // Function _7513383c8a // flags 0x00024C40  (FUNC_Net, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Public)
	void _7c52a626b5(F_555ee7aec3 Param0); // Function _7c52a626b5 // flags 0x80220CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetServer, FUNC_NetValidate)
	void _7f47ae41a1(EAbilityGenericReplicatedEvent Param0, F_555ee7aec3 Param1, FPredictionKey Param2, FPredictionKey Param3, FVector_NetQuantize100 Param4); // Function _7f47ae41a1 // flags 0x80220CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetServer, FUNC_NetValidate)
	void _852e0e935a(const FGameplayTagContainer Param0, FPredictionKey Param1, F_9b6dc4852d Param2); // Function _852e0e935a // flags 0x00024C40  (FUNC_Net, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Public)
	void _896fdc84d2(UAnimMontage* Param0, FName Param1); // Function _896fdc84d2 // flags 0x80280CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_NetServer, FUNC_NetValidate)
	void _8a961039e8(F_555ee7aec3 Param0, F_5fa052d65f Param1, FPredictionKey Param2); // Function _8a961039e8 // flags 0x80280CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_NetServer, FUNC_NetValidate)
	void _8e5c67716e(const FGameplayTag Param0, FPredictionKey Param1, F_9b6dc4852d Param2); // Function _8e5c67716e // flags 0x00024C40  (FUNC_Net, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Public)
	void _8f9a4e1a5f(F_8f9a4e1a5f Param0); // Function _8f9a4e1a5f // flags 0x80220CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetServer, FUNC_NetValidate)
	TArray<F_a334f7c22d> _8fc4b359d8(FGameplayTagContainer Tags) const; // Function _8fc4b359d8 // flags 0x44020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_Const)
	void _924d0c2621(F_555ee7aec3 Param0, int16_t Param1); // Function _924d0c2621 // flags 0x01080CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_NetClient)
	int32_t _93953091f9(FGameplayTagContainer Tags); // Function _93953091f9 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _97290db5d0(const TArray<FString> Param0); // Function _97290db5d0 // flags 0x80220CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetServer, FUNC_NetValidate)
	TArray<F_a334f7c22d> _9c9534b890(const F_4bb81ebec5& Query) const; // Function _9c9534b890 // flags 0x44420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_Const)
	void _aa72462cfd(F_4bb81ebec5 Query, int32_t NewLevel); // Function _aa72462cfd // flags 0x04020404  (FUNC_BlueprintAuthorityOnly, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	F_a334f7c22d _b4432d14c0(TSubclassOf<UGameplayEffect> GameplayEffectClass, UAbilitySystemComponent* Target, float Level, F_9b6dc4852d Context); // Function _b4432d14c0 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _b47af7b316(const F_283bd777be Param0, FPredictionKey Param1); // Function _b47af7b316 // flags 0x00024C40  (FUNC_Net, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Public)
	bool _b9cce15be8(const FGameplayTag GameplayCueTag) const; // Function _b9cce15be8 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	float _bb021a2329(F_a334f7c22d Handle, FGameplayAttribute Attribute) const; // Function _bb021a2329 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _bd43b61f26(UAnimMontage* Param0, float Param1); // Function _bd43b61f26 // flags 0x80280CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_NetServer, FUNC_NetValidate)
	int32_t _c1402385ac(TSubclassOf<UGameplayEffect> SourceGameplayEffect, UAbilitySystemComponent* OptionalInstigatorFilterComponent, bool bEnforceOnGoingCheck); // Function _c1402385ac // flags 0x14020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	void _c17273ceac(const FGameplayTagContainer Param0, FPredictionKey Param1, F_7e5f2f57c7 Param2); // Function _c17273ceac // flags 0x00024C40  (FUNC_Net, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Public)
	void _c25e5d9a5b(TSubclassOf<UGameplayEffect> GameplayEffect, UAbilitySystemComponent* InstigatorAbilitySystemComponent, int32_t StacksToRemove); // Function _c25e5d9a5b // flags 0x04020404  (FUNC_BlueprintAuthorityOnly, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _c6b55485af(); // Function _c6b55485af // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _cafa54f3a0(F_555ee7aec3 Param0); // Function _cafa54f3a0 // flags 0x01080CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_NetClient)
	void _cf48e4797b(EAbilityGenericReplicatedEvent Param0, F_555ee7aec3 Param1, FPredictionKey Param2, FPredictionKey Param3); // Function _cf48e4797b // flags 0x80220CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetServer, FUNC_NetValidate)
	void _d57e443e71(const FGameplayTagContainer Param0, FPredictionKey Param1, F_7e5f2f57c7 Param2); // Function _d57e443e71 // flags 0x00024C40  (FUNC_Net, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Public)
	void _e90cfcfe9b(); // Function _e90cfcfe9b // flags 0x80220CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetServer, FUNC_NetValidate)
	void _ece88a585a(F_555ee7aec3 Param0, FPredictionKey Param1, F_97382c6367 Param2); // Function _ece88a585a // flags 0x01080CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_NetClient)
};

// Class GameplayAbilities.AbilitySystemGlobals
// Reflected property span: 0x0340 (Inherited: 0x0028)
struct UAbilitySystemGlobals : UObject
{
public:
	FStringClassReference AbilitySystemGlobalsClassName; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_Config, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_38[0x88]; // 0x0038(0x0088)
	FGameplayTag _849d2cf934; // 0x00C0(0x0008)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName ActivateFailIsDeadName; // 0x00C8(0x0008)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGameplayTag _98be54ac32; // 0x00D0(0x0008)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName ActivateFailCooldownName; // 0x00D8(0x0008)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGameplayTag _137d7a08f3; // 0x00E0(0x0008)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName ActivateFailCostName; // 0x00E8(0x0008)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGameplayTag _58305572a0; // 0x00F0(0x0008)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName ActivateFailTagsBlockedName; // 0x00F8(0x0008)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGameplayTag _eebb0b4a9a; // 0x0100(0x0008)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName ActivateFailTagsMissingName; // 0x0108(0x0008)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FGameplayTag _2c8eccc0fb; // 0x0110(0x0008)  (CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName ActivateFailNetworkingName; // 0x0118(0x0008)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t MinimalReplicationTagCountBits; // 0x0120(0x0004)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_124[0x4]; // 0x0124(0x0004)
	F_927ffd419f _4003397774; // 0x0128(0x0010)  (CPF_NativeAccessSpecifierPublic)
	bool bAllowGameplayModEvaluationChannels; // 0x0138(0x0001)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EGameplayModEvaluationChannel DefaultGameplayModEvaluationChannel; // 0x0139(0x0001)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_13A[0x6]; // 0x013A(0x0006)
	FName GameplayModEvaluationChannelAliases[10]; // 0x0140(0x0050)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FStringAssetReference GlobalCurveTableName; // 0x0190(0x0010)  (CPF_ZeroConstructor, CPF_Config, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UCurveTable* _3d4b3ec901; // 0x01A0(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FStringAssetReference GlobalAttributeMetaDataTableName; // 0x01A8(0x0010)  (CPF_ZeroConstructor, CPF_Config, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UDataTable* _0dd572dfc9; // 0x01B8(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FStringAssetReference GlobalAttributeSetDefaultsTableName; // 0x01C0(0x0010)  (CPF_ZeroConstructor, CPF_Config, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<FStringAssetReference> GlobalAttributeSetDefaultsTableNames; // 0x01D0(0x0010)  (CPF_ZeroConstructor, CPF_Config, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<UCurveTable*> _d1561197b2; // 0x01E0(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FStringAssetReference GlobalGameplayCueManagerClass; // 0x01F0(0x0010)  (CPF_ZeroConstructor, CPF_Config, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FStringAssetReference GlobalGameplayCueManagerName; // 0x0200(0x0010)  (CPF_ZeroConstructor, CPF_Config, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<FString> GameplayCueNotifyPaths; // 0x0210(0x0010)  (CPF_ZeroConstructor, CPF_Config, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FStringAssetReference GameplayTagResponseTableName; // 0x0220(0x0010)  (CPF_ZeroConstructor, CPF_Config, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_fcaeb445db* _c287c1eb4f; // 0x0230(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool PredictTargetGameplayEffects; // 0x0238(0x0001)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool ReplicateActivationOwnedTags; // 0x0239(0x0001)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_23A[0x6]; // 0x023A(0x0006)
	UGameplayCueManager* _6631fd2975; // 0x0240(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_248[0xF8]; // 0x0248(0x00F8)

	void ListPlayerAbilities(); // Function ListPlayerAbilities // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ServerActivatePlayerAbility(FString Param0); // Function ServerActivatePlayerAbility // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ServerCancelPlayerAbility(FString Param0); // Function ServerCancelPlayerAbility // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ServerEndPlayerAbility(FString Param0); // Function ServerEndPlayerAbility // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ToggleIgnoreAbilitySystemCooldowns(); // Function ToggleIgnoreAbilitySystemCooldowns // flags 0x00020600  (FUNC_Exec, FUNC_Native, FUNC_Public)
	void ToggleIgnoreAbilitySystemCosts(); // Function ToggleIgnoreAbilitySystemCosts // flags 0x00020600  (FUNC_Exec, FUNC_Native, FUNC_Public)
};

// Class GameplayAbilities.AbilityTask
// Reflected property span: 0x0080 (Inherited: 0x0068)
struct UAbilityTask : UGameplayTask
{
public:
	UGameplayAbility* Ability; // 0x0068(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAbilitySystemComponent* AbilitySystemComponent; // 0x0070(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_78[0x8]; // 0x0078(0x0008)
};

// Class GameplayAbilities.AbilityTask_ApplyRootMotionConstantForce
// Reflected property span: 0x00F0 (Inherited: 0x00B8)
struct UAbilityTask_ApplyRootMotionConstantForce : UAbilityTask_ApplyRootMotion_Base
{
public:
	FMulticastScriptDelegate OnFinish; // 0x00B8(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FVector WorldDirection; // 0x00C8(0x000C)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float Strength; // 0x00D4(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float Duration; // 0x00D8(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _8c55c45be0; // 0x00DC(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_DD[0x3]; // 0x00DD(0x0003)
	UCurveFloat* _4a31c39735; // 0x00E0(0x0008)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _c66ae4e367; // 0x00E8(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_E9[0x7]; // 0x00E9(0x0007)

	static UAbilityTask_ApplyRootMotionConstantForce* _296c8400cf(UGameplayAbility* OwningAbility, FName TaskInstanceName, FVector WorldDirection, float Strength, float Duration, bool bIsAdditive, UCurveFloat* StrengthOverTime, E_74c2aa96c3 VelocityOnFinishMode, FVector SetVelocityOnFinish, float ClampVelocityOnFinish, bool bEnableGravity); // Function _296c8400cf // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_ApplyRootMotionJumpForce
// Reflected property span: 0x0110 (Inherited: 0x00B8)
struct UAbilityTask_ApplyRootMotionJumpForce : UAbilityTask_ApplyRootMotion_Base
{
public:
	FMulticastScriptDelegate OnFinish; // 0x00B8(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnLanded; // 0x00C8(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FRotator Rotation; // 0x00D8(0x000C)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	float Distance; // 0x00E4(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float Height; // 0x00E8(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float Duration; // 0x00EC(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _ae4e6e1ac1; // 0x00F0(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _a8dea60f51; // 0x00F4(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_F5[0x3]; // 0x00F5(0x0003)
	U_e4ed6a5a38* _b4c400bd4b; // 0x00F8(0x0008)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UCurveFloat* _6a29d5adb1; // 0x0100(0x0008)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_108[0x8]; // 0x0108(0x0008)

	void Finish(); // Function Finish // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void OnLandedCallback(const FHitResult& Param0); // Function OnLandedCallback // flags 0x00420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms)
	static UAbilityTask_ApplyRootMotionJumpForce* _cde6fb9299(UGameplayAbility* OwningAbility, FName TaskInstanceName, FRotator Rotation, float Distance, float Height, float Duration, float MinimumLandedTriggerTime, bool bFinishOnLanded, E_74c2aa96c3 VelocityOnFinishMode, FVector SetVelocityOnFinish, float ClampVelocityOnFinish, U_e4ed6a5a38* PathOffsetCurve, UCurveFloat* TimeMappingCurve); // Function _cde6fb9299 // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_ApplyRootMotionMoveToActorForce
// Reflected property span: 0x0130 (Inherited: 0x00B8)
struct UAbilityTask_ApplyRootMotionMoveToActorForce : UAbilityTask_ApplyRootMotion_Base
{
public:
	FMulticastScriptDelegate OnFinished; // 0x00B8(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_C8[0x8]; // 0x00C8(0x0008)
	FVector StartLocation; // 0x00D0(0x000C)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FVector TargetLocation; // 0x00DC(0x000C)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	AActor* TargetActor; // 0x00E8(0x0008)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FVector _ae4d7fd9e3; // 0x00F0(0x000C)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	E_e637ecbafe _725ff47a38; // 0x00FC(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_FD[0x3]; // 0x00FD(0x0003)
	float Duration; // 0x0100(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _f070086fbe; // 0x0104(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _90fa20f744; // 0x0105(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EMovementMode _4c276aa641; // 0x0106(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _3333a18c26; // 0x0107(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_e4ed6a5a38* _b4c400bd4b; // 0x0108(0x0008)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UCurveFloat* _6a29d5adb1; // 0x0110(0x0008)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UCurveFloat* _0bd93f592f; // 0x0118(0x0008)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UCurveFloat* _b9b4c49ff2; // 0x0120(0x0008)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_128[0x8]; // 0x0128(0x0008)

	void OnRep_TargetLocation(); // Function OnRep_TargetLocation // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	static UAbilityTask_ApplyRootMotionMoveToActorForce* _912d659b9d(UGameplayAbility* OwningAbility, FName TaskInstanceName, F_f20d318f15 TargetDataHandle, int32_t TargetDataIndex, int32_t TargetActorIndex, FVector TargetLocationOffset, E_e637ecbafe OffsetAlignment, float Duration, UCurveFloat* TargetLerpSpeedHorizontal, UCurveFloat* TargetLerpSpeedVertical, bool bSetNewMovementMode, EMovementMode MovementMode, bool bRestrictSpeedToExpected, U_e4ed6a5a38* PathOffsetCurve, UCurveFloat* TimeMappingCurve, E_74c2aa96c3 VelocityOnFinishMode, FVector SetVelocityOnFinish, float ClampVelocityOnFinish, bool bDisableDestinationReachedInterrupt); // Function _912d659b9d // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static UAbilityTask_ApplyRootMotionMoveToActorForce* _bef99fc563(UGameplayAbility* OwningAbility, FName TaskInstanceName, AActor* TargetActor, FVector TargetLocationOffset, E_e637ecbafe OffsetAlignment, float Duration, UCurveFloat* TargetLerpSpeedHorizontal, UCurveFloat* TargetLerpSpeedVertical, bool bSetNewMovementMode, EMovementMode MovementMode, bool bRestrictSpeedToExpected, U_e4ed6a5a38* PathOffsetCurve, UCurveFloat* TimeMappingCurve, E_74c2aa96c3 VelocityOnFinishMode, FVector SetVelocityOnFinish, float ClampVelocityOnFinish, bool bDisableDestinationReachedInterrupt); // Function _bef99fc563 // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void _f92b75779e(AActor* Param0, AActor* Param1); // Function _f92b75779e // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
};

// Class GameplayAbilities.AbilityTask_ApplyRootMotionMoveToForce
// Reflected property span: 0x0108 (Inherited: 0x00B8)
struct UAbilityTask_ApplyRootMotionMoveToForce : UAbilityTask_ApplyRootMotion_Base
{
public:
	FMulticastScriptDelegate OnTimedOut; // 0x00B8(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnTimedOutAndDestinationReached; // 0x00C8(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FVector StartLocation; // 0x00D8(0x000C)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FVector TargetLocation; // 0x00E4(0x000C)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float Duration; // 0x00F0(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _90fa20f744; // 0x00F4(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EMovementMode _4c276aa641; // 0x00F5(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _3333a18c26; // 0x00F6(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_F7[0x1]; // 0x00F7(0x0001)
	U_e4ed6a5a38* _b4c400bd4b; // 0x00F8(0x0008)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_100[0x8]; // 0x0100(0x0008)

	static UAbilityTask_ApplyRootMotionMoveToForce* _41f5e0f2c4(UGameplayAbility* OwningAbility, FName TaskInstanceName, FVector TargetLocation, float Duration, bool bSetNewMovementMode, EMovementMode MovementMode, bool bRestrictSpeedToExpected, U_e4ed6a5a38* PathOffsetCurve, E_74c2aa96c3 VelocityOnFinishMode, FVector SetVelocityOnFinish, float ClampVelocityOnFinish); // Function _41f5e0f2c4 // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_ApplyRootMotionRadialForce
// Reflected property span: 0x0110 (Inherited: 0x00B8)
struct UAbilityTask_ApplyRootMotionRadialForce : UAbilityTask_ApplyRootMotion_Base
{
public:
	FMulticastScriptDelegate OnFinish; // 0x00B8(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FVector Location; // 0x00C8(0x000C)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_D4[0x4]; // 0x00D4(0x0004)
	AActor* _a38a1ab9f4; // 0x00D8(0x0008)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float Strength; // 0x00E0(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float Duration; // 0x00E4(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float Radius; // 0x00E8(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _01c874cf1b; // 0x00EC(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _8c55c45be0; // 0x00ED(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _fe34a0f166; // 0x00EE(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_EF[0x1]; // 0x00EF(0x0001)
	UCurveFloat* _bc9354adb5; // 0x00F0(0x0008)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UCurveFloat* _4a31c39735; // 0x00F8(0x0008)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _cf94aa32d5; // 0x0100(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_101[0x3]; // 0x0101(0x0003)
	FRotator _8fb46632d4; // 0x0104(0x000C)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)

	static UAbilityTask_ApplyRootMotionRadialForce* _8a8b9ff3b3(UGameplayAbility* OwningAbility, FName TaskInstanceName, FVector Location, AActor* LocationActor, float Strength, float Duration, float Radius, bool bIsPush, bool bIsAdditive, bool bNoZForce, UCurveFloat* StrengthDistanceFalloff, UCurveFloat* StrengthOverTime, bool bUseFixedWorldDirection, FRotator FixedWorldDirection, E_74c2aa96c3 VelocityOnFinishMode, FVector SetVelocityOnFinish, float ClampVelocityOnFinish); // Function _8a8b9ff3b3 // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_ApplyRootMotion_Base
// Reflected property span: 0x00B8 (Inherited: 0x0080)
struct UAbilityTask_ApplyRootMotion_Base : UAbilityTask
{
public:
	FName _fed1cf4485; // 0x0080(0x0008)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	E_74c2aa96c3 _43683b3f4d; // 0x0088(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_89[0x3]; // 0x0089(0x0003)
	FVector _39b011be57; // 0x008C(0x000C)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _7aa3e7d5ac; // 0x0098(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_9C[0x4]; // 0x009C(0x0004)
	UCharacterMovementComponent* MovementComponent; // 0x00A0(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_A8[0x10]; // 0x00A8(0x0010)
};

// Class GameplayAbilities.AbilityTask_MoveToLocation
// Reflected property span: 0x00C8 (Inherited: 0x0080)
struct UAbilityTask_MoveToLocation : UAbilityTask
{
public:
	FMulticastScriptDelegate OnTargetLocationReached; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_90[0x4]; // 0x0090(0x0004)
	FVector StartLocation; // 0x0094(0x000C)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FVector TargetLocation; // 0x00A0(0x000C)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _751e61d269; // 0x00AC(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_B0[0x8]; // 0x00B0(0x0008)
	UCurveFloat* _726922926d; // 0x00B8(0x0008)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_e4ed6a5a38* _c9ea0276a6; // 0x00C0(0x0008)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)

	static UAbilityTask_MoveToLocation* MoveToLocation(UGameplayAbility* OwningAbility, FName TaskInstanceName, FVector Location, float Duration, UCurveFloat* OptionalInterpolationCurve, U_e4ed6a5a38* OptionalVectorInterpolationCurve); // Function MoveToLocation // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_NetworkSyncPoint
// Reflected property span: 0x0098 (Inherited: 0x0080)
struct UAbilityTask_NetworkSyncPoint : UAbilityTask
{
public:
	FMulticastScriptDelegate OnSync; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_90[0x8]; // 0x0090(0x0008)

	static UAbilityTask_NetworkSyncPoint* _164947886d(UGameplayAbility* OwningAbility, E_18721d6ec6 SyncType); // Function _164947886d // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	void _fc050289c8(); // Function _fc050289c8 // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
};

// Class GameplayAbilities.AbilityTask_PlayMontageAndWait
// Reflected property span: 0x0170 (Inherited: 0x0080)
struct UAbilityTask_PlayMontageAndWait : UAbilityTask
{
public:
	FMulticastScriptDelegate OnCompleted; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnBlendOut; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnInterrupted; // 0x00A0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnCancelled; // 0x00B0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_C0[0x88]; // 0x00C0(0x0088)
	UAnimMontage* _f9f0acf198; // 0x0148(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float _c8a736c9dc; // 0x0150(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_154[0x4]; // 0x0154(0x0004)
	FName _f5366d9d20; // 0x0158(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float _92b4184f3f; // 0x0160(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float _53b0ebcca4; // 0x0164(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool _86c4575708; // 0x0168(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_169[0x7]; // 0x0169(0x0007)

	void OnMontageEnded(UAnimMontage* Param0, bool Param1); // Function OnMontageEnded // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	void _2deded8731(); // Function _2deded8731 // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	void _81cb4c6da7(UAnimMontage* Param0, bool Param1); // Function _81cb4c6da7 // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	static UAbilityTask_PlayMontageAndWait* _ce462ef52c(UGameplayAbility* OwningAbility, FName TaskInstanceName, UAnimMontage* MontageToPlay, float Rate, FName StartSection, bool bStopWhenAbilityEnds, float AnimRootMotionTranslationScale, float StartTimeSeconds); // Function _ce462ef52c // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_Repeat
// Reflected property span: 0x00B8 (Inherited: 0x0080)
struct UAbilityTask_Repeat : UAbilityTask
{
public:
	FMulticastScriptDelegate OnPerformAction; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnFinished; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_A0[0x18]; // 0x00A0(0x0018)

	static UAbilityTask_Repeat* RepeatAction(UGameplayAbility* OwningAbility, float TimeBetweenActions, int32_t TotalActionCount); // Function RepeatAction // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_SpawnActor
// Reflected property span: 0x00C8 (Inherited: 0x0080)
struct UAbilityTask_SpawnActor : UAbilityTask
{
public:
	FMulticastScriptDelegate SUCCESS; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate DidNotSpawn; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_A0[0x28]; // 0x00A0(0x0028)

	bool BeginSpawningActor(UGameplayAbility* OwningAbility, F_f20d318f15 TargetData, TSubclassOf<AActor> Class, AActor*& SpawnedActor); // Function BeginSpawningActor // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void FinishSpawningActor(UGameplayAbility* OwningAbility, F_f20d318f15 TargetData, AActor* SpawnedActor); // Function FinishSpawningActor // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	static UAbilityTask_SpawnActor* SpawnActor(UGameplayAbility* OwningAbility, F_f20d318f15 TargetData, TSubclassOf<AActor> Class); // Function SpawnActor // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_StartAbilityState
// Reflected property span: 0x00B8 (Inherited: 0x0080)
struct UAbilityTask_StartAbilityState : UAbilityTask
{
public:
	FMulticastScriptDelegate OnStateEnded; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnStateInterrupted; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_A0[0x18]; // 0x00A0(0x0018)

	static UAbilityTask_StartAbilityState* _8d5f5f365a(UGameplayAbility* OwningAbility, FName StateName, bool bEndCurrentState); // Function _8d5f5f365a // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_VisualizeTargeting
// Reflected property span: 0x00A8 (Inherited: 0x0080)
struct UAbilityTask_VisualizeTargeting : UAbilityTask
{
public:
	FMulticastScriptDelegate TimeElapsed; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_90[0x18]; // 0x0090(0x0018)

	bool BeginSpawningActor(UGameplayAbility* OwningAbility, TSubclassOf<AGameplayAbilityTargetActor> Class, AGameplayAbilityTargetActor*& SpawnedActor); // Function BeginSpawningActor // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void FinishSpawningActor(UGameplayAbility* OwningAbility, AGameplayAbilityTargetActor* SpawnedActor); // Function FinishSpawningActor // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	static UAbilityTask_VisualizeTargeting* _525e4df06c(UGameplayAbility* OwningAbility, TSubclassOf<AGameplayAbilityTargetActor> Class, FName TaskInstanceName, float Duration); // Function _525e4df06c // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static UAbilityTask_VisualizeTargeting* _bb9c8f23c0(UGameplayAbility* OwningAbility, AGameplayAbilityTargetActor* TargetActor, FName TaskInstanceName, float Duration); // Function _bb9c8f23c0 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_WaitAbilityActivate
// Reflected property span: 0x0180 (Inherited: 0x0080)
struct UAbilityTask_WaitAbilityActivate : UAbilityTask
{
public:
	FMulticastScriptDelegate OnActivate; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_90[0xF0]; // 0x0090(0x00F0)

	static UAbilityTask_WaitAbilityActivate* _273cd81643(UGameplayAbility* OwningAbility, FGameplayTag WithTag, FGameplayTag WithoutTag, bool IncludeTriggeredAbilities, bool TriggerOnce); // Function _273cd81643 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static UAbilityTask_WaitAbilityActivate* _671c5251ab(UGameplayAbility* OwningAbility, F_13b076e9a8 TagRequirements, bool IncludeTriggeredAbilities, bool TriggerOnce); // Function _671c5251ab // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	void _ca4de30644(UGameplayAbility* Param0); // Function _ca4de30644 // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	static UAbilityTask_WaitAbilityActivate* _d1bf12e85c(UGameplayAbility* OwningAbility, FGameplayTagQuery Query, bool IncludeTriggeredAbilities, bool TriggerOnce); // Function _d1bf12e85c // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_WaitAbilityCommit
// Reflected property span: 0x00F8 (Inherited: 0x0080)
struct UAbilityTask_WaitAbilityCommit : UAbilityTask
{
public:
	FMulticastScriptDelegate OnCommit; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_90[0x68]; // 0x0090(0x0068)

	static UAbilityTask_WaitAbilityCommit* _6d89f29bf7(UGameplayAbility* OwningAbility, FGameplayTag WithTag, FGameplayTag WithoutTage, bool TriggerOnce); // Function _6d89f29bf7 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	void _82731d49fc(UGameplayAbility* Param0); // Function _82731d49fc // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	static UAbilityTask_WaitAbilityCommit* _b3b9eec94f(UGameplayAbility* OwningAbility, FGameplayTagQuery Query, bool TriggerOnce); // Function _b3b9eec94f // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_WaitAttributeChange
// Reflected property span: 0x00E0 (Inherited: 0x0080)
struct UAbilityTask_WaitAttributeChange : UAbilityTask
{
public:
	FMulticastScriptDelegate OnChange; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_90[0x48]; // 0x0090(0x0048)
	UAbilitySystemComponent* _8aae189894; // 0x00D8(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)

	static UAbilityTask_WaitAttributeChange* _6c04ed3090(UGameplayAbility* OwningAbility, FGameplayAttribute Attribute, FGameplayTag WithSrcTag, FGameplayTag WithoutSrcTag, bool TriggerOnce, AActor* OptionalExternalOwner); // Function _6c04ed3090 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static UAbilityTask_WaitAttributeChange* _8b6292bd36(UGameplayAbility* OwningAbility, FGameplayAttribute InAttribute, FGameplayTag InWithTag, FGameplayTag InWithoutTag, EWaitAttributeChangeComparison InComparisonType, float InComparisonValue, bool TriggerOnce, AActor* OptionalExternalOwner); // Function _8b6292bd36 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_WaitAttributeChangeRatioThreshold
// Reflected property span: 0x0110 (Inherited: 0x0080)
struct UAbilityTask_WaitAttributeChangeRatioThreshold : UAbilityTask
{
public:
	FMulticastScriptDelegate OnChange; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_90[0x78]; // 0x0090(0x0078)
	UAbilitySystemComponent* _8aae189894; // 0x0108(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)

	static UAbilityTask_WaitAttributeChangeRatioThreshold* _0e73bc642e(UGameplayAbility* OwningAbility, FGameplayAttribute AttributeNumerator, FGameplayAttribute AttributeDenominator, EWaitAttributeChangeComparison ComparisonType, float ComparisonValue, bool bTriggerOnce, AActor* OptionalExternalOwner); // Function _0e73bc642e // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_WaitAttributeChangeThreshold
// Reflected property span: 0x00D8 (Inherited: 0x0080)
struct UAbilityTask_WaitAttributeChangeThreshold : UAbilityTask
{
public:
	FMulticastScriptDelegate OnChange; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_90[0x40]; // 0x0090(0x0040)
	UAbilitySystemComponent* _8aae189894; // 0x00D0(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)

	static UAbilityTask_WaitAttributeChangeThreshold* _777d2dc034(UGameplayAbility* OwningAbility, FGameplayAttribute Attribute, EWaitAttributeChangeComparison ComparisonType, float ComparisonValue, bool bTriggerOnce, AActor* OptionalExternalOwner); // Function _777d2dc034 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_WaitCancel
// Reflected property span: 0x0098 (Inherited: 0x0080)
struct UAbilityTask_WaitCancel : UAbilityTask
{
public:
	FMulticastScriptDelegate OnCancel; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_90[0x8]; // 0x0090(0x0008)

	void OnLocalCancelCallback(); // Function OnLocalCancelCallback // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	void _15e20d53fc(); // Function _15e20d53fc // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	static UAbilityTask_WaitCancel* _6e83de60f0(UGameplayAbility* OwningAbility); // Function _6e83de60f0 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_WaitConfirm
// Reflected property span: 0x00A0 (Inherited: 0x0080)
struct UAbilityTask_WaitConfirm : UAbilityTask
{
public:
	FMulticastScriptDelegate OnConfirm; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_90[0x10]; // 0x0090(0x0010)

	void OnConfirmCallback(UGameplayAbility* Param0); // Function OnConfirmCallback // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	static UAbilityTask_WaitConfirm* _376210700c(UGameplayAbility* OwningAbility); // Function _376210700c // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_WaitConfirmCancel
// Reflected property span: 0x00A8 (Inherited: 0x0080)
struct UAbilityTask_WaitConfirmCancel : UAbilityTask
{
public:
	FMulticastScriptDelegate OnConfirm; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnCancel; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_A0[0x8]; // 0x00A0(0x0008)

	void OnConfirmCallback(); // Function OnConfirmCallback // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	void OnLocalCancelCallback(); // Function OnLocalCancelCallback // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	void OnLocalConfirmCallback(); // Function OnLocalConfirmCallback // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	void _15e20d53fc(); // Function _15e20d53fc // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	static UAbilityTask_WaitConfirmCancel* _d9bfcd430e(UGameplayAbility* OwningAbility); // Function _d9bfcd430e // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_WaitDelay
// Reflected property span: 0x0098 (Inherited: 0x0080)
struct UAbilityTask_WaitDelay : UAbilityTask
{
public:
	FMulticastScriptDelegate OnFinish; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_90[0x8]; // 0x0090(0x0008)

	static UAbilityTask_WaitDelay* WaitDelay(UGameplayAbility* OwningAbility, float Time); // Function WaitDelay // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_WaitGameplayEffectApplied
// Reflected property span: 0x0248 (Inherited: 0x0080)
struct UAbilityTask_WaitGameplayEffectApplied : UAbilityTask
{
public:
	char pad_80[0x1B8]; // 0x0080(0x01B8)
	UAbilitySystemComponent* _8aae189894; // 0x0238(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_240[0x8]; // 0x0240(0x0008)

	void _1e8899a9e0(UAbilitySystemComponent* Param0, const F_e22223d2fd& Param1, F_a334f7c22d Param2); // Function _1e8899a9e0 // flags 0x00420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms)
};

// Class GameplayAbilities.AbilityTask_WaitGameplayEffectApplied_Self
// Reflected property span: 0x0268 (Inherited: 0x0248)
struct UAbilityTask_WaitGameplayEffectApplied_Self : UAbilityTask_WaitGameplayEffectApplied
{
public:
	FMulticastScriptDelegate OnApplied; // 0x0248(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_258[0x10]; // 0x0258(0x0010)

	static UAbilityTask_WaitGameplayEffectApplied_Self* _b2c8ca7281(UGameplayAbility* OwningAbility, const F_5ccbe9e868 SourceFilter, FGameplayTagQuery SourceTagQuery, FGameplayTagQuery TargetTagQuery, bool TriggerOnce, AActor* OptionalExternalOwner, bool ListenForPeriodicEffect); // Function _b2c8ca7281 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static UAbilityTask_WaitGameplayEffectApplied_Self* _e4b4c3c1e4(UGameplayAbility* OwningAbility, const F_5ccbe9e868 SourceFilter, F_13b076e9a8 SourceTagRequirements, F_13b076e9a8 TargetTagRequirements, bool TriggerOnce, AActor* OptionalExternalOwner, bool ListenForPeriodicEffect); // Function _e4b4c3c1e4 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_WaitGameplayEffectApplied_Target
// Reflected property span: 0x0268 (Inherited: 0x0248)
struct UAbilityTask_WaitGameplayEffectApplied_Target : UAbilityTask_WaitGameplayEffectApplied
{
public:
	FMulticastScriptDelegate OnApplied; // 0x0248(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_258[0x10]; // 0x0258(0x0010)

	static UAbilityTask_WaitGameplayEffectApplied_Target* _56a53af68a(UGameplayAbility* OwningAbility, const F_5ccbe9e868 SourceFilter, FGameplayTagQuery SourceTagQuery, FGameplayTagQuery TargetTagQuery, bool TriggerOnce, AActor* OptionalExternalOwner, bool ListenForPeriodicEffect); // Function _56a53af68a // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static UAbilityTask_WaitGameplayEffectApplied_Target* _d6294cb046(UGameplayAbility* OwningAbility, const F_5ccbe9e868 TargetFilter, F_13b076e9a8 SourceTagRequirements, F_13b076e9a8 TargetTagRequirements, bool TriggerOnce, AActor* OptionalExternalOwner, bool ListenForPeriodicEffects); // Function _d6294cb046 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_WaitGameplayEffectBlockedImmunity
// Reflected property span: 0x01B8 (Inherited: 0x0080)
struct UAbilityTask_WaitGameplayEffectBlockedImmunity : UAbilityTask
{
public:
	FMulticastScriptDelegate bLocked; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_90[0x118]; // 0x0090(0x0118)
	UAbilitySystemComponent* _8aae189894; // 0x01A8(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_1B0[0x8]; // 0x01B0(0x0008)

	static UAbilityTask_WaitGameplayEffectBlockedImmunity* _1c8274e98a(UGameplayAbility* OwningAbility, F_13b076e9a8 SourceTagRequirements, F_13b076e9a8 TargetTagRequirements, AActor* OptionalExternalTarget, bool OnlyTriggerOnce); // Function _1c8274e98a // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_WaitGameplayEffectRemoved
// Reflected property span: 0x00C0 (Inherited: 0x0080)
struct UAbilityTask_WaitGameplayEffectRemoved : UAbilityTask
{
public:
	FMulticastScriptDelegate OnRemoved; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate InvalidHandle; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_A0[0x20]; // 0x00A0(0x0020)

	static UAbilityTask_WaitGameplayEffectRemoved* _267ee2235f(UGameplayAbility* OwningAbility, F_a334f7c22d Handle); // Function _267ee2235f // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	void _2e6a67b436(const F_f93648308e& Param0); // Function _2e6a67b436 // flags 0x00420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms)
};

// Class GameplayAbilities.AbilityTask_WaitGameplayEffectStackChange
// Reflected property span: 0x00B8 (Inherited: 0x0080)
struct UAbilityTask_WaitGameplayEffectStackChange : UAbilityTask
{
public:
	FMulticastScriptDelegate OnChange; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate InvalidHandle; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_A0[0x18]; // 0x00A0(0x0018)

	static UAbilityTask_WaitGameplayEffectStackChange* _d8ec7a9194(UGameplayAbility* OwningAbility, F_a334f7c22d Handle); // Function _d8ec7a9194 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	void _e514bc2928(F_a334f7c22d Param0, int32_t Param1, int32_t Param2); // Function _e514bc2928 // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
};

// Class GameplayAbilities.AbilityTask_WaitGameplayEvent
// Reflected property span: 0x00B0 (Inherited: 0x0080)
struct UAbilityTask_WaitGameplayEvent : UAbilityTask
{
public:
	FMulticastScriptDelegate EventReceived; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_90[0x8]; // 0x0090(0x0008)
	UAbilitySystemComponent* _374e2ba989; // 0x0098(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A0[0x10]; // 0x00A0(0x0010)

	static UAbilityTask_WaitGameplayEvent* _0cf0837149(UGameplayAbility* OwningAbility, FGameplayTag EventTag, AActor* OptionalExternalTarget, bool OnlyTriggerOnce, bool OnlyMatchExact); // Function _0cf0837149 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_WaitGameplayTag
// Reflected property span: 0x00A8 (Inherited: 0x0080)
struct UAbilityTask_WaitGameplayTag : UAbilityTask
{
public:
	char pad_80[0x10]; // 0x0080(0x0010)
	UAbilitySystemComponent* _374e2ba989; // 0x0090(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_98[0x10]; // 0x0098(0x0010)

	void _f8e2dcff39(const FGameplayTag Param0, int32_t Param1); // Function _f8e2dcff39 // flags 0x00020400  (FUNC_Native, FUNC_Public)
};

// Class GameplayAbilities.AbilityTask_WaitGameplayTagAdded
// Reflected property span: 0x00B8 (Inherited: 0x00A8)
struct UAbilityTask_WaitGameplayTagAdded : UAbilityTask_WaitGameplayTag
{
public:
	FMulticastScriptDelegate Added; // 0x00A8(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)

	static UAbilityTask_WaitGameplayTagAdded* _385c09fca6(UGameplayAbility* OwningAbility, FGameplayTag Tag, AActor* InOptionalExternalTarget, bool OnlyTriggerOnce); // Function _385c09fca6 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_WaitGameplayTagRemoved
// Reflected property span: 0x00B8 (Inherited: 0x00A8)
struct UAbilityTask_WaitGameplayTagRemoved : UAbilityTask_WaitGameplayTag
{
public:
	FMulticastScriptDelegate Removed; // 0x00A8(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)

	static UAbilityTask_WaitGameplayTagRemoved* _29fdde005a(UGameplayAbility* OwningAbility, FGameplayTag Tag, AActor* InOptionalExternalTarget, bool OnlyTriggerOnce); // Function _29fdde005a // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_WaitInputPress
// Reflected property span: 0x00A0 (Inherited: 0x0080)
struct UAbilityTask_WaitInputPress : UAbilityTask
{
public:
	FMulticastScriptDelegate OnPress; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_90[0x10]; // 0x0090(0x0010)

	static UAbilityTask_WaitInputPress* _51731d997d(UGameplayAbility* OwningAbility, bool bTestAlreadyPressed); // Function _51731d997d // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	void _5ac7282784(); // Function _5ac7282784 // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
};

// Class GameplayAbilities.AbilityTask_WaitInputRelease
// Reflected property span: 0x00A0 (Inherited: 0x0080)
struct UAbilityTask_WaitInputRelease : UAbilityTask
{
public:
	FMulticastScriptDelegate OnRelease; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_90[0x10]; // 0x0090(0x0010)

	static UAbilityTask_WaitInputRelease* _1785646792(UGameplayAbility* OwningAbility, bool bTestAlreadyReleased); // Function _1785646792 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	void _9fbc0c75e5(); // Function _9fbc0c75e5 // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
};

// Class GameplayAbilities.AbilityTask_WaitMovementModeChange
// Reflected property span: 0x00A0 (Inherited: 0x0080)
struct UAbilityTask_WaitMovementModeChange : UAbilityTask
{
public:
	FMulticastScriptDelegate OnChange; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_90[0x10]; // 0x0090(0x0010)

	void OnMovementModeChange(ACharacter* Param0, EMovementMode Param1, uint8_t Param2); // Function OnMovementModeChange // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	static UAbilityTask_WaitMovementModeChange* _d919e9e9bc(UGameplayAbility* OwningAbility, EMovementMode NewMode); // Function _d919e9e9bc // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_WaitOverlap
// Reflected property span: 0x0090 (Inherited: 0x0080)
struct UAbilityTask_WaitOverlap : UAbilityTask
{
public:
	FMulticastScriptDelegate OnOverlap; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)

	void OnHitCallback(UPrimitiveComponent* Param0, AActor* Param1, UPrimitiveComponent* Param2, FVector Param3, const FHitResult& Param4); // Function OnHitCallback // flags 0x00C20401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults)
	static UAbilityTask_WaitOverlap* _c75e8dd6da(UGameplayAbility* OwningAbility); // Function _c75e8dd6da // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AbilityTask_WaitTargetData
// Reflected property span: 0x00C0 (Inherited: 0x0080)
struct UAbilityTask_WaitTargetData : UAbilityTask
{
public:
	FMulticastScriptDelegate ValidData; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate Cancelled; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<AGameplayAbilityTargetActor> TargetClass; // 0x00A0(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	AGameplayAbilityTargetActor* TargetActor; // 0x00A8(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_B0[0x10]; // 0x00B0(0x0010)

	bool BeginSpawningActor(UGameplayAbility* OwningAbility, TSubclassOf<AGameplayAbilityTargetActor> Class, AGameplayAbilityTargetActor*& SpawnedActor); // Function BeginSpawningActor // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void FinishSpawningActor(UGameplayAbility* OwningAbility, AGameplayAbilityTargetActor* SpawnedActor); // Function FinishSpawningActor // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _591331471c(const F_f20d318f15& Param0); // Function _591331471c // flags 0x00420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms)
	static UAbilityTask_WaitTargetData* _5a733dca4e(UGameplayAbility* OwningAbility, FName TaskInstanceName, EGameplayTargetingConfirmation ConfirmationType, TSubclassOf<AGameplayAbilityTargetActor> Class); // Function _5a733dca4e // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static UAbilityTask_WaitTargetData* _9ba46a9f0f(UGameplayAbility* OwningAbility, FName TaskInstanceName, EGameplayTargetingConfirmation ConfirmationType, AGameplayAbilityTargetActor* TargetActor); // Function _9ba46a9f0f // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	void _9f146d2820(const F_f20d318f15& Param0); // Function _9f146d2820 // flags 0x00420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms)
	void _ab57c6947f(const F_f20d318f15& Param0, FGameplayTag Param1); // Function _ab57c6947f // flags 0x00420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms)
	void _f4c4b645b6(); // Function _f4c4b645b6 // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
};

// Class GameplayAbilities.AbilityTask_WaitVelocityChange
// Reflected property span: 0x00A8 (Inherited: 0x0080)
struct UAbilityTask_WaitVelocityChange : UAbilityTask
{
public:
	FMulticastScriptDelegate OnVelocityChage; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	UMovementComponent* _bbc2e22bfe; // 0x0090(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_98[0x10]; // 0x0098(0x0010)

	static UAbilityTask_WaitVelocityChange* _6117718aba(UGameplayAbility* OwningAbility, FVector Direction, float MinimumMagnitude); // Function _6117718aba // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.AdditionalEffectsGameplayEffectComponent
// Reflected property span: 0x0070 (Inherited: 0x0028)
struct UAdditionalEffectsGameplayEffectComponent : UGameplayEffectComponent
{
public:
	bool bOnApplicationCopyDataFromOriginalSpec; // 0x0028(0x0001)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29[0x7]; // 0x0029(0x0007)
	TArray<F_06f4c25f70> OnApplicationGameplayEffects; // 0x0030(0x0010)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TArray<TSubclassOf<UGameplayEffect>> OnCompleteAlways; // 0x0040(0x0010)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
	TArray<TSubclassOf<UGameplayEffect>> OnCompleteNormal; // 0x0050(0x0010)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
	TArray<TSubclassOf<UGameplayEffect>> OnCompletePrematurely; // 0x0060(0x0010)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
};

// Class GameplayAbilities.AssetTagsGameplayEffectComponent
// Reflected property span: 0x0088 (Inherited: 0x0028)
struct UAssetTagsGameplayEffectComponent : UGameplayEffectComponent
{
public:
	F_48ecd5d96f InheritableAssetTags; // 0x0028(0x0060)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPrivate)
};

// Class GameplayAbilities.AttributeSet
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct UAttributeSet : UObject
{
public:
	char pad_28[0x8]; // 0x0028(0x0008)
};

// Class GameplayAbilities.BlockAbilityTagsGameplayEffectComponent
// Reflected property span: 0x0088 (Inherited: 0x0028)
struct UBlockAbilityTagsGameplayEffectComponent : UGameplayEffectComponent
{
public:
	F_48ecd5d96f InheritableBlockedAbilityTagsContainer; // 0x0028(0x0060)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPrivate)
};

// Class GameplayAbilities.GameplayAbility
// Reflected property span: 0x0570 (Inherited: 0x0028)
struct UGameplayAbility : UObject
{
public:
	char pad_28[0x238]; // 0x0028(0x0238)
	FGameplayTagContainer _7b6600d44b; // 0x0260(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	bool _f1276d2777; // 0x0280(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _9422eb627e; // 0x0281(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_282[0x4]; // 0x0282(0x0004)
	E_27af9bd997 _37a81d5f95; // 0x0286(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	E_1ce9ce95f0 _66ca95a881; // 0x0287(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _a8fb59aa6a; // 0x0288(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _ecb4292465; // 0x0289(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_28A[0x6]; // 0x028A(0x0006)
	F_5fa052d65f CurrentActivationInfo; // 0x0290(0x0020)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	F_97382c6367 CurrentEventData; // 0x02B0(0x00B0)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	EGameplayAbilityNetExecutionPolicy _6e67d50cdd; // 0x0360(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EGameplayAbilityNetSecurityPolicy _f37c71c8c4; // 0x0361(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_362[0x6]; // 0x0362(0x0006)
	TSubclassOf<UGameplayEffect> _ba2b37646c; // 0x0368(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<F_b4f97e3c9e> _5add8b450f; // 0x0370(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<UGameplayEffect> _04632cb538; // 0x0380(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FGameplayTagContainer _5c9f88f6ff; // 0x0388(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FGameplayTagContainer _e5a155902f; // 0x03A8(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FGameplayTagContainer _bc45da8d05; // 0x03C8(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FGameplayTagContainer _1e265f863e; // 0x03E8(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FGameplayTagContainer _899cdb7f77; // 0x0408(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FGameplayTagContainer _245c4814dd; // 0x0428(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FGameplayTagContainer _9eaca6d7a1; // 0x0448(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FGameplayTagContainer _6bf1012bea; // 0x0468(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FGameplayTagContainer _005c51892a; // 0x0488(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_4A8[0x20]; // 0x04A8(0x0020)
	TArray<UGameplayTask*> _b691f8bb18; // 0x04C8(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_4D8[0x10]; // 0x04D8(0x0010)
	UAnimMontage* _24b596e696; // 0x04E8(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4F0[0x60]; // 0x04F0(0x0060)
	bool _3d3be9aafa; // 0x0550(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _4ef3a951eb; // 0x0551(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _e74d9b97e4; // 0x0552(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _0b64bc4a18; // 0x0553(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_554[0x14]; // 0x0554(0x0014)
	bool bMarkPendingKillOnAbilityEnd; // 0x0568(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_569[0x7]; // 0x0569(0x0007)

	int32_t GetAbilityLevel() const; // Function GetAbilityLevel // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	float GetCooldownTimeRemaining() const; // Function GetCooldownTimeRemaining // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void K2_ActivateAbility(); // Function K2_ActivateAbility // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void K2_ActivateAbilityFromEvent(const F_97382c6367& EventData); // Function K2_ActivateAbilityFromEvent // flags 0x08480800  (FUNC_Event, FUNC_Protected, FUNC_HasOutParms, FUNC_BlueprintEvent)
	bool K2_CanActivateAbility(F_2c30184faf ActorInfo, const F_555ee7aec3 Handle, FGameplayTagContainer& RelevantTags) const; // Function K2_CanActivateAbility // flags 0x48480800  (FUNC_Event, FUNC_Protected, FUNC_HasOutParms, FUNC_BlueprintEvent, FUNC_Const)
	void K2_CommitExecute(); // Function K2_CommitExecute // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void K2_OnEndAbility(bool bWasCancelled); // Function K2_OnEndAbility // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	bool K2_ShouldAbilityRespondToEvent(F_2c30184faf ActorInfo, F_97382c6367 Payload) const; // Function K2_ShouldAbilityRespondToEvent // flags 0x48080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent, FUNC_Const)
	void _08e84b771c(FGameplayTagContainer WithAssetTags, int32_t StacksToRemove); // Function _08e84b771c // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	UAnimMontage* _0bf2d6b0f0() const; // Function _0bf2d6b0f0 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _0d964ff57b(); // Function _0d964ff57b // flags 0x04080400  (FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void _0dd5ef9975(F_a334f7c22d Handle, int32_t StacksToRemove); // Function _0dd5ef9975 // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void _0fcc08aa2d(float OverrideBlendOutTime); // Function _0fcc08aa2d // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	F_2c30184faf _0fdce55f73() const; // Function _0fdce55f73 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _152d034fee(FGameplayTag GameplayCueTag, F_9b6dc4852d Context, bool bRemoveOnAbilityEnd); // Function _152d034fee // flags 0x04080400  (FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	UAbilitySystemComponent* _1cfc4101e1() const; // Function _1cfc4101e1 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	F_9b6dc4852d _2a53e50cbf() const; // Function _2a53e50cbf // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	AActor* _2af9556155() const; // Function _2af9556155 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	F_9b6dc4852d _2e507af3f2(F_f20d318f15 OptionalTargetData) const; // Function _2e507af3f2 // flags 0x54020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _303738d67d(FName SectionName); // Function _303738d67d // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	UObject* _31d6239247() const; // Function _31d6239247 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _42937dfb10(FName FromSectionName, FName ToSectionName); // Function _42937dfb10 // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	TArray<F_a334f7c22d> _4456e067c9(const F_871293de0f EffectSpecHandle, F_f20d318f15 TargetData); // Function _4456e067c9 // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	F_871293de0f _49aff7c9dd(TSubclassOf<UGameplayEffect> GameplayEffectClass, float Level) const; // Function _49aff7c9dd // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _4b8b920fb8(FName InstanceName, bool bEndTask); // Function _4b8b920fb8 // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void _4c4586c979(FGameplayTag GameplayCueTag, F_9b6dc4852d Context); // Function _4c4586c979 // flags 0x04080400  (FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void _4ecbe7e348(FGameplayTag GameplayCueTag, const F_7e5f2f57c7& GameplayCueParameters); // Function _4ecbe7e348 // flags 0x04480400  (FUNC_Native, FUNC_Protected, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void _5d1d0b88a1(); // Function _5d1d0b88a1 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _5e63a4f947(); // Function _5e63a4f947 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _5ecc281311(bool bCanBeCanceled); // Function _5ecc281311 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _64868e08a5(FGameplayTag EventTag, F_97382c6367 Payload); // Function _64868e08a5 // flags 0x04080400  (FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	F_a334f7c22d _6778b7d760(TSubclassOf<UGameplayEffect> GameplayEffectClass, int32_t GameplayEffectLevel, int32_t Stacks); // Function _6778b7d760 // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void _7451990cf8(FGameplayTag GameplayCueTag); // Function _7451990cf8 // flags 0x04080400  (FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void _7ad22b996a() const; // Function _7ad22b996a // flags 0x44020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_Const)
	int32_t _8d402dea68(F_555ee7aec3 Handle, const F_2c30184faf& ActorInfo) const; // Function _8d402dea68 // flags 0x54420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _a35280068d(); // Function _a35280068d // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _a5ba81e81a(FName InstanceName); // Function _a5ba81e81a // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	F_a334f7c22d _a7c716375b(const F_871293de0f EffectSpecHandle); // Function _a7c716375b // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void _b23653d25f(FGameplayTag GameplayCueTag, const F_7e5f2f57c7& GameplayCueParameter, bool bRemoveOnAbilityEnd); // Function _b23653d25f // flags 0x04480400  (FUNC_Native, FUNC_Protected, FUNC_HasOutParms, FUNC_BlueprintCallable)
	USkeletalMeshComponent* _b2ed400556() const; // Function _b2ed400556 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	TArray<F_a334f7c22d> _b4432d14c0(F_f20d318f15 TargetData, TSubclassOf<UGameplayEffect> GameplayEffectClass, int32_t GameplayEffectLevel, int32_t Stacks); // Function _b4432d14c0 // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	bool _b7fde1e447() const; // Function _b7fde1e447 // flags 0x44020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_Const)
	AActor* _bc35a51648() const; // Function _bc35a51648 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _bd194f7c21(FName OptionalStateNameToEnd); // Function _bd194f7c21 // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	bool _c0df830434() const; // Function _c0df830434 // flags 0x44020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_Const)
	bool _ca323b4f61(); // Function _ca323b4f61 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _cc76a9b213(FName InstanceName); // Function _cc76a9b213 // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	bool _cfae776572(bool BroadcastCommitEvent); // Function _cfae776572 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	F_35f56a009d _d83a07bc98(); // Function _d83a07bc98 // flags 0x14080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	bool _e358390761(bool BroadcastCommitEvent, bool ForceCooldown); // Function _e358390761 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _e7be605368(FGameplayTagContainer WithGrantedTags, int32_t StacksToRemove); // Function _e7be605368 // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	bool _e98624a1d5(); // Function _e98624a1d5 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _f368182dab(bool bShouldBlockAbilities); // Function _f368182dab // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	UObject* _f5f81049f6(F_555ee7aec3 Handle, const F_2c30184faf& ActorInfo) const; // Function _f5f81049f6 // flags 0x54420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	F_35f56a009d _ffa17ab790(FName SocketName); // Function _ffa17ab790 // flags 0x14080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable, FUNC_BlueprintPure)
};

// Class GameplayAbilities.GameplayAbilityBlueprint
// Reflected property span: 0x01A0 (Inherited: 0x01A0)
struct UGameplayAbilityBlueprint : UBlueprint
{
public:
};

// Class GameplayAbilities.GameplayAbilitySet
// Reflected property span: 0x0040 (Inherited: 0x0030)
struct UGameplayAbilitySet : UDataAsset
{
public:
	TArray<F_ca936a84f5> Abilities; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// Class GameplayAbilities.GameplayCueManager
// Reflected property span: 0x0460 (Inherited: 0x0030)
struct UGameplayCueManager : UDataAsset
{
public:
	char pad_30[0x70]; // 0x0030(0x0070)
	F_a4ee82a884 _4c200cb934; // 0x00A0(0x00B0)  (CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	F_a4ee82a884 _550d3c14bb; // 0x0150(0x00B0)  (CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_200[0x1A0]; // 0x0200(0x01A0)
	TArray<TSubclassOf<UObject>> _a0d20f3f40; // 0x03A0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<TSubclassOf<AGameplayCueNotify_Actor>> _2d0afcd943; // 0x03B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_UObjectWrapper, CPF_NativeAccessSpecifierProtected)
	TArray<F_6022a5fba9> _bf10ebbfda; // 0x03C0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	int32_t _a61500fb7d; // 0x03D0(0x0004)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_3D4[0x4]; // 0x03D4(0x0004)
	TArray<F_a6dc9fcd0b> _e5656211fa; // 0x03D8(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_3E8[0x78]; // 0x03E8(0x0078)
};

// Class GameplayAbilities.GameplayCueNotify_Static
// Reflected property span: 0x0040 (Inherited: 0x0028)
struct UGameplayCueNotify_Static : UObject
{
public:
	FGameplayTag GameplayCueTag; // 0x0028(0x0008)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName GameplayCueName; // 0x0030(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AssetRegistrySearchable, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _df7fb63aa2; // 0x0038(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_39[0x7]; // 0x0039(0x0007)

	void K2_HandleGameplayCue(AActor* MyTarget, EGameplayCueEvent EventType, const F_7e5f2f57c7& Parameters) const; // Function K2_HandleGameplayCue // flags 0x48420800  (FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent, FUNC_Const)
	bool OnActive(AActor* MyTarget, const F_7e5f2f57c7& Parameters) const; // Function OnActive // flags 0x5C420C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent, FUNC_BlueprintPure, FUNC_Const)
	bool OnExecute(AActor* MyTarget, const F_7e5f2f57c7& Parameters) const; // Function OnExecute // flags 0x5C420C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent, FUNC_BlueprintPure, FUNC_Const)
	bool OnRemove(AActor* MyTarget, const F_7e5f2f57c7& Parameters) const; // Function OnRemove // flags 0x5C420C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent, FUNC_BlueprintPure, FUNC_Const)
	bool WhileActive(AActor* MyTarget, const F_7e5f2f57c7& Parameters) const; // Function WhileActive // flags 0x5C420C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent, FUNC_BlueprintPure, FUNC_Const)
};

// Class GameplayAbilities.GameplayEffect
// Reflected property span: 0x0AE0 (Inherited: 0x0028)
struct UGameplayEffect : UObject
{
public:
	char pad_28[0x8]; // 0x0028(0x0008)
	EGameplayEffectDurationType _d8381398af; // 0x0030(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31[0x7]; // 0x0031(0x0007)
	FGameplayEffectModifierMagnitude _ad9bfedefa; // 0x0038(0x0200)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FScalableFloat Period; // 0x0238(0x0030)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	bool bExecutePeriodicEffectOnApplication; // 0x0268(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_bb20d8bc7a PeriodicInhibitionPolicy; // 0x0269(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_26A[0x6]; // 0x026A(0x0006)
	TArray<F_563161c8b9> Modifiers; // 0x0270(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TArray<FGameplayEffectExecutionDefinition> Executions; // 0x0280(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FScalableFloat ChanceToApplyToTarget; // 0x0290(0x0030)  (CPF_Deprecated, CPF_NativeAccessSpecifierPublic)
	TArray<TSubclassOf<U_cb9dc9d402>> ApplicationRequirements; // 0x02C0(0x0010)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
	TArray<F_06f4c25f70> ConditionalGameplayEffects; // 0x02D0(0x0010)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<TSubclassOf<UGameplayEffect>> OverflowEffects; // 0x02E0(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
	bool bDenyOverflowApplication; // 0x02F0(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bClearStackOnOverflow; // 0x02F1(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2F2[0x6]; // 0x02F2(0x0006)
	TArray<TSubclassOf<UGameplayEffect>> PrematureExpirationEffectClasses; // 0x02F8(0x0010)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
	TArray<TSubclassOf<UGameplayEffect>> RoutineExpirationEffectClasses; // 0x0308(0x0010)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
	bool bRequireModifierSuccessToTriggerCues; // 0x0318(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _6cfbb4ef7e; // 0x0319(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_31A[0x6]; // 0x031A(0x0006)
	TArray<F_0750515627> GameplayCues; // 0x0320(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	UGameplayEffectUIData* UIData; // 0x0330(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_48ecd5d96f InheritableGameplayEffectTags; // 0x0338(0x0060)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	F_48ecd5d96f InheritableOwnedTagsContainer; // 0x0398(0x0060)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	F_48ecd5d96f InheritableBlockedAbilityTagsContainer; // 0x03F8(0x0060)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	F_13b076e9a8 OngoingTagRequirements; // 0x0458(0x0088)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	F_13b076e9a8 ApplicationTagRequirements; // 0x04E0(0x0088)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	F_13b076e9a8 RemovalTagRequirements; // 0x0568(0x0088)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	F_48ecd5d96f RemoveGameplayEffectsWithTags; // 0x05F0(0x0060)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	F_13b076e9a8 GrantedApplicationImmunityTags; // 0x0650(0x0088)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NativeAccessSpecifierPublic)
	char pad_6D8[0x8]; // 0x06D8(0x0008)
	F_4bb81ebec5 GrantedApplicationImmunityQuery; // 0x06E0(0x01B0)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	char pad_890[0x10]; // 0x0890(0x0010)
	F_4bb81ebec5 RemoveGameplayEffectQuery; // 0x08A0(0x01B0)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	char pad_A50[0x1]; // 0x0A50(0x0001)
	EGameplayEffectStackingType StackingType; // 0x0A51(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A52[0x2]; // 0x0A52(0x0002)
	int32_t StackLimitCount; // 0x0A54(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_208cded1c6 StackDurationRefreshPolicy; // 0x0A58(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_caebbaf03d StackPeriodResetPolicy; // 0x0A59(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_0ac38ed731 StackExpirationPolicy; // 0x0A5A(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A5B[0x5]; // 0x0A5B(0x0005)
	TArray<F_fb46ec3909> GrantedAbilities; // 0x0A60(0x0010)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_A70[0x60]; // 0x0A70(0x0060)
	TArray<UGameplayEffectComponent*> GEComponents; // 0x0AD0(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class GameplayAbilities.GameplayEffectComponent
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct UGameplayEffectComponent : UObject
{
public:
};

// Class GameplayAbilities.GameplayEffectUIData
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct UGameplayEffectUIData : UGameplayEffectComponent
{
public:
};

// Class GameplayAbilities.ImmunityGameplayEffectComponent
// Reflected property span: 0x0038 (Inherited: 0x0028)
struct UImmunityGameplayEffectComponent : UGameplayEffectComponent
{
public:
	TArray<F_4bb81ebec5> ImmunityQueries; // 0x0028(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// Class GameplayAbilities.RemoveOtherGameplayEffectComponent
// Reflected property span: 0x0038 (Inherited: 0x0028)
struct URemoveOtherGameplayEffectComponent : UGameplayEffectComponent
{
public:
	TArray<F_4bb81ebec5> RemoveGameplayEffectQueries; // 0x0028(0x0010)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// Class GameplayAbilities.TargetTagRequirementsGameplayEffectComponent
// Reflected property span: 0x01C0 (Inherited: 0x0028)
struct UTargetTagRequirementsGameplayEffectComponent : UGameplayEffectComponent
{
public:
	F_13b076e9a8 ApplicationTagRequirements; // 0x0028(0x0088)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	F_13b076e9a8 OngoingTagRequirements; // 0x00B0(0x0088)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	F_13b076e9a8 RemovalTagRequirements; // 0x0138(0x0088)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// Class GameplayAbilities.TargetTagsGameplayEffectComponent
// Reflected property span: 0x0088 (Inherited: 0x0028)
struct UTargetTagsGameplayEffectComponent : UGameplayEffectComponent
{
public:
	F_48ecd5d96f InheritableGrantedTagsContainer; // 0x0028(0x0060)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPrivate)
};

// Class GameplayAbilities.*163d9f3726
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_163d9f3726 : UInterface
{
public:
};

// Class GameplayAbilities.*17fe4e2c01
// Reflected property span: 0x0180 (Inherited: 0x0030)
struct U_17fe4e2c01 : U_70cbc456f5
{
public:
	FMulticastScriptDelegate OnApplied; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_40[0x140]; // 0x0040(0x0140)

	static U_17fe4e2c01* _4e7ce3d52e(AActor* TargetActor, const F_5ccbe9e868 SourceFilter, F_13b076e9a8 SourceTagRequirements, F_13b076e9a8 TargetTagRequirements, bool TriggerOnce, bool ListenForPeriodicEffect); // Function _4e7ce3d52e // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.*19aebd555c
// Reflected property span: 0x0050 (Inherited: 0x0030)
struct U_19aebd555c : U_70cbc456f5
{
public:
	char pad_30[0x20]; // 0x0030(0x0020)
};

// Class GameplayAbilities.*1c70aec243
// Reflected property span: 0x0090 (Inherited: 0x0030)
struct U_1c70aec243 : UDataAsset
{
public:
	TArray<F_d584a72753> _6a0b2ce9c3; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_40[0x50]; // 0x0040(0x0050)
};

// Class GameplayAbilities.*348e3059c2
// Reflected property span: 0x0058 (Inherited: 0x0028)
struct U_348e3059c2 : UGameplayEffectComponent
{
public:
	FScalableFloat ChanceToApplyToTarget; // 0x0028(0x0030)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPrivate)
};

// Class GameplayAbilities.*46016602e4
// Reflected property span: 0x05B0 (Inherited: 0x0570)
struct U_46016602e4 : UGameplayAbility
{
public:
	UAnimMontage* _f9f0acf198; // 0x0570(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PlayRate; // 0x0578(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_57C[0x4]; // 0x057C(0x0004)
	FName SectionName; // 0x0580(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<TSubclassOf<UGameplayEffect>> _c72a226b8b; // 0x0588(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
	TArray<UGameplayEffect*> _c3a4564029; // 0x0598(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	char pad_5A8[0x8]; // 0x05A8(0x0008)
};

// Class GameplayAbilities.*4ee5e80875
// Reflected property span: 0x0570 (Inherited: 0x0570)
struct U_4ee5e80875 : UGameplayAbility
{
public:
};

// Class GameplayAbilities.*4fb55a1761
// Reflected property span: 0x0050 (Inherited: 0x0040)
struct U_4fb55a1761 : UGameplayCueNotify_Static
{
public:
	USoundBase* Sound; // 0x0040(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UParticleSystem* ParticleSystem; // 0x0048(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class GameplayAbilities.*70cbc456f5
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct U_70cbc456f5 : UBlueprintAsyncActionBase
{
public:
	char pad_28[0x8]; // 0x0028(0x0008)

	void _39af56558b(); // Function _39af56558b // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.*735bbc8db0
// Reflected property span: 0x0060 (Inherited: 0x0050)
struct U_735bbc8db0 : U_19aebd555c
{
public:
	FMulticastScriptDelegate Removed; // 0x0050(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)

	static U_735bbc8db0* _b0999a1bbc(AActor* TargetActor, FGameplayTag Tag, bool OnlyTriggerOnce); // Function _b0999a1bbc // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.*768e73bbc9
// Reflected property span: 0x0038 (Inherited: 0x0028)
struct U_768e73bbc9 : UGameplayEffectComponent
{
public:
	TArray<TSubclassOf<U_cb9dc9d402>> ApplicationRequirements; // 0x0028(0x0010)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPublic)
};

// Class GameplayAbilities.*77b748566b
// Reflected property span: 0x0AE0 (Inherited: 0x0AE0)
struct U_77b748566b : UGameplayEffect
{
public:
};

// Class GameplayAbilities.*7bb8c633be
// Reflected property span: 0x0040 (Inherited: 0x0028)
struct U_7bb8c633be : UGameplayEffectUIData
{
public:
	FText Description; // 0x0028(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// Class GameplayAbilities.*7c69daaf8e
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_7c69daaf8e : UInterface
{
public:
};

// Class GameplayAbilities.*88d37e2a69
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_88d37e2a69 : U_fcdfce92d0
{
public:
};

// Class GameplayAbilities.*9ab3a005c6
// Reflected property span: 0x0070 (Inherited: 0x0030)
struct U_9ab3a005c6 : UAttributeSet
{
public:
	float MaxHealth; // 0x0030(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Health; // 0x0034(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Mana; // 0x0038(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxMana; // 0x003C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Damage; // 0x0040(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SpellDamage; // 0x0044(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PhysicalDamage; // 0x0048(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float CritChance; // 0x004C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float CritMultiplier; // 0x0050(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float ArmorDamageReduction; // 0x0054(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DodgeChance; // 0x0058(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LifeSteal; // 0x005C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Strength; // 0x0060(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StackingAttribute1; // 0x0064(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float StackingAttribute2; // 0x0068(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float NoStackAttribute; // 0x006C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class GameplayAbilities.*abdb2f53e8
// Reflected property span: 0x0058 (Inherited: 0x0030)
struct U_abdb2f53e8 : U_70cbc456f5
{
public:
	FMulticastScriptDelegate EventReceived; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_40[0x18]; // 0x0040(0x0018)

	static U_abdb2f53e8* _f670b850e9(AActor* TargetActor, FGameplayTag EventTag, bool OnlyTriggerOnce, bool OnlyMatchExact); // Function _f670b850e9 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.*b558bf21f6
// Reflected property span: 0x0040 (Inherited: 0x0038)
struct U_b558bf21f6 : U_db643bb1ec
{
public:
	bool _94350ca5f5; // 0x0038(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_39[0x7]; // 0x0039(0x0007)

	float CalculateBaseMagnitude(const F_e22223d2fd& Spec) const; // Function CalculateBaseMagnitude // flags 0x48420C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent, FUNC_Const)
};

// Class GameplayAbilities.*c9e34bf5fd
// Reflected property span: 0x0040 (Inherited: 0x0038)
struct U_c9e34bf5fd : U_db643bb1ec
{
public:
	bool bRequiresPassedInTags; // 0x0038(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_39[0x7]; // 0x0039(0x0007)

	void Execute(const F_f4fdfe3bfd& ExecutionParams, F_96d5a77eac& OutExecutionOutput) const; // Function Execute // flags 0x48420C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent, FUNC_Const)
};

// Class GameplayAbilities.*cb9dc9d402
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_cb9dc9d402 : UObject
{
public:

	bool CanApplyGameplayEffect(const UGameplayEffect* GameplayEffect, const F_e22223d2fd& Spec, UAbilitySystemComponent* ASC) const; // Function CanApplyGameplayEffect // flags 0x48420C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent, FUNC_Const)
};

// Class GameplayAbilities.*cf1639482e
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_cf1639482e : UInterface
{
public:

	void BlueprintCustomHandler(EGameplayCueEvent EventType, const F_7e5f2f57c7& Parameters); // Function BlueprintCustomHandler // flags 0x08420808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void _d1553ebe45(); // Function _d1553ebe45 // flags 0x04020408  (FUNC_BlueprintCosmetic, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.*db643bb1ec
// Reflected property span: 0x0038 (Inherited: 0x0028)
struct U_db643bb1ec : UObject
{
public:
	TArray<F_ab16374c08> RelevantAttributesToCapture; // 0x0028(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class GameplayAbilities.*e9577f07cd
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_e9577f07cd : UInterface
{
public:
};

// Class GameplayAbilities.*f30d708dca
// Reflected property span: 0x0060 (Inherited: 0x0050)
struct U_f30d708dca : U_19aebd555c
{
public:
	FMulticastScriptDelegate Added; // 0x0050(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)

	static U_f30d708dca* _e9fd91f757(AActor* TargetActor, FGameplayTag Tag, bool OnlyTriggerOnce); // Function _e9fd91f757 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayAbilities.*fcaeb445db
// Reflected property span: 0x0250 (Inherited: 0x0030)
struct U_fcaeb445db : UDataAsset
{
public:
	TArray<F_f265358aa4> Entries; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_40[0x210]; // 0x0040(0x0210)

	void _3af5823a56(const FGameplayTag Param0, int32_t Param1, UAbilitySystemComponent* Param2, int32_t Param3); // Function _3af5823a56 // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
};

// Class GameplayAbilities.*fcdfce92d0
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_fcdfce92d0 : UObject
{
public:
};

