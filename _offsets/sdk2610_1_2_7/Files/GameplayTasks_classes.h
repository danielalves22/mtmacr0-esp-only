// Class GameplayTasks.GameplayTask
// Reflected property span: 0x0068 (Inherited: 0x0028)
struct UGameplayTask : UObject
{
public:
	char pad_28[0x8]; // 0x0028(0x0008)
	FName _a7415c7724; // 0x0030(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_38[0x2]; // 0x0038(0x0002)
	ETaskResourceOverlapPolicy ResourceOverlapPolicy; // 0x003A(0x0001)  (CPF_ZeroConstructor, CPF_Config, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_3B[0x25]; // 0x003B(0x0025)
	UGameplayTask* ChildTask; // 0x0060(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)

	void _0cfd75c2de(); // Function _0cfd75c2de // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _1b06ee2fc5(); // Function _1b06ee2fc5 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayTasks.GameplayTaskResource
// Reflected property span: 0x0038 (Inherited: 0x0028)
struct UGameplayTaskResource : UObject
{
public:
	int32_t ManualResourceID; // 0x0028(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Config, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int8_t _5eb004f6fe; // 0x002C(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_2D[0x3]; // 0x002D(0x0003)
	bool bManuallySetID : 1; // 0x0030(0x01) mask 0x01
	char pad_30_1 : 7; // 0x0030(0x01)
	char pad_31[0x7]; // 0x0031(0x0007)
};

// Class GameplayTasks.GameplayTask_ClaimResource
// Reflected property span: 0x0068 (Inherited: 0x0068)
struct UGameplayTask_ClaimResource : UGameplayTask
{
public:

	static UGameplayTask_ClaimResource* _6a5668e679(TScriptInterface<U_b39db0db22> InTaskOwner, TArray<TSubclassOf<UGameplayTaskResource>> ResourceClasses, const uint8_t Priority, const FName TaskInstanceName); // Function _6a5668e679 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static UGameplayTask_ClaimResource* _7dee72c047(TScriptInterface<U_b39db0db22> InTaskOwner, TSubclassOf<UGameplayTaskResource> ResourceClass, const uint8_t Priority, const FName TaskInstanceName); // Function _7dee72c047 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayTasks.GameplayTask_SpawnActor
// Reflected property span: 0x00A8 (Inherited: 0x0068)
struct UGameplayTask_SpawnActor : UGameplayTask
{
public:
	FMulticastScriptDelegate SUCCESS; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate DidNotSpawn; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_88[0x18]; // 0x0088(0x0018)
	TSubclassOf<AActor> _4273720a31; // 0x00A0(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)

	bool BeginSpawningActor(UObject* WorldContextObject, AActor*& SpawnedActor); // Function BeginSpawningActor // flags 0x04420400  (FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void FinishSpawningActor(UObject* WorldContextObject, AActor* SpawnedActor); // Function FinishSpawningActor // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	static UGameplayTask_SpawnActor* SpawnActor(TScriptInterface<U_b39db0db22> TaskOwner, FVector SpawnLocation, FRotator SpawnRotation, TSubclassOf<AActor> Class, bool bSpawnOnlyOnAuthority); // Function SpawnActor // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
};

// Class GameplayTasks.GameplayTask_TimeLimitedExecution
// Reflected property span: 0x0098 (Inherited: 0x0068)
struct UGameplayTask_TimeLimitedExecution : UGameplayTask
{
public:
	FMulticastScriptDelegate OnFinished; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnTimeExpired; // 0x0078(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_88[0x10]; // 0x0088(0x0010)
};

// Class GameplayTasks.GameplayTask_WaitDelay
// Reflected property span: 0x0080 (Inherited: 0x0068)
struct UGameplayTask_WaitDelay : UGameplayTask
{
public:
	FMulticastScriptDelegate OnFinish; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_78[0x8]; // 0x0078(0x0008)

	static UGameplayTask_WaitDelay* _542cfef27a(TScriptInterface<U_b39db0db22> TaskOwner, float Time, const uint8_t Priority); // Function _542cfef27a // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayTasks.GameplayTasksComponent
// Reflected property span: 0x0260 (Inherited: 0x0200)
struct UGameplayTasksComponent : UActorComponent
{
public:
	TArray<UGameplayTask*> _5578f83d3a; // 0x0200(0x0010)  (CPF_Net, CPF_ZeroConstructor, CPF_RepNotify, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<UGameplayTask*> _39b0575bdc; // 0x0210(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_220[0x10]; // 0x0220(0x0010)
	TArray<UGameplayTask*> _50cda01e09; // 0x0230(0x0010)  (CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_240[0x8]; // 0x0240(0x0008)
	FMulticastScriptDelegate OnClaimedResourcesChange; // 0x0248(0x0010)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_InstancedReference, CPF_NativeAccessSpecifierPublic)
	char pad_258[0x8]; // 0x0258(0x0008)

	void OnRep_SimulatedTasks(); // Function OnRep_SimulatedTasks // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	static EGameplayTaskRunResult _39aaf7d641(TScriptInterface<U_b39db0db22> TaskOwner, UGameplayTask* Task, uint8_t Priority, TArray<TSubclassOf<UGameplayTaskResource>> AdditionalRequiredResources, TArray<TSubclassOf<UGameplayTaskResource>> AdditionalClaimedResources); // Function _39aaf7d641 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class GameplayTasks.*b39db0db22
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_b39db0db22 : UInterface
{
public:
};

