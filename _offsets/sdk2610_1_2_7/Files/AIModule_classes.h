// Class AIModule.AIController
// Reflected property span: 0x0520 (Inherited: 0x0490)
struct AAIController : AController
{
public:
	char pad_490[0x38]; // 0x0490(0x0038)
	bool bStopAILogicOnUnposses : 1; // 0x04C8(0x01) mask 0x01
	bool _f1d8e21fa3 : 1; // 0x04C8(0x01) mask 0x02
	bool _a4a27a1bf7 : 1; // 0x04C8(0x01) mask 0x04
	bool _891329619b : 1; // 0x04C8(0x01) mask 0x08
	bool _9f4f47c149 : 1; // 0x04C8(0x01) mask 0x10
	bool bSetControlRotationFromPawnOrientation : 1; // 0x04C8(0x01) mask 0x20
	char pad_4C8_6 : 2; // 0x04C8(0x01)
	char pad_4C9[0x7]; // 0x04C9(0x0007)
	UPathFollowingComponent* PathFollowingComponent; // 0x04D0(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UBrainComponent* BrainComponent; // 0x04D8(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAIPerceptionComponent* _558fb0f787; // 0x04E0(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	U_8925c6f330* ActionsComp; // 0x04E8(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UBlackboardComponent* Blackboard; // 0x04F0(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UGameplayTasksComponent* _ddfed7ee56; // 0x04F8(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<U_25de1eff7b> DefaultNavigationFilterClass; // 0x0500(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FMulticastScriptDelegate ReceiveMoveCompleted; // 0x0508(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_518[0x8]; // 0x0518(0x0008)

	void K2_ClearFocus(); // Function K2_ClearFocus // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void K2_SetFocalPoint(FVector FP); // Function K2_SetFocalPoint // flags 0x04820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void K2_SetFocus(AActor* NewFocus); // Function K2_SetFocus // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	EPathFollowingRequestResult MoveToLocation(const FVector& Dest, float AcceptanceRadius, bool bStopOnOverlap, bool bUsePathfinding, bool bProjectDestinationToNavigation, bool bCanStrafe, TSubclassOf<U_25de1eff7b> FilterClass, bool bAllowPartialPath); // Function MoveToLocation // flags 0x04C20401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void OnGameplayTaskResourcesClaimed(F_e9bde3a892 Param0, F_e9bde3a892 Param1); // Function OnGameplayTaskResourcesClaimed // flags 0x00020400  (FUNC_Native, FUNC_Public)
	void OnPossess(APawn* PossessedPawn); // Function OnPossess // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void OnUnpossess(APawn* UnpossessedPawn); // Function OnUnpossess // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void OnUsingBlackBoard(UBlackboardComponent* BlackboardComp, UBlackboardData* BlackboardAsset); // Function OnUsingBlackBoard // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	bool RunBehaviorTree(UBehaviorTree* BTAsset); // Function RunBehaviorTree // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool UseBlackboard(UBlackboardData* BlackboardAsset, UBlackboardComponent*& BlackboardComponent); // Function UseBlackboard // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void _33f7a9cb68(TSubclassOf<UGameplayTaskResource> ResourceClass); // Function _33f7a9cb68 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _37d3e69fa5() const; // Function _37d3e69fa5 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _43fe143fa7(bool bEnable); // Function _43fe143fa7 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	EPathFollowingRequestResult _7a3c79a142(AActor* Goal, float AcceptanceRadius, bool bStopOnOverlap, bool bUsePathfinding, bool bCanStrafe, TSubclassOf<U_25de1eff7b> FilterClass, bool bAllowPartialPath); // Function _7a3c79a142 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	UAIPerceptionComponent* _81eb9b9f37(); // Function _81eb9b9f37 // flags 0x14020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	FVector _a46a740f38() const; // Function _a46a740f38 // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	UPathFollowingComponent* _ac8d6aaa72() const; // Function _ac8d6aaa72 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	AActor* _ad231e0e38() const; // Function _ad231e0e38 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FVector _b26c6095d5() const; // Function _b26c6095d5 // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FVector _bc3d5b1791(const AActor* Actor) const; // Function _bc3d5b1791 // flags 0x54820400  (FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	EPathFollowingStatus _c8d31b4f65() const; // Function _c8d31b4f65 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _e3fc069beb(TSubclassOf<UGameplayTaskResource> ResourceClass); // Function _e3fc069beb // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class AIModule.DetourCrowdAIController
// Reflected property span: 0x0520 (Inherited: 0x0520)
struct ADetourCrowdAIController : AAIController
{
public:
};

// Class AIModule.EQSTestingPawn
// Reflected property span: 0x0990 (Inherited: 0x0920)
struct AEQSTestingPawn : ACharacter
{
public:
	char pad_920[0x8]; // 0x0920(0x0008)
	UEnvQuery* _a505804762; // 0x0928(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FEnvNamedValue> _8d8994c195; // 0x0930(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	TArray<F_a411b77c75> _92d90699ef; // 0x0940(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	float _a5add83295; // 0x0950(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _853cc6ec11; // 0x0954(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EEnvQueryHightlightMode _9289988ed5; // 0x0958(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_959[0x3]; // 0x0959(0x0003)
	bool _1dadb766ad : 1; // 0x095C(0x01) mask 0x01
	bool _685ec5c7e5 : 1; // 0x095C(0x01) mask 0x02
	bool _bfc355b947 : 1; // 0x095C(0x01) mask 0x04
	bool _9fc7bd8480 : 1; // 0x095C(0x01) mask 0x08
	bool _f0f58652d9 : 1; // 0x095C(0x01) mask 0x10
	char pad_95C_5 : 3; // 0x095C(0x01)
	char pad_95D[0x3]; // 0x095D(0x0003)
	EEnvQueryRunMode _bf3b12803a; // 0x0960(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_961[0x2F]; // 0x0961(0x002F)
};

// Class AIModule.GridPathAIController
// Reflected property span: 0x0520 (Inherited: 0x0520)
struct AGridPathAIController : AAIController
{
public:
};

// Class AIModule.AIAsyncTaskBlueprintProxy
// Reflected property span: 0x0068 (Inherited: 0x0028)
struct UAIAsyncTaskBlueprintProxy : UObject
{
public:
	FMulticastScriptDelegate OnSuccess; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnFail; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_48[0x20]; // 0x0048(0x0020)

	void OnMoveCompleted(F_cbdb1ad679 Param0, EPathFollowingResult Param1); // Function OnMoveCompleted // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
};

// Class AIModule.AIBlueprintHelperLibrary
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct UAIBlueprintHelperLibrary : UBlueprintFunctionLibrary
{
public:

	static UBlackboardComponent* GetBlackboard(AActor* Target); // Function GetBlackboard // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _5317132f13(UAnimInstance* AnimInstance, bool bUnlockMovement, bool UnlockAILogic); // Function _5317132f13 // flags 0x04022405  (FUNC_Final, FUNC_BlueprintAuthorityOnly, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static bool _6271848752(FVector Location); // Function _6271848752 // flags 0x14822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _708652d818(FVector DirectionVector); // Function _708652d818 // flags 0x14822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static APawn* _a920781cbc(UObject* WorldContextObject, TSubclassOf<APawn> PawnClass, UBehaviorTree* BehaviorTree, FVector Location, FRotator Rotation, bool bNoCollisionFail); // Function _a920781cbc // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static bool _b545f3d205(FRotator Rotation); // Function _b545f3d205 // flags 0x14822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static UAIAsyncTaskBlueprintProxy* _c08ab9ac80(UObject* WorldContextObject, APawn* Pawn, FVector Destination, AActor* TargetActor, float AcceptanceRadius, bool bStopOnOverlap); // Function _c08ab9ac80 // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static AAIController* _d9641eba4b(AActor* ControlledActor); // Function _d9641eba4b // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _df1b58ee84(UAnimInstance* AnimInstance, bool bLockMovement, bool LockAILogic); // Function _df1b58ee84 // flags 0x04022405  (FUNC_Final, FUNC_BlueprintAuthorityOnly, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _e823df8d9d(APawn* Target, FName Message, UObject* MessageSource, bool bSuccess); // Function _e823df8d9d // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class AIModule.AIHotSpotManager
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct UAIHotSpotManager : UObject
{
public:
};

// Class AIModule.AIPerceptionComponent
// Reflected property span: 0x02D0 (Inherited: 0x0200)
struct UAIPerceptionComponent : UActorComponent
{
public:
	// TArray<U_5af8771b2b*> _c501996153; // 0x01F8(0x0010) reflected superclass-tail reuse
	char pad_200[0x8]; // 0x0200(0x0008)
	TSubclassOf<UAISense> _5b39b75853; // 0x0208(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_210[0x10]; // 0x0210(0x0010)
	AAIController* _18033b2f89; // 0x0220(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_228[0x80]; // 0x0228(0x0080)
	FMulticastScriptDelegate OnPerceptionUpdated; // 0x02A8(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnTargetPerceptionUpdated; // 0x02B8(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_2C8[0x8]; // 0x02C8(0x0008)

	void OnOwnerEndPlay(AActor* Param0, EEndPlayReason Param1); // Function OnOwnerEndPlay // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	void _2460074e18(); // Function _2460074e18 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _6919cd1ee7(TSubclassOf<UAISense> SenseToUse, TArray<AActor*>& OutActors) const; // Function _6919cd1ee7 // flags 0x54420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _96e6178648(TSubclassOf<UAISense> SenseToUse, TArray<AActor*>& OutActors) const; // Function _96e6178648 // flags 0x54420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _add2890752(TArray<AActor*>& OutActors) const; // Function _add2890752 // flags 0x54420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _af2c270a36(AActor* Actor, F_cad161d7b5& Info); // Function _af2c270a36 // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void _bc4e5db4bf(TSubclassOf<UAISense> SenseToUse, TArray<AActor*>& OutActors) const; // Function _bc4e5db4bf // flags 0x54420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class AIModule.AIPerceptionStimuliSourceComponent
// Reflected property span: 0x0210 (Inherited: 0x0200)
struct UAIPerceptionStimuliSourceComponent : UActorComponent
{
public:
	// bool bAutoRegisterAsSource : 1; // 0x01F8(0x01) mask 0x01 reflected superclass-tail reuse
	TArray<TSubclassOf<UAISense>> RegisterAsSourceForSenses; // 0x0200(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Protected, CPF_UObjectWrapper, CPF_NativeAccessSpecifierProtected)

	void _0eb91f6949(TSubclassOf<UAISense> SenseClass); // Function _0eb91f6949 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _1fbdb5b9af(); // Function _1fbdb5b9af // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _7546b36b33(); // Function _7546b36b33 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _98839c2ef7(TSubclassOf<UAISense> SenseClass); // Function _98839c2ef7 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class AIModule.AIPerceptionSystem
// Reflected property span: 0x0130 (Inherited: 0x0028)
struct UAIPerceptionSystem : UObject
{
public:
	char pad_28[0x58]; // 0x0028(0x0058)
	TArray<UAISense*> _5bd4fc8d0c; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	float PerceptionAgingRate; // 0x0090(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_94[0x9C]; // 0x0094(0x009C)

	void OnPerceptionStimuliSourceEndPlay(AActor* Param0, EEndPlayReason Param1); // Function OnPerceptionStimuliSourceEndPlay // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	static TSubclassOf<UAISense> _426f46e33b(UObject* WorldContext, const F_1b89b9bdf8& Stimulus); // Function _426f46e33b // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static bool _7294f60514(UObject* WorldContext, TSubclassOf<UAISense> Sense, AActor* Target); // Function _7294f60514 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _c482991037(UObject* WorldContext, U_80c6858a7a* PerceptionEvent); // Function _c482991037 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	void _da7b5f0828(U_80c6858a7a* PerceptionEvent); // Function _da7b5f0828 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class AIModule.AIResourceInterface
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct UAIResourceInterface : UInterface
{
public:
};

// Class AIModule.AIResource_Logic
// Reflected property span: 0x0038 (Inherited: 0x0038)
struct UAIResource_Logic : UGameplayTaskResource
{
public:
};

// Class AIModule.AIResource_Movement
// Reflected property span: 0x0038 (Inherited: 0x0038)
struct UAIResource_Movement : UGameplayTaskResource
{
public:
};

// Class AIModule.AISense
// Reflected property span: 0x0120 (Inherited: 0x0028)
struct UAISense : UObject
{
public:
	float DefaultExpirationAge; // 0x0028(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EAISenseNotifyType NotifyType; // 0x002C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_2D[0x3]; // 0x002D(0x0003)
	bool bWantsNewPawnNotification : 1; // 0x0030(0x01) mask 0x01
	bool bAutoRegisterAllPawnsAsSources : 1; // 0x0030(0x01) mask 0x02
	char pad_30_2 : 6; // 0x0030(0x01)
	char pad_31[0x7]; // 0x0031(0x0007)
	UAIPerceptionSystem* _7e5ac0f9c4; // 0x0038(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_40[0xE0]; // 0x0040(0x00E0)
};

// Class AIModule.AISenseConfig_Blueprint
// Reflected property span: 0x0050 (Inherited: 0x0048)
struct UAISenseConfig_Blueprint : U_5af8771b2b
{
public:
	TSubclassOf<UAISense_Blueprint> Implementation; // 0x0048(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_NoClear, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class AIModule.AISenseConfig_Damage
// Reflected property span: 0x0050 (Inherited: 0x0048)
struct UAISenseConfig_Damage : U_5af8771b2b
{
public:
	TSubclassOf<UAISense_Damage> Implementation; // 0x0048(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_NoClear, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class AIModule.AISenseConfig_Hearing
// Reflected property span: 0x0060 (Inherited: 0x0048)
struct UAISenseConfig_Hearing : U_5af8771b2b
{
public:
	TSubclassOf<UAISense_Hearing> Implementation; // 0x0048(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_NoClear, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HearingRange; // 0x0050(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LoSHearingRange; // 0x0054(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseLoSHearing : 1; // 0x0058(0x01) mask 0x01
	char pad_58_1 : 7; // 0x0058(0x01)
	char pad_59[0x3]; // 0x0059(0x0003)
	FAISenseAffiliationFilter DetectionByAffiliation; // 0x005C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// Class AIModule.AISenseConfig_Sight
// Reflected property span: 0x0068 (Inherited: 0x0048)
struct UAISenseConfig_Sight : U_5af8771b2b
{
public:
	TSubclassOf<UAISense_Sight> Implementation; // 0x0048(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_NoClear, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SightRadius; // 0x0050(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float LoseSightRadius; // 0x0054(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PeripheralVisionAngleDegrees; // 0x0058(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FAISenseAffiliationFilter DetectionByAffiliation; // 0x005C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float AutoSuccessRangeFromLastSeenLocation; // 0x0060(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_64[0x4]; // 0x0064(0x0004)
};

// Class AIModule.AISense_Blueprint
// Reflected property span: 0x0150 (Inherited: 0x0120)
struct UAISense_Blueprint : UAISense
{
public:
	TSubclassOf<UUserDefinedStruct> ListenerDataType; // 0x0120(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<UAIPerceptionComponent*> ListenerContainer; // 0x0128(0x0010)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<U_80c6858a7a*> _65381997ee; // 0x0138(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_148[0x8]; // 0x0148(0x0008)

	void K2_OnNewPawn(APawn* NewPawn); // Function K2_OnNewPawn // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void OnListenerRegistered(AActor* ActorListener, UAIPerceptionComponent* PerceptionComponent); // Function OnListenerRegistered // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void OnListenerUnregistered(AActor* ActorListener, UAIPerceptionComponent* PerceptionComponent); // Function OnListenerUnregistered // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void OnListenerUpdated(AActor* ActorListener, UAIPerceptionComponent* PerceptionComponent); // Function OnListenerUpdated // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	float OnUpdate(const TArray<U_80c6858a7a*>& EventsToProcess); // Function OnUpdate // flags 0x08420800  (FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void _1d55d5d81d(TArray<UAIPerceptionComponent*>& ListenerComponents) const; // Function _1d55d5d81d // flags 0x54420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _fc16f9a62a(TArray<AActor*>& ListenerActors) const; // Function _fc16f9a62a // flags 0x54420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class AIModule.AISense_Damage
// Reflected property span: 0x0130 (Inherited: 0x0120)
struct UAISense_Damage : UAISense
{
public:
	TArray<F_943b4941ed> _4a48802314; // 0x0120(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)

	static void _395601483c(UObject* WorldContext, AActor* DamagedActor, AActor* Instigator, float DamageAmount, FVector EventLocation, FVector HitLocation); // Function _395601483c // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
};

// Class AIModule.AISense_Hearing
// Reflected property span: 0x0190 (Inherited: 0x0120)
struct UAISense_Hearing : UAISense
{
public:
	TArray<F_a9b4a22de4> _ef996a44b0; // 0x0120(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	float SpeedOfSoundSq; // 0x0130(0x0004)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_134[0x5C]; // 0x0134(0x005C)

	static void _8d2a69204c(UObject* WorldContext, FVector NoiseLocation, float Loudness, AActor* Instigator, float MaxRange, FName Tag); // Function _8d2a69204c // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
};

// Class AIModule.AISense_Prediction
// Reflected property span: 0x0130 (Inherited: 0x0120)
struct UAISense_Prediction : UAISense
{
public:
	TArray<F_6183949df7> _4a48802314; // 0x0120(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)

	static void _3590be6cff(AAIController* Requestor, AActor* PredictedActor, float PredictionTime); // Function _3590be6cff // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _91666d374a(APawn* Requestor, AActor* PredictedActor, float PredictionTime); // Function _91666d374a // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class AIModule.AISense_Sight
// Reflected property span: 0x0200 (Inherited: 0x0120)
struct UAISense_Sight : UAISense
{
public:
	char pad_120[0xB0]; // 0x0120(0x00B0)
	int32_t MaxTracesPerTick; // 0x01D0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t MinQueriesPerTimeSliceCheck; // 0x01D4(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	double MaxTimeSlicePerTick; // 0x01D8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float HighImportanceQueryDistanceThreshold; // 0x01E0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_1E4[0x4]; // 0x01E4(0x0004)
	float MaxQueryImportance; // 0x01E8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float SightLimitQueryImportance; // 0x01EC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_1F0[0x10]; // 0x01F0(0x0010)
};

// Class AIModule.AISense_Team
// Reflected property span: 0x0130 (Inherited: 0x0120)
struct UAISense_Team : UAISense
{
public:
	TArray<F_ce38499d20> _4a48802314; // 0x0120(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// Class AIModule.AISense_Touch
// Reflected property span: 0x0130 (Inherited: 0x0120)
struct UAISense_Touch : UAISense
{
public:
	TArray<F_253473b10b> _4a48802314; // 0x0120(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)

	static void _1c92d056d6(UObject* WorldContextObject, AActor* TouchReceiver, AActor* OtherActor, FVector Location); // Function _1c92d056d6 // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
};

// Class AIModule.AISystem
// Reflected property span: 0x0110 (Inherited: 0x0048)
struct UAISystem : UAISystemBase
{
public:
	FStringClassReference PerceptionSystemClassName; // 0x0048(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FStringClassReference HotSpotManagerClassName; // 0x0058(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float AcceptanceRadius; // 0x0068(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PathfollowingRegularPathPointAcceptanceRadius; // 0x006C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float PathfollowingNavLinkAcceptanceRadius; // 0x0070(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bFinishMoveOnGoalOverlap; // 0x0074(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAcceptPartialPaths; // 0x0075(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAllowStrafing; // 0x0076(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnableBTAITasks; // 0x0077(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bAllowControllersAsEQSQuerier; // 0x0078(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnableDebuggerPlugin; // 0x0079(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionChannel DefaultSightCollisionChannel; // 0x007A(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7B[0x5]; // 0x007B(0x0005)
	UBehaviorTreeManager* BehaviorTreeManager; // 0x0080(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UEnvQueryManager* _cc8a3df3db; // 0x0088(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UAIPerceptionSystem* PerceptionSystem; // 0x0090(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<UAIAsyncTaskBlueprintProxy*> _9461089c69; // 0x0098(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	UAIHotSpotManager* _6bdc19d528; // 0x00A8(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_71685ec958* _3e2dbe77c1; // 0x00B0(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_B8[0x58]; // 0x00B8(0x0058)

	void AIIgnorePlayers(); // Function AIIgnorePlayers // flags 0x00020600  (FUNC_Exec, FUNC_Native, FUNC_Public)
	void AILoggingVerbose(); // Function AILoggingVerbose // flags 0x00020600  (FUNC_Exec, FUNC_Native, FUNC_Public)
};

// Class AIModule.AITask
// Reflected property span: 0x0070 (Inherited: 0x0068)
struct UAITask : UGameplayTask
{
public:
	AAIController* OwnerController; // 0x0068(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class AIModule.AITask_LockLogic
// Reflected property span: 0x0070 (Inherited: 0x0070)
struct UAITask_LockLogic : UAITask
{
public:
};

// Class AIModule.AITask_MoveTo
// Reflected property span: 0x0120 (Inherited: 0x0070)
struct UAITask_MoveTo : UAITask
{
public:
	FMulticastScriptDelegate OnRequestFailed; // 0x0070(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FMulticastScriptDelegate OnMoveFinished; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	F_4704f996b7 _d17e023193; // 0x0090(0x0050)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_E0[0x40]; // 0x00E0(0x0040)

	static UAITask_MoveTo* AIMoveTo(AAIController* Controller, FVector GoalLocation, AActor* GoalActor, float AcceptanceRadius, EAIOptionFlag StopOnOverlap, EAIOptionFlag AcceptPartialPath, bool bUsePathfinding, bool bLockAILogic); // Function AIMoveTo // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
};

// Class AIModule.AITask_RunEQS
// Reflected property span: 0x0150 (Inherited: 0x0070)
struct UAITask_RunEQS : UAITask
{
public:
	char pad_70[0xE0]; // 0x0070(0x00E0)

	static UAITask_RunEQS* _e4f90582dd(AAIController* Controller, UEnvQuery* QueryTemplate); // Function _e4f90582dd // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class AIModule.BTAuxiliaryNode
// Reflected property span: 0x0070 (Inherited: 0x0068)
struct UBTAuxiliaryNode : UBTNode
{
public:
	char pad_68[0x8]; // 0x0068(0x0008)
};

// Class AIModule.BTCompositeNode
// Reflected property span: 0x00E0 (Inherited: 0x0068)
struct UBTCompositeNode : UBTNode
{
public:
	TArray<F_a55b743050> Children; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<UBTService*> Services; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_88[0x58]; // 0x0088(0x0058)
};

// Class AIModule.BTComposite_Selector
// Reflected property span: 0x00E0 (Inherited: 0x00E0)
struct UBTComposite_Selector : UBTCompositeNode
{
public:
};

// Class AIModule.BTComposite_Sequence
// Reflected property span: 0x00E0 (Inherited: 0x00E0)
struct UBTComposite_Sequence : UBTCompositeNode
{
public:
};

// Class AIModule.BTComposite_SimpleParallel
// Reflected property span: 0x00E0 (Inherited: 0x00E0)
struct UBTComposite_SimpleParallel : UBTCompositeNode
{
public:
	// EBTParallelMode _c12db39e38; // 0x00D8(0x0001) reflected superclass-tail reuse
};

// Class AIModule.BTDecorator
// Reflected property span: 0x0078 (Inherited: 0x0070)
struct UBTDecorator : UBTAuxiliaryNode
{
public:
	char pad_70_0 : 7; // 0x0070(0x01)
	bool _039e90fcbc : 1; // 0x0070(0x01) mask 0x80
	char pad_71[0x3]; // 0x0071(0x0003)
	EBTFlowAbortMode FlowAbortMode; // 0x0074(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_75[0x3]; // 0x0075(0x0003)
};

// Class AIModule.BTDecorator_Blackboard
// Reflected property span: 0x00D0 (Inherited: 0x00A0)
struct UBTDecorator_Blackboard : UBTDecorator_BlackboardBase
{
public:
	int32_t IntValue; // 0x00A0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float FloatValue; // 0x00A4(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FString StringValue; // 0x00A8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FString _9ce9b764e9; // 0x00B8(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	uint8_t OperationType; // 0x00C8(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	E_4cfc2d4818 NotifyObserver; // 0x00C9(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_CA[0x6]; // 0x00CA(0x0006)
};

// Class AIModule.BTDecorator_BlackboardBase
// Reflected property span: 0x00A0 (Inherited: 0x0078)
struct UBTDecorator_BlackboardBase : UBTDecorator
{
public:
	FBlackboardKeySelector BlackboardKey; // 0x0078(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class AIModule.BTDecorator_BlueprintBase
// Reflected property span: 0x00B0 (Inherited: 0x0078)
struct UBTDecorator_BlueprintBase : UBTDecorator
{
public:
	AAIController* _18033b2f89; // 0x0078(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	AActor* _9da3ea14a4; // 0x0080(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<FName> _09d095b64e; // 0x0088(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_98[0x10]; // 0x0098(0x0010)
	bool _da00c91cbe : 1; // 0x00A8(0x01) mask 0x01
	bool _aa6bfb6e77 : 1; // 0x00A8(0x01) mask 0x02
	bool _e8ed04d4e8 : 1; // 0x00A8(0x01) mask 0x04
	char pad_A8_3 : 5; // 0x00A8(0x01)
	char pad_A9[0x7]; // 0x00A9(0x0007)

	bool PerformConditionCheck(AActor* OwnerActor); // Function PerformConditionCheck // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	bool PerformConditionCheckAI(AAIController* OwnerController, APawn* ControlledPawn); // Function PerformConditionCheckAI // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveExecutionFinish(AActor* OwnerActor, EBTNodeResult NodeResult); // Function ReceiveExecutionFinish // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveExecutionFinishAI(AAIController* OwnerController, APawn* ControlledPawn, EBTNodeResult NodeResult); // Function ReceiveExecutionFinishAI // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveExecutionStart(AActor* OwnerActor); // Function ReceiveExecutionStart // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveExecutionStartAI(AAIController* OwnerController, APawn* ControlledPawn); // Function ReceiveExecutionStartAI // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveObserverActivated(AActor* OwnerActor); // Function ReceiveObserverActivated // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveObserverActivatedAI(AAIController* OwnerController, APawn* ControlledPawn); // Function ReceiveObserverActivatedAI // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveObserverDeactivated(AActor* OwnerActor); // Function ReceiveObserverDeactivated // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveObserverDeactivatedAI(AAIController* OwnerController, APawn* ControlledPawn); // Function ReceiveObserverDeactivatedAI // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveTick(AActor* OwnerActor, float DeltaSeconds); // Function ReceiveTick // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveTickAI(AAIController* OwnerController, APawn* ControlledPawn, float DeltaSeconds); // Function ReceiveTickAI // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	bool _7bb7358e85() const; // Function _7bb7358e85 // flags 0x54080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _d1a25a43bd() const; // Function _d1a25a43bd // flags 0x54080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class AIModule.BTDecorator_CompareBBEntries
// Reflected property span: 0x00D0 (Inherited: 0x0078)
struct UBTDecorator_CompareBBEntries : UBTDecorator
{
public:
	EBlackBoardEntryComparison Operator; // 0x0078(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_79[0x7]; // 0x0079(0x0007)
	FBlackboardKeySelector _3c6b98376d; // 0x0080(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FBlackboardKeySelector _2def5e9d18; // 0x00A8(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class AIModule.BTDecorator_ConeCheck
// Reflected property span: 0x0100 (Inherited: 0x0078)
struct UBTDecorator_ConeCheck : UBTDecorator
{
public:
	float _11e93da5cf; // 0x0078(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7C[0x4]; // 0x007C(0x0004)
	FBlackboardKeySelector _962a12eadc; // 0x0080(0x0028)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FBlackboardKeySelector _1389a59f43; // 0x00A8(0x0028)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FBlackboardKeySelector Observed; // 0x00D0(0x0028)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	char pad_F8[0x8]; // 0x00F8(0x0008)
};

// Class AIModule.BTDecorator_Cooldown
// Reflected property span: 0x0080 (Inherited: 0x0078)
struct UBTDecorator_Cooldown : UBTDecorator
{
public:
	float _caa1326299; // 0x0078(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7C[0x4]; // 0x007C(0x0004)
};

// Class AIModule.BTDecorator_DoesPathExist
// Reflected property span: 0x00D8 (Inherited: 0x0078)
struct UBTDecorator_DoesPathExist : UBTDecorator
{
public:
	FBlackboardKeySelector _3c6b98376d; // 0x0078(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FBlackboardKeySelector _2def5e9d18; // 0x00A0(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	bool _eb6915e2c8 : 1; // 0x00C8(0x01) mask 0x01
	char pad_C8_1 : 7; // 0x00C8(0x01)
	char pad_C9[0x3]; // 0x00C9(0x0003)
	EPathExistanceQueryType _a32b878c40; // 0x00CC(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_CD[0x3]; // 0x00CD(0x0003)
	TSubclassOf<U_25de1eff7b> _5bb7db766a; // 0x00D0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class AIModule.BTDecorator_ForceSuccess
// Reflected property span: 0x0078 (Inherited: 0x0078)
struct UBTDecorator_ForceSuccess : UBTDecorator
{
public:
};

// Class AIModule.BTDecorator_KeepInCone
// Reflected property span: 0x00D8 (Inherited: 0x0078)
struct UBTDecorator_KeepInCone : UBTDecorator
{
public:
	float _11e93da5cf; // 0x0078(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7C[0x4]; // 0x007C(0x0004)
	FBlackboardKeySelector _962a12eadc; // 0x0080(0x0028)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FBlackboardKeySelector Observed; // 0x00A8(0x0028)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	bool _e016338ff5 : 1; // 0x00D0(0x01) mask 0x01
	bool _5186502f52 : 1; // 0x00D0(0x01) mask 0x02
	char pad_D0_2 : 6; // 0x00D0(0x01)
	char pad_D1[0x7]; // 0x00D1(0x0007)
};

// Class AIModule.BTDecorator_Loop
// Reflected property span: 0x0088 (Inherited: 0x0078)
struct UBTDecorator_Loop : UBTDecorator
{
public:
	int32_t _3601f2f9ee; // 0x0078(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bInfiniteLoop; // 0x007C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7D[0x3]; // 0x007D(0x0003)
	float _c3e972805c; // 0x0080(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_84[0x4]; // 0x0084(0x0004)
};

// Class AIModule.BTDecorator_ReachedMoveGoal
// Reflected property span: 0x0078 (Inherited: 0x0078)
struct UBTDecorator_ReachedMoveGoal : UBTDecorator
{
public:
};

// Class AIModule.BTDecorator_TimeLimit
// Reflected property span: 0x0080 (Inherited: 0x0078)
struct UBTDecorator_TimeLimit : UBTDecorator
{
public:
	float TimeLimit; // 0x0078(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7C[0x4]; // 0x007C(0x0004)
};

// Class AIModule.BTFunctionLibrary
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct UBTFunctionLibrary : UBlueprintFunctionLibrary
{
public:

	static UBlackboardComponent* GetOwnersBlackboard(UBTNode* NodeOwner); // Function GetOwnersBlackboard // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FVector _0e5cd24d58(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Function _0e5cd24d58 // flags 0x14C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static AActor* _2a32a346bc(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Function _2a32a346bc // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _2d4fce5cd9(UBTNode* NodeOwner, const FBlackboardKeySelector& Key, FName Value); // Function _2d4fce5cd9 // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static bool _35bd390e5b(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Function _35bd390e5b // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _3d04dcdd7a(UBTNode* NodeOwner, const FBlackboardKeySelector& Key, FRotator Value); // Function _3d04dcdd7a // flags 0x04C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static void _451de3f729(UBTNode* NodeOwner, AActor* OwningActor); // Function _451de3f729 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _7284b82f6b(UBTNode* NodeOwner, const FBlackboardKeySelector& Key, TSubclassOf<UObject> Value); // Function _7284b82f6b // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static uint8_t _802273155d(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Function _802273155d // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static UObject* _871c9f64d6(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Function _871c9f64d6 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FString _8dbb2714ec(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Function _8dbb2714ec // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FName _8f9978b658(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Function _8f9978b658 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _9088d13c41(UBTNode* NodeOwner, const FBlackboardKeySelector& Key, float Value); // Function _9088d13c41 // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static void _94b86c4fc9(UBTNode* NodeOwner, const FBlackboardKeySelector& Key, bool Value); // Function _94b86c4fc9 // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static UBehaviorTreeComponent* _96fe3e9545(UBTNode* NodeOwner); // Function _96fe3e9545 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static float _9c0250e991(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Function _9c0250e991 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static int32_t _9e241ff729(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Function _9e241ff729 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static TSubclassOf<UObject> _a4f5561be8(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Function _a4f5561be8 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _a90be7a690(UBTNode* NodeOwner, const FBlackboardKeySelector& Key, FVector Value); // Function _a90be7a690 // flags 0x04C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static void _b323916d6c(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Function _b323916d6c // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static void _bc254d78c1(UBTNode* NodeOwner, const FBlackboardKeySelector& Key, int32_t Value); // Function _bc254d78c1 // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static void _bdfbcddc1f(UBTNode* NodeOwner, const FBlackboardKeySelector& Key, FString Value); // Function _bdfbcddc1f // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static void _be87a5252c(UBTNode* NodeOwner, const FBlackboardKeySelector& Key, UObject* Value); // Function _be87a5252c // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static void _c4429466ce(UBTNode* NodeOwner, const FBlackboardKeySelector& Key, uint8_t Value); // Function _c4429466ce // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	static void _cc255a1cf4(UBTNode* NodeOwner); // Function _cc255a1cf4 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static FRotator _ea8669df65(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Function _ea8669df65 // flags 0x14C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _f30a7c4ea7(UBTNode* NodeOwner, const FBlackboardKeySelector& Key); // Function _f30a7c4ea7 // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
};

// Class AIModule.BTNode
// Reflected property span: 0x0068 (Inherited: 0x0028)
struct UBTNode : UObject
{
public:
	char pad_28[0x8]; // 0x0028(0x0008)
	FString NodeName; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString Tag; // 0x0040(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UBehaviorTree* _dad7b89bd0; // 0x0050(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UBTCompositeNode* _e4192a1b15; // 0x0058(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_60[0x8]; // 0x0060(0x0008)
};

// Class AIModule.BTService
// Reflected property span: 0x0080 (Inherited: 0x0070)
struct UBTService : UBTAuxiliaryNode
{
public:
	float Interval; // 0x0070(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _13791d8eee; // 0x0074(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _cb89ebbab5 : 1; // 0x0078(0x01) mask 0x01
	bool _c5cbd05234 : 1; // 0x0078(0x01) mask 0x02
	char pad_78_2 : 6; // 0x0078(0x01)
	char pad_79[0x7]; // 0x0079(0x0007)
};

// Class AIModule.BTService_BlackboardBase
// Reflected property span: 0x00A8 (Inherited: 0x0080)
struct UBTService_BlackboardBase : UBTService
{
public:
	FBlackboardKeySelector BlackboardKey; // 0x0080(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class AIModule.BTService_BlueprintBase
// Reflected property span: 0x00A8 (Inherited: 0x0080)
struct UBTService_BlueprintBase : UBTService
{
public:
	AAIController* _18033b2f89; // 0x0080(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	AActor* _9da3ea14a4; // 0x0088(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_90[0x10]; // 0x0090(0x0010)
	bool _da00c91cbe : 1; // 0x00A0(0x01) mask 0x01
	bool _a0cea0665b : 1; // 0x00A0(0x01) mask 0x02
	char pad_A0_2 : 6; // 0x00A0(0x01)
	char pad_A1[0x7]; // 0x00A1(0x0007)

	void ReceiveActivation(AActor* OwnerActor); // Function ReceiveActivation // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveActivationAI(AAIController* OwnerController, APawn* ControlledPawn); // Function ReceiveActivationAI // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveDeactivation(AActor* OwnerActor); // Function ReceiveDeactivation // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveDeactivationAI(AAIController* OwnerController, APawn* ControlledPawn); // Function ReceiveDeactivationAI // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveSearchStart(AActor* OwnerActor); // Function ReceiveSearchStart // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveSearchStartAI(AAIController* OwnerController, APawn* ControlledPawn); // Function ReceiveSearchStartAI // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveTick(AActor* OwnerActor, float DeltaSeconds); // Function ReceiveTick // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveTickAI(AAIController* OwnerController, APawn* ControlledPawn, float DeltaSeconds); // Function ReceiveTickAI // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	bool _7e2f1fc6f7() const; // Function _7e2f1fc6f7 // flags 0x54080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class AIModule.BTService_DefaultFocus
// Reflected property span: 0x00B0 (Inherited: 0x00A8)
struct UBTService_DefaultFocus : UBTService_BlackboardBase
{
public:
	uint8_t _c310ea3312; // 0x00A8(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_A9[0x7]; // 0x00A9(0x0007)
};

// Class AIModule.BTTaskNode
// Reflected property span: 0x0080 (Inherited: 0x0068)
struct UBTTaskNode : UBTNode
{
public:
	TArray<UBTService*> Services; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	bool _924b2c6320 : 1; // 0x0078(0x01) mask 0x01
	char pad_78_1 : 7; // 0x0078(0x01)
	char pad_79[0x7]; // 0x0079(0x0007)
};

// Class AIModule.BTTask_BlackboardBase
// Reflected property span: 0x00A8 (Inherited: 0x0080)
struct UBTTask_BlackboardBase : UBTTaskNode
{
public:
	FBlackboardKeySelector BlackboardKey; // 0x0080(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class AIModule.BTTask_BlueprintBase
// Reflected property span: 0x00B0 (Inherited: 0x0080)
struct UBTTask_BlueprintBase : UBTTaskNode
{
public:
	AAIController* _18033b2f89; // 0x0080(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	AActor* _9da3ea14a4; // 0x0088(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_90[0x18]; // 0x0090(0x0018)
	bool _da00c91cbe : 1; // 0x00A8(0x01) mask 0x01
	char pad_A8_1 : 7; // 0x00A8(0x01)
	char pad_A9[0x7]; // 0x00A9(0x0007)

	void ReceiveAbort(AActor* OwnerActor); // Function ReceiveAbort // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveAbortAI(AAIController* OwnerController, APawn* ControlledPawn); // Function ReceiveAbortAI // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveExecute(AActor* OwnerActor); // Function ReceiveExecute // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveExecuteAI(AAIController* OwnerController, APawn* ControlledPawn); // Function ReceiveExecuteAI // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveTick(AActor* OwnerActor, float DeltaSeconds); // Function ReceiveTick // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void ReceiveTickAI(AAIController* OwnerController, APawn* ControlledPawn, float DeltaSeconds); // Function ReceiveTickAI // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	bool _3352d00a84() const; // Function _3352d00a84 // flags 0x54080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _8c482b4212(bool bSuccess); // Function _8c482b4212 // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void _90aa170675(FName MessageName); // Function _90aa170675 // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void _d2d2d7f5b2(); // Function _d2d2d7f5b2 // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void _ebd35d3353(FName MessageName, int32_t RequestID); // Function _ebd35d3353 // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	bool _feeb87a38b() const; // Function _feeb87a38b // flags 0x54080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class AIModule.BTTask_MakeNoise
// Reflected property span: 0x0088 (Inherited: 0x0080)
struct UBTTask_MakeNoise : UBTTaskNode
{
public:
	float _6e3eb9dccd; // 0x0080(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_84[0x4]; // 0x0084(0x0004)
};

// Class AIModule.BTTask_MoveDirectlyToward
// Reflected property span: 0x00C8 (Inherited: 0x00C0)
struct UBTTask_MoveDirectlyToward : UBTTask_MoveTo
{
public:
	bool bDisablePathUpdateOnGoalLocationChange : 1; // 0x00C0(0x01) mask 0x01
	bool _ab82e4cc3c : 1; // 0x00C0(0x01) mask 0x02
	bool _1a83a72d8f : 1; // 0x00C0(0x01) mask 0x04
	char pad_C0_3 : 5; // 0x00C0(0x01)
	char pad_C1[0x7]; // 0x00C1(0x0007)
};

// Class AIModule.BTTask_MoveTo
// Reflected property span: 0x00C0 (Inherited: 0x00A8)
struct UBTTask_MoveTo : UBTTask_BlackboardBase
{
public:
	float AcceptableRadius; // 0x00A8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_AC[0x4]; // 0x00AC(0x0004)
	TSubclassOf<U_25de1eff7b> _5bb7db766a; // 0x00B0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _ef775c27b4; // 0x00B8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bObserveBlackboardValue : 1; // 0x00BC(0x01) mask 0x01
	bool _891329619b : 1; // 0x00BC(0x01) mask 0x02
	bool _966a08d106 : 1; // 0x00BC(0x01) mask 0x04
	bool _23407381c8 : 1; // 0x00BC(0x01) mask 0x08
	bool _f6e9187b3c : 1; // 0x00BC(0x01) mask 0x10
	bool _cc28707c87 : 1; // 0x00BC(0x01) mask 0x20
	char pad_BC_6 : 2; // 0x00BC(0x01)
	char pad_BD[0x3]; // 0x00BD(0x0003)
};

// Class AIModule.BTTask_PlaySound
// Reflected property span: 0x0088 (Inherited: 0x0080)
struct UBTTask_PlaySound : UBTTaskNode
{
public:
	USoundCue* _22ee28f44f; // 0x0080(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class AIModule.BTTask_RotateToFaceBBEntry
// Reflected property span: 0x00B0 (Inherited: 0x00A8)
struct UBTTask_RotateToFaceBBEntry : UBTTask_BlackboardBase
{
public:
	float Precision; // 0x00A8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_AC[0x4]; // 0x00AC(0x0004)
};

// Class AIModule.BTTask_RunBehavior
// Reflected property span: 0x0088 (Inherited: 0x0080)
struct UBTTask_RunBehavior : UBTTaskNode
{
public:
	UBehaviorTree* BehaviorAsset; // 0x0080(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class AIModule.BTTask_RunEQSQuery
// Reflected property span: 0x0190 (Inherited: 0x00A8)
struct UBTTask_RunEQSQuery : UBTTask_BlackboardBase
{
public:
	UEnvQuery* _a505804762; // 0x00A8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FEnvNamedValue> _8d8994c195; // 0x00B0(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	TArray<F_a411b77c75> _92d90699ef; // 0x00C0(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	EEnvQueryRunMode _71263b33c9; // 0x00D0(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D1[0x7]; // 0x00D1(0x0007)
	FBlackboardKeySelector _df8d0aa5f4; // 0x00D8(0x0028)  (CPF_Edit, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	bool bUseBBKey; // 0x0100(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_101[0x7]; // 0x0101(0x0007)
	F_39f930458b _cd1f74be1d; // 0x0108(0x0048)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	char pad_150[0x40]; // 0x0150(0x0040)
};

// Class AIModule.BTTask_Wait
// Reflected property span: 0x0088 (Inherited: 0x0080)
struct UBTTask_Wait : UBTTaskNode
{
public:
	float _71f46e831b; // 0x0080(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _13791d8eee; // 0x0084(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class AIModule.BehaviorTree
// Reflected property span: 0x0060 (Inherited: 0x0028)
struct UBehaviorTree : UObject
{
public:
	UBTCompositeNode* RootNode; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UBlackboardData* BlackboardAsset; // 0x0030(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<UBTDecorator*> RootDecorators; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_a846930d17> RootDecoratorOps; // 0x0048(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	char pad_58[0x8]; // 0x0058(0x0008)
};

// Class AIModule.BehaviorTreeComponent
// Reflected property span: 0x0390 (Inherited: 0x0260)
struct UBehaviorTreeComponent : UBrainComponent
{
public:
	char pad_260[0x18]; // 0x0260(0x0018)
	TArray<UBTNode*> _4a334cc87b; // 0x0278(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_288[0x108]; // 0x0288(0x0108)

	float _b1095dd85e(FGameplayTag CooldownTag) const; // Function _b1095dd85e // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _bacb4cb968(FGameplayTag CooldownTag, float CooldownDuration, bool bAddToExistingDuration); // Function _bacb4cb968 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _c8df821540(FGameplayTag InjectTag, UBehaviorTree* BehaviorAsset); // Function _c8df821540 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class AIModule.BehaviorTreeManager
// Reflected property span: 0x0050 (Inherited: 0x0028)
struct UBehaviorTreeManager : UObject
{
public:
	int32_t MaxDebuggerSteps; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
	TArray<F_e8dedf1042> _3f82c65afe; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<UBehaviorTreeComponent*> _ade6b30475; // 0x0040(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class AIModule.BehaviorTreeTypes
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct UBehaviorTreeTypes : UObject
{
public:
};

// Class AIModule.BlackboardComponent
// Reflected property span: 0x02F0 (Inherited: 0x0200)
struct UBlackboardComponent : UActorComponent
{
public:
	// UBrainComponent* _f44f6e615f; // 0x01F8(0x0008) reflected superclass-tail reuse
	UBlackboardData* BlackboardAsset; // 0x0200(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_208[0x20]; // 0x0208(0x0020)
	TArray<UBlackboardKeyType*> _d59a7db4a2; // 0x0228(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_238[0xB8]; // 0x0238(0x00B8)

	int32_t _003b5876f5(const FName& KeyName) const; // Function _003b5876f5 // flags 0x54420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	float _051d80524f(const FName& KeyName) const; // Function _051d80524f // flags 0x54420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _15aa4496dd(const FName& KeyName, FName NameValue); // Function _15aa4496dd // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	UObject* _18644c128a(const FName& KeyName) const; // Function _18644c128a // flags 0x54420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FString _202fddb28d(const FName& KeyName) const; // Function _202fddb28d // flags 0x54420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	uint8_t _26d28c6860(const FName& KeyName) const; // Function _26d28c6860 // flags 0x54420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FName _2dfa2e0e7b(const FName& KeyName) const; // Function _2dfa2e0e7b // flags 0x54420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _2f0e7a357b(const FName& KeyName, UObject* ObjectValue); // Function _2f0e7a357b // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	bool _5073815a10(const FName& KeyName) const; // Function _5073815a10 // flags 0x54420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _614d9f01b1(const FName& KeyName); // Function _614d9f01b1 // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	FRotator _6c3fa13936(const FName& KeyName) const; // Function _6c3fa13936 // flags 0x54C20401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _74a9e91646(const FName& KeyName, TSubclassOf<UObject> ClassValue); // Function _74a9e91646 // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void _a2a38201e6(const FName& KeyName, FString StringValue); // Function _a2a38201e6 // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void _a88c99f674(const FName& KeyName, bool BoolValue); // Function _a88c99f674 // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	TSubclassOf<UObject> _aa8d9b6a05(const FName& KeyName) const; // Function _aa8d9b6a05 // flags 0x54420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _af498ad665(const FName& KeyName, FRotator& ResultRotation) const; // Function _af498ad665 // flags 0x54C20401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _afeda32167(const FName& KeyName) const; // Function _afeda32167 // flags 0x54420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool _be75b651e9(const FName& KeyName, FVector& ResultLocation) const; // Function _be75b651e9 // flags 0x54C20401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _cc86ff2806(const FName& KeyName, float FloatValue); // Function _cc86ff2806 // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void _cf2b2af19d(const FName& KeyName, FVector VectorValue); // Function _cf2b2af19d // flags 0x04C20401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void _e24029f662(const FName& KeyName, FRotator VectorValue); // Function _e24029f662 // flags 0x04C20401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable)
	void _e808f9a194(const FName& KeyName, uint8_t EnumValue); // Function _e808f9a194 // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	FVector _f17ecb0e2a(const FName& KeyName) const; // Function _f17ecb0e2a // flags 0x54C20401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _f5800e18a9(const FName& KeyName, int32_t IntValue); // Function _f5800e18a9 // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
};

// Class AIModule.BlackboardData
// Reflected property span: 0x0050 (Inherited: 0x0030)
struct UBlackboardData : UDataAsset
{
public:
	UBlackboardData* Parent; // 0x0030(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<FBlackboardEntry> Keys; // 0x0038(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	bool _673cb40582 : 1; // 0x0048(0x01) mask 0x01
	char pad_48_1 : 7; // 0x0048(0x01)
	char pad_49[0x7]; // 0x0049(0x0007)
};

// Class AIModule.BlackboardKeyType
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct UBlackboardKeyType : UObject
{
public:
	char pad_28[0x8]; // 0x0028(0x0008)
};

// Class AIModule.BlackboardKeyType_Bool
// Reflected property span: 0x0030 (Inherited: 0x0030)
struct UBlackboardKeyType_Bool : UBlackboardKeyType
{
public:
};

// Class AIModule.BlackboardKeyType_Class
// Reflected property span: 0x0038 (Inherited: 0x0030)
struct UBlackboardKeyType_Class : UBlackboardKeyType
{
public:
	TSubclassOf<UObject> BaseClass; // 0x0030(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class AIModule.BlackboardKeyType_Enum
// Reflected property span: 0x0050 (Inherited: 0x0030)
struct UBlackboardKeyType_Enum : UBlackboardKeyType
{
public:
	UEnum* EnumType; // 0x0030(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString EnumName; // 0x0038(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _fcdcef29e9 : 1; // 0x0048(0x01) mask 0x01
	char pad_48_1 : 7; // 0x0048(0x01)
	char pad_49[0x7]; // 0x0049(0x0007)
};

// Class AIModule.BlackboardKeyType_Float
// Reflected property span: 0x0030 (Inherited: 0x0030)
struct UBlackboardKeyType_Float : UBlackboardKeyType
{
public:
};

// Class AIModule.BlackboardKeyType_Int
// Reflected property span: 0x0030 (Inherited: 0x0030)
struct UBlackboardKeyType_Int : UBlackboardKeyType
{
public:
};

// Class AIModule.BlackboardKeyType_Name
// Reflected property span: 0x0030 (Inherited: 0x0030)
struct UBlackboardKeyType_Name : UBlackboardKeyType
{
public:
};

// Class AIModule.BlackboardKeyType_NativeEnum
// Reflected property span: 0x0048 (Inherited: 0x0030)
struct UBlackboardKeyType_NativeEnum : UBlackboardKeyType
{
public:
	FString EnumName; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UEnum* EnumType; // 0x0040(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class AIModule.BlackboardKeyType_Object
// Reflected property span: 0x0038 (Inherited: 0x0030)
struct UBlackboardKeyType_Object : UBlackboardKeyType
{
public:
	TSubclassOf<UObject> BaseClass; // 0x0030(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class AIModule.BlackboardKeyType_Rotator
// Reflected property span: 0x0030 (Inherited: 0x0030)
struct UBlackboardKeyType_Rotator : UBlackboardKeyType
{
public:
};

// Class AIModule.BlackboardKeyType_String
// Reflected property span: 0x0040 (Inherited: 0x0030)
struct UBlackboardKeyType_String : UBlackboardKeyType
{
public:
	FString StringValue; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class AIModule.BlackboardKeyType_Vector
// Reflected property span: 0x0030 (Inherited: 0x0030)
struct UBlackboardKeyType_Vector : UBlackboardKeyType
{
public:
};

// Class AIModule.BrainComponent
// Reflected property span: 0x0260 (Inherited: 0x0200)
struct UBrainComponent : UActorComponent
{
public:
	UBlackboardComponent* BlackboardComp; // 0x0200(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	AAIController* _18033b2f89; // 0x0208(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_210[0x50]; // 0x0210(0x0050)

	bool IsRunning() const; // Function IsRunning // flags 0x54020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void RestartLogic(); // Function RestartLogic // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _62664e8441(FString Reason); // Function _62664e8441 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool _c3ce9902c8() const; // Function _c3ce9902c8 // flags 0x54020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class AIModule.CrowdAgentInterface
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct UCrowdAgentInterface : UInterface
{
public:
};

// Class AIModule.CrowdFollowingComponent
// Reflected property span: 0x0510 (Inherited: 0x04C0)
struct UCrowdFollowingComponent : UPathFollowingComponent
{
public:
	FVector _1febf40deb; // 0x04C0(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4CC[0x4]; // 0x04CC(0x0004)
	UCharacterMovementComponent* CharacterMovement; // 0x04D0(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	F_0a2118dc12 AvoidanceGroup; // 0x04D8(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	F_0a2118dc12 GroupsToAvoid; // 0x04DC(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	F_0a2118dc12 GroupsToIgnore; // 0x04E0(0x0004)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_4E4[0x2C]; // 0x04E4(0x002C)

	void _31fd2e29e2(bool bSuspend); // Function _31fd2e29e2 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class AIModule.CrowdManager
// Reflected property span: 0x00E8 (Inherited: 0x0028)
struct UCrowdManager : UObject
{
public:
	ANavigationData* _5b6e3c4378; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<FCrowdAvoidanceConfig> AvoidanceConfig; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<FCrowdAvoidanceSamplingPattern> SamplingPatterns; // 0x0040(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	int32_t MaxAgents; // 0x0050(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float MaxAgentRadius; // 0x0054(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t MaxAvoidedAgents; // 0x0058(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t MaxAvoidedWalls; // 0x005C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float NavmeshCheckInterval; // 0x0060(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float PathOptimizationInterval; // 0x0064(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float SeparationDirClamp; // 0x0068(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_6C_0 : 4; // 0x006C(0x01)
	bool bResolveCollisions : 1; // 0x006C(0x01) mask 0x10
	char pad_6C_5 : 3; // 0x006C(0x01)
	char pad_6D[0x7B]; // 0x006D(0x007B)
};

// Class AIModule.EQSQueryResultSourceInterface
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct UEQSQueryResultSourceInterface : UInterface
{
public:
};

// Class AIModule.EQSRenderingComponent
// Reflected property span: 0x0A00 (Inherited: 0x09C0)
struct UEQSRenderingComponent : UPrimitiveComponent
{
public:
	char pad_9C0[0x40]; // 0x09C0(0x0040)
};

// Class AIModule.EnvQuery
// Reflected property span: 0x0048 (Inherited: 0x0030)
struct UEnvQuery : UDataAsset
{
public:
	FName _a2d389b1a9; // 0x0030(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<UEnvQueryOption*> Options; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class AIModule.EnvQueryContext
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct UEnvQueryContext : UObject
{
public:
};

// Class AIModule.EnvQueryContext_BlueprintBase
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct UEnvQueryContext_BlueprintBase : UEnvQueryContext
{
public:
	char pad_28[0x8]; // 0x0028(0x0008)

	void ProvideActorsSet(UObject* QuerierObject, AActor* QuerierActor, TArray<AActor*>& ResultingActorsSet) const; // Function ProvideActorsSet // flags 0x48420800  (FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent, FUNC_Const)
	void ProvideLocationsSet(UObject* QuerierObject, AActor* QuerierActor, TArray<FVector>& ResultingLocationSet) const; // Function ProvideLocationsSet // flags 0x48420800  (FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent, FUNC_Const)
	void ProvideSingleActor(UObject* QuerierObject, AActor* QuerierActor, AActor*& ResultingActor) const; // Function ProvideSingleActor // flags 0x48420800  (FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent, FUNC_Const)
	void ProvideSingleLocation(UObject* QuerierObject, AActor* QuerierActor, FVector& ResultingLocation) const; // Function ProvideSingleLocation // flags 0x48C20800  (FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintEvent, FUNC_Const)
};

// Class AIModule.EnvQueryContext_Item
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct UEnvQueryContext_Item : UEnvQueryContext
{
public:
};

// Class AIModule.EnvQueryContext_Querier
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct UEnvQueryContext_Querier : UEnvQueryContext
{
public:
};

// Class AIModule.EnvQueryGenerator
// Reflected property span: 0x0050 (Inherited: 0x0030)
struct UEnvQueryGenerator : U_bd82eb0faa
{
public:
	FString OptionName; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UEnvQueryItemType> _52d7114268; // 0x0040(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _5170222c2c : 1; // 0x0048(0x01) mask 0x01
	char pad_48_1 : 7; // 0x0048(0x01)
	char pad_49[0x7]; // 0x0049(0x0007)
};

// Class AIModule.EnvQueryGenerator_Composite
// Reflected property span: 0x0068 (Inherited: 0x0050)
struct UEnvQueryGenerator_Composite : UEnvQueryGenerator
{
public:
	TArray<UEnvQueryGenerator*> Generators; // 0x0050(0x0010)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	bool _fc5df4861f; // 0x0060(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_61[0x7]; // 0x0061(0x0007)
};

// Class AIModule.EnvQueryGenerator_OnCircle
// Reflected property span: 0x01E8 (Inherited: 0x0080)
struct UEnvQueryGenerator_OnCircle : UEnvQueryGenerator_ProjectedPoints
{
public:
	FAIDataProviderFloatValue _0eccd93778; // 0x0080(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	FAIDataProviderFloatValue _e28b7eacff; // 0x00B0(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	FAIDataProviderIntValue NumberOfPoints; // 0x00E0(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	E_2eee525169 _4c8e5199f4; // 0x0110(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_111[0x7]; // 0x0111(0x0007)
	FEnvDirection ArcDirection; // 0x0118(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FAIDataProviderFloatValue _c965fbd65c; // 0x0138(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	float _9b5c125a5d; // 0x0168(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_16C[0x4]; // 0x016C(0x0004)
	TSubclassOf<UEnvQueryContext> _5425d53f73; // 0x0170(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _37f0880df6; // 0x0178(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_179[0x7]; // 0x0179(0x0007)
	FAIDataProviderFloatValue _f1cee22476; // 0x0180(0x0030)  (CPF_Edit, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	FEnvTraceData TraceData; // 0x01B0(0x0030)  (CPF_Edit, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bDefineArc : 1; // 0x01E0(0x01) mask 0x01
	char pad_1E0_1 : 7; // 0x01E0(0x01)
	char pad_1E1[0x7]; // 0x01E1(0x0007)
};

// Class AIModule.EnvQueryGenerator_PathingGrid
// Reflected property span: 0x0150 (Inherited: 0x00E8)
struct UEnvQueryGenerator_PathingGrid : UEnvQueryGenerator_SimpleGrid
{
public:
	FAIDataProviderBoolValue _7f0de0dc7b; // 0x00E8(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<U_25de1eff7b> NavigationFilter; // 0x0118(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FAIDataProviderFloatValue _b959fd542c; // 0x0120(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
};

// Class AIModule.EnvQueryGenerator_ProjectedPoints
// Reflected property span: 0x0080 (Inherited: 0x0050)
struct UEnvQueryGenerator_ProjectedPoints : UEnvQueryGenerator
{
public:
	FEnvTraceData _fa10fb43a8; // 0x0050(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// Class AIModule.EnvQueryGenerator_SimpleGrid
// Reflected property span: 0x00E8 (Inherited: 0x0080)
struct UEnvQueryGenerator_SimpleGrid : UEnvQueryGenerator_ProjectedPoints
{
public:
	FAIDataProviderFloatValue GridSize; // 0x0080(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	FAIDataProviderFloatValue _e28b7eacff; // 0x00B0(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UEnvQueryContext> _a8759540b4; // 0x00E0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class AIModule.EnvQueryItemType
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct UEnvQueryItemType : UObject
{
public:
	char pad_28[0x8]; // 0x0028(0x0008)
};

// Class AIModule.EnvQueryItemType_Actor
// Reflected property span: 0x0030 (Inherited: 0x0030)
struct UEnvQueryItemType_Actor : UEnvQueryItemType_ActorBase
{
public:
};

// Class AIModule.EnvQueryItemType_ActorBase
// Reflected property span: 0x0030 (Inherited: 0x0030)
struct UEnvQueryItemType_ActorBase : UEnvQueryItemType_VectorBase
{
public:
};

// Class AIModule.EnvQueryItemType_Direction
// Reflected property span: 0x0030 (Inherited: 0x0030)
struct UEnvQueryItemType_Direction : UEnvQueryItemType_VectorBase
{
public:
};

// Class AIModule.EnvQueryItemType_Point
// Reflected property span: 0x0030 (Inherited: 0x0030)
struct UEnvQueryItemType_Point : UEnvQueryItemType_VectorBase
{
public:
};

// Class AIModule.EnvQueryItemType_VectorBase
// Reflected property span: 0x0030 (Inherited: 0x0030)
struct UEnvQueryItemType_VectorBase : UEnvQueryItemType
{
public:
};

// Class AIModule.EnvQueryManager
// Reflected property span: 0x0138 (Inherited: 0x0028)
struct UEnvQueryManager : UObject
{
public:
	char pad_28[0x78]; // 0x0028(0x0078)
	TArray<F_af0eeee57b> _637ac073ba; // 0x00A0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<UEnvQueryContext*> _544079d839; // 0x00B0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<U_540dd833a0*> _648688f785; // 0x00C0(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_D0[0x54]; // 0x00D0(0x0054)
	float MaxAllowedTestingTime; // 0x0124(0x0004)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bTestQueriesUsingBreadth; // 0x0128(0x0001)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_129[0x3]; // 0x0129(0x0003)
	int32_t QueryCountWarningThreshold; // 0x012C(0x0004)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	double QueryCountWarningInterval; // 0x0130(0x0008)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)

	static U_540dd833a0* RunEQSQuery(UObject* WorldContext, UEnvQuery* QueryTemplate, UObject* Querier, EEnvQueryRunMode RunMode, TSubclassOf<U_540dd833a0> WrapperClass); // Function RunEQSQuery // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class AIModule.EnvQueryOption
// Reflected property span: 0x0040 (Inherited: 0x0028)
struct UEnvQueryOption : UObject
{
public:
	UEnvQueryGenerator* Generator; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<UEnvQueryTest*> Tests; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// Class AIModule.EnvQueryTest
// Reflected property span: 0x01C0 (Inherited: 0x0030)
struct UEnvQueryTest : U_bd82eb0faa
{
public:
	int32_t _97480b5b9e; // 0x0030(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EEnvTestPurpose _b8c363e8a8; // 0x0034(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_35[0x3]; // 0x0035(0x0003)
	FString _ddba506a87; // 0x0038(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_17bb98627a _65b6ff27db; // 0x0048(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_31e6dfeeb4 _3a66e61179; // 0x0049(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EEnvTestFilterType _984ff3f79a; // 0x004A(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4B[0x5]; // 0x004B(0x0005)
	FAIDataProviderBoolValue BoolValue; // 0x0050(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	FAIDataProviderFloatValue _7058eb23e7; // 0x0080(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	FAIDataProviderFloatValue _3ed789ad3c; // 0x00B0(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	char pad_E0[0x1]; // 0x00E0(0x0001)
	EEnvTestScoreEquation _06baa0d39a; // 0x00E1(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EEnvQueryTestClamping _b4577d9ab6; // 0x00E2(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EEnvQueryTestClamping _0c4a017ee7; // 0x00E3(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EEQSNormalizationType _81ba7e80c6; // 0x00E4(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_E5[0x3]; // 0x00E5(0x0003)
	FAIDataProviderFloatValue _a57ac59424; // 0x00E8(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	FAIDataProviderFloatValue _a8996c7217; // 0x0118(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	FAIDataProviderFloatValue _4e217e2f73; // 0x0148(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	FAIDataProviderFloatValue ReferenceValue; // 0x0178(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	bool bDefineReferenceValue; // 0x01A8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1A9[0xF]; // 0x01A9(0x000F)
	bool _a7eb072985 : 1; // 0x01B8(0x01) mask 0x01
	char pad_1B8_1 : 7; // 0x01B8(0x01)
	char pad_1B9[0x7]; // 0x01B9(0x0007)
};

// Class AIModule.EnvQueryTest_Distance
// Reflected property span: 0x01D0 (Inherited: 0x01C0)
struct UEnvQueryTest_Distance : UEnvQueryTest
{
public:
	E_d0470d636f TestMode; // 0x01C0(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C1[0x7]; // 0x01C1(0x0007)
	TSubclassOf<UEnvQueryContext> _d4cee66bbe; // 0x01C8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class AIModule.EnvQueryTest_Dot
// Reflected property span: 0x0208 (Inherited: 0x01C0)
struct UEnvQueryTest_Dot : UEnvQueryTest
{
public:
	FEnvDirection _a931f9fd1c; // 0x01C0(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FEnvDirection _b585fd7600; // 0x01E0(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	E_4b439f1ed8 TestMode; // 0x0200(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _5bfc36fd03; // 0x0201(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_202[0x6]; // 0x0202(0x0006)
};

// Class AIModule.EnvQueryTest_Pathfinding
// Reflected property span: 0x0238 (Inherited: 0x01C0)
struct UEnvQueryTest_Pathfinding : UEnvQueryTest
{
public:
	EEnvTestPathfinding TestMode; // 0x01C0(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1C1[0x7]; // 0x01C1(0x0007)
	TSubclassOf<UEnvQueryContext> Context; // 0x01C8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FAIDataProviderBoolValue _15e002795e; // 0x01D0(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	FAIDataProviderBoolValue _c3e8891e0e; // 0x0200(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<U_25de1eff7b> _5bb7db766a; // 0x0230(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class AIModule.EnvQueryTest_Trace
// Reflected property span: 0x0288 (Inherited: 0x01C0)
struct UEnvQueryTest_Trace : UEnvQueryTest
{
public:
	FEnvTraceData TraceData; // 0x01C0(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FAIDataProviderBoolValue _f4d11e5eb8; // 0x01F0(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	FAIDataProviderFloatValue _caf5c973f9; // 0x0220(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	FAIDataProviderFloatValue _fbed7db10a; // 0x0250(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UEnvQueryContext> Context; // 0x0280(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class AIModule.EnvQueryTypes
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct UEnvQueryTypes : UObject
{
public:
};

// Class AIModule.PathFollowingComponent
// Reflected property span: 0x04C0 (Inherited: 0x0200)
struct UPathFollowingComponent : UActorComponent
{
public:
	char pad_200[0x120]; // 0x0200(0x0120)
	UNavMovementComponent* MovementComp; // 0x0320(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_328[0x8]; // 0x0328(0x0008)
	ANavigationData* _5b6e3c4378; // 0x0330(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_338[0x188]; // 0x0338(0x0188)

	void OnActorBump(AActor* Param0, AActor* Param1, FVector Param2, const FHitResult& Param3); // Function OnActorBump // flags 0x00C20400  (FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults)
	void OnNavDataRegistered(ANavigationData* Param0); // Function OnNavDataRegistered // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	EPathFollowingAction _6493ad69fd() const; // Function _6493ad69fd // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FVector _a5c557d7e1() const; // Function _a5c557d7e1 // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class AIModule.PawnSensingComponent
// Reflected property span: 0x0240 (Inherited: 0x0200)
struct UPawnSensingComponent : UActorComponent
{
public:
	// float HearingThreshold; // 0x01F8(0x0004) reflected superclass-tail reuse
	// float LOSHearingThreshold; // 0x01FC(0x0004) reflected superclass-tail reuse
	float SightRadius; // 0x0200(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float SensingInterval; // 0x0204(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float HearingMaxSoundAge; // 0x0208(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnableSensingUpdates : 1; // 0x020C(0x01) mask 0x01
	bool bOnlySensePlayers : 1; // 0x020C(0x01) mask 0x02
	bool bSeePawns : 1; // 0x020C(0x01) mask 0x04
	bool bHearNoises : 1; // 0x020C(0x01) mask 0x08
	char pad_20C_4 : 4; // 0x020C(0x01)
	char pad_20D[0xB]; // 0x020D(0x000B)
	FMulticastScriptDelegate OnSeePawn; // 0x0218(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnHearNoise; // 0x0228(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	float PeripheralVisionAngle; // 0x0238(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _82af5ac114; // 0x023C(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)

	void _2264373b1c(const bool bEnabled); // Function _2264373b1c // flags 0x04020404  (FUNC_BlueprintAuthorityOnly, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	float _a654710daf() const; // Function _a654710daf // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _a9e2eb0fc7(const float NewSensingInterval); // Function _a9e2eb0fc7 // flags 0x04020404  (FUNC_BlueprintAuthorityOnly, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	float _e5ee915f6c() const; // Function _e5ee915f6c // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _e7ba14fdb1(const float NewPeripheralVisionAngle); // Function _e7ba14fdb1 // flags 0x04020404  (FUNC_BlueprintAuthorityOnly, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class AIModule.*0514188168
// Reflected property span: 0x0100 (Inherited: 0x0100)
struct U_0514188168 : UUserDefinedStruct
{
public:
};

// Class AIModule.*05680a1311
// Reflected property span: 0x0100 (Inherited: 0x00D0)
struct U_05680a1311 : U_bad9d80678
{
public:
	TArray<U_bad9d80678*> _7893ee5580; // 0x00D0(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	E_c4e7751ce0 ChildFailureHandlingMode; // 0x00E0(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_E1[0x7]; // 0x00E1(0x0007)
	U_bad9d80678* _cfa2aa28b8; // 0x00E8(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_F0[0x10]; // 0x00F0(0x0010)
};

// Class AIModule.*0586489c8b
// Reflected property span: 0x0058 (Inherited: 0x0028)
struct U_0586489c8b : U_80c6858a7a
{
public:
	F_943b4941ed Event; // 0x0028(0x0030)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// Class AIModule.*0f483ff124
// Reflected property span: 0x01C0 (Inherited: 0x01C0)
struct U_0f483ff124 : UEnvQueryTest
{
public:
};

// Class AIModule.*1185b0c64a
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_1185b0c64a : UInterface
{
public:
};

// Class AIModule.*18bfe8b80e
// Reflected property span: 0x0100 (Inherited: 0x0080)
struct U_18bfe8b80e : UBTTaskNode
{
public:
	UAnimationAsset* _7199eda3aa; // 0x0080(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bLooping : 1; // 0x0088(0x01) mask 0x01
	bool _999e9ef2e7 : 1; // 0x0088(0x01) mask 0x02
	char pad_88_2 : 6; // 0x0088(0x01)
	char pad_89[0x7]; // 0x0089(0x0007)
	UBehaviorTreeComponent* _4dcc128f45; // 0x0090(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USkeletalMeshComponent* _6babd022e5; // 0x0098(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A0[0x60]; // 0x00A0(0x0060)
};

// Class AIModule.*279dd41698
// Reflected property span: 0x04F0 (Inherited: 0x04C0)
struct U_279dd41698 : UPathFollowingComponent
{
public:
	// U_71685ec958* _a2de308f0e; // 0x04B8(0x0008) reflected superclass-tail reuse
	char pad_4C0[0x30]; // 0x04C0(0x0030)
};

// Class AIModule.*2ba80b35f8
// Reflected property span: 0x0080 (Inherited: 0x0080)
struct U_2ba80b35f8 : UBTTaskNode
{
public:
};

// Class AIModule.*35bb549891
// Reflected property span: 0x0048 (Inherited: 0x0048)
struct U_35bb549891 : U_5af8771b2b
{
public:
};

// Class AIModule.*4017aeca3d
// Reflected property span: 0x00D0 (Inherited: 0x00D0)
struct U_4017aeca3d : U_bad9d80678
{
public:

	void ActionFinished(APawn* ControlledPawn, EPawnActionResult WithResult); // Function ActionFinished // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void ActionPause(APawn* ControlledPawn); // Function ActionPause // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void ActionResume(APawn* ControlledPawn); // Function ActionResume // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void ActionStart(APawn* ControlledPawn); // Function ActionStart // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void ActionTick(APawn* ControlledPawn, float DeltaSeconds); // Function ActionTick // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
};

// Class AIModule.*4158f3fc0c
// Reflected property span: 0x0048 (Inherited: 0x0048)
struct U_4158f3fc0c : U_5af8771b2b
{
public:
};

// Class AIModule.*41ffabfa4c
// Reflected property span: 0x0090 (Inherited: 0x0080)
struct U_41ffabfa4c : UBTTaskNode
{
public:
	FGameplayTag _32ce7152d8; // 0x0080(0x0008)  (CPF_Edit, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _f1ed0787f0; // 0x0088(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_89[0x3]; // 0x0089(0x0003)
	float _7f95419d6f; // 0x008C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class AIModule.*510b5196c0
// Reflected property span: 0x0048 (Inherited: 0x0048)
struct U_510b5196c0 : U_5af8771b2b
{
public:
};

// Class AIModule.*52f2e98c35
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_52f2e98c35 : UObject
{
public:
};

// Class AIModule.*540dd833a0
// Reflected property span: 0x0078 (Inherited: 0x0028)
struct U_540dd833a0 : UObject
{
public:
	char pad_28[0x8]; // 0x0028(0x0008)
	int32_t QueryID; // 0x0030(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_34[0x24]; // 0x0034(0x0024)
	TSubclassOf<UEnvQueryItemType> ItemType; // 0x0058(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t OptionIndex; // 0x0060(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_64[0x4]; // 0x0064(0x0004)
	FMulticastScriptDelegate OnQueryFinishedEvent; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_Protected, CPF_NativeAccessSpecifierProtected)

	void _6ae4a047e2(FName ParamName, float Value); // Function _6ae4a047e2 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	TArray<FVector> _bb84efc733(); // Function _bb84efc733 // flags 0x14020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	TArray<AActor*> _ebbc989fbc(); // Function _ebbc989fbc // flags 0x14020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	float _ffd1865723(int32_t ItemIndex); // Function _ffd1865723 // flags 0x14020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
};

// Class AIModule.*5af8771b2b
// Reflected property span: 0x0048 (Inherited: 0x0028)
struct U_5af8771b2b : UObject
{
public:
	FColor DebugColor; // 0x0028(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float MaxAge; // 0x002C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bStartsEnabled : 1; // 0x0030(0x01) mask 0x01
	char pad_30_1 : 7; // 0x0030(0x01)
	char pad_31[0x17]; // 0x0031(0x0017)
};

// Class AIModule.*5b18d05461
// Reflected property span: 0x0120 (Inherited: 0x00D0)
struct U_5b18d05461 : U_bad9d80678
{
public:
	AActor* GoalActor; // 0x00D0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FVector GoalLocation; // 0x00D8(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float AcceptableRadius; // 0x00E4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<U_25de1eff7b> FilterClass; // 0x00E8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bAllowStrafe : 1; // 0x00F0(0x01) mask 0x01
	bool _45def756f5 : 1; // 0x00F0(0x01) mask 0x02
	bool _ba2b0779a1 : 1; // 0x00F0(0x01) mask 0x04
	bool _966a08d106 : 1; // 0x00F0(0x01) mask 0x08
	bool _023c682ccb : 1; // 0x00F0(0x01) mask 0x10
	bool _259cb5e7e3 : 1; // 0x00F0(0x01) mask 0x20
	bool _c9372964fd : 1; // 0x00F0(0x01) mask 0x40
	char pad_F0_7 : 1; // 0x00F0(0x01)
	char pad_F1[0x2F]; // 0x00F1(0x002F)
};

// Class AIModule.*5d06b12c14
// Reflected property span: 0x00C0 (Inherited: 0x0050)
struct U_5d06b12c14 : UEnvQueryGenerator
{
public:
	TSubclassOf<AActor> _6bd1c4008d; // 0x0050(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FAIDataProviderBoolValue _73010e5e1f; // 0x0058(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	FAIDataProviderFloatValue SearchRadius; // 0x0088(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UEnvQueryContext> _6d972fee26; // 0x00B8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class AIModule.*6b99ad87d1
// Reflected property span: 0x0058 (Inherited: 0x0028)
struct U_6b99ad87d1 : U_80c6858a7a
{
public:
	F_a9b4a22de4 Event; // 0x0028(0x0030)  (CPF_Edit, CPF_BlueprintVisible, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class AIModule.*71685ec958
// Reflected property span: 0x0058 (Inherited: 0x0028)
struct U_71685ec958 : UObject
{
public:
	char pad_28[0x30]; // 0x0028(0x0030)

	static void _209ca1c3a8(UObject* WorldContext, int32_t GridId, bool bRebuildGrids); // Function _209ca1c3a8 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static bool _2b874b78c3(UObject* WorldContext, float CellSize); // Function _2b874b78c3 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static int32_t _3202daa76b(UObject* WorldContext, const FVector& Location, FVector Extent, FRotator Rotation, const int32_t Radius2D, const float Height, bool bRebuildGrids); // Function _3202daa76b // flags 0x04C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static int32_t _4e00661fb7(UObject* WorldContext, const FVector& Location, const int32_t Radius2D, const float Height, bool bRebuildGrids); // Function _4e00661fb7 // flags 0x04C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static int32_t _9b210389de(UObject* WorldContext, const FVector& Location, float CapsuleRadius, float CapsuleHalfHeight, const int32_t Radius2D, const float Height, bool bRebuildGrids); // Function _9b210389de // flags 0x04C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static bool _9dbbb85944(UObject* WorldContext, const FVector& Start, const FVector& End, TArray<FVector>& PathPoints); // Function _9dbbb85944 // flags 0x04C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static int32_t _dce1bb8caa(UObject* WorldContext, const TArray<FVector>& Locations, const int32_t Radius2D, const float Height, bool bRebuildGrids); // Function _dce1bb8caa // flags 0x04422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
};

// Class AIModule.*7839732293
// Reflected property span: 0x0230 (Inherited: 0x01C0)
struct U_7839732293 : UEnvQueryTest
{
public:
	FGameplayTagQuery _221e6c0843; // 0x01C0(0x0048)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	bool _33d0025eea; // 0x0208(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EGameplayContainerMatchType _1a7e4773cf; // 0x0209(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_20A[0x6]; // 0x020A(0x0006)
	FGameplayTagContainer GameplayTags; // 0x0210(0x0020)  (CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class AIModule.*7c78fb3725
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_7c78fb3725 : UObject
{
public:
};

// Class AIModule.*80c6858a7a
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_80c6858a7a : UObject
{
public:
};

// Class AIModule.*874ae16a57
// Reflected property span: 0x0048 (Inherited: 0x0048)
struct U_874ae16a57 : U_25de1eff7b
{
public:
};

// Class AIModule.*880f044919
// Reflected property span: 0x00E0 (Inherited: 0x00D0)
struct U_880f044919 : U_bad9d80678
{
public:
	float _c49dd0054f; // 0x00D0(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D4[0xC]; // 0x00D4(0x000C)
};

// Class AIModule.*8925c6f330
// Reflected property span: 0x0230 (Inherited: 0x0200)
struct U_8925c6f330 : UActorComponent
{
public:
	// APawn* ControlledPawn; // 0x01F8(0x0008) reflected superclass-tail reuse
	TArray<F_84c535f9a9> _e52ff89167; // 0x0200(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<F_7cb59592eb> _6da209bb69; // 0x0210(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	U_bad9d80678* _9ea803997e; // 0x0220(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_228[0x8]; // 0x0228(0x0008)

	bool _1c3e055ca2(U_bad9d80678* NewAction, EAIRequestPriority Priority, UObject* Instigator); // Function _1c3e055ca2 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	EPawnActionAbortState _6840ad69f9(U_bad9d80678* ActionToAbort); // Function _6840ad69f9 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	EPawnActionAbortState _72210592e4(U_bad9d80678* ActionToAbort); // Function _72210592e4 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	static bool _92ddb77957(APawn* Pawn, U_bad9d80678* Action, EAIRequestPriority Priority); // Function _92ddb77957 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class AIModule.*8b806a6a74
// Reflected property span: 0x01A8 (Inherited: 0x0080)
struct U_8b806a6a74 : UEnvQueryGenerator_ProjectedPoints
{
public:
	FAIDataProviderFloatValue InnerRadius; // 0x0080(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	FAIDataProviderFloatValue OuterRadius; // 0x00B0(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	FAIDataProviderIntValue _0c8db539b3; // 0x00E0(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	FAIDataProviderIntValue _0bfe4ad796; // 0x0110(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	FEnvDirection ArcDirection; // 0x0140(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	FAIDataProviderFloatValue _c965fbd65c; // 0x0160(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	bool _3dfdb7ebef; // 0x0190(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_191[0x7]; // 0x0191(0x0007)
	TSubclassOf<UEnvQueryContext> Center; // 0x0198(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bDefineArc : 1; // 0x01A0(0x01) mask 0x01
	char pad_1A0_1 : 7; // 0x01A0(0x01)
	char pad_1A1[0x7]; // 0x01A1(0x0007)
};

// Class AIModule.*8bc28e1e65
// Reflected property span: 0x0088 (Inherited: 0x0078)
struct U_8bc28e1e65 : UBTDecorator
{
public:
	FGameplayTag _32ce7152d8; // 0x0078(0x0008)  (CPF_Edit, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _7f95419d6f; // 0x0080(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _f1ed0787f0; // 0x0084(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bActivatesCooldown; // 0x0085(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_86[0x2]; // 0x0086(0x0002)
};

// Class AIModule.*8c33853fb1
// Reflected property span: 0x01F0 (Inherited: 0x01C0)
struct U_8c33853fb1 : UEnvQueryTest
{
public:
	FEnvTraceData _fa10fb43a8; // 0x01C0(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class AIModule.*8ed58d181e
// Reflected property span: 0x00D0 (Inherited: 0x00D0)
struct U_8ed58d181e : UBTDecorator_Blackboard
{
public:
};

// Class AIModule.*9c48fe7d28
// Reflected property span: 0x0088 (Inherited: 0x0080)
struct U_9c48fe7d28 : UBTTaskNode
{
public:
	bool _f3f63084c6 : 1; // 0x0080(0x01) mask 0x01
	char pad_80_1 : 7; // 0x0080(0x01)
	char pad_81[0x7]; // 0x0081(0x0007)
};

// Class AIModule.*a44ad63446
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_a44ad63446 : UInterface
{
public:
};

// Class AIModule.*a6d65497ab
// Reflected property span: 0x0130 (Inherited: 0x00A8)
struct U_a6d65497ab : UBTService_BlackboardBase
{
public:
	F_39f930458b _cd1f74be1d; // 0x00A8(0x0048)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_F0[0x40]; // 0x00F0(0x0040)
};

// Class AIModule.*a78e9b7a42
// Reflected property span: 0x0098 (Inherited: 0x0080)
struct U_a78e9b7a42 : UBTTaskNode
{
public:
	FGameplayTag _ac833ef024; // 0x0080(0x0008)  (CPF_Edit, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UBehaviorTree* _f3906953ce; // 0x0088(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UBehaviorTree* BehaviorAsset; // 0x0090(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class AIModule.*aff33e3c4c
// Reflected property span: 0x0088 (Inherited: 0x0080)
struct U_aff33e3c4c : U_2ba80b35f8
{
public:
	U_bad9d80678* Action; // 0x0080(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class AIModule.*b81034c417
// Reflected property span: 0x00B0 (Inherited: 0x0088)
struct U_b81034c417 : UBTTask_Wait
{
public:
	FBlackboardKeySelector BlackboardKey; // 0x0088(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class AIModule.*b9f994c449
// Reflected property span: 0x0080 (Inherited: 0x0050)
struct U_b9f994c449 : UEnvQueryGenerator
{
public:
	FText _7d0af5ae2e; // 0x0050(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UEnvQueryContext> Context; // 0x0068(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<UEnvQueryItemType> _ba2db05cf1; // 0x0070(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_78[0x8]; // 0x0078(0x0008)

	void DoItemGeneration(const TArray<FVector>& ContextLocations) const; // Function DoItemGeneration // flags 0x48420800  (FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent, FUNC_Const)
	void _1d04181fec(AActor* GeneratedActor) const; // Function _1d04181fec // flags 0x44020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_Const)
	UObject* _ee6360e27e() const; // Function _ee6360e27e // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _f223b08584(FVector GeneratedVector) const; // Function _f223b08584 // flags 0x44820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_Const)
};

// Class AIModule.*bad9d80678
// Reflected property span: 0x00D0 (Inherited: 0x0028)
struct U_bad9d80678 : UObject
{
public:
	U_bad9d80678* _11b9a41775; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	U_bad9d80678* _8cc0f336e7; // 0x0030(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	U_8925c6f330* _79390e8f39; // 0x0038(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UObject* Instigator; // 0x0040(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UBrainComponent* _f44f6e615f; // 0x0048(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_50[0x68]; // 0x0050(0x0068)
	bool bAllowNewSameClassInstance : 1; // 0x00B8(0x01) mask 0x01
	bool bReplaceActiveSameClassInstance : 1; // 0x00B8(0x01) mask 0x02
	bool bShouldPauseMovement : 1; // 0x00B8(0x01) mask 0x04
	bool bAlwaysNotifyOnFinished : 1; // 0x00B8(0x01) mask 0x08
	char pad_B8_4 : 4; // 0x00B8(0x01)
	char pad_B9[0x17]; // 0x00B9(0x0017)

	void Finish(EPawnActionResult WithResult); // Function Finish // flags 0x04080400  (FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	static U_bad9d80678* _b1bc663ad8(UObject* WorldContextObject, TSubclassOf<U_bad9d80678> ActionClass); // Function _b1bc663ad8 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	EAIRequestPriority _e51b6f4099(); // Function _e51b6f4099 // flags 0x14020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
};

// Class AIModule.*bd82eb0faa
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct U_bd82eb0faa : UObject
{
public:
	int32_t _fd02bfd908; // 0x0028(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2C[0x4]; // 0x002C(0x0004)
};

// Class AIModule.*c146627d52
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_c146627d52 : UInterface
{
public:
};

// Class AIModule.*c3e6d8c8ad
// Reflected property span: 0x00D8 (Inherited: 0x0078)
struct U_c3e6d8c8ad : UBTDecorator
{
public:
	FBlackboardKeySelector _99b74da5ab; // 0x0078(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	EGameplayContainerMatchType _1a7e4773cf; // 0x00A0(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_A1[0x7]; // 0x00A1(0x0007)
	FGameplayTagContainer GameplayTags; // 0x00A8(0x0020)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FString _9ce9b764e9; // 0x00C8(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class AIModule.*c5275d2cd3
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_c5275d2cd3 : UObject
{
public:
};

// Class AIModule.*cfddadff0f
// Reflected property span: 0x01E0 (Inherited: 0x01C0)
struct U_cfddadff0f : UEnvQueryTest
{
public:
	F_5323c5efd1 _12952849ae; // 0x01C0(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
};

// Class AIModule.*d36068c815
// Reflected property span: 0x0088 (Inherited: 0x0078)
struct U_d36068c815 : UBTDecorator
{
public:
	FGameplayTag _32ce7152d8; // 0x0078(0x0008)  (CPF_Edit, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _7f95419d6f; // 0x0080(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _f1ed0787f0; // 0x0084(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_85[0x3]; // 0x0085(0x0003)
};

// Class AIModule.*d603e16a23
// Reflected property span: 0x0040 (Inherited: 0x0028)
struct U_d603e16a23 : U_52f2e98c35
{
public:
	FName ParamName; // 0x0028(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float FloatValue; // 0x0030(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t IntValue; // 0x0034(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool BoolValue; // 0x0038(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_39[0x7]; // 0x0039(0x0007)
};

// Class AIModule.*d891a5db37
// Reflected property span: 0x00A8 (Inherited: 0x00A0)
struct U_d891a5db37 : UBTDecorator_BlackboardBase
{
public:
	TSubclassOf<UObject> _e5983dc541; // 0x00A0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class AIModule.*def2efed80
// Reflected property span: 0x0150 (Inherited: 0x0080)
struct U_def2efed80 : UEnvQueryGenerator_ProjectedPoints
{
public:
	FAIDataProviderFloatValue _8eadb48595; // 0x0080(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FAIDataProviderFloatValue _8467d0bee6; // 0x00B0(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FAIDataProviderFloatValue _afaa9aa898; // 0x00E0(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FAIDataProviderFloatValue Range; // 0x0110(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<UEnvQueryContext> _92695d79f3; // 0x0140(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _9cbba3fd09 : 1; // 0x0148(0x01) mask 0x01
	char pad_148_1 : 7; // 0x0148(0x01)
	char pad_149[0x7]; // 0x0149(0x0007)
};

// Class AIModule.*e9ec376612
// Reflected property span: 0x00F0 (Inherited: 0x00D0)
struct U_e9ec376612 : U_bad9d80678
{
public:
	U_bad9d80678* _945008d681; // 0x00D0(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	U_bad9d80678* _cfa2aa28b8; // 0x00D8(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	E_c4e7751ce0 ChildFailureHandlingMode; // 0x00E0(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_E1[0xF]; // 0x00E1(0x000F)
};

// Class AIModule.*ec3d7d1f7b
// Reflected property span: 0x0268 (Inherited: 0x0238)
struct U_ec3d7d1f7b : UEnvQueryTest_Pathfinding
{
public:
	FAIDataProviderFloatValue _b959fd542c; // 0x0238(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_AdvancedDisplay, CPF_NativeAccessSpecifierPublic)
};

// Class AIModule.*f138041846
// Reflected property span: 0x0058 (Inherited: 0x0050)
struct U_f138041846 : UEnvQueryGenerator
{
public:
	TSubclassOf<UEnvQueryContext> _384ce08ab6; // 0x0050(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class AIModule.*f6114542e8
// Reflected property span: 0x00E0 (Inherited: 0x00A0)
struct U_f6114542e8 : UBTDecorator_BlackboardBase
{
public:
	float _4f29ea205a; // 0x00A0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A4[0x4]; // 0x00A4(0x0004)
	FAIDataProviderFloatValue _876a87f46f; // 0x00A8(0x0030)  (CPF_Edit, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	EFAIDistanceType _c7dfbfc04e; // 0x00D8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D9[0x3]; // 0x00D9(0x0003)
	bool bUseParametrizedRadius : 1; // 0x00DC(0x01) mask 0x01
	bool _691842f3b3 : 1; // 0x00DC(0x01) mask 0x02
	bool bPathFindingBasedTest : 1; // 0x00DC(0x01) mask 0x04
	char pad_DC_3 : 5; // 0x00DC(0x01)
	char pad_DD[0x3]; // 0x00DD(0x0003)
};

// Class AIModule.*fa1fff9070
// Reflected property span: 0x0050 (Inherited: 0x0040)
struct U_fa1fff9070 : U_d603e16a23
{
public:
	float Min; // 0x0040(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float Max; // 0x0044(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _5ca6babbb2 : 1; // 0x0048(0x01) mask 0x01
	char pad_48_1 : 7; // 0x0048(0x01)
	char pad_49[0x7]; // 0x0049(0x0007)
};

