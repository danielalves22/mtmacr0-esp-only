// Class Zulu.ZuluAIAlertArea
// Reflected property span: 0x0448 (Inherited: 0x0430)
struct AZuluAIAlertArea : ATriggerVolume
{
public:
	char pad_430_0 : 1; // 0x0430(0x01)
	bool bStartEnabled : 1; // 0x0430(0x01) mask 0x02
	char pad_430_2 : 6; // 0x0430(0x01)
	char pad_431[0x3]; // 0x0431(0x0003)
	float _d3dd5466b2; // 0x0434(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _0ad763272d; // 0x0438(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_43C[0xC]; // 0x043C(0x000C)

	void Disable(); // Function Disable // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void Enable(); // Function Enable // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool IsEnabled(); // Function IsEnabled // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class Zulu.ZuluAICharacter_Dog
// Reflected property span: 0x1660 (Inherited: 0x1630)
struct AZuluAICharacter_Dog : AZuluSLBAICharacter
{
public:
	USphereComponent* SphereComponent; // 0x1630(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FVector BaseEyeOffset; // 0x1638(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_1644[0x4]; // 0x1644(0x0004)
	FName EyeSocketName; // 0x1648(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FVector_NetQuantize DesiredFocusPoint; // 0x1650(0x000C)  (CPF_Net, CPF_Transient, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_165C[0x4]; // 0x165C(0x0004)

	float _5a11c5a095() const; // Function _5a11c5a095 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class Zulu.ZuluAICombatArea
// Reflected property span: 0x04B8 (Inherited: 0x0430)
struct AZuluAICombatArea : ATriggerVolume
{
public:
	float _309f9deded; // 0x0430(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bEnabled : 1; // 0x0434(0x01) mask 0x01
	bool bStartEnabled : 1; // 0x0434(0x01) mask 0x02
	char pad_434_2 : 6; // 0x0434(0x01)
	char pad_435[0x3]; // 0x0435(0x0003)
	FMulticastScriptDelegate OnPlayerEnteredEvent; // 0x0438(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnPlayerLeftEvent; // 0x0448(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnAIRegisteredEvent; // 0x0458(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnAIUnregisteredEvent; // 0x0468(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_478[0x10]; // 0x0478(0x0010)
	TArray<AZuluAISpawner*> _3e8feebf76; // 0x0488(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_Transient, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	TArray<AAIController*> AIPopulation; // 0x0498(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_Transient, CPF_EditConst, CPF_NativeAccessSpecifierPublic)
	TArray<ATslCharacter*> PlayersPopulation; // 0x04A8(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_Transient, CPF_EditConst, CPF_NativeAccessSpecifierPublic)

	void Disable(); // Function Disable // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void Enable(); // Function Enable // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	bool IsEnabled(); // Function IsEnabled // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void ReciveOnAIRegistered(AAIController* AI); // Function ReciveOnAIRegistered // flags 0x08020804  (FUNC_BlueprintAuthorityOnly, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void ReciveOnAIUnregistered(AAIController* AI); // Function ReciveOnAIUnregistered // flags 0x08020804  (FUNC_BlueprintAuthorityOnly, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	bool _5cf658e21e(const FVector& TestLocation) const; // Function _5cf658e21e // flags 0x54C20401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t _cd2a8e2c51(); // Function _cd2a8e2c51 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	int32_t _de4b39c71a(); // Function _de4b39c71a // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class Zulu.ZuluAIController_Dog
// Reflected property span: 0x0600 (Inherited: 0x0600)
struct AZuluAIController_Dog : AZuluSLBAIController
{
public:
};

// Class Zulu.ZuluAIController_Turret
// Reflected property span: 0x0588 (Inherited: 0x0588)
struct AZuluAIController_Turret : ATslAIController
{
public:
};

// Class Zulu.ZuluAIInteractiveDoor
// Reflected property span: 0x0540 (Inherited: 0x0400)
struct AZuluAIInteractiveDoor : ATslSLBActivateObject
{
public:
	char pad_400[0x10]; // 0x0400(0x0010)
	USkeletalMeshComponent* SkeletalMesh; // 0x0410(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_b9eb0e7779* _97819eaa62; // 0x0418(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_ca0812803e* _577ef83c2d; // 0x0420(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FNavigationLink _b80710dc54; // 0x0428(0x0050)  (CPF_Edit, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FNavigationLink _e14a012587; // 0x0478(0x0050)  (CPF_Edit, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FNavigationLink _150c277573; // 0x04C8(0x0050)  (CPF_Edit, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	bool bOverrideUnlockDelay; // 0x0518(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_519[0x3]; // 0x0519(0x0003)
	float _8b9ded0041; // 0x051C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UNavLinkCustomComponent* _2a56c10e0d; // 0x0520(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UNavLinkCustomComponent* _e0be131af4; // 0x0528(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UNavLinkCustomComponent* _1607969d0c; // 0x0530(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_538[0x8]; // 0x0538(0x0008)

	void _017983312e(); // Function _017983312e // flags 0x04040401  (FUNC_Final, FUNC_Native, FUNC_Private, FUNC_BlueprintCallable)
	void _e0449199d1(); // Function _e0449199d1 // flags 0x00080400  (FUNC_Native, FUNC_Protected)
};

// Class Zulu.ZuluAISpawner
// Reflected property span: 0x04B8 (Inherited: 0x0450)
struct AZuluAISpawner : ATslSLBZombieSpawner
{
public:
	EZuluAISpawnOrigin SpawnOrigin; // 0x0450(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_451[0x7]; // 0x0451(0x0007)
	FGameplayTagContainer SpawningTags; // 0x0458(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	int32_t _754772b643; // 0x0478(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _b70679ff06; // 0x047C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _dd94753138; // 0x0480(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_484[0xC]; // 0x0484(0x000C)
	TArray<FDataTableRowHandle> _3ad663ab95; // 0x0490(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	bool _3deba09e38; // 0x04A0(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4A1[0x7]; // 0x04A1(0x0007)
	TArray<U_f6b006570c*> _7cdf3dedc1; // 0x04A8(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)

	void OnEnemySpawned(ATslSLBAICharacter* Enemy); // Function OnEnemySpawned // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void _77e0425609(); // Function _77e0425609 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class Zulu.ZuluAbilityWeapon
// Reflected property span: 0x0B60 (Inherited: 0x0B40)
struct AZuluAbilityWeapon : ATslWeapon_SoftRole
{
public:
	TSubclassOf<U_5be1c20018> _113a4d0b49; // 0x0B40(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	F_b794ba421b _347243fdd8; // 0x0B48(0x0001)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_B49[0x3]; // 0x0B49(0x0003)
	F_555ee7aec3 _cd53362d1e; // 0x0B4C(0x0004)  (CPF_Net, CPF_Transient, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName ItemID; // 0x0B50(0x0008)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_B58[0x8]; // 0x0B58(0x0008)
};

// Class Zulu.ZuluActivateObjectTrigger
// Reflected property span: 0x04F0 (Inherited: 0x04E0)
struct AZuluActivateObjectTrigger : AZuluCharacterTrigger
{
public:
	FName ActivateObjectEvent; // 0x04E0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4E8[0x8]; // 0x04E8(0x0008)
};

// Class Zulu.ZuluAirborneFlameSystem
// Reflected property span: 0x0448 (Inherited: 0x03F8)
struct AZuluAirborneFlameSystem : AActor
{
public:
	TMap<AZuluCharacter*, U_8d39fd90e4*> _514dc1f528; // 0x03F8(0x0050)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.ZuluAutonomousTurret
// Reflected property span: 0x0A10 (Inherited: 0x0558)
struct AZuluAutonomousTurret : ATslTurret
{
public:
	char pad_558[0x218]; // 0x0558(0x0218)
	USkeletalMeshComponent* _cc78a9c07c; // 0x0770(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UAkComponent* AudioComponent; // 0x0778(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	USceneComponent* WidgetTrackerComponent; // 0x0780(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_1f706839dc* HealthComponent; // 0x0788(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_029aa16604* BuffComponent; // 0x0790(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<F_efde6cc4dc> _cdd20ee43e; // 0x0798(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	EZuluTeamId TeamId; // 0x07A8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _8a2f317a88; // 0x07A9(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _71b6159849; // 0x07AA(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_7AB[0x5]; // 0x07AB(0x0005)
	FName _03c969274d; // 0x07B0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName _cea58dcbbb; // 0x07B8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName _8fe7800379; // 0x07C0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _9dd51a7eb8; // 0x07C8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _ab3a035206; // 0x07CC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float SwingModeRotationRate; // 0x07D0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_7D4[0x4]; // 0x07D4(0x0004)
	UCurveFloat* _8af7602d80; // 0x07D8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FString _8773f04bc4; // 0x07E0(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UAkAudioEvent* _b22b3a83ee; // 0x07F0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UAkAudioEvent* _6383e9a686; // 0x07F8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UAkAudioEvent* _bef423bba0; // 0x0800(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UAkAudioEvent* _2728cccd0e; // 0x0808(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UAkAudioEvent* _06fd48de48; // 0x0810(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UParticleSystem* _5ca466c319; // 0x0818(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UParticleSystem* _1f81185747; // 0x0820(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<ATslParticle> _e001dd7e6e; // 0x0828(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<UZuluDeployableActorWidget> WidgetClass; // 0x0830(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UDataTable* _0bca4868d8; // 0x0838(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	F_2710d477d8 _0eb27337fe; // 0x0840(0x0008)  (CPF_Net, CPF_RepNotify, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_848[0x8]; // 0x0848(0x0008)
	TArray<UMaterialInterface*> Materials; // 0x0850(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<UMaterialInstanceDynamic*> MaterialInstances; // 0x0860(0x0010)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FName _46d65a7305; // 0x0870(0x0008)  (CPF_Edit, CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	F_c11ecb8e78 Config; // 0x0878(0x00E0)  (CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	float _67da11c99a; // 0x0958(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _3dfc68db73; // 0x095C(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _318d11a316; // 0x0960(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_961[0x2F]; // 0x0961(0x002F)
	F_1d50a37d51 _cf032c0fb7; // 0x0990(0x0010)  (CPF_Net, CPF_Transient, CPF_RepNotify, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected, +0x2000000000)
	float _f8caf23e4a; // 0x09A0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _401ac78453; // 0x09A4(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_9A8[0x20]; // 0x09A8(0x0020)
	UZuluDeployableActorWidget* _346104a3d7; // 0x09C8(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TArray<TSoftClassPtr<AZuluSLBAICharacter>> _f04dcb0fe2; // 0x09D0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPrivate)
	char pad_9E0[0x30]; // 0x09E0(0x0030)

	void OnMaterialInstancesCreated(); // Function OnMaterialInstancesCreated // flags 0x08080808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void OnRep_IsFiringPressed(); // Function OnRep_IsFiringPressed // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnRep_LastHitIndicatorInfo(); // Function OnRep_LastHitIndicatorInfo // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnRep_LatestSpoolUpEvent(); // Function OnRep_LatestSpoolUpEvent // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void StartSearchingCosmetics(); // Function StartSearchingCosmetics // flags 0x08080808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void StopSearchingCosmetics(); // Function StopSearchingCosmetics // flags 0x08080808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void UpdateRotationSounds(const FRotator& RotationDelta); // Function UpdateRotationSounds // flags 0x08C80808  (FUNC_BlueprintCosmetic, FUNC_Event, FUNC_Protected, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintEvent)
	void _c09cdd8a3a(); // Function _c09cdd8a3a // flags 0x00084CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Protected)
};

// Class Zulu.ZuluBarbedWireEffectController
// Reflected property span: 0x0700 (Inherited: 0x06B0)
struct AZuluBarbedWireEffectController : AZuluGASEffectController
{
public:
	char pad_6B0[0x10]; // 0x06B0(0x0010)
	U_1f706839dc* HealthComponent; // 0x06C0(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	USceneComponent* WidgetTrackerComponent; // 0x06C8(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float Health; // 0x06D0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _1f38867c23; // 0x06D4(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _0a84527520; // 0x06D8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_6DC[0x4]; // 0x06DC(0x0004)
	TSubclassOf<UZuluDeployableActorWidget> WidgetClass; // 0x06E0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _f8caf23e4a; // 0x06E8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _401ac78453; // 0x06EC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float ElapsedTime; // 0x06F0(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_6F4[0x4]; // 0x06F4(0x0004)
	UZuluDeployableActorWidget* Widget; // 0x06F8(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class Zulu.ZuluBaseLightNonInstanced
// Reflected property span: 0x0418 (Inherited: 0x03F8)
struct AZuluBaseLightNonInstanced : AActor
{
public:
	bool _f16dba37ff; // 0x03F8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _98b66f38df; // 0x03F9(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_3FA[0x2]; // 0x03FA(0x0002)
	float LightIntensity; // 0x03FC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _95a2b3db1d; // 0x0400(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float LightScattering; // 0x0404(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FLinearColor _87022f4994; // 0x0408(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.ZuluBasePointLightNonInstanced
// Reflected property span: 0x0420 (Inherited: 0x0418)
struct AZuluBasePointLightNonInstanced : AZuluBaseLightNonInstanced
{
public:
	UPointLightComponent* PointLight; // 0x0418(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.ZuluBleedDebuff
// Reflected property span: 0x0528 (Inherited: 0x0510)
struct AZuluBleedDebuff : AZuluSinglePropertyBuff
{
public:
	F_813f287ac1 _b649045e8a; // 0x0510(0x0010)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	float _037ae3b94c; // 0x0520(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_524[0x4]; // 0x0524(0x0004)
};

// Class Zulu.ZuluBoostHealOverTimeBuff
// Reflected property span: 0x04F8 (Inherited: 0x04F8)
struct AZuluBoostHealOverTimeBuff : ABuff_BoostHealOverTime
{
public:
};

// Class Zulu.ZuluBuff
// Reflected property span: 0x04F8 (Inherited: 0x04E8)
struct AZuluBuff : ATslSLBBuff
{
public:
	char pad_4E8[0x4]; // 0x04E8(0x0004)
	int32_t _52699b5b6e; // 0x04EC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	uint32_t _5d1c6e7be1; // 0x04F0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _8f795d8fc2; // 0x04F4(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _690a4b5a3f; // 0x04F5(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4F6[0x1]; // 0x04F6(0x0001)
	bool _bc921ed96c; // 0x04F7(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)

	int32_t _e5b78006dc(); // Function _e5b78006dc // flags 0x14020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
};

// Class Zulu.ZuluCanister
// Reflected property span: 0x0810 (Inherited: 0x0800)
struct AZuluCanister : ATslDeathDropItemPackage
{
public:
	char pad_800[0x8]; // 0x0800(0x0008)
	FGameplayTag ID; // 0x0808(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class Zulu.ZuluCharacter
// Reflected property span: 0x3980 (Inherited: 0x3600)
struct AZuluCharacter : ATslCharacter
{
public:
	char pad_3600[0x1B0]; // 0x3600(0x01B0)
	U_c35bb5c6bb* _ec94cfae9b; // 0x37B0(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_417ed907d0* SkillsHandlerComponent; // 0x37B8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_811017301d* DeployablesManagerComponent; // 0x37C0(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_8d39fd90e4* AirborneFlameComponent; // 0x37C8(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<U_8d39fd90e4> _15fdf90069; // 0x37D0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	F_37d8e87d92 _37544b4f6f; // 0x37D8(0x0040)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	UMaterialParameterCollection* _81b90f319e; // 0x3818(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName _645c732087; // 0x3820(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FVector _a9c5691955; // 0x3828(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_3834[0x4]; // 0x3834(0x0004)
	TArray<EObjectTypeQuery> _525042a768; // 0x3838(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	float _93dad8e46d; // 0x3848(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _4eab402e88; // 0x384C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _01dca11214; // 0x3850(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_3854[0x4]; // 0x3854(0x0004)
	UAkAudioEvent* DiscoveredFuelCanAkEvent; // 0x3858(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<AZuluFuelCanister> _45106ed2a3; // 0x3860(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool _ee6985bad3; // 0x3868(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_3869[0x3]; // 0x3869(0x0003)
	float _c412996ac1; // 0x386C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FName _0fda847cb3; // 0x3870(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_3878[0x98]; // 0x3878(0x0098)
	float _e12ba0cdd0; // 0x3910(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_3914[0x24]; // 0x3914(0x0024)
	U_3d6b4e69f4* _b18196154a; // 0x3938(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_3940[0x40]; // 0x3940(0x0040)

	void OnRep_HoldingFuelCanister(); // Function OnRep_HoldingFuelCanister // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void _0a76ee381b(AZuluFuelCanister* Param0); // Function _0a76ee381b // flags 0x00024CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Public)
	void _30c1d7dd63(bool Param0); // Function _30c1d7dd63 // flags 0x80220CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetServer, FUNC_NetValidate)
	void _32814540aa(const APawn* Param0, const float Param1); // Function _32814540aa // flags 0x01040C41  (FUNC_Final, FUNC_Net, FUNC_Native, FUNC_Event, FUNC_Private, FUNC_NetClient)
	void _4252c36fc3(int32_t InSkillId); // Function _4252c36fc3 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _84d1542586(); // Function _84d1542586 // flags 0x01020CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetClient)
	void _87f46ab965(bool Param0); // Function _87f46ab965 // flags 0x00024CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Public)
	void _a2167cf9b7(FVector_NetQuantizeNormal Param0); // Function _a2167cf9b7 // flags 0x00024C40  (FUNC_Net, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Public)
	void _b80577066e(const APawn* Param0); // Function _b80577066e // flags 0x01040C41  (FUNC_Final, FUNC_Net, FUNC_Native, FUNC_Event, FUNC_Private, FUNC_NetClient)
	void _eb4e9efb4f(const TArray<ATslWeapon*>& Param0, const TArray<ATslWeapon*>& Param1); // Function _eb4e9efb4f // flags 0x00440401  (FUNC_Final, FUNC_Native, FUNC_Private, FUNC_HasOutParms)
};

// Class Zulu.ZuluCharacterTrigger
// Reflected property span: 0x04E0 (Inherited: 0x03F8)
struct AZuluCharacterTrigger : AActor
{
public:
	char pad_3F8[0x78]; // 0x03F8(0x0078)
	EZuluTriggerCondition TriggerCondition; // 0x0470(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _e5cfe71d21; // 0x0471(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_472[0x2]; // 0x0472(0x0002)
	FColor ShapeColor; // 0x0474(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EZuluTriggerShapeType TriggerShapeType; // 0x0478(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_479[0x3]; // 0x0479(0x0003)
	FVector BoxExtent; // 0x047C(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float SphereRadius; // 0x0488(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_48C[0xC]; // 0x048C(0x000C)
	ATslSimpleCollisionManager* _60aee04f02; // 0x0498(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4A0[0x40]; // 0x04A0(0x0040)
};

// Class Zulu.ZuluCircleAreaEffect
// Reflected property span: 0x0538 (Inherited: 0x0538)
struct AZuluCircleAreaEffect : ATslCircleAreaEffectActor
{
public:
};

// Class Zulu.ZuluCollectSpawner
// Reflected property span: 0x0420 (Inherited: 0x03F8)
struct AZuluCollectSpawner : AActor
{
public:
	char pad_3F8[0x8]; // 0x03F8(0x0008)
	FName ID; // 0x0400(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName CanisterName; // 0x0408(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EZuluCollectSpawnerType Type; // 0x0410(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FColor ShapeColor; // 0x0414(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float SphereRadius; // 0x0418(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_41C[0x4]; // 0x041C(0x0004)
};

// Class Zulu.ZuluDamageField
// Reflected property span: 0x04C8 (Inherited: 0x04B8)
struct AZuluDamageField : ATslDamageField
{
public:
	TArray<AActor*> _e7d2faf930; // 0x04B8(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.ZuluDamageField_Decal
// Reflected property span: 0x1478 (Inherited: 0x04C8)
struct AZuluDamageField_Decal : AZuluDamageField
{
public:
	F_6d8d5c1cd8 _6d8d5c1cd8; // 0x04C8(0x0F10)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	float _a832d0f90e; // 0x13D8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_13DC[0x4]; // 0x13DC(0x0004)
	FHitResult SurfaceHit; // 0x13E0(0x0090)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_Net, CPF_IsPlainOldData, CPF_NoDestructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	char pad_1470[0x8]; // 0x1470(0x0008)
};

// Class Zulu.ZuluDebugButton
// Reflected property span: 0x0468 (Inherited: 0x03F8)
struct AZuluDebugButton : AActor
{
public:
	UTextRenderComponent* TextRenderComponent; // 0x03F8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UTextRenderComponent* TextRenderComponent_Back; // 0x0400(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UStaticMeshComponent* StaticMeshComponent; // 0x0408(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UMaterialInterface* DefaultMaterial; // 0x0410(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UMaterialInterface* ActiveMaterial; // 0x0418(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UMaterialInterface* InactiveMaterial; // 0x0420(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName ButtonName; // 0x0428(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName ExecuteValue; // 0x0430(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float MaxActivationFrequency; // 0x0438(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float OnStartActivationDelay; // 0x043C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bActivateOnStart; // 0x0440(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bDynamicSize; // 0x0441(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bExecuteCommand; // 0x0442(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_443[0x5]; // 0x0443(0x0005)
	FMulticastScriptDelegate OnActivatedByPlayer; // 0x0448(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_458[0x10]; // 0x0458(0x0010)

	void Activate(APlayerController* ActivatedBy); // Function Activate // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void OnTakeDamageHandler(AActor* Param0, float Param1, const U_5956b1b4ea* Param2, AController* Param3, AActor* Param4); // Function OnTakeDamageHandler // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void SetMaterial(UMaterialInterface* Material); // Function SetMaterial // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	UWorld* _2123a0aa04(); // Function _2123a0aa04 // flags 0x14080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	void _7fc03bb2c2(UMaterialInterface* Material); // Function _7fc03bb2c2 // flags 0x04084CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Protected, FUNC_BlueprintCallable)
	void _9b4e48ab29(FString Command); // Function _9b4e48ab29 // flags 0x04084CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Protected, FUNC_BlueprintCallable)
};

// Class Zulu.ZuluDecoy
// Reflected property span: 0x0498 (Inherited: 0x03F8)
struct AZuluDecoy : AActor
{
public:
	char pad_3F8[0x20]; // 0x03F8(0x0020)
	UAkComponent* AudioComponent; // 0x0418(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* DecoyWindUp; // 0x0420(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* DecoyStart; // 0x0428(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* DecoyStop; // 0x0430(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* DecoyLoop; // 0x0438(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* DecoyLoopEnd; // 0x0440(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float WindupTime; // 0x0448(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_44C[0x4]; // 0x044C(0x0004)
	FGameplayTagContainer DecoyTagContainer; // 0x0450(0x0020)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FDataTableRowHandle _1af6277bd1; // 0x0470(0x0010)  (CPF_Net, CPF_Transient, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	float Health; // 0x0480(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_484[0x14]; // 0x0484(0x0014)

	void OnRep_Health(const float Param0); // Function OnRep_Health // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
};

// Class Zulu.ZuluDefendInteractable
// Reflected property span: 0x0A60 (Inherited: 0x0658)
struct AZuluDefendInteractable : AZuluInteractableActor
{
public:
	char pad_658[0x108]; // 0x0658(0x0108)
	UAkComponent* AkComponent; // 0x0760(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* ChargingStartAkEvent; // 0x0768(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UAkAudioEvent* ChargingCancelAkEvent; // 0x0770(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UParticleSystemComponent* DefendPointDischargeParticle; // 0x0778(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UChildActorComponent* DefendPointLight; // 0x0780(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	F_bfe87e5df6 _e8f7ab0a5b; // 0x0788(0x0230)  (CPF_Edit, CPF_NativeAccessSpecifierPrivate)
	FText _cbbf792ea1; // 0x09B8(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPrivate)
	FText _e54c13d1d0; // 0x09D0(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPrivate)
	FText _6df032c6ed; // 0x09E8(0x0018)  (CPF_Edit, CPF_NativeAccessSpecifierPrivate)
	int32_t _d952326309; // 0x0A00(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t _677d571a56; // 0x0A04(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t _8c79864d56; // 0x0A08(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float Health; // 0x0A0C(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float _5048b38543; // 0x0A10(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float _9dd591776c; // 0x0A14(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float WarningDuration; // 0x0A18(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_A1C[0x1C]; // 0x0A1C(0x001C)
	U_158b36787a* CollisionReceiver; // 0x0A38(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool _443dcb02f4; // 0x0A40(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_A41[0x3]; // 0x0A41(0x0003)
	float _7c4612adc5; // 0x0A44(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_A48[0x18]; // 0x0A48(0x0018)

	void BP_OnHealthChanged(const float Percentage); // Function BP_OnHealthChanged // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void OnRep_ChargePercentage(float Param0); // Function OnRep_ChargePercentage // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnRep_Discovered(); // Function OnRep_Discovered // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnRep_Health(float Param0); // Function OnRep_Health // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void _5376c0c852(ATslCharacter* Param0); // Function _5376c0c852 // flags 0x00080400  (FUNC_Native, FUNC_Protected)
	void _a928a0872f(ATslCharacter* Param0); // Function _a928a0872f // flags 0x00080400  (FUNC_Native, FUNC_Protected)
	bool _adc111efeb(const ATslCharacter* Param0) const; // Function _adc111efeb // flags 0x40080400  (FUNC_Native, FUNC_Protected, FUNC_Const)
	void _fc72bf8063(ATslCharacter* Param0); // Function _fc72bf8063 // flags 0x00080400  (FUNC_Native, FUNC_Protected)
};

// Class Zulu.ZuluDestructibleActor
// Reflected property span: 0x0438 (Inherited: 0x0400)
struct AZuluDestructibleActor : ATslSLBActivateObject
{
public:
	FMulticastScriptDelegate OnDestructibleDestroyedServer; // 0x0400(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnDestructibleDestroyedClient; // 0x0410(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	UTslSLBReactionComponent* _591753f22c; // 0x0420(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_e815475ea3* _e815475ea3; // 0x0428(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_ca0812803e* _577ef83c2d; // 0x0430(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)

	void OnDestructibleClientDestroy(); // Function OnDestructibleClientDestroy // flags 0x00080400  (FUNC_Native, FUNC_Protected)
	void OnDestructibleServerDestroy(); // Function OnDestructibleServerDestroy // flags 0x00080400  (FUNC_Native, FUNC_Protected)
	void _dd3d1fc240(); // Function _dd3d1fc240 // flags 0x04040401  (FUNC_Final, FUNC_Native, FUNC_Private, FUNC_BlueprintCallable)
};

// Class Zulu.ZuluDizzinessDebuff
// Reflected property span: 0x04F8 (Inherited: 0x04F8)
struct AZuluDizzinessDebuff : AZuluBuff
{
public:
};

// Class Zulu.ZuluDroppedSecondaryWeaponItem
// Reflected property span: 0x05A0 (Inherited: 0x05A0)
struct AZuluDroppedSecondaryWeaponItem : ADroppedItem
{
public:
};

// Class Zulu.ZuluEffectController
// Reflected property span: 0x0660 (Inherited: 0x0650)
struct AZuluEffectController : ATslEffectController
{
public:
	TArray<AActor*> _cfc5422195; // 0x0650(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.ZuluEffectController_Decal
// Reflected property span: 0x0670 (Inherited: 0x0660)
struct AZuluEffectController_Decal : AZuluEffectController
{
public:
	char pad_660[0x10]; // 0x0660(0x0010)
};

// Class Zulu.ZuluFlameVisualsSystem
// Reflected property span: 0x0810 (Inherited: 0x03F8)
struct AZuluFlameVisualsSystem : AActor
{
public:
	char pad_3F8[0x78]; // 0x03F8(0x0078)
	float VoxelSize; // 0x0470(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _2a57125406; // 0x0474(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName _0bc4073d78; // 0x0478(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName _95256d37e1; // 0x0480(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _27a1f401a3; // 0x0488(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _7aa7832ea9; // 0x048C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _29ba4a8822; // 0x0490(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t _c2bf88251b; // 0x0494(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FVector DecalSize; // 0x0498(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4A4[0x4]; // 0x04A4(0x0004)
	TSoftClassPtr<ATslParticle> _e52a1857fc; // 0x04A8(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSoftClassPtr<ATslParticle> _e602f8c673; // 0x04C8(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSoftClassPtr<ATslParticle> _3c469cc262; // 0x04E8(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSoftObjectPtr<UMaterialInterface> _63bffc358e; // 0x0508(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSoftObjectPtr<UMaterialInterface> _c88b502afc; // 0x0528(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_548[0x8]; // 0x0548(0x0008)
	F_c9428f0202 _4b31304503; // 0x0550(0x0180)  (CPF_Net, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_6D0[0x140]; // 0x06D0(0x0140)
};

// Class Zulu.ZuluFlashbangDebuff
// Reflected property span: 0x05A0 (Inherited: 0x0590)
struct AZuluFlashbangDebuff : ATslFlashbangDebuff
{
public:
	uint32_t _5d1c6e7be1; // 0x0590(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_594[0xC]; // 0x0594(0x000C)
};

// Class Zulu.ZuluForceTargetingDebuff
// Reflected property span: 0x04F8 (Inherited: 0x04F0)
struct AZuluForceTargetingDebuff : ATslSLBForceTargetingDebuff
{
public:
	FGameplayTag _ce4183a880; // 0x04F0(0x0008)  (CPF_Edit, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.ZuluFuelCanister
// Reflected property span: 0x0478 (Inherited: 0x03F8)
struct AZuluFuelCanister : AActor
{
public:
	bool _e84e48c60a; // 0x03F8(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_3F9[0x7]; // 0x03F9(0x0007)
	FGameplayTag ID; // 0x0400(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UStaticMeshComponent* StaticMeshComponent; // 0x0408(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UInteractionComponent* CanisterInteractionComponent; // 0x0410(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	U_158b36787a* CollisionReceiver; // 0x0418(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool _debfb175f4; // 0x0420(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool _443dcb02f4; // 0x0421(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_422[0x2]; // 0x0422(0x0002)
	float _7c4612adc5; // 0x0424(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TSubclassOf<UZuluFuelCanWorldWidget> WidgetClass; // 0x0428(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UZuluFuelCanWorldWidget* Widget; // 0x0430(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TSubclassOf<AZuluPropertyBuff> _904a44f168; // 0x0438(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool _3da3a570c8; // 0x0440(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_441[0x7]; // 0x0441(0x0007)
	FText _2c4fbb5c6e; // 0x0448(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPrivate)
	FText _cb987d8ad1; // 0x0460(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPrivate)

	void OnInteractionSucceed(ATslCharacter* Param0); // Function OnInteractionSucceed // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnRep_Discovered(); // Function OnRep_Discovered // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnRep_IsUsed(); // Function OnRep_IsUsed // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	bool _adc111efeb(const ATslCharacter* Param0); // Function _adc111efeb // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
};

// Class Zulu.ZuluGASEffectController
// Reflected property span: 0x06B0 (Inherited: 0x0650)
struct AZuluGASEffectController : ATslEffectController
{
public:
	TSubclassOf<UGameplayEffect> _a8b7a43294; // 0x0650(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<UGameplayEffect> _43acadc5ac; // 0x0658(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TMap<ACharacter*, F_a334f7c22d> _9f37dd4cea; // 0x0660(0x0050)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
};

// Class Zulu.ZuluGeneratorInteractableActor
// Reflected property span: 0x0660 (Inherited: 0x0658)
struct AZuluGeneratorInteractableActor : AZuluInteractableActor
{
public:
	bool _085809d810; // 0x0658(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_659[0x3]; // 0x0659(0x0003)
	int32_t _b5e7b7eea0; // 0x065C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class Zulu.ZuluGeneratorLight
// Reflected property span: 0x0490 (Inherited: 0x0420)
struct AZuluGeneratorLight : AZuluBasePointLightNonInstanced
{
public:
	EZuluDefenseLightState _e7a0ea85c0; // 0x0420(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_421[0x7]; // 0x0421(0x0007)
	UMaterialInstance* _5302aa5e57; // 0x0428(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UMaterialInstance* _8dfef8d486; // 0x0430(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UMaterialInstance* _c2d2a27e23; // 0x0438(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UMaterialInstance* _2d847cc531; // 0x0440(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UMaterialInstance* _5ce7b4416e; // 0x0448(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UMaterialInstance* _8b37d31d30; // 0x0450(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName _f9d25bac11; // 0x0458(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FVector _a4563b64d6; // 0x0460(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FVector _7f1aade5d6; // 0x046C(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	USpotLightComponent* spotlight; // 0x0478(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UStaticMeshComponent* _80fad0bf58; // 0x0480(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UParticleSystemComponent* FlareParticle; // 0x0488(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.ZuluGiveItemEffect
// Reflected property span: 0x04F0 (Inherited: 0x04E0)
struct AZuluGiveItemEffect : ATslBuff
{
public:
	FName ItemID; // 0x04E0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t Amount; // 0x04E8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4EC[0x4]; // 0x04EC(0x0004)
};

// Class Zulu.ZuluHealOverTimeBuff
// Reflected property span: 0x0500 (Inherited: 0x0500)
struct AZuluHealOverTimeBuff : AHealOverTimeBuff
{
public:
};

// Class Zulu.ZuluHealingStation
// Reflected property span: 0x0510 (Inherited: 0x03F8)
struct AZuluHealingStation : AActor
{
public:
	char pad_3F8[0x40]; // 0x03F8(0x0040)
	USceneComponent* WidgetTrackerComponent; // 0x0438(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_1f706839dc* HealthComponent; // 0x0440(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<UZuluDeployableActorWidget> WidgetClass; // 0x0448(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_029aa16604* BuffComponent; // 0x0450(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _f8caf23e4a; // 0x0458(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _401ac78453; // 0x045C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_460[0x30]; // 0x0460(0x0030)
	UStaticMeshComponent* MeshComponent; // 0x0490(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UStaticMeshComponent* HealingRadiusMesh; // 0x0498(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TSubclassOf<ATslParticle> _e001dd7e6e; // 0x04A0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float ElapsedTime; // 0x04A8(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_4AC[0x4]; // 0x04AC(0x0004)
	FDataTableRowHandle _3af964c650; // 0x04B0(0x0010)  (CPF_Net, CPF_Transient, CPF_NoDestructor, CPF_NativeAccessSpecifierPrivate)
	TArray<ATslCharacter*> _d431b2ca2f; // 0x04C0(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	int32_t _5de4460770; // 0x04D0(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t _e6ef2c2970; // 0x04D4(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	F_f11428401a Config; // 0x04D8(0x0028)  (CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	UZuluDeployableActorWidget* Widget; // 0x0500(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_508[0x8]; // 0x0508(0x0008)

	void OnRep_DBNOPickupsChanged(); // Function OnRep_DBNOPickupsChanged // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
};

// Class Zulu.ZuluInteractableActor
// Reflected property span: 0x0658 (Inherited: 0x03F8)
struct AZuluInteractableActor : AActor
{
public:
	FMulticastScriptDelegate OnZuluSceneInteractionStateChanged; // 0x03F8(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	USkeletalMeshComponent* InteractionMeshComponent; // 0x0408(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UZuluSceneInteractionComponent* InteractionComponent; // 0x0410(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	F_bfe87e5df6 ActivateCastConfig; // 0x0418(0x0230)  (CPF_Edit, CPF_BlueprintVisible, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FGameplayTag ID; // 0x0648(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bStartEnabled; // 0x0650(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EZuluSceneInteractionState _eac81d11e3; // 0x0651(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_652[0x6]; // 0x0652(0x0006)

	void OnClientCancelInteract(ATslCharacter* Param0); // Function OnClientCancelInteract // flags 0x00080400  (FUNC_Native, FUNC_Protected)
	void OnClientStartInteract(ATslCharacter* Param0); // Function OnClientStartInteract // flags 0x00080400  (FUNC_Native, FUNC_Protected)
	void OnRep_InteractionState(); // Function OnRep_InteractionState // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnServerCancelInteract(ATslCharacter* Param0); // Function OnServerCancelInteract // flags 0x00080400  (FUNC_Native, FUNC_Protected)
	void OnServerInteractionFailed(ATslCharacter* Param0); // Function OnServerInteractionFailed // flags 0x00080400  (FUNC_Native, FUNC_Protected)
	void OnServerInteractionSucceed(ATslCharacter* Param0); // Function OnServerInteractionSucceed // flags 0x00080400  (FUNC_Native, FUNC_Protected)
	void OnServerStartInteract(ATslCharacter* Param0); // Function OnServerStartInteract // flags 0x00080400  (FUNC_Native, FUNC_Protected)
	bool _adc111efeb(const ATslCharacter* Param0) const; // Function _adc111efeb // flags 0x40020400  (FUNC_Native, FUNC_Public, FUNC_Const)
};

// Class Zulu.ZuluItemFireDebuff
// Reflected property span: 0x0510 (Inherited: 0x0500)
struct AZuluItemFireDebuff : ATslReplicatedBuff
{
public:
	float PerTickDamage; // 0x0500(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_504[0x4]; // 0x0504(0x0004)
	TSubclassOf<U_5956b1b4ea> DamageTypeClass; // 0x0508(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.ZuluItemSector
// Reflected property span: 0x0430 (Inherited: 0x03F8)
struct AZuluItemSector : AActor
{
public:
	TArray<AZuluItemVolume*> _516cc989e5; // 0x03F8(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<int32_t> _897ebfc6b6; // 0x0408(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	UBoxComponent* _3170b47fbc; // 0x0418(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UBillboardComponent* BillboardComponent; // 0x0420(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _b41e2b19ad; // 0x0428(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_42C[0x4]; // 0x042C(0x0004)
};

// Class Zulu.ZuluItemVolume
// Reflected property span: 0x0490 (Inherited: 0x03F8)
struct AZuluItemVolume : AActor
{
public:
	char pad_3F8[0x50]; // 0x03F8(0x0050)
	TArray<FVector> _4e173db6f7; // 0x0448(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<UItem*> _5ddec2462c; // 0x0458(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	UBoxComponent* SpawnArea; // 0x0468(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UBillboardComponent* BillboardComponent; // 0x0470(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<UTableGeneralItemSpawner> _9ba711b4a5; // 0x0478(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UDataTable* _1ee12523bd; // 0x0480(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _607d4727a9; // 0x0488(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _4a55e5898d; // 0x048C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_48D[0x1]; // 0x048D(0x0001)
	bool _265ca3d8a7; // 0x048E(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_48F[0x1]; // 0x048F(0x0001)

	TSubclassOf<UTableGeneralItemSpawner> _236934cf0e(); // Function _236934cf0e // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class Zulu.ZuluJumpLinkProxy
// Reflected property span: 0x04C8 (Inherited: 0x0448)
struct AZuluJumpLinkProxy : ANavLinkProxy
{
public:
	EZuluJumpLinkType LinkType; // 0x0448(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EZuluJumpLinkSize LinkSize; // 0x0449(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_44A[0x6]; // 0x044A(0x0006)
	TArray<FVector> LinkJumpVectors; // 0x0450(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	TArray<FVector> LinkVaultVectors; // 0x0460(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FVector LeftPoint; // 0x0470(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FVector RightPoint; // 0x047C(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FVector AdjustPoint; // 0x0488(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	ENavLinkDirection _b6b29ffde3; // 0x0494(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_495[0x3]; // 0x0495(0x0003)
	float _bd3147455c; // 0x0498(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bAutoAdjustToGroundCollision; // 0x049C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_49D[0x2B]; // 0x049D(0x002B)

	void BP_UpdateEditorVisualization(); // Function BP_UpdateEditorVisualization // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void BP_UpdateInfoText(); // Function BP_UpdateInfoText // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void OnNavDataRegistered(ANavigationData* Param0); // Function OnNavDataRegistered // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void _0ddc11a914(); // Function _0ddc11a914 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _1eb087b7da(const FVector& Param0, const FVector& Param1, ENavLinkDirection Param2, float Param3, bool Param4); // Function _1eb087b7da // flags 0x00C20401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults)
	FVector _1f66c08229() const; // Function _1f66c08229 // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FVector _28be5e8852() const; // Function _28be5e8852 // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FVector _49eff6cc98() const; // Function _49eff6cc98 // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FVector _6c8331a5d1() const; // Function _6c8331a5d1 // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FVector _82b2240184() const; // Function _82b2240184 // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	ENavLinkDirection _8481db2210() const; // Function _8481db2210 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _9d6da5bd16(); // Function _9d6da5bd16 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	FVector _ee7240df2b() const; // Function _ee7240df2b // flags 0x54820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	float _f60de4e075() const; // Function _f60de4e075 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class Zulu.ZuluJumpscareTrigger
// Reflected property span: 0x0500 (Inherited: 0x04E0)
struct AZuluJumpscareTrigger : AZuluCharacterTrigger
{
public:
	FName SquadToSpawn; // 0x04E0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float SpawnProbability; // 0x04E8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4EC[0x4]; // 0x04EC(0x0004)
	AZuluCharacter* AssignedCharacter; // 0x04F0(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4F8[0x8]; // 0x04F8(0x0008)

	void Disable(); // Function Disable // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
};

// Class Zulu.ZuluLinkSplineEffect
// Reflected property span: 0x0500 (Inherited: 0x04B8)
struct AZuluLinkSplineEffect : ATslSLBLinkSplineEffect
{
public:
	USplineMeshComponent* SplineMeshComponent; // 0x04B8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UParticleSystemComponent* SkillParticleComponent; // 0x04C0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float FlowSpeed; // 0x04C8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float Tiling; // 0x04CC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float ConnectSpeed; // 0x04D0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float MaxDistance; // 0x04D4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FVector2D TilingRange; // 0x04D8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FVector2D FlowSpeedRange; // 0x04E0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName TilingParamName; // 0x04E8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName FlowParamName; // 0x04F0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName BranchGrowthParamName; // 0x04F8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.ZuluMannedGunPawn
// Reflected property span: 0x06C0 (Inherited: 0x0468)
struct AZuluMannedGunPawn : APawn
{
public:
	char pad_468[0xF0]; // 0x0468(0x00F0)
	USceneComponent* WidgetTrackerComponent; // 0x0558(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_1f706839dc* HealthComponent; // 0x0560(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UParticleSystem* _5ca466c319; // 0x0568(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UParticleSystem* _1f81185747; // 0x0570(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<UZuluDeployableActorWidget> WidgetClass; // 0x0578(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<AZuluParticle_Explosion> _c74b922883; // 0x0580(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _67da11c99a; // 0x0588(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _aee921c84d; // 0x058C(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_029aa16604* BuffComponent; // 0x0590(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FDataTableRowHandle _6652581520; // 0x0598(0x0010)  (CPF_Edit, CPF_Transient, CPF_EditConst, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	float _f8caf23e4a; // 0x05A8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _401ac78453; // 0x05AC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	USkeletalMeshComponent* VehicleMeshComponent; // 0x05B0(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UChildActorComponent* _dc0917389e; // 0x05B8(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UWeaponProcessorComponent* WeaponProcessorComponent; // 0x05C0(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	U_96a56d89b4* VehicleSeatComponent; // 0x05C8(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UVehicleDropItemInteractionComponent* VehicleDropItemInteractionComponent; // 0x05D0(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	U_78d708e0ea* TslGamepadInputComponent; // 0x05D8(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UTslPawnInputBindingComponent* TslPawnInputBindingComponent; // 0x05E0(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UCameraComponent* Camera; // 0x05E8(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UZuluDeployableActorWidget* _346104a3d7; // 0x05F0(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float _95660f3d4f; // 0x05F8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float _5fcc02d10f; // 0x05FC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float _d1b729b249; // 0x0600(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float _8e49e27ec1; // 0x0604(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UAkAudioEvent* _68fce1f89a; // 0x0608(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FName _f2b6fb8c2b; // 0x0610(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float _83ccba0b3c; // 0x0618(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_61C[0x4]; // 0x061C(0x0004)
	FName _2d6137274e; // 0x0620(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FName _5393850e00; // 0x0628(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float _2364e972d1; // 0x0630(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float _3608cda5d0; // 0x0634(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_638[0x88]; // 0x0638(0x0088)

	void OnPostDriverLeave(); // Function OnPostDriverLeave // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	void OnRep_CurrentPitch(); // Function OnRep_CurrentPitch // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnRep_CurrentYaw(); // Function OnRep_CurrentYaw // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	bool _669fe784a2(); // Function _669fe784a2 // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	void _7b0d71cab8(float Param0, float Param1); // Function _7b0d71cab8 // flags 0x80220CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetServer, FUNC_NetValidate)
	bool _d454c7b806(); // Function _d454c7b806 // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	void _dda999818f(); // Function _dda999818f // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
};

// Class Zulu.ZuluMineBase
// Reflected property span: 0x0BC0 (Inherited: 0x0B40)
struct AZuluMineBase : ATslWeapon_SoftRole
{
public:
	char pad_B40[0x18]; // 0x0B40(0x0018)
	UAkComponent* AudioComponent; // 0x0B58(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<AZuluParticle_Explosion> ExplosionClass; // 0x0B60(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* DetectingLoopStart; // 0x0B68(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* DetectingLoopEnd; // 0x0B70(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* DetectedSound; // 0x0B78(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* ExplosionSound; // 0x0B80(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DetectToDetonateDelay; // 0x0B88(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B8C[0x4]; // 0x0B8C(0x0004)
	FName _d0964667eb; // 0x0B90(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FDataTableRowHandle _1af6277bd1; // 0x0B98(0x0010)  (CPF_Net, CPF_Transient, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	bool _7004972358; // 0x0BA8(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_BA9[0x17]; // 0x0BA9(0x0017)

	void OnRep_Detonated(); // Function OnRep_Detonated // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
};

// Class Zulu.ZuluMissionGeneratorActor
// Reflected property span: 0x09F0 (Inherited: 0x0950)
struct AZuluMissionGeneratorActor : ATslSLBMissionGeneratorActor
{
public:
	char pad_950[0x8]; // 0x0950(0x0008)
	int32_t GeneratorId; // 0x0958(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_95C[0x74]; // 0x095C(0x0074)
	int32_t _886901e710; // 0x09D0(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t _c439020a36; // 0x09D4(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool _c46c46f72d; // 0x09D8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_9D9[0x7]; // 0x09D9(0x0007)
	UZuluGeneratorInfoWidget* _ed65f76e89; // 0x09E0(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_9E8[0x8]; // 0x09E8(0x0008)

	void BP_OnActivation(); // Function BP_OnActivation // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void OnInteractingCharacterTakeDamage(AActor* Param0, float Param1, const U_5956b1b4ea* Param2, AController* Param3, AActor* Param4); // Function OnInteractingCharacterTakeDamage // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnRep_CurrentRefuelAmount(); // Function OnRep_CurrentRefuelAmount // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnRep_NeededRefuelAmount(); // Function OnRep_NeededRefuelAmount // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
};

// Class Zulu.ZuluMissionTrigger
// Reflected property span: 0x04F0 (Inherited: 0x04E0)
struct AZuluMissionTrigger : AZuluCharacterTrigger
{
public:
	EZuluMissionTriggerType MissionAction; // 0x04E0(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_4E1[0xF]; // 0x04E1(0x000F)
};

// Class Zulu.ZuluMolotovFireDebuff
// Reflected property span: 0x0588 (Inherited: 0x0588)
struct AZuluMolotovFireDebuff : ATslMolotovFireDebuff
{
public:
};

// Class Zulu.ZuluMultiplePropertyBuff
// Reflected property span: 0x0518 (Inherited: 0x0508)
struct AZuluMultiplePropertyBuff : AZuluPropertyBuff
{
public:
	TArray<F_917df7fc67> _77cff564d7; // 0x0508(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.ZuluMultiplePropertyBuffWithParticles
// Reflected property span: 0x0528 (Inherited: 0x0518)
struct AZuluMultiplePropertyBuffWithParticles : AZuluMultiplePropertyBuff
{
public:
	UParticleSystem* ParticleSystem; // 0x0518(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UParticleSystemComponent* ParticleSystemComponent; // 0x0520(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.ZuluORCAManager
// Reflected property span: 0x0480 (Inherited: 0x0470)
struct AZuluORCAManager : AORCAManager
{
public:
	float _3ee01c5ef8; // 0x0470(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _e7a839f102; // 0x0474(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _4f47f3c766; // 0x0478(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_479[0x7]; // 0x0479(0x0007)
};

// Class Zulu.ZuluOvershieldRegeneration
// Reflected property span: 0x04E8 (Inherited: 0x04E0)
struct AZuluOvershieldRegeneration : ATslBuff
{
public:
	float ShieldPerTick; // 0x04E0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4E4[0x4]; // 0x04E4(0x0004)
};

// Class Zulu.ZuluParticleRain
// Reflected property span: 0x0530 (Inherited: 0x04F0)
struct AZuluParticleRain : ATslParticle
{
public:
	// float UpdateRate; // 0x04E8(0x0004) reflected superclass-tail reuse
	// float _1cd768a352; // 0x04EC(0x0004) reflected superclass-tail reuse
	int32_t _ad8ab9fa21; // 0x04F0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _ea329db09a; // 0x04F4(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _4704945766; // 0x04F8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	ETraceTypeQuery _b3994e5dba; // 0x04FC(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EDrawDebugTrace _a41cae7b66; // 0x04FD(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4FE[0x2]; // 0x04FE(0x0002)
	int32_t _1902abb95a; // 0x0500(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FVector2D _baa1d08069; // 0x0504(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_50C[0x24]; // 0x050C(0x0024)
};

// Class Zulu.ZuluParticle_Explosion
// Reflected property span: 0x1430 (Inherited: 0x03F8)
struct AZuluParticle_Explosion : AActor
{
public:
	char pad_3F8[0x58]; // 0x03F8(0x0058)
	float _a832d0f90e; // 0x0450(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _f16dba37ff; // 0x0454(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_455[0x3]; // 0x0455(0x0003)
	float _df2f1b39e8; // 0x0458(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _36e4bc9a3a; // 0x045C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	F_6d8d5c1cd8 _6d8d5c1cd8; // 0x0460(0x0F10)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	UParticleSystemComponent* ParticleSystemComponent; // 0x1370(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UPointLightComponent* ExplosionLight; // 0x1378(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UAkComponent* AudioComponent; // 0x1380(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_1388[0xA8]; // 0x1388(0x00A8)

	void OnParticleSystemFinished(UParticleSystemComponent* Param0); // Function OnParticleSystemFinished // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
};

// Class Zulu.ZuluPassiveHealing
// Reflected property span: 0x04E8 (Inherited: 0x04E0)
struct AZuluPassiveHealing : ATslBuff
{
public:
	float HealthPerTick; // 0x04E0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4E4[0x4]; // 0x04E4(0x0004)
};

// Class Zulu.ZuluPersistentReticle_ActorVisualization
// Reflected property span: 0x0470 (Inherited: 0x0418)
struct AZuluPersistentReticle_ActorVisualization : AGameplayAbilityWorldReticle
{
public:
	bool bIsRotatedByTargetActor; // 0x0418(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bScaleToAOE; // 0x0419(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bAutoGenerateMeshes; // 0x041A(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_41B[0x5]; // 0x041B(0x0005)
	FName ColorParameterName; // 0x0420(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FLinearColor ValidColor; // 0x0428(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FLinearColor InvalidColor; // 0x0438(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UMaterialInterface* DefaultReticleMaterial; // 0x0448(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UMaterialInterface* InvalidReticleMaterial; // 0x0450(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UMaterialInstanceDynamic* MaterialInstanceDynamic; // 0x0458(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UMaterialInstanceDynamic* _795619cf1a; // 0x0460(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UCapsuleComponent* CollisionComponent; // 0x0468(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)

	void ConfigureMaterialInstance(); // Function ConfigureMaterialInstance // flags 0x08080C00  (FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void _6cd91f6638(AZuluPersistentTargetActor* InTargetingActor, TSubclassOf<AActor> ActorClass, UMaterialInterface* VisualizationMaterial); // Function _6cd91f6638 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _79a7ec5f95(bool bNewIsTargetValid); // Function _79a7ec5f95 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class Zulu.ZuluPersistentReticle_Deployable
// Reflected property span: 0x0498 (Inherited: 0x0418)
struct AZuluPersistentReticle_Deployable : AGameplayAbilityWorldReticle
{
public:
	bool bIsRotatedByTargetActor; // 0x0418(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_419[0x7]; // 0x0419(0x0007)
	FName ColorParameterName; // 0x0420(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FLinearColor ValidColor; // 0x0428(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FLinearColor InvalidColor; // 0x0438(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName OpacityParameterName; // 0x0448(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float OpacityValue; // 0x0450(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_454[0x4]; // 0x0454(0x0004)
	UMaterialInterface* EffectMeshMaterial; // 0x0458(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float ScaleFactor; // 0x0460(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_464[0x4]; // 0x0464(0x0004)
	UMaterialInstanceDynamic* MaterialInstanceDynamic; // 0x0468(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UMaterialInstanceDynamic* _3a0ded6bdf; // 0x0470(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<UStaticMeshComponent*> _38016464ce; // 0x0478(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	UCapsuleComponent* CollisionComponent; // 0x0488(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UDecalComponent* DecalComponent; // 0x0490(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)

	void ConfigureMaterialInstance(); // Function ConfigureMaterialInstance // flags 0x08080C00  (FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void _79a7ec5f95(bool bNewIsTargetValid); // Function _79a7ec5f95 // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class Zulu.ZuluPersistentTA_ActorPlacement
// Reflected property span: 0x05E0 (Inherited: 0x05D0)
struct AZuluPersistentTA_ActorPlacement : AZuluPersistentTA_Trace
{
public:
	// TSubclassOf<AActor> ActorClass; // 0x05C8(0x0008) reflected superclass-tail reuse
	TSubclassOf<U_e1bd092e93> _3044817520; // 0x05D0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_cde30bb400* _5e44727c9c; // 0x05D8(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.ZuluPersistentTA_Floor
// Reflected property span: 0x0600 (Inherited: 0x05E0)
struct AZuluPersistentTA_Floor : AZuluPersistentTA_ActorPlacement
{
public:
	float _a5adc61577; // 0x05E0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _0848cf2a70; // 0x05E4(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _af1bff1828; // 0x05E8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_5E9[0x7]; // 0x05E9(0x0007)
	U_f2507165f0* _9c059926ff; // 0x05F0(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_5F8[0x8]; // 0x05F8(0x0008)
};

// Class Zulu.ZuluPersistentTA_Trace
// Reflected property span: 0x05D0 (Inherited: 0x05C0)
struct AZuluPersistentTA_Trace : AZuluPersistentTargetActor
{
public:
	// float MaxRange; // 0x05B8(0x0004) reflected superclass-tail reuse
	// bool _1d13a0afcb; // 0x05BC(0x0001) reflected superclass-tail reuse
	U_f2507165f0* _11b8fb3778; // 0x05C0(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_5C8[0x8]; // 0x05C8(0x0008)
};

// Class Zulu.ZuluPersistentTargetActor
// Reflected property span: 0x05C0 (Inherited: 0x03F8)
struct AZuluPersistentTargetActor : AActor
{
public:
	char pad_3F8[0xE8]; // 0x03F8(0x00E8)
	F_35f56a009d StartLocation; // 0x04E0(0x0070)  (CPF_Transient, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
	F_34f5c97b09 _22198f60ed; // 0x0550(0x000C)  (CPF_Transient, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	bool bAttachReticleToCompanion; // 0x055C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_55D[0x3]; // 0x055D(0x0003)
	FName _87c157dae3; // 0x0560(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _f93350db2d; // 0x0568(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_569[0x7]; // 0x0569(0x0007)
	TSubclassOf<AGameplayAbilityWorldReticle> _e81955ce81; // 0x0570(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	APlayerController* PlayerController; // 0x0578(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UGameplayAbility* OwningAbility; // 0x0580(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	AActor* _9ea36b5af8; // 0x0588(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UAbilitySystemComponent* _f45571820e; // 0x0590(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	AGameplayAbilityWorldReticle* _4538c9eb50; // 0x0598(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_5A0[0x20]; // 0x05A0(0x0020)

	void CancelTargeting(); // Function CancelTargeting // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	void ConfirmTargeting(); // Function ConfirmTargeting // flags 0x00020400  (FUNC_Native, FUNC_Public)
};

// Class Zulu.ZuluPoisonDebuff
// Reflected property span: 0x0540 (Inherited: 0x0540)
struct AZuluPoisonDebuff : ATslSLBPoisionDebuff
{
public:
};

// Class Zulu.ZuluPriorityPostProcessEffect
// Reflected property span: 0x04D0 (Inherited: 0x0480)
struct AZuluPriorityPostProcessEffect : ATslPostProcessEffect
{
public:
	TSet<EZuluEffectType> SupportedEffects; // 0x0480(0x0050)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPrivate)

	void BP_OnPriorityEffectUpdated(const EZuluEffectType InNewPriorityEffect); // Function BP_OnPriorityEffectUpdated // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void _6a0a85946a(const int32_t Idx, const float Value); // Function _6a0a85946a // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void _88940f1a5c(const bool bForceShowMaterial); // Function _88940f1a5c // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void _bce83dcf4f(); // Function _bce83dcf4f // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
};

// Class Zulu.ZuluProjectile_DecoyGrenade
// Reflected property span: 0x0BC0 (Inherited: 0x0BA0)
struct AZuluProjectile_DecoyGrenade : ATslSLBProjectile_DecoyGrenade
{
public:
	char pad_BA0[0x20]; // 0x0BA0(0x0020)
};

// Class Zulu.ZuluProjectile_Molotov
// Reflected property span: 0x0C00 (Inherited: 0x0C00)
struct AZuluProjectile_Molotov : ATslProjectileMolotov
{
public:
};

// Class Zulu.ZuluProjectile_Proximity
// Reflected property span: 0x0BA0 (Inherited: 0x0B70)
struct AZuluProjectile_Proximity : ATslProjectile
{
public:
	// U_158b36787a* CollisionReceiver; // 0x0B68(0x0008) reflected superclass-tail reuse
	USceneComponent* _441b9a72f4; // 0x0B70(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float DetectionRadius; // 0x0B78(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bExplodeFromDamage; // 0x0B7C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bExplodeFromDamageOwnerOnly; // 0x0B7D(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B7E[0x2]; // 0x0B7E(0x0002)
	float TriggerExplosionDelay; // 0x0B80(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B84[0x4]; // 0x0B84(0x0004)
	UAkAudioEvent* DelayTriggeredSound; // 0x0B88(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B90[0x10]; // 0x0B90(0x0010)

	void OnProjectileStop(const FHitResult& Param0); // Function OnProjectileStop // flags 0x00480401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_HasOutParms)
	void _fc43b108db(); // Function _fc43b108db // flags 0x00084C40  (FUNC_Net, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Protected)
};

// Class Zulu.ZuluPropertyBuff
// Reflected property span: 0x0508 (Inherited: 0x04F8)
struct AZuluPropertyBuff : AZuluBuff
{
public:
	char pad_4F8[0x9]; // 0x04F8(0x0009)
	bool _87e45c989f; // 0x0501(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_502[0x6]; // 0x0502(0x0006)
};

// Class Zulu.ZuluReachTarget
// Reflected property span: 0x04F0 (Inherited: 0x04E0)
struct AZuluReachTarget : AZuluCharacterTrigger
{
public:
	char pad_4E0[0x8]; // 0x04E0(0x0008)
	FGameplayTag TriggerTag; // 0x04E8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class Zulu.ZuluSLBAICharacter
// Reflected property span: 0x1630 (Inherited: 0x13E0)
struct AZuluSLBAICharacter : ASLBGASAICharacter
{
public:
	char pad_13E0[0x88]; // 0x13E0(0x0088)
	U_d33bde4096* SimulatedAnimationComponent; // 0x1468(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_7c89c20226* TagVisualsComponent; // 0x1470(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EZuluZombieBodyType BodyType; // 0x1478(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EZuluZombieAnimType _2e07f29e20; // 0x1479(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EZuluTurnInPlaceRotationState _7253ee5fdb; // 0x147A(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_147B[0x1D]; // 0x147B(0x001D)
	AActor* _5636b32d36; // 0x1498(0x0008)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _c95e90e8c4; // 0x14A0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _519313f656; // 0x14A4(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _7c16cb597b; // 0x14A8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _9882b20f94; // 0x14AC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _a199ef6632; // 0x14B0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _8a62aa8458; // 0x14B4(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float KnockdownSusceptibility; // 0x14B8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _a050282230; // 0x14BC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FGameplayTag _161720172f; // 0x14C0(0x0008)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FGameplayTag _4fc3e89a60; // 0x14C8(0x0008)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<TSubclassOf<UGameplayEffect>> _d80d3cdfd3; // 0x14D0(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_UObjectWrapper, CPF_NativeAccessSpecifierProtected)
	TArray<TSubclassOf<ATslBuff>> _72d8ed5218; // 0x14E0(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_UObjectWrapper, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<ATslBuff> _386d36d376; // 0x14F0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<FName> _c6e1ce71bb; // 0x14F8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_1508[0x10]; // 0x1508(0x0010)
	TSubclassOf<U_b2314aad13> _9ea98feab8; // 0x1518(0x0008)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_1520[0x8]; // 0x1520(0x0008)
	F_1d50a37d51 _cf032c0fb7; // 0x1528(0x0010)  (CPF_Net, CPF_Transient, CPF_RepNotify, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected, +0x2000000000)
	F_c5ac271f9c _229dfaa917; // 0x1538(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	int32_t _8711e4e08e; // 0x1568(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _4650429002 : 1; // 0x156C(0x01) mask 0x01
	char pad_156C_1 : 7; // 0x156C(0x01)
	char pad_156D[0x3]; // 0x156D(0x0003)
	ATslCharacter* _2a5990965f; // 0x1570(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	ATslBuff* _8645b2800d; // 0x1578(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_a1d3f69130* _e3a0f85047; // 0x1580(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_a1d3f69130* _07d1647c4b; // 0x1588(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	F_e48478cf71 _19ae6815cd; // 0x1590(0x00A0)  (CPF_Transient, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)

	void OnRep_CharacterRandomSeed(); // Function OnRep_CharacterRandomSeed // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnRep_LastHitIndicatorInfo(); // Function OnRep_LastHitIndicatorInfo // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void _65c9534683(const FGameplayTag Param0, int32_t Param1); // Function _65c9534683 // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	void _c86fe81606(FVector_NetQuantizeNormal Param0, float Param1); // Function _c86fe81606 // flags 0x00084CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Protected)
};

// Class Zulu.ZuluSLBAICharacterAlpha
// Reflected property span: 0x1630 (Inherited: 0x1630)
struct AZuluSLBAICharacterAlpha : AZuluSLBAICharacter
{
public:
};

// Class Zulu.ZuluSLBAICharacterShield
// Reflected property span: 0x1640 (Inherited: 0x1630)
struct AZuluSLBAICharacterShield : AZuluSLBAICharacterAlpha
{
public:
	FName _f1f027269c; // 0x1630(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UStaticMeshComponent* ShieldStaticMeshComponent; // 0x1638(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.ZuluSLBAICharacterZombieShooter
// Reflected property span: 0x16A0 (Inherited: 0x1630)
struct AZuluSLBAICharacterZombieShooter : AZuluSLBAICharacter
{
public:
	FName _39d6c2c995; // 0x1630(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _c6a3cd7387; // 0x1638(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _6fcfa4ecb5; // 0x1640(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _dddca0cf58; // 0x1648(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _5469f22b59; // 0x164C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_164D[0x3]; // 0x164D(0x0003)
	float _7ecbe6a59a; // 0x1650(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1654[0x4]; // 0x1654(0x0004)
	UAkAudioEvent* _6e9eaf3544; // 0x1658(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USkeletalMeshComponent* WeaponSkeletalMeshComponent; // 0x1660(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UParticleSystemComponent* LaserMuzzleComponent; // 0x1668(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _07e5c736d5; // 0x1670(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1674[0x4]; // 0x1674(0x0004)
	UParticleSystem* ShotsParticleSystem; // 0x1678(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bIsShooting; // 0x1680(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _bcfbb0d82b; // 0x1681(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_1682[0x6]; // 0x1682(0x0006)
	UParticleSystemComponent* _ad6f524b2a; // 0x1688(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_1690[0x10]; // 0x1690(0x0010)

	void OnRep_LaserMuzzleEnabled(); // Function OnRep_LaserMuzzleEnabled // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	void _1ea5946bd7(FVector Param0, FVector Param1, FColor Param2, float Param3); // Function _1ea5946bd7 // flags 0x00824CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Public, FUNC_HasDefaults)
	void _580c40f6d9(); // Function _580c40f6d9 // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	void _66cdbf5f23(); // Function _66cdbf5f23 // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	void _ad8ff1ed79(); // Function _ad8ff1ed79 // flags 0x00024CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Public)
	void _dc3b2dc801(UAnimMontage* Param0, const int32_t Param1); // Function _dc3b2dc801 // flags 0x00024CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Public)
};

// Class Zulu.ZuluSLBAIController
// Reflected property span: 0x0600 (Inherited: 0x05A8)
struct AZuluSLBAIController : ATslSLBAIController
{
public:
	UAIPerceptionComponent* AIPerceptionComponent; // 0x05A8(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _1c2853c3b4; // 0x05B0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _15944c158d; // 0x05B4(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName _e7e759ba1f; // 0x05B8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName _291fd33b28; // 0x05C0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _4cc340c21d; // 0x05C8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _9b1bb05943; // 0x05CC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _255107bb5c; // 0x05D0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_5D4[0x4]; // 0x05D4(0x0004)
	TArray<AActor*> _02766e3617; // 0x05D8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_5E8[0x18]; // 0x05E8(0x0018)

	void DoActorPerceptionUpdated(AActor* Param0, F_1b89b9bdf8 Param1); // Function DoActorPerceptionUpdated // flags 0x00020400  (FUNC_Native, FUNC_Public)
	void _d3f8da6ab7(); // Function _d3f8da6ab7 // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
};

// Class Zulu.ZuluSafeArea
// Reflected property span: 0x0450 (Inherited: 0x0440)
struct AZuluSafeArea : ANavModifierVolume
{
public:
	char pad_440[0x10]; // 0x0440(0x0010)
};

// Class Zulu.ZuluSinglePropertyBuff
// Reflected property span: 0x0510 (Inherited: 0x0508)
struct AZuluSinglePropertyBuff : AZuluPropertyBuff
{
public:
	F_917df7fc67 _ac977765d7; // 0x0508(0x0008)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.ZuluSoupBuff
// Reflected property span: 0x0518 (Inherited: 0x0518)
struct AZuluSoupBuff : AZuluMultiplePropertyBuff
{
public:
};

// Class Zulu.ZuluSpikeTrap
// Reflected property span: 0x06E0 (Inherited: 0x03F8)
struct AZuluSpikeTrap : AActor
{
public:
	char pad_3F8[0x28]; // 0x03F8(0x0028)
	UInstancedStaticMeshComponent* SegmentsInstancedMesh; // 0x0420(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UInstancedStaticMeshComponent* SpikesInstancedMesh; // 0x0428(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_158b36787a* MineSimpleCollision; // 0x0430(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	USceneComponent* WidgetTrackerComponent; // 0x0438(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_1f706839dc* HealthComponent; // 0x0440(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UAkComponent* AkComp; // 0x0448(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UAkAudioEvent* _5c0c9fec71; // 0x0450(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UAkAudioEvent* _e729472756; // 0x0458(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UAkAudioEvent* ActivationSound; // 0x0460(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UDataTable* _0bca4868d8; // 0x0468(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bUseOverrideConfig; // 0x0470(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_471[0x7]; // 0x0471(0x0007)
	FDataTableRowHandle OverrideConfigRow; // 0x0478(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<UZuluDeployableActorWidget> _2f56d85a91; // 0x0488(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UCurveFloat* TimingCurve; // 0x0490(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	F_b6e6ea440a _99f65bdf39; // 0x0498(0x0020)  (CPF_Net, CPF_Transient, CPF_RepNotify, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	bool _b4ad056ef0; // 0x04B8(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4B9[0x3]; // 0x04B9(0x0003)
	float _f8caf23e4a; // 0x04BC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _401ac78453; // 0x04C0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EZuluSpikeDeploymentState _ca577484c0; // 0x04C4(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_4C5[0xAB]; // 0x04C5(0x00AB)
	float ElapsedTime; // 0x0570(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_574[0x4]; // 0x0574(0x0004)
	FName _0307778d23; // 0x0578(0x0008)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FZuluSpikeTrapConfig Config; // 0x0580(0x00B0)  (CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	UZuluDeployableActorWidget* Widget; // 0x0630(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TSet<AZuluSLBAICharacter*> _1e753e60a6; // 0x0638(0x0050)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	TSet<AZuluSLBAICharacter*> _a610814a84; // 0x0688(0x0050)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	char pad_6D8[0x8]; // 0x06D8(0x0008)

	void BP_ActivationChanged(const bool bNewIsActive); // Function BP_ActivationChanged // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void Disable(); // Function Disable // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnCollision(const F_74a24b4d13& Param0); // Function OnCollision // flags 0x00420400  (FUNC_Native, FUNC_Public, FUNC_HasOutParms)
	void OnRep_DeployState(); // Function OnRep_DeployState // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnRep_IsActivated(); // Function OnRep_IsActivated // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnRep_SpikeTrapSegments(); // Function OnRep_SpikeTrapSegments // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
};

// Class Zulu.ZuluStageController
// Reflected property span: 0x04C8 (Inherited: 0x0410)
struct AZuluStageController : ATslSLBStageController
{
public:
	U_9da87bf5d4* _8ee9c74c7e; // 0x0410(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_418[0xA0]; // 0x0418(0x00A0)
	U_51f40b503b* Mission; // 0x04B8(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_4C0[0x8]; // 0x04C0(0x0008)

	void BP_OnServer_DefendPointHealthChanged(float NewHealth, float OldHealth); // Function BP_OnServer_DefendPointHealthChanged // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_OnServer_DefendPointStarted(); // Function BP_OnServer_DefendPointStarted // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_OnServer_FuelCanPicked(const FName& FuelCan, AZuluCharacter* Player); // Function BP_OnServer_FuelCanPicked // flags 0x08480800  (FUNC_Event, FUNC_Protected, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void BP_OnServer_MissionEnded(bool bSucceeded); // Function BP_OnServer_MissionEnded // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_OnServer_MissionStarted(); // Function BP_OnServer_MissionStarted // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_OnServer_ObjectiveCompleted(const U_d20cf77fc7* SetUp); // Function BP_OnServer_ObjectiveCompleted // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_OnServer_ObjectiveProgressed(const U_d20cf77fc7* SetUp, float Progress, float OldProgress); // Function BP_OnServer_ObjectiveProgressed // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_OnServer_ObjectiveStarted(const U_d20cf77fc7* SetUp); // Function BP_OnServer_ObjectiveStarted // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void OnServer_AllSquadsEnded(); // Function OnServer_AllSquadsEnded // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void OnServer_SquadEnded(const FName& SquadName); // Function OnServer_SquadEnded // flags 0x08480800  (FUNC_Event, FUNC_Protected, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void OnServer_SquadProgress(const FName& SquadName, const float Progress); // Function OnServer_SquadProgress // flags 0x08480800  (FUNC_Event, FUNC_Protected, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void OnServer_SquadStarted(const FName& SquadName); // Function OnServer_SquadStarted // flags 0x08480800  (FUNC_Event, FUNC_Protected, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void _0e30f9c4a6(FName SquadName); // Function _0e30f9c4a6 // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void _138026ee55(); // Function _138026ee55 // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void _16b6bb7145(FName SquadName); // Function _16b6bb7145 // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void _21b0f6a767(); // Function _21b0f6a767 // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void _4a0471ed9c(FName SquadName, float Delay); // Function _4a0471ed9c // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void _4bc123dbb9(FName CleanupID); // Function _4bc123dbb9 // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	FName _5b877122b0() const; // Function _5b877122b0 // flags 0x54080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _61c202a665(FName SquadName); // Function _61c202a665 // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	bool _8524c4de4d(FName Objective) const; // Function _8524c4de4d // flags 0x54080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void _8fd1b2d66f(const TArray<FName>& SquadNames); // Function _8fd1b2d66f // flags 0x04480401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_HasOutParms, FUNC_BlueprintCallable)
	void _bc67683e38(); // Function _bc67683e38 // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void _bde2f880dd(); // Function _bde2f880dd // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void _bf9bcaad3d(int32_t AlertID, bool bApplyDelay); // Function _bf9bcaad3d // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void _d7312ec396(FName SquadName, float Delay, float InitialDelay); // Function _d7312ec396 // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void _f77d5f5c8f(); // Function _f77d5f5c8f // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
};

// Class Zulu.ZuluStageVolume
// Reflected property span: 0x0480 (Inherited: 0x0438)
struct AZuluStageVolume : ATslSLBStageVolume
{
public:
	TArray<AZuluSafeArea*> _51bdaf0cad; // 0x0438(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	char pad_448[0x8]; // 0x0448(0x0008)
	TArray<AZuluAISpawner*> _c737618cff; // 0x0450(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TArray<AZuluCharacterTrigger*> Triggers; // 0x0460(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TArray<AActor*> _5e5392cbcf; // 0x0470(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
};

// Class Zulu.ZuluStunDebuff
// Reflected property span: 0x0510 (Inherited: 0x04F8)
struct AZuluStunDebuff : AZuluBuff
{
public:
	UAnimMontage* StunAnimMontage; // 0x04F8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UAkAudioEvent* _d971ccf578; // 0x0500(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UAkAudioEvent* _834f16c6de; // 0x0508(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.ZuluTriggerPushBuff
// Reflected property span: 0x0590 (Inherited: 0x04F8)
struct AZuluTriggerPushBuff : AZuluBuff
{
public:
	float _8804dc916c; // 0x04F8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float SphereRadius; // 0x04FC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _a79e840b04; // 0x0500(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t _43344fb9b7; // 0x0504(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FVector _c58c4ed7a7; // 0x0508(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_514[0x4]; // 0x0514(0x0004)
	TArray<TSubclassOf<AZuluSLBAICharacter>> _1ed9644658; // 0x0518(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Protected, CPF_UObjectWrapper, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<AZuluTriggerPushBuff> _38d34e9f17; // 0x0528(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TMap<AZuluSLBAICharacter*, float> _7c2db5a158; // 0x0530(0x0050)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FGameplayTag _269438b995; // 0x0580(0x0008)  (CPF_Edit, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_588[0x8]; // 0x0588(0x0008)
};

// Class Zulu.ZuluTriggerVolume
// Reflected property span: 0x0460 (Inherited: 0x0400)
struct AZuluTriggerVolume : ATriggerBox
{
public:
	FMulticastScriptDelegate OnActorOverlapBegin; // 0x0400(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnActorOverlapEnd; // 0x0410(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	bool _4b24bbb220; // 0x0420(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_421[0x17]; // 0x0421(0x0017)
	AZuluTriggerVolume* _8b5a56d64d; // 0x0438(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	AZuluTriggerVolume* _4743b61b4e; // 0x0440(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	AZuluTriggerVolume* _c3668819fb; // 0x0448(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	AZuluTriggerVolume* _97945e483c; // 0x0450(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_458[0x8]; // 0x0458(0x0008)

	void ActorOverlapBegin(AActor* OverlappedActor); // Function ActorOverlapBegin // flags 0x08020C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void ActorOverlapEnd(AActor* OverlappedActor); // Function ActorOverlapEnd // flags 0x08020C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void HandleOuterOverlap(AActor* Param0); // Function HandleOuterOverlap // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
};

// Class Zulu.ZuluWeaponBox
// Reflected property span: 0x04A0 (Inherited: 0x03F8)
struct AZuluWeaponBox : AActor
{
public:
	char pad_3F8[0x20]; // 0x03F8(0x0020)
	float _025782b010; // 0x0418(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_41C[0x4]; // 0x041C(0x0004)
	TSubclassOf<ATslParticle> _e001dd7e6e; // 0x0420(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<UZuluDeployableActorWidget> _2f56d85a91; // 0x0428(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	USphereComponent* InteractionCollider; // 0x0430(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UInteractionComponent* InteractionComponent; // 0x0438(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	USceneComponent* WidgetTrackerComponent; // 0x0440(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_1f706839dc* HealthComponent; // 0x0448(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_EditConst, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _f8caf23e4a; // 0x0450(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _401ac78453; // 0x0454(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _60092ce4eb; // 0x0458(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_459[0x3]; // 0x0459(0x0003)
	float ElapsedTime; // 0x045C(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	F_55755a6ea5 Configuration; // 0x0460(0x0028)  (CPF_Net, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	UZuluDeployableActorWidget* Widget; // 0x0488(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t _ede923f22a; // 0x0490(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_494[0xC]; // 0x0494(0x000C)

	void BP_OnRemainingUsesUpdated(const int32_t RemainingUses); // Function BP_OnRemainingUsesUpdated // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void OnActivate(); // Function OnActivate // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void OnCanInteractChanged(bool bNewCanInteract); // Function OnCanInteractChanged // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void OnInteractionSucceed(ATslCharacter* Param0); // Function OnInteractionSucceed // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnRep_RemainingUses(); // Function OnRep_RemainingUses // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnSetupStarted(float Duration); // Function OnSetupStarted // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void OnTeardownStarted(float Duration); // Function OnTeardownStarted // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void _bd1f56282f(); // Function _bd1f56282f // flags 0x00044CC1  (FUNC_Final, FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Private)
};

// Class Zulu.ZuluWeapon_Gun_Flamethrower
// Reflected property span: 0x1180 (Inherited: 0x1180)
struct AZuluWeapon_Gun_Flamethrower : ATslWeapon_Gun
{
public:
	// bool _82d43e23a9; // 0x1128(0x0001) reflected superclass-tail reuse
	// bool _55cc97a163; // 0x1129(0x0001) reflected superclass-tail reuse
	// float _0e47205e18; // 0x112C(0x0004) reflected superclass-tail reuse
	// FVector _d4f234930c; // 0x1130(0x000C) reflected superclass-tail reuse
	// UParticleSystem* _cb12abbb45; // 0x1140(0x0008) reflected superclass-tail reuse

	void _90c5b533a9(const FVector_NetQuantize Param0, const FVector_NetQuantizeNormal Param1); // Function _90c5b533a9 // flags 0x80280CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_NetServer, FUNC_NetValidate)
};

// Class Zulu.ZuluWeapon_Gun_Hitscan
// Reflected property span: 0x1400 (Inherited: 0x1180)
struct AZuluWeapon_Gun_Hitscan : ATslWeapon_Gun
{
public:
	char pad_1180[0x90]; // 0x1180(0x0090)
	bool _6d5aadc730; // 0x1210(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _ae1caeb7e1; // 0x1211(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _82d43e23a9; // 0x1212(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _55cc97a163; // 0x1213(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _0e47205e18; // 0x1214(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _7e4c8c3ee8; // 0x1218(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _7691a604c5; // 0x121C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_121D[0x3]; // 0x121D(0x0003)
	F_5afb99554e _98e20ccfcf; // 0x1220(0x0068)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<AZuluParticle_Explosion> _748246b227; // 0x1288(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float MaxRange; // 0x1290(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float Damage; // 0x1294(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<U_b2314aad13> _5956b1b4ea; // 0x1298(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UParticleSystem* _5f0a623a96; // 0x12A0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<ATslImpactEffect> _f0c1fcea74; // 0x12A8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<ATslImpactEffect> _b8fa11a454; // 0x12B0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<F_3a7bd07997> _7b910cfd75; // 0x12B8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	uint8_t _859da46846; // 0x12C8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _fed98bf213; // 0x12C9(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	uint8_t _adeb7fc0c4; // 0x12CA(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_12CB[0xD]; // 0x12CB(0x000D)
	UAkAudioEvent* _fcd11c0d82; // 0x12D8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UAkAudioEvent* _5c2d63bdeb; // 0x12E0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName _62300724eb; // 0x12E8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _aefbb36a06; // 0x12F0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t _d77b1f0410; // 0x12F4(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_12F8[0xC0]; // 0x12F8(0x00C0)
	AActor* _b5f825d3ca; // 0x13B8(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_13C0[0x40]; // 0x13C0(0x0040)

	void _11bd80d288(const FHitResult Param0, const FVector Param1); // Function _11bd80d288 // flags 0x00884C40  (FUNC_Net, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Protected, FUNC_HasDefaults)
	void _24713de02d(const uint32_t Param0, const FVector_NetQuantize Param1, const int32_t Param2); // Function _24713de02d // flags 0x80280CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_NetServer, FUNC_NetValidate)
	void _6fec5a199e(const FHitResult Param0, const FVector Param1); // Function _6fec5a199e // flags 0x80A80CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_NetServer, FUNC_HasDefaults, FUNC_NetValidate)
	void _9e93573001(const FHitResult Param0, const FVector Param1); // Function _9e93573001 // flags 0x00884CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Protected, FUNC_HasDefaults)
	void _b84d028fe5(const FVector_NetQuantize Param0, const int32_t Param1); // Function _b84d028fe5 // flags 0x00084C40  (FUNC_Net, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Protected)
};

// Class Zulu.ZuluWeapon_Gun_Projectile_GL_Loaded
// Reflected property span: 0x1200 (Inherited: 0x1180)
struct AZuluWeapon_Gun_Projectile_GL_Loaded : ATslWeapon_Gun_Projectile_GL
{
public:
	char pad_1180[0x80]; // 0x1180(0x0080)
};

// Class Zulu.ZuluWeapon_Trajectory_Boxed
// Reflected property span: 0x1500 (Inherited: 0x1500)
struct AZuluWeapon_Trajectory_Boxed : AZuluWeapon_Trajectory_Loaded
{
public:
};

// Class Zulu.ZuluWeapon_Trajectory_Loaded
// Reflected property span: 0x1500 (Inherited: 0x1500)
struct AZuluWeapon_Trajectory_Loaded : ATslWeapon_Trajectory
{
public:
};

// Class Zulu.ZuluWeapon_Trajectory_MannedTurret
// Reflected property span: 0x1600 (Inherited: 0x1580)
struct AZuluWeapon_Trajectory_MannedTurret : AZuluWeapon_Trajectory_Turret
{
public:
	TArray<FName> _381b8114a4; // 0x1580(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_1590[0x70]; // 0x1590(0x0070)
};

// Class Zulu.ZuluWeapon_Trajectory_Turret
// Reflected property span: 0x1580 (Inherited: 0x1500)
struct AZuluWeapon_Trajectory_Turret : ATslWeapon_Trajectory
{
public:
	FName _d0964667eb; // 0x1500(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _7691a604c5; // 0x1508(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_1509[0x7]; // 0x1509(0x0007)
	F_5afb99554e _d3c4e2d412; // 0x1510(0x0068)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<AZuluParticle_Explosion> _748246b227; // 0x1578(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.ZulCraftingIngredientListEntryWidget
// Reflected property span: 0x0370 (Inherited: 0x0368)
struct UZulCraftingIngredientListEntryWidget : UZuluCraftingIngredientWidget
{
public:
	UTextBlock* TextItemName; // 0x0368(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.ZuluAIAttributeSet
// Reflected property span: 0x00B0 (Inherited: 0x0080)
struct UZuluAIAttributeSet : UTslAttributeSet
{
public:
	F_3a852b66c3 BomberProximityRadius; // 0x0080(0x0010)  (CPF_NativeAccessSpecifierPublic)
	F_3a852b66c3 BomberDamageReduction; // 0x0090(0x0010)  (CPF_NativeAccessSpecifierPublic)
	F_3a852b66c3 MeleeDamageScaleAgainstDeployable; // 0x00A0(0x0010)  (CPF_NativeAccessSpecifierPublic)
};

// Class Zulu.ZuluAICharacterMovementComponent
// Reflected property span: 0x0AD0 (Inherited: 0x0A60)
struct UZuluAICharacterMovementComponent : UTslNpcCharacterMovement
{
public:
	FVector AvoidanceLocationOffset; // 0x0A60(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float OrcaAvoidanceWeight; // 0x0A6C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float AvoidancePushAccelerationScale; // 0x0A70(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float AvoidanceBargeAccelerationScale; // 0x0A74(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float MaxSpeedForAutoStrafe; // 0x0A78(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bEnableAutoStrafe; // 0x0A7C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_A7D[0x3]; // 0x0A7D(0x0003)
	float MaxSightAgeForAutoStrafe; // 0x0A80(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_A84[0x1]; // 0x0A84(0x0001)
	bool bAlwaysBindToNavMesh; // 0x0A85(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_A86[0x2]; // 0x0A86(0x0002)
	float NavBindingSlideFactorScale; // 0x0A88(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_A8C[0x44]; // 0x0A8C(0x0044)
};

// Class Zulu.ZuluAICharacterMovementComponent_Dog
// Reflected property span: 0x0AE0 (Inherited: 0x0AD0)
struct UZuluAICharacterMovementComponent_Dog : UZuluAICharacterMovementComponent
{
public:
	float TurnSpeedScaleRotationInfluence; // 0x0AD0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bRotateTowardsAccelerationDirection; // 0x0AD4(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bAlwaysInfluenceOrca; // 0x0AD5(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_AD6[0xA]; // 0x0AD6(0x000A)
};

// Class Zulu.ZuluAISense_GlobalThreat
// Reflected property span: 0x0150 (Inherited: 0x0120)
struct UZuluAISense_GlobalThreat : UAISense
{
public:
	TArray<AActor*> _5592c8ac26; // 0x0120(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<F_844293bd56> _01ceed1a90; // 0x0130(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<F_0ab9e0ff4a> _59966855f3; // 0x0140(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)

	static void _854dd58efe(UObject* WorldContext, AActor* Target); // Function _854dd58efe // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _d0cc4921ca(UObject* WorldContext, AActor* Target); // Function _d0cc4921ca // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class Zulu.ZuluAISense_Team
// Reflected property span: 0x0140 (Inherited: 0x0130)
struct UZuluAISense_Team : UAISense_Team
{
public:
	TArray<F_f23783eccf> _01ceed1a90; // 0x0130(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)

	static void _2251bb5417(UObject* WorldContext, AActor* Broadcaster, AActor* Enemy, FVector EventLocation); // Function _2251bb5417 // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
};

// Class Zulu.ZuluAbilityTask_Dash
// Reflected property span: 0x00C8 (Inherited: 0x00C0)
struct UZuluAbilityTask_Dash : USLBAbilityTask_Dash
{
public:
	char pad_C0[0x8]; // 0x00C0(0x0008)
};

// Class Zulu.ZuluAbilityTask_OverrideVelocity
// Reflected property span: 0x00A0 (Inherited: 0x0098)
struct UZuluAbilityTask_OverrideVelocity : USLBAbilityTask_OverrideVelocity
{
public:
	bool _b8cf34d644; // 0x0098(0x0001)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_99[0x7]; // 0x0099(0x0007)
};

// Class Zulu.ZuluAbilityTask_WaitTargetData
// Reflected property span: 0x00C8 (Inherited: 0x0080)
struct UZuluAbilityTask_WaitTargetData : UAbilityTask
{
public:
	FMulticastScriptDelegate ValidData; // 0x0080(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate InvalidData; // 0x0090(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate Cancelled; // 0x00A0(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	AZuluPersistentTargetActor* TargetActor; // 0x00B0(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_B8[0x10]; // 0x00B8(0x0010)

	void _591331471c(const F_f20d318f15& Param0); // Function _591331471c // flags 0x00420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms)
	static UZuluAbilityTask_WaitTargetData* _5a733dca4e(UGameplayAbility* OwningAbility, FName TaskInstanceName, EGameplayTargetingConfirmation InConfirmationType, bool bInShouldSuppressInvalidTargetDataRPC, AZuluPersistentTargetActor* InTargetActor); // Function _5a733dca4e // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	void _9f146d2820(const F_f20d318f15& Param0); // Function _9f146d2820 // flags 0x00420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms)
	void _ab57c6947f(const F_f20d318f15& Param0, FGameplayTag Param1); // Function _ab57c6947f // flags 0x00420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms)
	void _f4c4b645b6(); // Function _f4c4b645b6 // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
};

// Class Zulu.ZuluBTTask_DummyJumpOver
// Reflected property span: 0x0088 (Inherited: 0x0070)
struct UZuluBTTask_DummyJumpOver : UAITask
{
public:
	char pad_70[0x18]; // 0x0070(0x0018)
};

// Class Zulu.ZuluBuffIconWidget
// Reflected property span: 0x0500 (Inherited: 0x0428)
struct UZuluBuffIconWidget : UUmgBaseWidget
{
public:
	char pad_428[0x78]; // 0x0428(0x0078)
	UImage* ImageIcon; // 0x04A0(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UImage* ImageBackground; // 0x04A8(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UMaterialInstanceDynamic* BackgroundMaterialInstance; // 0x04B0(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName ProgressParameterName; // 0x04B8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float UpdateTime; // 0x04C0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4C4[0x4]; // 0x04C4(0x0004)
	FZuluBuffInfo CachedInfo; // 0x04C8(0x0018)  (CPF_Transient, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4E0[0x10]; // 0x04E0(0x0010)
	bool bShowProgessBarIfInfinite; // 0x04F0(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bUseExpireAnimation; // 0x04F1(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4F2[0xE]; // 0x04F2(0x000E)

	void BP_ExpireAnimationEnded(); // Function BP_ExpireAnimationEnded // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void BP_OnBuffStart(); // Function BP_OnBuffStart // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_TriggerExpireAnimation(); // Function BP_TriggerExpireAnimation // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_UpdateIsBuffState(bool bInIsBuff); // Function BP_UpdateIsBuffState // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_UpdateProgress(float Progress); // Function BP_UpdateProgress // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	bool IsBuff() const; // Function IsBuff // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class Zulu.ZuluBuffListWidget
// Reflected property span: 0x0510 (Inherited: 0x0428)
struct UZuluBuffListWidget : UUmgBaseWidget
{
public:
	UHorizontalBox* HorizontalBoxBuffWidgets; // 0x0428(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<UZuluBuffIconWidget> BuffWidgetClass; // 0x0430(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FSlateChildSize IconSlotSize; // 0x0438(0x0008)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FMargin IconSlotPadding; // 0x0440(0x0010)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	EHorizontalAlignment IconSlotHorizontalAlignment; // 0x0450(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EVerticalAlignment IconSlotVerticalAlignment; // 0x0451(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_452[0x2]; // 0x0452(0x0002)
	int32_t NumPreconstructWidgets; // 0x0454(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TMap<FZuluBuffInfo, UZuluBuffIconWidget*> ActiveIconWidgetsMap; // 0x0458(0x0050)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<UZuluBuffIconWidget*> InactiveIconWidgets; // 0x04A8(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TSet<FZuluBuffInfo> CachedBuffList; // 0x04B8(0x0050)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_508[0x8]; // 0x0508(0x0008)
};

// Class Zulu.ZuluCharacterStateCanvasWidget
// Reflected property span: 0x04A8 (Inherited: 0x0470)
struct UZuluCharacterStateCanvasWidget : UTslCharacterStateCanvasWidget
{
public:
	UZuluBuffListWidget* BuffListWidget; // 0x0470(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UZuluBuffListWidget* DebuffListWidget; // 0x0478(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName MaxHPOverlapId; // 0x0480(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<UTslHealthGaugeData*> HealthGaugeDatasByMaxHPLevel; // 0x0488(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	UImage* BuffsBGImage; // 0x0498(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UBorder* HPGaugeBorder; // 0x04A0(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)

	void OnInventoryWidgetToggled(bool Param0); // Function OnInventoryWidgetToggled // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
};

// Class Zulu.ZuluCheatManager
// Reflected property span: 0x0510 (Inherited: 0x0510)
struct UZuluCheatManager : UTslCheatManager
{
public:

	void ServerCSVProfile(FString Param0); // Function ServerCSVProfile // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ServerSetAIDamageFactor(float Param0); // Function ServerSetAIDamageFactor // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ServerSetAIHeadshotDamageModifier(float Param0); // Function ServerSetAIHeadshotDamageModifier // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ServerSetAIKnockBackRatio(float Param0); // Function ServerSetAIKnockBackRatio // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ServerSetAIKnockDownRatio(float Param0); // Function ServerSetAIKnockDownRatio // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ServerSetAIKnockDownTimeModifier(float Param0); // Function ServerSetAIKnockDownTimeModifier // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ServerSetAIMoveSpeedFactor(float Param0); // Function ServerSetAIMoveSpeedFactor // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ServerSpawnZuluAIZombie(FString Param0, float Param1, float Param2, float Param3, int32_t Param4); // Function ServerSpawnZuluAIZombie // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void SpawnZuluAIZombie(FString Param0, int32_t Param1); // Function SpawnZuluAIZombie // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ZuluAbortCarry(); // Function ZuluAbortCarry // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ZuluAllDebuffImmune(const bool Param0); // Function ZuluAllDebuffImmune // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ZuluBestClearStageDifficulty(const int32_t Param0, const int32_t Param1); // Function ZuluBestClearStageDifficulty // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ZuluCompleteMission(); // Function ZuluCompleteMission // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ZuluCompleteObjective(); // Function ZuluCompleteObjective // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ZuluDropReward(); // Function ZuluDropReward // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ZuluGetAmmo(int32_t Param0); // Function ZuluGetAmmo // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ZuluHaveRewardItem(const int32_t Param0); // Function ZuluHaveRewardItem // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ZuluKillAllEnemies(); // Function ZuluKillAllEnemies // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ZuluKillTargetZombieWithSpawner(); // Function ZuluKillTargetZombieWithSpawner // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ZuluKillZombieInSpawner(FString Param0); // Function ZuluKillZombieInSpawner // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ZuluPlayerVisibility(const int32_t Param0); // Function ZuluPlayerVisibility // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ZuluRemoveAllDebuff(); // Function ZuluRemoveAllDebuff // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ZuluRemoveDebuff(FString Param0); // Function ZuluRemoveDebuff // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ZuluServerVlogNavmesh(); // Function ZuluServerVlogNavmesh // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ZuluTestLogoutDBNO(); // Function ZuluTestLogoutDBNO // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ZuluToggleDebugUI(FString Param0); // Function ZuluToggleDebugUI // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ZuluTriggerActivateObjectEvent(FString Param0); // Function ZuluTriggerActivateObjectEvent // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ZuluTriggerZombieSpawnEvent(FString Param0); // Function ZuluTriggerZombieSpawnEvent // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
	void ZuluUpdateTransferItems(); // Function ZuluUpdateTransferItems // flags 0x00020601  (FUNC_Final, FUNC_Exec, FUNC_Native, FUNC_Public)
};

// Class Zulu.ZuluCollectInfoWidget
// Reflected property span: 0x0270 (Inherited: 0x0260)
struct UZuluCollectInfoWidget : UZuluMissionEventWidget
{
public:
	float GeneratorRetryTimerInterval; // 0x0260(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_264[0xC]; // 0x0264(0x000C)

	void SetCurrentAmount(int32_t Amount); // Function SetCurrentAmount // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void SetNeededAmount(int32_t NeededAmount); // Function SetNeededAmount // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
};

// Class Zulu.ZuluCombatIndicatorArrow
// Reflected property span: 0x0388 (Inherited: 0x0250)
struct UZuluCombatIndicatorArrow : UUserWidget
{
public:
	FSlateBrush ThreatArrow; // 0x0250(0x0090)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FSlateBrush DamageArrow; // 0x02E0(0x0090)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	UImage* Arrow; // 0x0370(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	U_bd8b7cf07d* ThreatFlashAnimation; // 0x0378(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_380[0x8]; // 0x0380(0x0008)
};

// Class Zulu.ZuluCountDownWidget
// Reflected property span: 0x03D0 (Inherited: 0x03D0)
struct UZuluCountDownWidget : UTslSLBCountDownWidget
{
public:
};

// Class Zulu.ZuluCraftingIngredientListWidget
// Reflected property span: 0x04D0 (Inherited: 0x0428)
struct UZuluCraftingIngredientListWidget : UUmgBaseWidget
{
public:
	UVerticalBox* VerticalBoxCommonIngredients; // 0x0428(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UVerticalBox* VerticalBoxUncommonIngredients; // 0x0430(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UVerticalBox* VerticalBoxRareIngredients; // 0x0438(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FSlateChildSize IngredientSlotSize; // 0x0440(0x0008)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FMargin IngredientSlotPadding; // 0x0448(0x0010)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	EHorizontalAlignment IngredientSlotHorizontalAlignment; // 0x0458(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EVerticalAlignment IngredientSlotVerticalAlignment; // 0x0459(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_45A[0x6]; // 0x045A(0x0006)
	TSubclassOf<UZulCraftingIngredientListEntryWidget> IngredientWidgetClass; // 0x0460(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<UZulCraftingIngredientListEntryWidget*> IngredientWidgets; // 0x0468(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TMap<EZuluItemRarity, UVerticalBox*> RarityToListMap; // 0x0478(0x0050)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_4C8[0x8]; // 0x04C8(0x0008)
};

// Class Zulu.ZuluCraftingIngredientWidget
// Reflected property span: 0x0368 (Inherited: 0x0338)
struct UZuluCraftingIngredientWidget : UTslUserWidget
{
public:
	UImage* ImageItem; // 0x0338(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTextBlock* TextCount; // 0x0340(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTextBlock* TextNeededCount; // 0x0348(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_350[0x18]; // 0x0350(0x0018)

	void BP_OnActiveStateChanged(bool bActive); // Function BP_OnActiveStateChanged // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_OnCountUpdated(const int32_t InCount); // Function BP_OnCountUpdated // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_OnRarityUpdated(const EZuluItemRarity InRarity); // Function BP_OnRarityUpdated // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	int32_t GetCount() const; // Function GetCount // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	EZuluItemRarity GetRarity() const; // Function GetRarity // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void OnIconLoaded(); // Function OnIconLoaded // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
};

// Class Zulu.ZuluCraftingItemWidget
// Reflected property span: 0x0510 (Inherited: 0x0338)
struct UZuluCraftingItemWidget : UTslUserWidget
{
public:
	char pad_338[0xE8]; // 0x0338(0x00E8)
	UImage* ImageBackground; // 0x0420(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UImage* ImageCraftedItem; // 0x0428(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTextBlock* TextItemCount; // 0x0430(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTextBlock* TextItemName; // 0x0438(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UWrapBox* ListIngredients; // 0x0440(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTslCommonButton* ButtonCrafting; // 0x0448(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_bd8b7cf07d* AnimationIncrease; // 0x0450(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<UZuluCraftingIngredientWidget*> CraftingIngredientWidgets; // 0x0458(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	char pad_468[0xA8]; // 0x0468(0x00A8)

	void BP_OnActiveStateChanged(const bool bActive); // Function BP_OnActiveStateChanged // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_OnEquippedStateChanged(const bool bEquipped); // Function BP_OnEquippedStateChanged // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void BP_OnFocusedStateChanged(const bool bFocused, const bool bForced); // Function BP_OnFocusedStateChanged // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_OnRarityUpdated(const EZuluItemRarity InRariry); // Function BP_OnRarityUpdated // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	EZuluItemCategory GetCategory() const; // Function GetCategory // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	E_cc575f23d7 GetCraftAction() const; // Function GetCraftAction // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	EZuluItemRarity GetRarity() const; // Function GetRarity // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool IsActive() const; // Function IsActive // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	bool IsFocused() const; // Function IsFocused // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void OnButtonHovered(); // Function OnButtonHovered // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnButtonPressed(); // Function OnButtonPressed // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnButtonUnhovered(); // Function OnButtonUnhovered // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnIconLoaded(); // Function OnIconLoaded // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
};

// Class Zulu.ZuluCraftingPopupWidget
// Reflected property span: 0x0510 (Inherited: 0x0428)
struct UZuluCraftingPopupWidget : UUmgBaseWidget
{
public:
	char pad_428[0x78]; // 0x0428(0x0078)
	UTslCommonButton* ButtonConfirm; // 0x04A0(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UImage* ImageWeaponCapture; // 0x04A8(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTextBlock* TextCraftAction; // 0x04B0(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTextBlock* TextItemName; // 0x04B8(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTextureRenderTarget2D* RenderTargetTexture; // 0x04C0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTextureRenderTarget2D* ConsoleRenderTargetTexture; // 0x04C8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<AItemStudio> ItemStudioClass; // 0x04D0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<AItemStudio> ConsoleItemStudioClass; // 0x04D8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName TextureParameterName; // 0x04E0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UMaterialInstanceDynamic* WeaponCaptureMaterial; // 0x04E8(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UItem* CachedItem; // 0x04F0(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4F8[0x18]; // 0x04F8(0x0018)

	void BP_OnCraftActionUpdated(const E_cc575f23d7 InRariry); // Function BP_OnCraftActionUpdated // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void BP_OnHidePopup(); // Function BP_OnHidePopup // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void BP_OnRarityUpdated(const EZuluItemRarity InRariry); // Function BP_OnRarityUpdated // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void BP_OnShowPopup(); // Function BP_OnShowPopup // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void DestroyItemStudio(); // Function DestroyItemStudio // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnButtonPressed(); // Function OnButtonPressed // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnEquipmentUpdated(); // Function OnEquipmentUpdated // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnSpawnActorInSceneCaptureWorld(AActor* Param0); // Function OnSpawnActorInSceneCaptureWorld // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
};

// Class Zulu.ZuluCraftingTooltipEntryWidget
// Reflected property span: 0x0258 (Inherited: 0x0250)
struct UZuluCraftingTooltipEntryWidget : UUserWidget
{
public:
	UTslRichTextBlock* TextEntry; // 0x0250(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.ZuluCraftingTooltipWidget
// Reflected property span: 0x04D8 (Inherited: 0x0428)
struct UZuluCraftingTooltipWidget : UUmgBaseWidget
{
public:
	UTextBlock* TextRarity; // 0x0428(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTextBlock* TextItemName; // 0x0430(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTslRichTextBlock* TextItemDescription; // 0x0438(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UVerticalBox* VerticalBoxEntryWidgets; // 0x0440(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<UZuluCraftingTooltipEntryWidget*> EntryWidgets; // 0x0448(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	char pad_458[0x80]; // 0x0458(0x0080)

	void BP_OnEquippedStateChanged(const bool bEquipped); // Function BP_OnEquippedStateChanged // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_OnRarityUpdated(const EZuluItemRarity InRarity); // Function BP_OnRarityUpdated // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
};

// Class Zulu.ZuluCraftingWidget
// Reflected property span: 0x05F8 (Inherited: 0x0478)
struct UZuluCraftingWidget : UBlockInputUserWidget
{
public:
	TSubclassOf<UZuluCraftingItemWidget> CraftItemWidgetClass; // 0x0478(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FSlateChildSize CraftItemSlotSize; // 0x0480(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FMargin CraftItemSlotPadding; // 0x0488(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	EHorizontalAlignment CraftItemSlotHorizontalAlignment; // 0x0498(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EVerticalAlignment CraftItemSlotVerticalAlignment; // 0x0499(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_49A[0x6]; // 0x049A(0x0006)
	TMap<int32_t, EZuluItemCategory> TabIndexToCategoryMap; // 0x04A0(0x0050)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	float ConsoleTooltipDelay; // 0x04F0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FTslStickInputHelper NavigationInputHelper; // 0x04F4(0x0014)  (CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	float StickNavigationBlockingTime; // 0x0508(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bUseLeftStick; // 0x050C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_50D[0x3]; // 0x050D(0x0003)
	FZuluCraftingSoundData SoundData; // 0x0510(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	UZuluCraftingIngredientListWidget* IngredientListWidget; // 0x0528(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UVerticalBox* VerticalBoxCraftingItems; // 0x0530(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UZuluCraftingTooltipWidget* ZuluToolTipWidget; // 0x0538(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UZuluCraftingPopupWidget* PopupWidget; // 0x0540(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTextBlock* TextWarning; // 0x0548(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UScrollBox* ScrollboxCraftingItems; // 0x0550(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTslTabSelectorWidget* TabSelectorWidget; // 0x0558(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTslGamepadMultipleKeyIconWidget* GamepadActionIcon; // 0x0560(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTslKeyboardMultipleKeyIconWidget* KeyboardActionIcon; // 0x0568(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_bd8b7cf07d* AnimTooltip; // 0x0570(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<UZuluCraftingItemWidget*> CraftingItemWidgets; // 0x0578(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	TMap<EZuluItemCategory, FZuluCraftingCategoryData> CategoryToDataMap; // 0x0588(0x0050)  (CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	TArray<UZuluCraftingItemWidget*> SortedCurrentCraftingItemWidgets; // 0x05D8(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	char pad_5E8[0x10]; // 0x05E8(0x0010)

	void BP_UpdateCraftingAvailability(const bool bCraftingAvailable); // Function BP_UpdateCraftingAvailability // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void OnAPressed(); // Function OnAPressed // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnCraftFinished(bool Param0, const FName& Param1); // Function OnCraftFinished // flags 0x00440401  (FUNC_Final, FUNC_Native, FUNC_Private, FUNC_HasOutParms)
	void OnEscapePressed(); // Function OnEscapePressed // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnLBPressed(); // Function OnLBPressed // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnMoveDown(); // Function OnMoveDown // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnMoveUp(); // Function OnMoveUp // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnRBPressed(); // Function OnRBPressed // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnTabRotated(int32_t Param0); // Function OnTabRotated // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void UpdateWidget(); // Function UpdateWidget // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
};

// Class Zulu.ZuluDamageIndicatorWidget
// Reflected property span: 0x02A0 (Inherited: 0x0250)
struct UZuluDamageIndicatorWidget : UUserWidget
{
public:
	int32_t DamageMaxIndicators; // 0x0250(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t ThreatMaxIndicators; // 0x0254(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float IndicatorLifetime; // 0x0258(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float DamageDistanceFromCenter; // 0x025C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float ThreatDistanceFromCenter; // 0x0260(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float UpdateInterval; // 0x0264(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<UZuluCombatIndicatorArrow> IndicatorWidgetClass; // 0x0268(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UCanvasPanel* RootCanvas; // 0x0270(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_278[0x28]; // 0x0278(0x0028)

	void OnTakeDamage(const APawn* Param0); // Function OnTakeDamage // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnThreatened(const APawn* Param0, const float Param1); // Function OnThreatened // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
};

// Class Zulu.ZuluDebugAISpawnWidget
// Reflected property span: 0x0258 (Inherited: 0x0250)
struct UZuluDebugAISpawnWidget : UUserWidget
{
public:
	char pad_250[0x8]; // 0x0250(0x0008)

	void UpdateQueuedSquads(const TArray<FName>& Squads); // Function UpdateQueuedSquads // flags 0x08480800  (FUNC_Event, FUNC_Protected, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void UpdateSpawnedAis(int32_t Max, int32_t Current, int32_t Allocated); // Function UpdateSpawnedAis // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void UpdateSquads(const TArray<F_add32dd7cf>& Squads); // Function UpdateSquads // flags 0x08480800  (FUNC_Event, FUNC_Protected, FUNC_HasOutParms, FUNC_BlueprintEvent)
};

// Class Zulu.ZuluDebugMissionWidget
// Reflected property span: 0x0258 (Inherited: 0x0250)
struct UZuluDebugMissionWidget : UUserWidget
{
public:
	char pad_250[0x8]; // 0x0250(0x0008)

	void UpdateObjectives(const TArray<F_7578c8c5d0>& Objectives); // Function UpdateObjectives // flags 0x08480800  (FUNC_Event, FUNC_Protected, FUNC_HasOutParms, FUNC_BlueprintEvent)
};

// Class Zulu.ZuluDefendInfoWidget
// Reflected property span: 0x0270 (Inherited: 0x0260)
struct UZuluDefendInfoWidget : UZuluMissionEventWidget
{
public:
	float MaxHealth; // 0x0260(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_264[0xC]; // 0x0264(0x000C)

	void BP_OnObjectiveProgressed(float Progress); // Function BP_OnObjectiveProgressed // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void SetChargePercentage(float ChargePercentage); // Function SetChargePercentage // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void SetHealth(float Health); // Function SetHealth // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void SetMaxHealth(float MaxHealth); // Function SetMaxHealth // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
};

// Class Zulu.ZuluDeployableActorWidget
// Reflected property span: 0x03D8 (Inherited: 0x0268)
struct UZuluDeployableActorWidget : UZuluWorldFloatingWidget
{
public:
	EZuluDeployableVisibility DeployableVisibility; // 0x0268(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_269[0x3]; // 0x0269(0x0003)
	float VisibilityDistanceCutoff; // 0x026C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float TimeBetweenObstacleChecks; // 0x0270(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float WaitBeforeFadeBehindObstacle; // 0x0274(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName HealthPercentageMaterialPropertyName; // 0x0278(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName HealthRecentPercentageMaterialPropertyName; // 0x0280(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName ImpulseTimeMaterialPropertyName; // 0x0288(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	USizeBox* BarSizeBox; // 0x0290(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	USizeBox* IconSizeBox; // 0x0298(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	USizeBox* CounterSizeBox; // 0x02A0(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UImage* HealthImage; // 0x02A8(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTextBlock* CounterTextBlock; // 0x02B0(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_bd8b7cf07d* CounterAnimation; // 0x02B8(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float PartialFadeOutTimer; // 0x02C0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float ImpulseDamageThresholdPercent; // 0x02C4(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float PartialFadeOpacity; // 0x02C8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float LerpTickRate; // 0x02CC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TMap<EZuluDeployableFadeReason, FZuluFadeReasonConfig> FadeReasonConfigMap; // 0x02D0(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TMap<EZuluDeployableFadeState, float> FadeStateOpacityMap; // 0x0320(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_370[0x68]; // 0x0370(0x0068)

	void HandleBehindObstacle(); // Function HandleBehindObstacle // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnPartialFadeTimerExpired(); // Function OnPartialFadeTimerExpired // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void UpdateCounter(float MaxCount, float CurrentCount); // Function UpdateCounter // flags 0x08020C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void UpdateHealth(float HealthPercent); // Function UpdateHealth // flags 0x08020C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
};

// Class Zulu.ZuluDeployableItemWheelMenuWidget
// Reflected property span: 0x05F0 (Inherited: 0x05A0)
struct UZuluDeployableItemWheelMenuWidget : UTslItemWheelMenuWidget
{
public:
	TMap<FName, UTexture2D*> ItemIdToIconMap; // 0x05A0(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.ZuluDeployableItemWheelSubWidget
// Reflected property span: 0x04D8 (Inherited: 0x04D8)
struct UZuluDeployableItemWheelSubWidget : UTslItemWheelSubWidget
{
public:
};

// Class Zulu.ZuluDeployableItemWheelWidget
// Reflected property span: 0x0610 (Inherited: 0x05C0)
struct UZuluDeployableItemWheelWidget : UTslItemWheelWidget
{
public:
	TMap<FName, UTexture2D*> ItemIdToIconMap; // 0x05C0(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.ZuluDifficultyButtonWidget
// Reflected property span: 0x0510 (Inherited: 0x0460)
struct UZuluDifficultyButtonWidget : UTslSLBSelectDifficultyViewWidget
{
public:
	char pad_460[0x70]; // 0x0460(0x0070)
	UTslSLBSelectStageVoteWidget* VoteWidget; // 0x04D0(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTslCommonButton* ButtonSelect; // 0x04D8(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UHorizontalBox* HorizontalBoxRewards; // 0x04E0(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<UZuluRewardItemIconWidget*> ItemIconWidgets; // 0x04E8(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	TArray<FSLBUISelectRewardData> CachedDatas; // 0x04F8(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	char pad_508[0x8]; // 0x0508(0x0008)

	void BP_OnSelectedStateChanged(bool bSelected); // Function BP_OnSelectedStateChanged // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_OnVotedNumChanged(int32_t InVotedNum, bool bInLocalVoted); // Function BP_OnVotedNumChanged // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	ETslSLBStageDifficulty GetDifficulty() const; // Function GetDifficulty // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void OnSelectButtonPressed(); // Function OnSelectButtonPressed // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
};

// Class Zulu.ZuluDifficultySelectionWidget
// Reflected property span: 0x0580 (Inherited: 0x0428)
struct UZuluDifficultySelectionWidget : UUmgBaseWidget
{
public:
	char pad_428[0xE8]; // 0x0428(0x00E8)
	UHorizontalBox* HorizontalBoxDifficulties; // 0x0510(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<UZuluDifficultyButtonWidget*> DifficultyWidgets; // 0x0518(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	UZuluDifficultyButtonWidget* SelectedDifficulty; // 0x0528(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_530[0x50]; // 0x0530(0x0050)

	void BP_OnDifficultyChanged(ETslSLBStageDifficulty InDifficulty); // Function BP_OnDifficultyChanged // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	ETslSLBStageDifficulty GetDifficulty() const; // Function GetDifficulty // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class Zulu.ZuluEQContext_QuerierEyes
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct UZuluEQContext_QuerierEyes : UEnvQueryContext
{
public:
};

// Class Zulu.ZuluEnvQueryTest_InCombatArea
// Reflected property span: 0x01C8 (Inherited: 0x01C0)
struct UZuluEnvQueryTest_InCombatArea : UEnvQueryTest
{
public:
	TSubclassOf<UEnvQueryContext> Context; // 0x01C0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.ZuluEquipmentWidget
// Reflected property span: 0x0540 (Inherited: 0x0540)
struct UZuluEquipmentWidget : UTslEquipmentWidget
{
public:
};

// Class Zulu.ZuluEquipmentWidget_Gamepad
// Reflected property span: 0x0558 (Inherited: 0x0558)
struct UZuluEquipmentWidget_Gamepad : UTslEquipmentWidget_Gamepad
{
public:
};

// Class Zulu.ZuluFuelCanWorldWidget
// Reflected property span: 0x0268 (Inherited: 0x0268)
struct UZuluFuelCanWorldWidget : UZuluWorldFloatingWidget
{
public:
};

// Class Zulu.ZuluGameStateComponentSystem
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct UZuluGameStateComponentSystem : UObject
{
public:
};

// Class Zulu.ZuluGeneratorInfoWidget
// Reflected property span: 0x0268 (Inherited: 0x0250)
struct UZuluGeneratorInfoWidget : UUserWidget
{
public:
	UImage* ImageGauge; // 0x0250(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UMaterialInstanceDynamic* MaterialInteractionGauge; // 0x0258(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FName ParameterNameFillAmount; // 0x0260(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class Zulu.ZuluHUDWidget
// Reflected property span: 0x0520 (Inherited: 0x0448)
struct UZuluHUDWidget : UTslEventDrivenBaseWidget
{
public:
	UZuluStageInfoWidget* StageInfoWidget; // 0x0448(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UUserWidget* FuelCanDropPrompt; // 0x0450(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float FuelCanisterPromptTimerInterval; // 0x0458(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_45C[0x14]; // 0x045C(0x0014)
	UZuluWorldWidgetPanel* WorldWidgetManagerCanvasPanel; // 0x0470(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UTextBlock* TextKillBind; // 0x0478(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UWidgetSwitcher* KeyHint_Switcher; // 0x0480(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UWidgetSwitcher* SwitcherKilllIcon; // 0x0488(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UTslKeyboardAndMouseIconWidget* KeyHintPcIconCrafting; // 0x0490(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UTslKeyboardAndMouseIconWidget* KeyHintPcIconShoot; // 0x0498(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UTslKeyboardAndMouseIconWidget* KeyHintPcIconScoreBoard; // 0x04A0(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UTslKeyboardAndMouseIconWidget* KeyHintPcIconRules; // 0x04A8(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UWidget* MannedTurretHintsPC; // 0x04B0(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UWidget* MannedTurretHintsGP; // 0x04B8(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UTslGamepadMultipleKeyIconWidget* KeyHintGamepadCrafting; // 0x04C0(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UHorizontalBox* ListKeyHintPcCrafting; // 0x04C8(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FText LastOpenGateText; // 0x04D0(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPrivate)
	TSubclassOf<U_7210335ecd> MonsterHeadHPHelperClass; // 0x04E8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	ATslPlayerStateBase* ViewTargetPlayerState; // 0x04F0(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	U_7210335ecd* MonsterHeadHPHelper; // 0x04F8(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t SessionCountDownStartTime; // 0x0500(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_504[0x4]; // 0x0504(0x0004)
	FName SessionCountDownMessageName; // 0x0508(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_510[0x10]; // 0x0510(0x0010)

	void CheckFuelCanDoublePrompt(); // Function CheckFuelCanDoublePrompt // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnEnterMannedTurret(); // Function OnEnterMannedTurret // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnExitMannedTurret(); // Function OnExitMannedTurret // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnGameUserSettingApplied(); // Function OnGameUserSettingApplied // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnLocalBeginSpectatingState(ATslPlayerController* Param0); // Function OnLocalBeginSpectatingState // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnLocalEndSpectatingState(ATslPlayerController* Param0); // Function OnLocalEndSpectatingState // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnPlayerHoldingFuelCanisterUpdate(bool Param0); // Function OnPlayerHoldingFuelCanisterUpdate // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnReset(); // Function OnReset // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnUpdateScore(ATslPlayerStateBase* Param0); // Function OnUpdateScore // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnZombieAttacked(ATslCharacterBase* Param0); // Function OnZombieAttacked // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnZuluBuffUpdated(ATslPlayerStateBase* Param0); // Function OnZuluBuffUpdated // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void ToggleFuelCanDropPrompt(bool Param0); // Function ToggleFuelCanDropPrompt // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void TryBindFuelCanisterStateDelegate(); // Function TryBindFuelCanisterStateDelegate // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void UpdateAllZuluBuff(); // Function UpdateAllZuluBuff // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
};

// Class Zulu.ZuluHealingStationWidget
// Reflected property span: 0x03E0 (Inherited: 0x03D8)
struct UZuluHealingStationWidget : UZuluDeployableActorWidget
{
public:
	UWidgetSwitcher* OffScreenSwitcher; // 0x03D8(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class Zulu.ZuluHitIndicatorWidget
// Reflected property span: 0x0458 (Inherited: 0x0428)
struct UZuluHitIndicatorWidget : UUmgBaseWidget
{
public:
	float FadeTimerLength; // 0x0428(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EZuluHitLabelType ImmuneTextType; // 0x042C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EZuluHitLabelType DamageReducedTextType; // 0x042D(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_42E[0x2]; // 0x042E(0x0002)
	UWidgetSwitcher* TextWidgetSwitcher; // 0x0430(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	U_bd8b7cf07d* DamageReducedHitAnim; // 0x0438(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	U_bd8b7cf07d* ImmuneHitAnim; // 0x0440(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_448[0x10]; // 0x0448(0x0010)
};

// Class Zulu.ZuluHowToPlayWidget
// Reflected property span: 0x0488 (Inherited: 0x0478)
struct UZuluHowToPlayWidget : UBlockInputUserWidget
{
public:
	UTslRoundTimeWidget* TimerWidget; // 0x0478(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_480[0x8]; // 0x0480(0x0008)

	void CloseWidget(); // Function CloseWidget // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
};

// Class Zulu.ZuluInfoBarWidget
// Reflected property span: 0x0388 (Inherited: 0x0338)
struct UZuluInfoBarWidget : UTslUserWidget
{
public:
	TSet<EZuluEffectType> SupportedEffects; // 0x0338(0x0050)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPrivate)

	void BP_OnPriorityEffectUpdated(const EZuluEffectType InNewPriorityEffect); // Function BP_OnPriorityEffectUpdated // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
};

// Class Zulu.ZuluInteractionBaseWidget
// Reflected property span: 0x0670 (Inherited: 0x0650)
struct UZuluInteractionBaseWidget : UInteractionBaseWidget
{
public:
	UObject* DefaultBackground; // 0x0650(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UObject* ItemBackground; // 0x0658(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float ItemBakcgroundOpacity; // 0x0660(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_664[0x4]; // 0x0664(0x0004)
	UBorder* MainEntryBackground; // 0x0668(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.ZuluInventoryWidget
// Reflected property span: 0x06D0 (Inherited: 0x06D0)
struct UZuluInventoryWidget : UTslInventoryWidget
{
public:
};

// Class Zulu.ZuluInventoryWidget_Gamepad
// Reflected property span: 0x0778 (Inherited: 0x0778)
struct UZuluInventoryWidget_Gamepad : UTslInventoryWidget_GamePad
{
public:
};

// Class Zulu.ZuluItemSlotWidget
// Reflected property span: 0x0C28 (Inherited: 0x0C18)
struct UZuluItemSlotWidget : UTslItemSlotWidget
{
public:
	UImage* RarityBg; // 0x0C18(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bHideRarityBgIfNone; // 0x0C20(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_C21[0x7]; // 0x0C21(0x0007)
};

// Class Zulu.ZuluItemSlotWidget_Gamepad
// Reflected property span: 0x0C20 (Inherited: 0x0C10)
struct UZuluItemSlotWidget_Gamepad : UTslItemSlotWidget_Gamepad
{
public:
	UImage* RarityBg; // 0x0C10(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bHideRarityBgIfNone; // 0x0C18(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_C19[0x7]; // 0x0C19(0x0007)
};

// Class Zulu.ZuluItemToolTipWidget
// Reflected property span: 0x05F0 (Inherited: 0x05E0)
struct UZuluItemToolTipWidget : UItemToolTipWidget
{
public:
	UTslFlowingTextWidget* RarityText; // 0x05E0(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UImage* RarityBar; // 0x05E8(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.ZuluLoadingWidget
// Reflected property span: 0x03C8 (Inherited: 0x0338)
struct UZuluLoadingWidget : UTslUserWidget
{
public:
	UBorder* container; // 0x0338(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TMap<ETslSLBStage, TSoftObjectPtr<UTexture>> BackgroundsMap; // 0x0340(0x0050)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_UObjectWrapper, CPF_NativeAccessSpecifierProtected)
	UTextBlock* MapNameText; // 0x0390(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UWidgetSwitcher* DifficultySwitcher; // 0x0398(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UPanelWidget* DifficultyContainer; // 0x03A0(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UProgressBar* Progress; // 0x03A8(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UTextBlock* ProgressText; // 0x03B0(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	U_bd8b7cf07d* FadeOutAnim; // 0x03B8(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	U_bd8b7cf07d* ShowAnim; // 0x03C0(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)

	void BP_UpdateStage(const FText& MapName, ETslSLBStage Stage, ETslSLBStageDifficulty Difficulty); // Function BP_UpdateStage // flags 0x08420800  (FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void InternalHide(); // Function InternalHide // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
};

// Class Zulu.ZuluMannedTurretWidget
// Reflected property span: 0x0270 (Inherited: 0x0250)
struct UZuluMannedTurretWidget : UUserWidget
{
public:
	FName HealthPercentageMaterialPropertyName; // 0x0250(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName HealthRecentPercentageMaterialPropertyName; // 0x0258(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName ImpulseTimeMaterialPropertyName; // 0x0260(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UImage* HealthImage; // 0x0268(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)

	void OnEnterMannedTurret(); // Function OnEnterMannedTurret // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnExitMannedTurret(); // Function OnExitMannedTurret // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
};

// Class Zulu.ZuluMatchPreparerModeFeature
// Reflected property span: 0x0088 (Inherited: 0x0088)
struct UZuluMatchPreparerModeFeature : UTslMatchPreparerModeFeature
{
public:
};

// Class Zulu.ZuluMatchResultRewardItemWidget
// Reflected property span: 0x0388 (Inherited: 0x0380)
struct UZuluMatchResultRewardItemWidget : UTslSLBResultRewardItemWidget
{
public:
	FZuluMatchResultRewardData RewardData; // 0x0380(0x0002)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_382[0x6]; // 0x0382(0x0006)

	void BP_OnRarityUpdated(const EZuluItemRarity Rarity); // Function BP_OnRarityUpdated // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_OnRewardDataUpdated(const FZuluMatchResultRewardData& InRewardData); // Function BP_OnRewardDataUpdated // flags 0x08480800  (FUNC_Event, FUNC_Protected, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void BP_OnStackCountUpdated(const int32_t Count); // Function BP_OnStackCountUpdated // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	FZuluMatchResultRewardData GetRewardData() const; // Function GetRewardData // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class Zulu.ZuluMatchResultStageWidget
// Reflected property span: 0x0340 (Inherited: 0x0338)
struct UZuluMatchResultStageWidget : UTslUserWidget
{
public:
	UTslSLBSelectDifficultyViewWidget* DifficultyViewWidget; // 0x0338(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)

	void BP_OnUpdateClearedState(const bool bClearedThisRun, const bool bWasClearedPreviously); // Function BP_OnUpdateClearedState // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_OnUpdateStageID(const FTslSLBStageID InStageID); // Function BP_OnUpdateStageID // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
};

// Class Zulu.ZuluMatchResultWidget
// Reflected property span: 0x0588 (Inherited: 0x0498)
struct UZuluMatchResultWidget : UBaseResultWidget
{
public:
	UZuluMatchResultStageWidget* ResultStageWidget; // 0x0498(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTextBlock* TextMatchResult; // 0x04A0(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTextBlock* TextMissionResult; // 0x04A8(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTextBlock* TextAPValue; // 0x04B0(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTslRoundTimeWidget* MissionTimerWidget; // 0x04B8(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTextBlock* TextKills; // 0x04C0(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTslRoundTimeWidget* ExitTimerWidget; // 0x04C8(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTslCommonButton* ButtonLobby; // 0x04D0(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTslCommonButton* ButtonSpactate; // 0x04D8(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UUmgBaseWidget* KeyGuideSpectate; // 0x04E0(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UHorizontalBox* ListBaseRewardItems; // 0x04E8(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UHorizontalBox* ListStageRewardItems; // 0x04F0(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UScrollBox* ScrollBoxStageRewardItems; // 0x04F8(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FTslStickInputHelper NavigationInputHelper; // 0x0500(0x0014)  (CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	float ScrollSpeed; // 0x0514(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bUseLeftStick; // 0x0518(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_519[0x7]; // 0x0519(0x0007)
	U_bd8b7cf07d* AnimShow; // 0x0520(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float BHoldTimeToExit; // 0x0528(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_52C[0x4]; // 0x052C(0x0004)
	U_1986b78be8* UIData; // 0x0530(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<UZuluMatchResultRewardItemWidget> RewardItemWidgetClass; // 0x0538(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FSlateChildSize RewardItemSlotSize; // 0x0540(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FMargin RewardItemSlotPadding; // 0x0548(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	EHorizontalAlignment RewardItemSlotHorizontalAlignment; // 0x0558(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EVerticalAlignment RewardItemSlotVerticalAlignment; // 0x0559(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_55A[0x6]; // 0x055A(0x0006)
	TArray<UZuluMatchResultRewardItemWidget*> RewardItemWidgets; // 0x0560(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_570[0x18]; // 0x0570(0x0018)

	void BP_OnResultUpdated(const EZuluMatchResult InMatchResult); // Function BP_OnResultUpdated // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_OnUpdateStageShowRewardData(const int32_t InNumStageRewardsCollected, const int32_t InMaxNumStageRewards, const bool bInCollectedStageRewardThisRun); // Function BP_OnUpdateStageShowRewardData // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void OnBPressed(); // Function OnBPressed // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnBReleased(); // Function OnBReleased // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnChangeAPReward(); // Function OnChangeAPReward // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnClickedButtonSpectate(); // Function OnClickedButtonSpectate // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnClicked_ButtonLobby(); // Function OnClicked_ButtonLobby // flags 0x00080400  (FUNC_Native, FUNC_Protected)
};

// Class Zulu.ZuluMissionCompletedWidget
// Reflected property span: 0x0258 (Inherited: 0x0250)
struct UZuluMissionCompletedWidget : UUserWidget
{
public:
	U_bd8b7cf07d* ShowAnimation; // 0x0250(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)

	void OnAnimationCompleted(); // Function OnAnimationCompleted // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
};

// Class Zulu.ZuluMissionEventWidget
// Reflected property span: 0x0260 (Inherited: 0x0250)
struct UZuluMissionEventWidget : UUserWidget
{
public:
	U_d20cf77fc7* CurrObjectiveSetup; // 0x0250(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float CurrProgress; // 0x0258(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_25C[0x4]; // 0x025C(0x0004)
};

// Class Zulu.ZuluMissionInfoWidget
// Reflected property span: 0x0280 (Inherited: 0x0260)
struct UZuluMissionInfoWidget : UZuluMissionEventWidget
{
public:
	UWidgetSwitcher* ObjectiveSwitcher; // 0x0260(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UZuluDefendInfoWidget* DefendInfo; // 0x0268(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UZuluReachInfoWidget* ReachInfo; // 0x0270(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UZuluCollectInfoWidget* CollectInfo; // 0x0278(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)

	void BP_OnMissionEnded(); // Function BP_OnMissionEnded // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_OnObjectiveCompleted(const U_d20cf77fc7* SetUp); // Function BP_OnObjectiveCompleted // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_OnObjectiveProgressed(float Progress); // Function BP_OnObjectiveProgressed // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_OnObjectiveStarted(const U_d20cf77fc7* SetUp); // Function BP_OnObjectiveStarted // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
};

// Class Zulu.ZuluMissionWidget
// Reflected property span: 0x0340 (Inherited: 0x0338)
struct UZuluMissionWidget : UTslUserWidget
{
public:
	char pad_338[0x8]; // 0x0338(0x0008)
};

// Class Zulu.ZuluModeFeature
// Reflected property span: 0x0358 (Inherited: 0x0098)
struct UZuluModeFeature : UTslLogicModeFeature
{
public:
	TSubclassOf<U_adb9acb510> _64887a519c; // 0x0098(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	U_adb9acb510* _e93d8bcc77; // 0x00A0(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UDataTable* AICharacterDropItemTable; // 0x00A8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTslSLBDataAsset* _d972127aa9; // 0x00B0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName _73e6afdf29; // 0x00B8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_C0[0x10]; // 0x00C0(0x0010)
	TSoftObjectPtr<UDataTable> _ae0bb19e88; // 0x00D0(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UDataTable* _3c4cbe9f0e; // 0x00F0(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	F_73629f756a _3285415ca7; // 0x00F8(0x0090)  (CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<F_c95131c7a0> _97ee37e836; // 0x0188(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	int32_t _6ffbc2a91f; // 0x0198(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t _17d198b7a1; // 0x019C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FStringAssetReference _c9689978b2; // 0x01A0(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<AORCAManager> ORCAManagerClass; // 0x01B0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TMap<ETslSLBStage, FString> _f4cbe4a052; // 0x01B8(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	float _e52b5d43e5; // 0x0208(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_20C[0x4]; // 0x020C(0x0004)
	TMap<ETslSLBStage, F_32ba572aee> _dab5586dcb; // 0x0210(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<U_5956b1b4ea> _ff04a16ea0; // 0x0260(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UDataTable* LoadedRewardDataTable; // 0x0268(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	AZuluStageController* _76b3c8189d; // 0x0270(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_51f40b503b* _51f40b503b; // 0x0278(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	AORCAManager* _3d5329535a; // 0x0280(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TMap<FName, F_c95131c7a0> _432ac0cc1e; // 0x0288(0x0050)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_2D8[0x20]; // 0x02D8(0x0020)
	float _5e0d250139; // 0x02F8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _34df7e2fac; // 0x02FC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _eedde1dacc; // 0x0300(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_304[0x14]; // 0x0304(0x0014)
	U_32f0fed9df* _32f0fed9df; // 0x0318(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_28d42f76e2* _b458d8e4f5; // 0x0320(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<U_7b38704442> _8a2ef6fe78; // 0x0328(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<AZuluBuff> _78cf7c7616; // 0x0330(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_7b38704442* _8c80a0ff02; // 0x0338(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	AZuluStageVolume* _3caa0cc65a; // 0x0340(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_348[0x10]; // 0x0348(0x0010)

	U_32f0fed9df* _5b9a32f71e() const; // Function _5b9a32f71e // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class Zulu.ZuluMonsterHeadHPWidget
// Reflected property span: 0x0470 (Inherited: 0x0468)
struct UZuluMonsterHeadHPWidget : UTslMonsterHeadHPWidget
{
public:
	char pad_468[0x8]; // 0x0468(0x0008)
};

// Class Zulu.ZuluNavArea
// Reflected property span: 0x0040 (Inherited: 0x0040)
struct UZuluNavArea : UNavArea
{
public:
};

// Class Zulu.ZuluNavArea_ClimbUp
// Reflected property span: 0x0040 (Inherited: 0x0040)
struct UZuluNavArea_ClimbUp : UZuluNavArea_JumpOn
{
public:
};

// Class Zulu.ZuluNavArea_DoorNavLinkArea
// Reflected property span: 0x0040 (Inherited: 0x0040)
struct UZuluNavArea_DoorNavLinkArea : UZuluNavArea_Traffic
{
public:
};

// Class Zulu.ZuluNavArea_DynamicWallObstacleArea
// Reflected property span: 0x0040 (Inherited: 0x0040)
struct UZuluNavArea_DynamicWallObstacleArea : UZuluNavArea_Traffic
{
public:
};

// Class Zulu.ZuluNavArea_DynamicWallUnwalkableArea
// Reflected property span: 0x0040 (Inherited: 0x0040)
struct UZuluNavArea_DynamicWallUnwalkableArea : UZuluNavArea_Traffic
{
public:
};

// Class Zulu.ZuluNavArea_JumpCrowded
// Reflected property span: 0x0040 (Inherited: 0x0040)
struct UZuluNavArea_JumpCrowded : UZuluNavArea
{
public:
};

// Class Zulu.ZuluNavArea_JumpDefault
// Reflected property span: 0x0040 (Inherited: 0x0040)
struct UZuluNavArea_JumpDefault : UZuluNavArea
{
public:
};

// Class Zulu.ZuluNavArea_JumpDown
// Reflected property span: 0x0040 (Inherited: 0x0040)
struct UZuluNavArea_JumpDown : UZuluNavArea
{
public:
};

// Class Zulu.ZuluNavArea_JumpOn
// Reflected property span: 0x0040 (Inherited: 0x0040)
struct UZuluNavArea_JumpOn : UZuluNavArea
{
public:
};

// Class Zulu.ZuluNavArea_JumpOver
// Reflected property span: 0x0040 (Inherited: 0x0040)
struct UZuluNavArea_JumpOver : UZuluNavArea
{
public:
};

// Class Zulu.ZuluNavArea_JumpPacked
// Reflected property span: 0x0040 (Inherited: 0x0040)
struct UZuluNavArea_JumpPacked : UZuluNavArea
{
public:
};

// Class Zulu.ZuluNavArea_Traffic
// Reflected property span: 0x0040 (Inherited: 0x0040)
struct UZuluNavArea_Traffic : UNavArea
{
public:
};

// Class Zulu.ZuluNavArea_TrafficControl
// Reflected property span: 0x0040 (Inherited: 0x0040)
struct UZuluNavArea_TrafficControl : UZuluNavArea_Traffic
{
public:
};

// Class Zulu.ZuluNavArea_Unwalkable
// Reflected property span: 0x0040 (Inherited: 0x0040)
struct UZuluNavArea_Unwalkable : UZuluNavArea
{
public:
};

// Class Zulu.ZuluPlayerControllerComponent
// Reflected property span: 0x0440 (Inherited: 0x0320)
struct UZuluPlayerControllerComponent : U_61db25d14a
{
public:
	TArray<TSubclassOf<UZuluPlayerControllerComponentSystem>> _e132ea2593; // 0x0320(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_UObjectWrapper, CPF_NativeAccessSpecifierProtected)
	UMaterialInterface* _0e07c48fee; // 0x0330(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FText _ecd68a77b5; // 0x0338(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	float _bfb41f1a1f; // 0x0350(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_354[0x4]; // 0x0354(0x0004)
	TSubclassOf<ATslPostProcessEffect> _cc1b4cf4ca; // 0x0358(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TSubclassOf<AZuluPriorityPostProcessEffect> _202c298479; // 0x0360(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TSubclassOf<USpotLightComponent> _8e170cc9d8; // 0x0368(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FVector _ea1d28b4b4; // 0x0370(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_37C[0x4]; // 0x037C(0x0004)
	UPostProcessComponent* _390903a1ab; // 0x0380(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	ATslPostProcessEffect* _a7fbe56a91; // 0x0388(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	ATslPostProcessEffect* _9891be977d; // 0x0390(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	USpotLightComponent* _a10ea7f04a; // 0x0398(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FLinearColor _8a3e4cf7c5; // 0x03A0(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TSubclassOf<UTslSLBLightController> SLBLightControllerComp; // 0x03B0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TArray<UZuluPlayerControllerComponentSystem*> Systems; // 0x03B8(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	TArray<UZuluPlayerControllerComponentSystem*> _57e92173e5; // 0x03C8(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	char pad_3D8[0x14]; // 0x03D8(0x0014)
	float _5b7f234806; // 0x03EC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float _7c35e8ce62; // 0x03F0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_3F4[0x14]; // 0x03F4(0x0014)
	ATslSLBStageVolume* _3caa0cc65a; // 0x0408(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_410[0x27]; // 0x0410(0x0027)
	bool _867171d0c0; // 0x0437(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float _3343b66d34; // 0x0438(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_43C[0x4]; // 0x043C(0x0004)

	void OnSLBInteractionState(U_da7e1e932c* Param0); // Function OnSLBInteractionState // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnViewTargetClearStage(ATslPlayerStateBase* Param0); // Function OnViewTargetClearStage // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void _1316e1f897(const FName& Param0, const int32_t Param1, const int32_t Param2, const TArray<TWeakObjectPtr<ATslSLBAICharacter>>& Param3); // Function _1316e1f897 // flags 0x00440401  (FUNC_Final, FUNC_Native, FUNC_Private, FUNC_HasOutParms)
	bool _28f1602c46(); // Function _28f1602c46 // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void _2f3695227d(bool Param0, float Param1); // Function _2f3695227d // flags 0x01020CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetClient)
	void _70fab7f3b5(float Param0, const FName Param1, const FName Param2, const FName Param3); // Function _70fab7f3b5 // flags 0x01020CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetClient)
	void _8edf2ac1b0(float Param0, const FName Param1, const int32_t Param2, const int32_t Param3, const TArray<TWeakObjectPtr<ATslSLBAICharacter>> Param4); // Function _8edf2ac1b0 // flags 0x01020CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetClient)
	void _ae572d6f90(const TArray<FName> Param0); // Function _ae572d6f90 // flags 0x01020CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetClient)
	void _b1b333e295(ATslSLBAICharacter* Param0, float Param1, AController* Param2, AActor* Param3, EDamageReason Param4, EWeaponClass Param5); // Function _b1b333e295 // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void _b39507613c(); // Function _b39507613c // flags 0x01040C41  (FUNC_Final, FUNC_Net, FUNC_Native, FUNC_Event, FUNC_Private, FUNC_NetClient)
	void _bd4d1e0623(); // Function _bd4d1e0623 // flags 0x01020CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetClient)
	void _c08ac49baf(); // Function _c08ac49baf // flags 0x80240CC1  (FUNC_Final, FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Private, FUNC_NetServer, FUNC_NetValidate)
	void _c122551da1(bool Param0); // Function _c122551da1 // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void _c43f2ed303(ATslCharacterBase* Param0); // Function _c43f2ed303 // flags 0x01020CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetClient)
	void _def0ec287d(const FName Param0); // Function _def0ec287d // flags 0x01040C41  (FUNC_Final, FUNC_Net, FUNC_Native, FUNC_Event, FUNC_Private, FUNC_NetClient)
	void _e39d5ca96e(); // Function _e39d5ca96e // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void _edd12b5829(const FTslSLBStageID Param0); // Function _edd12b5829 // flags 0x80220CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetServer, FUNC_NetValidate)
	void _f0d85385bc(AActor* Param0); // Function _f0d85385bc // flags 0x80220CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetServer, FUNC_NetValidate)
	void _f6b2f64c37(const FTslSLBStageID Param0); // Function _f6b2f64c37 // flags 0x80220CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetServer, FUNC_NetValidate)
};

// Class Zulu.ZuluPlayerControllerComponentSystem
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct UZuluPlayerControllerComponentSystem : UObject
{
public:
};

// Class Zulu.ZuluRarityBackgroundWidget
// Reflected property span: 0x0268 (Inherited: 0x0250)
struct UZuluRarityBackgroundWidget : UUserWidget
{
public:
	UImage* ImageBackground; // 0x0250(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName RarityParameterName; // 0x0258(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName ShimmerParameterName; // 0x0260(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)

	void BP_OnRarityUpdated(const EZuluItemRarity InRariry); // Function BP_OnRarityUpdated // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void BP_OnShimmerUpdated(const bool bShimmer); // Function BP_OnShimmerUpdated // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	UMaterialInstanceDynamic* GetBackgroundMaterialInstance() const; // Function GetBackgroundMaterialInstance // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void UpdateRarity(const EZuluItemRarity InRariry); // Function UpdateRarity // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void UpdateShimmer(const bool bShimmer); // Function UpdateShimmer // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class Zulu.ZuluReachInfoWidget
// Reflected property span: 0x0260 (Inherited: 0x0260)
struct UZuluReachInfoWidget : UZuluMissionEventWidget
{
public:
};

// Class Zulu.ZuluRewardItemIconWidget
// Reflected property span: 0x0480 (Inherited: 0x0428)
struct UZuluRewardItemIconWidget : UUmgBaseWidget
{
public:
	UImage* ImageIcon; // 0x0428(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FSLBUISelectRewardData CachedData; // 0x0430(0x0050)  (CPF_Edit, CPF_DisableEditOnTemplate, CPF_Transient, CPF_NativeAccessSpecifierPrivate)

	void BP_OnHasItemStateChanged(bool bHasItem); // Function BP_OnHasItemStateChanged // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_OnRarityUpdated(EZuluItemRarity Rarity); // Function BP_OnRarityUpdated // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	FName GetItemID() const; // Function GetItemID // flags 0x54080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	FSLBUISelectRewardData GetRewardData() const; // Function GetRewardData // flags 0x54080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void OnAsyncLoadIconFinished(); // Function OnAsyncLoadIconFinished // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
};

// Class Zulu.ZuluRichTextBlock
// Reflected property span: 0x07B0 (Inherited: 0x07B0)
struct UZuluRichTextBlock : UTslRichTextBlock
{
public:

	void BP_SetText(const FText& InText); // Function BP_SetText // flags 0x04420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable)
};

// Class Zulu.ZuluRoundTimeWidget
// Reflected property span: 0x0358 (Inherited: 0x0350)
struct UZuluRoundTimeWidget : UTslRoundTimeWidget
{
public:
	char pad_350[0x8]; // 0x0350(0x0008)

	void BP_OnTimeUpdated(const int32_t InSecondsLeft); // Function BP_OnTimeUpdated // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
};

// Class Zulu.ZuluSceneInteractionComponent
// Reflected property span: 0x07C0 (Inherited: 0x07B0)
struct UZuluSceneInteractionComponent : U_471271dbe0
{
public:
	// UPrimitiveComponent* _d31235eccc; // 0x07A8(0x0008) reflected superclass-tail reuse
	char pad_7B0[0x10]; // 0x07B0(0x0010)
};

// Class Zulu.ZuluScheduler
// Reflected property span: 0x0070 (Inherited: 0x0028)
struct UZuluScheduler : UZuluGameStateComponentSystem
{
public:
	char pad_28[0x48]; // 0x0028(0x0048)
};

// Class Zulu.ZuluScoreBoardWidget
// Reflected property span: 0x04D0 (Inherited: 0x04C8)
struct UZuluScoreBoardWidget : UTslSLBScoreBoardWidget
{
public:
	UTslKeyboardAndMouseIconWidget* KeyHintPcIconScoreBoard; // 0x04C8(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class Zulu.ZuluStageInfoWidget
// Reflected property span: 0x0350 (Inherited: 0x0348)
struct UZuluStageInfoWidget : UTslSLBStageInfoWidget
{
public:
	bool bAutoUpdate; // 0x0348(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_349[0x7]; // 0x0349(0x0007)

	void BP_OnDestinationStageInfoUpdated(const FTslSLBStageID InStageID); // Function BP_OnDestinationStageInfoUpdated // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void UpdateDestinationText(const ETslSLBStage InStageID); // Function UpdateDestinationText // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
	void UpdateDifficulty(const ETslSLBStageDifficulty InDifficulty); // Function UpdateDifficulty // flags 0x04080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable)
};

// Class Zulu.ZuluStageRewardGroupWidget
// Reflected property span: 0x0368 (Inherited: 0x0360)
struct UZuluStageRewardGroupWidget : UTslSLBSelectRewardGroupWidget
{
public:
	ETslSLBStageDifficulty Difficulty; // 0x0360(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnTemplate, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_361[0x7]; // 0x0361(0x0007)

	ETslSLBStageDifficulty GetDifficulty() const; // Function GetDifficulty // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class Zulu.ZuluStageRewardWidget
// Reflected property span: 0x03B8 (Inherited: 0x03B8)
struct UZuluStageRewardWidget : UTslSLBSelectRewardWidget
{
public:

	FSLBUISelectRewardData BP_GetCachedRewardData() const; // Function BP_GetCachedRewardData // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void BP_OnHasItemStateChanged(bool bHasItem); // Function BP_OnHasItemStateChanged // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void BP_OnRarityUpdated(EZuluItemRarity Rarity); // Function BP_OnRarityUpdated // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	FName GetItemID() const; // Function GetItemID // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	UImage* GetRewardImage() const; // Function GetRewardImage // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class Zulu.ZuluStageRewardsWidget
// Reflected property span: 0x03A0 (Inherited: 0x0338)
struct UZuluStageRewardsWidget : UTslUserWidget
{
public:
	UPanelWidget* PanelRewardGroups; // 0x0338(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<UZuluStageRewardGroupWidget*> RewardGroupWidgets; // 0x0340(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_350[0x50]; // 0x0350(0x0050)
};

// Class Zulu.ZuluStageSelectionWidget
// Reflected property span: 0x0600 (Inherited: 0x0478)
struct UZuluStageSelectionWidget : UBlockInputUserWidget
{
public:
	UAkAudioEvent* OpenEvent; // 0x0478(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UAkAudioEvent* CloseEvent; // 0x0480(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UAkAudioEvent* SelectStageEvent; // 0x0488(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UWrapBox* WrapBoxStages; // 0x0490(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTslRoundTimeWidget* TimerWidget; // 0x0498(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UZuluStageInfoWidget* DestinationStageInfo; // 0x04A0(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UImage* ImageFocusedStage; // 0x04A8(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UZuluStageRewardsWidget* StageRewards; // 0x04B0(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bAutoUpdateRewards; // 0x04B8(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4B9[0x7]; // 0x04B9(0x0007)
	TArray<UZuluStageWidget*> StageWidgets; // 0x04C0(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	TMap<ETslSLBStage, UZuluStageWidget*> StageIdToWidgetMap; // 0x04D0(0x0050)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	char pad_520[0xE0]; // 0x0520(0x00E0)

	void BP_OnFocusedStageUpdated(ETslSLBStage InFocusedStage); // Function BP_OnFocusedStageUpdated // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	ETslSLBStage GetFocusedStageId() const; // Function GetFocusedStageId // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	ETslSLBStageDifficulty GetVotedDifficulty() const; // Function GetVotedDifficulty // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	ETslSLBStage GetVotedStageId() const; // Function GetVotedStageId // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void OnAPressed(); // Function OnAPressed // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnCloseWidgetPressed(); // Function OnCloseWidgetPressed // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnMoveDown(); // Function OnMoveDown // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnMoveLeft(); // Function OnMoveLeft // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnMoveRight(); // Function OnMoveRight // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnMoveUp(); // Function OnMoveUp // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnYPressed(); // Function OnYPressed // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void RemainTimeTimer(); // Function RemainTimeTimer // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void UpdateRewardsForStage(UZuluStageRewardsWidget* InStageRewardsWidget, ETslSLBStage InStageID); // Function UpdateRewardsForStage // flags 0x04020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class Zulu.ZuluStageWidget
// Reflected property span: 0x04C8 (Inherited: 0x0428)
struct UZuluStageWidget : UUmgBaseWidget
{
public:
	char pad_428[0x8]; // 0x0428(0x0008)
	UTslCommonButton* ButtonVote; // 0x0430(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UTextBlock* TextName; // 0x0438(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UZuluDifficultySelectionWidget* DifficultySelectionWidget; // 0x0440(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UImage* ImageStage; // 0x0448(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName TextureParameterName; // 0x0450(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FText StageName; // 0x0458(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	UTexture2D* TextureStage; // 0x0470(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	ETslSLBStage StageID; // 0x0478(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_479[0x7]; // 0x0479(0x0007)
	FZuluWidgetNavigation CustomNavigationData; // 0x0480(0x0040)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnTemplate, CPF_NoDestructor, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	UZuluStageSelectionWidget* StageSelectionWidget; // 0x04C0(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)

	void BP_OnDestinationStateChanged(bool bIsDestination); // Function BP_OnDestinationStateChanged // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_OnFocusStageChanged(bool bFocused); // Function BP_OnFocusStageChanged // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_OnVoteStateChanged(bool bVoted); // Function BP_OnVoteStateChanged // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void BP_UpdateMyHistory(ETslSLBStageDifficulty FinishedStageWithDifficulty); // Function BP_UpdateMyHistory // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	ETslSLBStageDifficulty GetDifficulty() const; // Function GetDifficulty // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	ETslSLBStage GetStageId() const; // Function GetStageId // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	void OnButtonHovered(); // Function OnButtonHovered // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnButtonPressed(); // Function OnButtonPressed // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnButtonUnhovered(); // Function OnButtonUnhovered // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
};

// Class Zulu.ZuluSurviveInfoWidget
// Reflected property span: 0x0260 (Inherited: 0x0260)
struct UZuluSurviveInfoWidget : UZuluMissionEventWidget
{
public:

	void SetRemainingTime(float RemainingTime); // Function SetRemainingTime // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
};

// Class Zulu.ZuluTeamInfoWidget
// Reflected property span: 0x0618 (Inherited: 0x0600)
struct UZuluTeamInfoWidget : UTslTeamInfoWidget
{
public:
	UMaterialInterface* FuelCanIconMaterial; // 0x0600(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	FVector2D FuelCanIconSize; // 0x0608(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_610[0x8]; // 0x0610(0x0008)
};

// Class Zulu.ZuluTeamMateDownWidget
// Reflected property span: 0x0440 (Inherited: 0x0428)
struct UZuluTeamMateDownWidget : UUmgBaseWidget
{
public:
	USizeBox* DBNOWarning; // 0x0428(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	U_bd8b7cf07d* DBNOFadeIn; // 0x0430(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	U_bd8b7cf07d* DBNOFadeOut; // 0x0438(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class Zulu.ZuluWeaponAttachmentSlotWidget
// Reflected property span: 0x06C0 (Inherited: 0x06C0)
struct UZuluWeaponAttachmentSlotWidget : UTslWeaponAttachmentSlotWidget
{
public:
};

// Class Zulu.ZuluWeaponAttachmentSlotWidget_Gamepad
// Reflected property span: 0x0710 (Inherited: 0x0710)
struct UZuluWeaponAttachmentSlotWidget_Gamepad : UTslWeaponAttachmentSlotWidget_Gamepad
{
public:
};

// Class Zulu.ZuluWeaponBodySlotWidget
// Reflected property span: 0x0788 (Inherited: 0x0750)
struct UZuluWeaponBodySlotWidget : UTslWeaponBodySlotWidget
{
public:
	UImage* RarityBg; // 0x0750(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FUmgWidgetBinder_Image Icon_Binder; // 0x0758(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	bool bHideRarityBgIfNone; // 0x0780(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_781[0x7]; // 0x0781(0x0007)
};

// Class Zulu.ZuluWeaponBodySlotWidget_Gamepad
// Reflected property span: 0x0790 (Inherited: 0x0758)
struct UZuluWeaponBodySlotWidget_Gamepad : UTslWeaponBodySlotWidget_Gamepad
{
public:
	UImage* RarityBg; // 0x0758(0x0008)  (CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FUmgWidgetBinder_Image Icon_Binder; // 0x0760(0x0028)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	bool bHideRarityBgIfNone; // 0x0788(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_789[0x7]; // 0x0789(0x0007)
};

// Class Zulu.ZuluWeaponHudCanvasWidget
// Reflected property span: 0x0488 (Inherited: 0x0478)
struct UZuluWeaponHudCanvasWidget : UTslWeaponHudCanvasWidget
{
public:
	UImage* AmmoBGImage; // 0x0478(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UImage* AmmoBGOutlineImage; // 0x0480(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.ZuluWeaponSlotBaseWidget
// Reflected property span: 0x0518 (Inherited: 0x0518)
struct UZuluWeaponSlotBaseWidget : UWeaponSlotBaseWidget
{
public:

	void BP_UpdateEquippedWeapon(bool bIsEquipped, EZuluItemRarity Rarity); // Function BP_UpdateEquippedWeapon // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
};

// Class Zulu.ZuluWeaponSlotEquipmentWidget_Gamepad
// Reflected property span: 0x0860 (Inherited: 0x0860)
struct UZuluWeaponSlotEquipmentWidget_Gamepad : UTslWeaponSlotEquipmentWidget_Gamepad
{
public:
};

// Class Zulu.ZuluWorldFloatingWidget
// Reflected property span: 0x0268 (Inherited: 0x0250)
struct UZuluWorldFloatingWidget : UUserWidget
{
public:
	EZuluWorldWidgetVisibility WorldVisibility; // 0x0250(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_251[0x7]; // 0x0251(0x0007)
	UCurveFloat* DistanceToScaleCurve; // 0x0258(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float MaxDistance; // 0x0260(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_264[0x4]; // 0x0264(0x0004)
};

// Class Zulu.ZuluWorldWidgetPanel
// Reflected property span: 0x0228 (Inherited: 0x0150)
struct UZuluWorldWidgetPanel : UCanvasPanel
{
public:
	TMap<USceneComponent*, UZuluWorldFloatingWidget*> ComponentToDeployableWidgetEntry; // 0x0150(0x0050)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	FUserWidgetPool WidgetPool; // 0x01A0(0x0088)  (CPF_Transient, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
};

// Class Zulu.*0127cbbd3e
// Reflected property span: 0x01C8 (Inherited: 0x01C0)
struct U_0127cbbd3e : UEnvQueryTest
{
public:
	bool _b5a4b83795; // 0x01C0(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_1C1[0x7]; // 0x01C1(0x0007)
};

// Class Zulu.*0132b34149
// Reflected property span: 0x0088 (Inherited: 0x0080)
struct U_0132b34149 : U_bef3f88705
{
public:
	EZuluDistanceToNavigationWallCompareType Operator; // 0x0080(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_81[0x3]; // 0x0081(0x0003)
	float CompareValue; // 0x0084(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*029aa16604
// Reflected property span: 0x04A0 (Inherited: 0x0450)
struct U_029aa16604 : UBuffComponent
{
public:
	float _224449271e[18]; // 0x0450(0x0048)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_498[0x8]; // 0x0498(0x0008)
};

// Class Zulu.*036249163f
// Reflected property span: 0x0040 (Inherited: 0x0028)
struct U_036249163f : UZuluPlayerControllerComponentSystem
{
public:
	UWeaponItem* _b44a2ffab1; // 0x0028(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_30[0x10]; // 0x0030(0x0010)
};

// Class Zulu.*03dd213817
// Reflected property span: 0x00D0 (Inherited: 0x0030)
struct U_03dd213817 : UTslModeFeatureRepObject
{
public:
	char pad_30[0x70]; // 0x0030(0x0070)
	TArray<F_add32dd7cf> _eebd0fced1; // 0x00A0(0x0010)  (CPF_Net, CPF_ZeroConstructor, CPF_RepNotify, CPF_NativeAccessSpecifierPublic)
	TArray<FName> _642bb5d903; // 0x00B0(0x0010)  (CPF_Net, CPF_ZeroConstructor, CPF_RepNotify, CPF_NativeAccessSpecifierPublic)
	int32_t _1f8ec8a049; // 0x00C0(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _0a823fba74; // 0x00C4(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _02b75ffaee; // 0x00C8(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_CC[0x4]; // 0x00CC(0x0004)

	void OnRep_Attribute(); // Function OnRep_Attribute // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
};

// Class Zulu.*03f1d12ac7
// Reflected property span: 0x0038 (Inherited: 0x0028)
struct U_03f1d12ac7 : U_ae9c102dcf
{
public:
	float _2aca8070b4; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float _7edcf04c78; // 0x002C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float _4b9c3dc221; // 0x0030(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float _02f865e2b5; // 0x0034(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class Zulu.*04280de81c
// Reflected property span: 0x03A0 (Inherited: 0x03A0)
struct U_04280de81c : U_43735a37e9
{
public:
	// float _108eb43761; // 0x0398(0x0004) reflected superclass-tail reuse
};

// Class Zulu.*059cbf3407
// Reflected property span: 0x00B0 (Inherited: 0x0080)
struct U_059cbf3407 : U_bef3f88705
{
public:
	FBlackboardKeySelector BlackboardKey; // 0x0080(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	int32_t _6f08130357; // 0x00A8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_AC[0x4]; // 0x00AC(0x0004)
};

// Class Zulu.*086745c1b9
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_086745c1b9 : UBlueprintFunctionLibrary
{
public:

	static bool _aede60d828(ATslCharacter* Character, FName DeployableItemId); // Function _aede60d828 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class Zulu.*08ec83c25a
// Reflected property span: 0x0038 (Inherited: 0x0038)
struct U_08ec83c25a : UAnimNotify
{
public:
};

// Class Zulu.*09ce8308a3
// Reflected property span: 0x0090 (Inherited: 0x0030)
struct U_09ce8308a3 : UAnimNotifyState
{
public:
	U_302ede96f1* DestinationProvider; // 0x0030(0x0008)  (CPF_Edit, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EZuluNotifyStateRootMotionAdjusterForcedDestinationTarget ForceDestinationOnNotifyEnd; // 0x0038(0x0001)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_39[0x7]; // 0x0039(0x0007)
	TMap<USkeletalMeshComponent*, F_c4baab8358> UserNotifyData; // 0x0040(0x0050)  (CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*0a0d2e6883
// Reflected property span: 0x0D70 (Inherited: 0x0C30)
struct U_0a0d2e6883 : UTslAnimInstance
{
public:
	FTransform CanisterSocketTransformIK; // 0x0C30(0x0030)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FTransform CanisterOffsetIK; // 0x0C60(0x0030)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	bool bCanUseCanisterIK; // 0x0C90(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_C91[0xF]; // 0x0C91(0x000F)
	FTransform LeftMannedTurretHandleTransformIKCS; // 0x0CA0(0x0030)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FTransform RightMannedTurretHandleTransformIKCS; // 0x0CD0(0x0030)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FTransform RightMannedTurretHandleOffsetIKCS; // 0x0D00(0x0030)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FTransform LeftMannedTurretHandleOffsetIKCS; // 0x0D30(0x0030)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	bool bUsingMannedTurret; // 0x0D60(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_D61[0x3]; // 0x0D61(0x0003)
	float TurretPitch; // 0x0D64(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float TurretYaw; // 0x0D68(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_D6C[0x4]; // 0x0D6C(0x0004)
};

// Class Zulu.*0ae5f0fd6b
// Reflected property span: 0x01C0 (Inherited: 0x01C0)
struct U_0ae5f0fd6b : UEnvQueryTest
{
public:
};

// Class Zulu.*0b24cb546a
// Reflected property span: 0x04C0 (Inherited: 0x04B0)
struct U_0b24cb546a : U_5c222fe5ad
{
public:
	float TurretPitch; // 0x04B0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float TurretYaw; // 0x04B4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float BarrelRps; // 0x04B8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4BC[0x4]; // 0x04BC(0x0004)
};

// Class Zulu.*0b5b2b7c35
// Reflected property span: 0x0080 (Inherited: 0x0028)
struct U_0b5b2b7c35 : UObject
{
public:
	char pad_28[0x58]; // 0x0028(0x0058)
};

// Class Zulu.*0cfa813a0b
// Reflected property span: 0x0048 (Inherited: 0x0048)
struct U_0cfa813a0b : U_35bb549891
{
public:
};

// Class Zulu.*0eecd4e9fe
// Reflected property span: 0x0060 (Inherited: 0x0040)
struct U_0eecd4e9fe : U_f4e73a53e4
{
public:
	TSoftClassPtr<AZuluSpikeTrap> _36fffd01bb; // 0x0040(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*0f37a9c4a2
// Reflected property span: 0x0170 (Inherited: 0x0080)
struct U_0f37a9c4a2 : UBTTaskNode
{
public:
	char pad_80[0x8]; // 0x0080(0x0008)
	FGameplayTagContainer _13e996d18f; // 0x0088(0x0020)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	bool _076f34c165; // 0x00A8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_A9[0x7]; // 0x00A9(0x0007)
	FBlackboardKeySelector _fb57e72a4b; // 0x00B0(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FBlackboardKeySelector _edad573a19; // 0x00D8(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	float _18d2d9fb82; // 0x0100(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_104[0x4]; // 0x0104(0x0004)
	UBehaviorTreeComponent* _4dcc128f45; // 0x0108(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_110[0x60]; // 0x0110(0x0060)
};

// Class Zulu.*119f6d9149
// Reflected property span: 0x06C0 (Inherited: 0x0650)
struct U_119f6d9149 : U_6f91857f42
{
public:
	TArray<F_640a03ea5e> Attacks; // 0x0650(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FName _406c4683cf; // 0x0660(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName _fded6fabc0; // 0x0668(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName _b2e6ec91d1; // 0x0670(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _8211a8cd9f; // 0x0678(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _c8dbaee952; // 0x067C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _e36d3da8bd; // 0x0680(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _693eae54a2; // 0x0684(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _cc10bd61fc; // 0x0688(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_68C[0x34]; // 0x068C(0x0034)
};

// Class Zulu.*152b850c3d
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_152b850c3d : U_e1bd092e93
{
public:
};

// Class Zulu.*18fc25fb49
// Reflected property span: 0x0080 (Inherited: 0x0080)
struct U_18fc25fb49 : UBTService
{
public:
};

// Class Zulu.*1986b78be8
// Reflected property span: 0x00D8 (Inherited: 0x0030)
struct U_1986b78be8 : UDataAsset
{
public:
	TMap<EZuluMatchResult, FText> MatchResultToTextMap; // 0x0030(0x0050)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TMap<EZuluMatchResult, FText> MissionResultToTextMap; // 0x0080(0x0050)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	F_00c3bc9e59 SoundData; // 0x00D0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*19fab68fe2
// Reflected property span: 0x01D8 (Inherited: 0x01C0)
struct U_19fab68fe2 : UEnvQueryTest
{
public:
	TSubclassOf<UEnvQueryContext> Context; // 0x01C0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	E_b324c08295 Direction; // 0x01C8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_1C9[0x7]; // 0x01C9(0x0007)
	TSubclassOf<U_25de1eff7b> NavigationFilter; // 0x01D0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*1a81a5da21
// Reflected property span: 0x0060 (Inherited: 0x0040)
struct U_1a81a5da21 : U_f4e73a53e4
{
public:
	TSoftClassPtr<AActor> ActorClass; // 0x0040(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*1a855fede8
// Reflected property span: 0x0158 (Inherited: 0x0078)
struct U_1a855fede8 : UBTDecorator
{
public:
	FBlackboardKeySelector _356504a6fd; // 0x0078(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FBlackboardKeySelector _fb57e72a4b; // 0x00A0(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FBlackboardKeySelector _3388408510; // 0x00C8(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FBlackboardKeySelector _24d14583c7; // 0x00F0(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FBlackboardKeySelector _fd7d964848; // 0x0118(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	ECollisionChannel TraceChannel; // 0x0140(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _5c6f125de1; // 0x0141(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_142[0x16]; // 0x0142(0x0016)
};

// Class Zulu.*1c2254d8eb
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct U_1c2254d8eb : UEnvQueryContext
{
public:
	FName _8dc2ebcced; // 0x0028(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Zulu.*1ea9e5b972
// Reflected property span: 0x01C0 (Inherited: 0x01C0)
struct U_1ea9e5b972 : UEnvQueryTest
{
public:
};

// Class Zulu.*1f706839dc
// Reflected property span: 0x0300 (Inherited: 0x0200)
struct U_1f706839dc : UActorComponent
{
public:
	char pad_200[0xE8]; // 0x0200(0x00E8)
	float _1f38867c23; // 0x02E8(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float _0376a09331; // 0x02EC(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_2F0[0x4]; // 0x02F0(0x0004)
	float _d952326309; // 0x02F4(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_2F8[0x8]; // 0x02F8(0x0008)

	void OnRep_DamageTaken(float Param0); // Function OnRep_DamageTaken // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
};

// Class Zulu.*22190dcc96
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct U_22190dcc96 : UGameplayEffectComponent
{
public:
	TSubclassOf<ATslBuff> BuffType; // 0x0028(0x0008)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*2289886434
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_2289886434 : UBlueprintFunctionLibrary
{
public:

	static U_6640015b3b* _b8b39eb0a1(UObject* WorldContext, UEnvQuery* QueryTemplate, UObject* Querier, EEnvQueryRunMode RunMode, TSubclassOf<U_6640015b3b> WrapperClass); // Function _b8b39eb0a1 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class Zulu.*266c81ce8d
// Reflected property span: 0x0098 (Inherited: 0x0090)
struct U_266c81ce8d : U_9119134ac3
{
public:
	UDataTable* ZombieSpawnEventDataTable; // 0x0090(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Zulu.*28d42f76e2
// Reflected property span: 0x00C0 (Inherited: 0x0048)
struct U_28d42f76e2 : U_49033d5bed
{
public:
	char pad_48[0x78]; // 0x0048(0x0078)
};

// Class Zulu.*2921cdebc7
// Reflected property span: 0x0038 (Inherited: 0x0038)
struct U_2921cdebc7 : U_775a21b965
{
public:
};

// Class Zulu.*29b056ebc3
// Reflected property span: 0x0098 (Inherited: 0x0090)
struct U_29b056ebc3 : U_812177e11e
{
public:
	float SpawnRadius; // 0x0090(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_94[0x4]; // 0x0094(0x0004)
};

// Class Zulu.*29dbebbb95
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_29dbebbb95 : UInterface
{
public:
};

// Class Zulu.*2a0b7d58d3
// Reflected property span: 0x0278 (Inherited: 0x0278)
struct U_2a0b7d58d3 : U_6168b39af6
{
public:
};

// Class Zulu.*2bd71711df
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_2bd71711df : U_e1bd092e93
{
public:
};

// Class Zulu.*2cf5cad574
// Reflected property span: 0x08F0 (Inherited: 0x08F0)
struct U_2cf5cad574 : UTslSLBZombieAnimInstance
{
public:
};

// Class Zulu.*302ede96f1
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_302ede96f1 : UObject
{
public:
};

// Class Zulu.*3263fb8d93
// Reflected property span: 0x0690 (Inherited: 0x0650)
struct U_3263fb8d93 : U_6f91857f42
{
public:
	TArray<F_de9fce468e> _96b4de9e41; // 0x0650(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FName _3afa449892; // 0x0660(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _e06cbf828f; // 0x0668(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _ca8a3dc47e; // 0x066C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _980874ce68; // 0x0670(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_674[0x1C]; // 0x0674(0x001C)
};

// Class Zulu.*32f0fed9df
// Reflected property span: 0x00C8 (Inherited: 0x0050)
struct U_32f0fed9df : U_c420a27b1b
{
public:
	TArray<TSubclassOf<ACharacter>> CharactersToLoad; // 0x0050(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_UObjectWrapper, CPF_NativeAccessSpecifierProtected)
	U_67fa37c420* _b11093eed3; // 0x0060(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TMap<AActor*, F_8eb2ef2246> _b823436bb6; // 0x0068(0x0050)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<F_ae87c1b9f8> _97a7fc95f9; // 0x00B8(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)

	static bool _2d4578efd9(const UObject* WorldContextObject, const AActor* Claimant, const AActor* Target); // Function _2d4578efd9 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _423f85c353(const UObject* WorldContext, const AActor* AIClaimant, const AActor* Target); // Function _423f85c353 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static bool _53b82ff892(const UObject* WorldContext, const U_67fa37c420* SemaphoreToCheck, const AActor* Claimant, const AActor* Target); // Function _53b82ff892 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _5f48c15ac2(const UObject* WorldContext, const U_67fa37c420* SemaphoreToCheck, const AActor* Claimant, const AActor* Target); // Function _5f48c15ac2 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _990ed3ad2e(const UObject* WorldContext, const U_67fa37c420* SemaphoreClassToUnclaim, const AActor* Claimant, float UnlockDelay, const AActor* Target); // Function _990ed3ad2e // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static bool _c39ef2ee00(const UObject* WorldContext, const U_67fa37c420* SemaphoreClassToClaim, const AActor* Claimant, const AActor* Target); // Function _c39ef2ee00 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class Zulu.*3370b8adbd
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_3370b8adbd : UInterface
{
public:
};

// Class Zulu.*3488055574
// Reflected property span: 0x0080 (Inherited: 0x0080)
struct U_3488055574 : U_0b5b2b7c35
{
public:
};

// Class Zulu.*35dc4c5a32
// Reflected property span: 0x00A0 (Inherited: 0x0080)
struct U_35dc4c5a32 : UBTService
{
public:
	float _1cff8c7a75; // 0x0080(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _33701ea996; // 0x0084(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _6f09ca6838; // 0x0088(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _c3d5181f59; // 0x008C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t _017e4ecce9; // 0x0090(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_94[0xC]; // 0x0094(0x000C)
};

// Class Zulu.*3642db40c4
// Reflected property span: 0x0190 (Inherited: 0x0130)
struct U_3642db40c4 : U_a6d65497ab
{
public:
	FBlackboardKeySelector _4e5ff73b06; // 0x0130(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FBlackboardKeySelector _d1feed126c; // 0x0158(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	float _5d72450bb1; // 0x0180(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _02564db76e; // 0x0184(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_188[0x8]; // 0x0188(0x0008)
};

// Class Zulu.*36960b45be
// Reflected property span: 0x0090 (Inherited: 0x0080)
struct U_36960b45be : U_cde30bb400
{
public:
	float LineHeight; // 0x0080(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_84[0x4]; // 0x0084(0x0004)
	FCollisionProfileName CollisionProfile; // 0x0088(0x0008)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*376bc935e2
// Reflected property span: 0x0040 (Inherited: 0x0038)
struct U_376bc935e2 : U_df78da83d1
{
public:
	ECollisionChannel _1224f33851; // 0x0038(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_39[0x7]; // 0x0039(0x0007)
};

// Class Zulu.*3947f4b4f1
// Reflected property span: 0x0040 (Inherited: 0x0038)
struct U_3947f4b4f1 : U_775a21b965
{
public:
	FName PropertyName; // 0x0038(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*39e44114bf
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_39e44114bf : UEnvQueryContext
{
public:
};

// Class Zulu.*39e74d0f38
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_39e74d0f38 : UInterface
{
public:

	F_269b9f901a _44ce8604ea() const; // Function _44ce8604ea // flags 0x54020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	E_227ef87638 _a479987f03() const; // Function _a479987f03 // flags 0x54020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	EZuluEnemyClass _ce066d7482() const; // Function _ce066d7482 // flags 0x54020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	EZuluEnemyType _ee53eb210f() const; // Function _ee53eb210f // flags 0x54020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class Zulu.*3a3ae98406
// Reflected property span: 0x0540 (Inherited: 0x04E0)
struct U_3a3ae98406 : U_ee61430180
{
public:
	float RePathCooldown; // 0x04E0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float PathPointAcceptanceRadius; // 0x04E4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float DistFromSegmentToReValidatePath; // 0x04E8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float MaxDistFromNavEdgeToCurrentPathPoint; // 0x04EC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float PathValidationFrequency; // 0x04F0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float AnimationLinkAcceptanceRadius; // 0x04F4(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float DistToLinkStartToPostponePathUpdates; // 0x04F8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float LastSegmentSlowdownDistance; // 0x04FC(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float NavLinkSlowdownDistance; // 0x0500(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bUseSegmentTestForLinkStart; // 0x0504(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bUseAccelerationForStops; // 0x0505(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_506[0x3A]; // 0x0506(0x003A)
};

// Class Zulu.*3a7e4a6f55
// Reflected property span: 0x0150 (Inherited: 0x00B0)
struct U_3a7e4a6f55 : U_61f6d8a5aa
{
public:
	char pad_B0[0x78]; // 0x00B0(0x0078)
	float _91d01457bb; // 0x0128(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_12C[0x4]; // 0x012C(0x0004)
	U_d20cf77fc7* _cda11cf637; // 0x0130(0x0008)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float _fbc1a6132c; // 0x0138(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool _99c3c04dc5; // 0x013C(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_13D[0x3]; // 0x013D(0x0003)
	TArray<F_7578c8c5d0> _652a95109c; // 0x0140(0x0010)  (CPF_Net, CPF_ZeroConstructor, CPF_RepNotify, CPF_NativeAccessSpecifierPrivate)

	void OnRep_CurrObjective(const U_d20cf77fc7* Param0); // Function OnRep_CurrObjective // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnRep_MissionDebugInfo(); // Function OnRep_MissionDebugInfo // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnRep_MissionSucceeded(); // Function OnRep_MissionSucceeded // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnRep_MissionTime(); // Function OnRep_MissionTime // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnRep_ObjectiveProgress(); // Function OnRep_ObjectiveProgress // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
};

// Class Zulu.*3d937b0176
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_3d937b0176 : UObject
{
public:

	static FGameplayTag _3dc12f24c5(); // Function _3dc12f24c5 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FGameplayTag _4d335c2e25(); // Function _4d335c2e25 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FGameplayTag _75c6c3babe(); // Function _75c6c3babe // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FGameplayTag _c94efa8c5d(); // Function _c94efa8c5d // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
};

// Class Zulu.*3f6d4b0005
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_3f6d4b0005 : UEnvQueryContext
{
public:
};

// Class Zulu.*3f701ea641
// Reflected property span: 0x0060 (Inherited: 0x0028)
struct U_3f701ea641 : UObject
{
public:
	FMulticastScriptDelegate OnOvershieldUpdated; // 0x0028(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_InstancedReference, CPF_NativeAccessSpecifierPublic)
	float _8ce724563b; // 0x0038(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _cd7ffb1dd0; // 0x003C(0x0004)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	ATslBuff* _377a65841e; // 0x0040(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_48[0x5]; // 0x0048(0x0005)
	EZuluOvershieldStatus _9c62f11947; // 0x004D(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4E[0x12]; // 0x004E(0x0012)

	void OnRep_OvershieldData(); // Function OnRep_OvershieldData // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	float _04b7a3225e() const; // Function _04b7a3225e // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	EZuluOvershieldStatus _c7ad075d78() const; // Function _c7ad075d78 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	float _e905613c91() const; // Function _e905613c91 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class Zulu.*403a48eac7
// Reflected property span: 0x0038 (Inherited: 0x0038)
struct U_403a48eac7 : U_775a21b965
{
public:
};

// Class Zulu.*404811ef24
// Reflected property span: 0x0EC0 (Inherited: 0x0028)
struct U_404811ef24 : UObject
{
public:
	char pad_28[0xE98]; // 0x0028(0x0E98)
};

// Class Zulu.*417ed907d0
// Reflected property span: 0x03A0 (Inherited: 0x0200)
struct U_417ed907d0 : UActorComponent
{
public:
	char pad_200[0x150]; // 0x0200(0x0150)
	TArray<int32_t> _986e303750; // 0x0350(0x0010)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_RepNotify, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_360[0x10]; // 0x0360(0x0010)
	TArray<int32_t> _ef5d081c9f; // 0x0370(0x0010)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_RepNotify, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_380[0x10]; // 0x0380(0x0010)
	TArray<U_4b7a45e63f*> _41cb1f50ed; // 0x0390(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)

	void OnRep_AcquiredSkillsIds(); // Function OnRep_AcquiredSkillsIds // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnRep_ActiveSkillsIds(); // Function OnRep_ActiveSkillsIds // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void _1efde7e1f0(int32_t InSkillId, bool bAutoActivateSkill); // Function _1efde7e1f0 // flags 0x84220CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetServer, FUNC_BlueprintCallable, FUNC_NetValidate)
	void _28112be1d9(int32_t InSkillId); // Function _28112be1d9 // flags 0x84220CC0  (FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Public, FUNC_NetServer, FUNC_BlueprintCallable, FUNC_NetValidate)
};

// Class Zulu.*418bed7727
// Reflected property span: 0x00B0 (Inherited: 0x00A8)
struct U_418bed7727 : UBTService_BlackboardBase
{
public:
	float _9abf18bb14; // 0x00A8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_AC[0x4]; // 0x00AC(0x0004)
};

// Class Zulu.*422cecc681
// Reflected property span: 0x0330 (Inherited: 0x0330)
struct U_422cecc681 : UVehicleRiderComponent
{
public:
};

// Class Zulu.*436846a188
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_436846a188 : UInterface
{
public:
};

// Class Zulu.*4382e5a7c6
// Reflected property span: 0x0048 (Inherited: 0x0048)
struct U_4382e5a7c6 : U_5af8771b2b
{
public:
};

// Class Zulu.*4568e43cb7
// Reflected property span: 0x0038 (Inherited: 0x0028)
struct U_4568e43cb7 : UGameplayEffectComponent
{
public:
	float Amount; // 0x0028(0x0004)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_2C[0x4]; // 0x002C(0x0004)
	TSubclassOf<U_5956b1b4ea> DamageType; // 0x0030(0x0008)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*4a66afaa1b
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_4a66afaa1b : U_4f4955bbc2
{
public:
};

// Class Zulu.*4addb2d156
// Reflected property span: 0x01C8 (Inherited: 0x01C0)
struct U_4addb2d156 : UEnvQueryTest
{
public:
	bool _ea8393466a; // 0x01C0(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_1C1[0x7]; // 0x01C1(0x0007)
};

// Class Zulu.*4b7a45e63f
// Reflected property span: 0x0040 (Inherited: 0x0030)
struct U_4b7a45e63f : UDataAsset
{
public:
	int32_t SkillId; // 0x0030(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bActivateOnMathStart; // 0x0034(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_35[0x3]; // 0x0035(0x0003)
	TSubclassOf<AZuluPropertyBuff> BuffClass; // 0x0038(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*4d144bdc83
// Reflected property span: 0x0038 (Inherited: 0x0030)
struct U_4d144bdc83 : U_4f20626019
{
public:
	FCollisionProfileName CollisionProfile; // 0x0030(0x0008)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*4dc4a4d7fb
// Reflected property span: 0x01C8 (Inherited: 0x01C0)
struct U_4dc4a4d7fb : UEnvQueryTest
{
public:
	float _09f514be1b; // 0x01C0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_1C4[0x4]; // 0x01C4(0x0004)
};

// Class Zulu.*4f20626019
// Reflected property span: 0x0030 (Inherited: 0x0030)
struct U_4f20626019 : U_f2507165f0
{
public:
};

// Class Zulu.*50c0251b28
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_50c0251b28 : UEnvQueryContext
{
public:
};

// Class Zulu.*512d71fdce
// Reflected property span: 0x0090 (Inherited: 0x0048)
struct U_512d71fdce : U_49033d5bed
{
public:
	UDataTable* VictimBasedDamageModifiersDataTable; // 0x0048(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UDataTable* InstigatorBasedDamageModifiersDataTable; // 0x0050(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UDataTable* GenericDamageModifiersDataTable; // 0x0058(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_60[0x30]; // 0x0060(0x0030)
};

// Class Zulu.*51f40b503b
// Reflected property span: 0x0370 (Inherited: 0x0028)
struct U_51f40b503b : UObject
{
public:
	char pad_28[0x320]; // 0x0028(0x0320)
	TArray<U_0b5b2b7c35*> _ae752d9c45; // 0x0348(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	char pad_358[0x18]; // 0x0358(0x0018)
};

// Class Zulu.*539df71642
// Reflected property span: 0x0030 (Inherited: 0x0030)
struct U_539df71642 : UDataAsset
{
public:
};

// Class Zulu.*541672a88e
// Reflected property span: 0x00C0 (Inherited: 0x0080)
struct U_541672a88e : UBTService
{
public:
	float _365f16ead4; // 0x0080(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_84[0x4]; // 0x0084(0x0004)
	U_67fa37c420* Semaphore; // 0x0088(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FBlackboardKeySelector _623c8409ac; // 0x0090(0x0028)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	bool bUsePerTargetActor : 1; // 0x00B8(0x01) mask 0x01
	bool bUnlockSemaphoreAfterDelay : 1; // 0x00B8(0x01) mask 0x02
	char pad_B8_2 : 6; // 0x00B8(0x01)
	char pad_B9[0x7]; // 0x00B9(0x0007)
};

// Class Zulu.*55dde81979
// Reflected property span: 0x0078 (Inherited: 0x0070)
struct U_55dde81979 : U_d20cf77fc7
{
public:
	FGameplayTag TargetTag; // 0x0070(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Zulu.*55df2b2636
// Reflected property span: 0x0090 (Inherited: 0x0080)
struct U_55df2b2636 : U_bef3f88705
{
public:
	FGameplayTag _e4e10b6966; // 0x0080(0x0008)  (CPF_Edit, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _9aa9509ac0; // 0x0088(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_89[0x7]; // 0x0089(0x0007)
};

// Class Zulu.*575fbf95f3
// Reflected property span: 0x0A90 (Inherited: 0x0A70)
struct U_575fbf95f3 : U_dfcfb0a0ff
{
public:
	FText NoAmmoText; // 0x0A70(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	char pad_A88[0x8]; // 0x0A88(0x0008)
};

// Class Zulu.*578f72bddd
// Reflected property span: 0x0038 (Inherited: 0x0030)
struct U_578f72bddd : U_80f6f30cd4
{
public:
	ECollisionChannel _1224f33851; // 0x0030(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_31[0x7]; // 0x0031(0x0007)
};

// Class Zulu.*5be1c20018
// Reflected property span: 0x0590 (Inherited: 0x0580)
struct U_5be1c20018 : U_83c2543ec9
{
public:
	FGameplayTag CancellationTag; // 0x0580(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_588[0x8]; // 0x0588(0x0008)
};

// Class Zulu.*5f6a97631f
// Reflected property span: 0x0950 (Inherited: 0x0940)
struct U_5f6a97631f : U_fbd32c1d36
{
public:
	float TurnAngleInterpolationSpeed; // 0x0940(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float TurnAngleDecayScale; // 0x0944(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float TurnEffectScale; // 0x0948(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float CurrentTurnAngle; // 0x094C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)

	AZuluAICharacter_Dog* _d809eb916d() const; // Function _d809eb916d // flags 0x54080401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class Zulu.*602b42c57b
// Reflected property span: 0x0370 (Inherited: 0x0360)
struct U_602b42c57b : U_7e4fe5093a
{
public:
	char pad_360[0x10]; // 0x0360(0x0010)
};

// Class Zulu.*6072429fa0
// Reflected property span: 0x00A8 (Inherited: 0x0080)
struct U_6072429fa0 : UBTTaskNode
{
public:
	FBlackboardKeySelector _356504a6fd; // 0x0080(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*630432862a
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_630432862a : UInterface
{
public:
};

// Class Zulu.*6520d7c47d
// Reflected property span: 0x0088 (Inherited: 0x0030)
struct U_6520d7c47d : UAnimNotifyState
{
public:
	EMovementMode MovementMode; // 0x0030(0x0001)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EZuluNotifyStateMovementModeOverrideTarget Affects; // 0x0031(0x0001)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bDisableWorldCollision; // 0x0032(0x0001)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bDisablePawnCollision; // 0x0033(0x0001)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_34[0x4]; // 0x0034(0x0004)
	TMap<USkeletalMeshComponent*, EMovementMode> OriginalMovementModes; // 0x0038(0x0050)  (CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*652156a973
// Reflected property span: 0x0038 (Inherited: 0x0028)
struct U_652156a973 : U_302ede96f1
{
public:
	bool _539ffa7e91; // 0x0028(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _f004fd4123; // 0x0029(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2A[0x2]; // 0x002A(0x0002)
	float _5099c21fd6; // 0x002C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _8f460923fe; // 0x0030(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _288fdae5fc; // 0x0034(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Zulu.*6640015b3b
// Reflected property span: 0x0078 (Inherited: 0x0078)
struct U_6640015b3b : U_540dd833a0
{
public:
};

// Class Zulu.*67292a764f
// Reflected property span: 0x0370 (Inherited: 0x0360)
struct U_67292a764f : UWeaponItem
{
public:
	TSubclassOf<U_5be1c20018> _113a4d0b49; // 0x0360(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t AbilityLevel; // 0x0368(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	int32_t _e97f02a475; // 0x036C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*67fa37c420
// Reflected property span: 0x0048 (Inherited: 0x0030)
struct U_67fa37c420 : UDataAsset
{
public:
	TArray<F_5e3dd1a7a9> _a9a384c3eb; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	uint8_t Limit; // 0x0040(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_41[0x7]; // 0x0041(0x0007)
};

// Class Zulu.*68cb73594a
// Reflected property span: 0x0670 (Inherited: 0x0650)
struct U_68cb73594a : U_6f91857f42
{
public:
	float _abd090f208; // 0x0650(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _141eda199c; // 0x0654(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UAbilityTask_WaitDelay* _8b66dde92a; // 0x0658(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_660[0x10]; // 0x0660(0x0010)

	void SlotUnlockDelayFinished(); // Function SlotUnlockDelayFinished // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
};

// Class Zulu.*6b7e2726f7
// Reflected property span: 0x0138 (Inherited: 0x0048)
struct U_6b7e2726f7 : U_49033d5bed
{
public:
	TMap<ETslSLBStage, TSoftObjectPtr<UDataTable>> _6454a7a4d0; // 0x0048(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPrivate)
	char pad_98[0xA0]; // 0x0098(0x00A0)
};

// Class Zulu.*6caaa9572b
// Reflected property span: 0x0030 (Inherited: 0x0030)
struct U_6caaa9572b : U_23326a0e42
{
public:
};

// Class Zulu.*6f91857f42
// Reflected property span: 0x0650 (Inherited: 0x05B0)
struct U_6f91857f42 : U_17c8620f33
{
public:
	F_f2b5b6b893 _3b1eda66d9; // 0x05B0(0x0088)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	E_5f4bce2206 _8c499e8d55; // 0x0638(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	E_2c390622f6 _f2dcfbe523; // 0x0639(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	E_2c390622f6 _f0e1d131ff; // 0x063A(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	E_2c390622f6 _0dbbdaf41d; // 0x063B(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	E_2c390622f6 _771e4bb0e2; // 0x063C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	E_2c390622f6 _730c69659f; // 0x063D(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _803d230ad3; // 0x063E(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_63F[0x11]; // 0x063F(0x0011)
};

// Class Zulu.*717c635fd6
// Reflected property span: 0x00B8 (Inherited: 0x0080)
struct U_717c635fd6 : UBTService
{
public:
	FBlackboardKeySelector TargetCharacter; // 0x0080(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<ATslBuff> _345fc54e50; // 0x00A8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName _37e4dbfaae; // 0x00B0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*71e6312ef5
// Reflected property span: 0x0100 (Inherited: 0x00F8)
struct U_71e6312ef5 : U_b2314aad13
{
public:
	FName InjectedWeaponId; // 0x00F8(0x0008)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Zulu.*7493cdd0f5
// Reflected property span: 0x0060 (Inherited: 0x0040)
struct U_7493cdd0f5 : U_f4e73a53e4
{
public:
	TSoftClassPtr<ATslEffectController> _42a81af20a; // 0x0040(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*74eaa1827e
// Reflected property span: 0x0040 (Inherited: 0x0038)
struct U_74eaa1827e : UAnimNotify
{
public:
	EBsPrintingMode PrintingMode; // 0x0038(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_39[0x3]; // 0x0039(0x0003)
	float PrintingDuration; // 0x003C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Zulu.*754b2744c7
// Reflected property span: 0x0080 (Inherited: 0x0030)
struct U_754b2744c7 : U_539df71642
{
public:
	TMap<FGameplayTag, F_4918c239e7> _62299a8853; // 0x0030(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// Class Zulu.*76ac6030f1
// Reflected property span: 0x0670 (Inherited: 0x0640)
struct U_76ac6030f1 : U_6c10c04c35
{
public:
	float _8715c76bac; // 0x0640(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_644[0x4]; // 0x0644(0x0004)
	TArray<TSubclassOf<ATslBuff>> _cdfccaf216; // 0x0648(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPrivate)
	TArray<ATslBuff*> _aca5db4420; // 0x0658(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	char pad_668[0x8]; // 0x0668(0x0008)
};

// Class Zulu.*775a21b965
// Reflected property span: 0x0038 (Inherited: 0x0028)
struct U_775a21b965 : U_302ede96f1
{
public:
	EAlphaBlendOption _bfaec8e99c; // 0x0028(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_29[0x7]; // 0x0029(0x0007)
	UCurveFloat* CustomCurve; // 0x0030(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Zulu.*77d9d8a875
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_77d9d8a875 : UInterface
{
public:
};

// Class Zulu.*7825727c18
// Reflected property span: 0x00D8 (Inherited: 0x00A0)
struct U_7825727c18 : UBTDecorator_BlackboardBase
{
public:
	FBlackboardKeySelector _2b21184070; // 0x00A0(0x0028)  (CPF_Edit, CPF_NativeAccessSpecifierPublic)
	FVector _8a618e6583; // 0x00C8(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_D4[0x4]; // 0x00D4(0x0004)
};

// Class Zulu.*7878307f9d
// Reflected property span: 0x0048 (Inherited: 0x0048)
struct U_7878307f9d : U_25de1eff7b
{
public:
};

// Class Zulu.*787b1b519d
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_787b1b519d : UInterface
{
public:
};

// Class Zulu.*7998246946
// Reflected property span: 0x0330 (Inherited: 0x0200)
struct U_7998246946 : UActorComponent
{
public:
	// FMulticastScriptDelegate OnPrintingProgress; // 0x01F8(0x0010) reflected superclass-tail reuse
	char pad_200[0x8]; // 0x0200(0x0008)
	FMulticastScriptDelegate OnPrintingComplete; // 0x0208(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	UCurveFloat* _2e998c2210; // 0x0218(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FName _53ffbf088b; // 0x0220(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _2e5317e427; // 0x0228(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bUseCustomPrintingCurve; // 0x0229(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_22A[0x2]; // 0x022A(0x0002)
	float _74424b066f; // 0x022C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UCurveFloat* PrintingCurve; // 0x0230(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_238[0xE8]; // 0x0238(0x00E8)
	TArray<UMaterialInstanceDynamic*> _f86e83b0a3; // 0x0320(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)

	void OnPrintingFinished(); // Function OnPrintingFinished // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnPrintingUpdate(float Param0); // Function OnPrintingUpdate // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
};

// Class Zulu.*7a6b76d435
// Reflected property span: 0x00D0 (Inherited: 0x0030)
struct U_7a6b76d435 : UDataAsset
{
public:
	TMap<FName, EZuluEffectType> BuffIDToEffectTypeMap; // 0x0030(0x0050)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TMap<EZuluEffectType, int32_t> EffectTypeToPriorityMap; // 0x0080(0x0050)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)

	int32_t _12ab4027f9(const FName& InID) const; // Function _12ab4027f9 // flags 0x54420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	EZuluEffectType _b0dac18a83(const FName& InID) const; // Function _b0dac18a83 // flags 0x54420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
	int32_t _e6871f6d3f(const EZuluEffectType InEffectType) const; // Function _e6871f6d3f // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class Zulu.*7c8321efa7
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct U_7c8321efa7 : UObject
{
public:
	bool _be69e55e4b; // 0x0028(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_29[0x7]; // 0x0029(0x0007)

	void ConfigureSpawnedActor(AActor* SpawnedActor, const F_f20d318f15& TargetDataHandle, const F_6f54d71370& Parameters) const; // Function ConfigureSpawnedActor // flags 0x48480C00  (FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_HasOutParms, FUNC_BlueprintEvent, FUNC_Const)
	void ConfigureSpawnedActor_PostFinish(AActor* SpawnedActor, const F_f20d318f15& TargetDataHandle, const F_6f54d71370& Parameters) const; // Function ConfigureSpawnedActor_PostFinish // flags 0x48480C00  (FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_HasOutParms, FUNC_BlueprintEvent, FUNC_Const)
	TSubclassOf<AActor> GetActorClass() const; // Function GetActorClass // flags 0x48020C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent, FUNC_Const)
	FTransform GetActorTransform(const F_f20d318f15& TargetDataHandle) const; // Function GetActorTransform // flags 0x48C80C00  (FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintEvent, FUNC_Const)
	bool ShouldSpawn(const F_f20d318f15& TargetDataHandle) const; // Function ShouldSpawn // flags 0x48480C00  (FUNC_Native, FUNC_Event, FUNC_Protected, FUNC_HasOutParms, FUNC_BlueprintEvent, FUNC_Const)
	AActor* SpawnActor(const UObject* WorldContextObject, const F_f20d318f15& TargetDataHandle, F_6f54d71370 Parameters) const; // Function SpawnActor // flags 0x44420401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_Const)
	static void _4fceee4bbc(AActor* SpawnedActor, const FDataTableRowHandle& ConfigurationData); // Function _4fceee4bbc // flags 0x04482401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Protected, FUNC_HasOutParms, FUNC_BlueprintCallable)
};

// Class Zulu.*7c89c20226
// Reflected property span: 0x0260 (Inherited: 0x0200)
struct U_7c89c20226 : UActorComponent
{
public:
	// U_754b2744c7* Configuration; // 0x01F8(0x0008) reflected superclass-tail reuse
	USceneComponent* AttachComponent; // 0x0200(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_208[0x58]; // 0x0208(0x0058)
};

// Class Zulu.*7d6fa6fb6e
// Reflected property span: 0x0180 (Inherited: 0x0130)
struct U_7d6fa6fb6e : U_a6d65497ab
{
public:
	bool _97c01ddf50; // 0x0130(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_131[0x7]; // 0x0131(0x0007)
	FBlackboardKeySelector _4e5ff73b06; // 0x0138(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	float _f5135bc54f; // 0x0160(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _e276ce519b; // 0x0164(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _ca3dd3a888; // 0x0168(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _210cd4bdf6; // 0x016C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _17b0b02621; // 0x0170(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_174[0xC]; // 0x0174(0x000C)
};

// Class Zulu.*7d71afcd5f
// Reflected property span: 0x0128 (Inherited: 0x0030)
struct U_7d71afcd5f : U_539df71642
{
public:
	UDataTable* _4d27d9c899; // 0x0030(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TMap<EZuluItemCategory, FText> _150b305622; // 0x0038(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPrivate)
	TMap<EZuluItemRarity, FText> _38fc3b718a; // 0x0088(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPrivate)
	TMap<EZuluItemRarity, FColorBlindColorSet> _7c17f5fc1d; // 0x00D8(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPrivate)

	static FText _0a96148029(const UObject* WorldContextObject, EZuluItemCategory InCategory); // Function _0a96148029 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static EZuluItemCategory _1bb8cecaf0(const UObject* WorldContextObject, const FName& InName); // Function _1bb8cecaf0 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static EZuluItemRarity _659484c613(const UObject* WorldContextObject, const FName& InName); // Function _659484c613 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FText _6d855730b9(const UObject* WorldContextObject, EZuluItemRarity InRarity); // Function _6d855730b9 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FLinearColor _c20e787b55(const UObject* WorldContextObject, EZuluItemRarity InRarity); // Function _c20e787b55 // flags 0x14822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FText _e6a801db16(const UObject* WorldContextObject, const FName& InName); // Function _e6a801db16 // flags 0x14422401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintPure)
};

// Class Zulu.*7d909d4d51
// Reflected property span: 0x00E0 (Inherited: 0x0030)
struct U_7d909d4d51 : U_539df71642
{
public:
	TMap<E_cc575f23d7, FText> _f83f80a448; // 0x0030(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPrivate)
	TMap<E_cc575f23d7, FText> _be7c0716b7; // 0x0080(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPrivate)
	TArray<FName> _043a4afe3b; // 0x00D0(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPrivate)

	static FText _73374110e9(const UObject* WorldContextObject, const E_cc575f23d7 InCraftAction); // Function _73374110e9 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FText _b3ed8ec628(const UObject* WorldContextObject, const E_cc575f23d7 InCraftAction); // Function _b3ed8ec628 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
};

// Class Zulu.*7e4fe5093a
// Reflected property span: 0x0360 (Inherited: 0x0360)
struct U_7e4fe5093a : UWeaponItem
{
public:
};

// Class Zulu.*7eba7e8aaa
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_7eba7e8aaa : UBlueprintFunctionLibrary
{
public:

	static UObject* _605103503f(TSubclassOf<UObject> ObjectClass); // Function _605103503f // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static AZuluCharacter* _65727dd940(U_83c2543ec9* InAbility); // Function _65727dd940 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FVector _fae0d63d0e(const FDataTableRowHandle& row); // Function _fae0d63d0e // flags 0x14C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
};

// Class Zulu.*8016588e40
// Reflected property span: 0x0660 (Inherited: 0x0650)
struct U_8016588e40 : U_6f91857f42
{
public:
	FGameplayTag _d50ac853fc; // 0x0650(0x0008)  (CPF_Edit, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_658[0x8]; // 0x0658(0x0008)
};

// Class Zulu.*80f124ac64
// Reflected property span: 0x0080 (Inherited: 0x0028)
struct U_80f124ac64 : UZuluGameStateComponentSystem
{
public:
	TMap<int32_t, F_8455361c2c> _e67bc31663; // 0x0028(0x0050)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	char pad_78[0x8]; // 0x0078(0x0008)
};

// Class Zulu.*80f6f30cd4
// Reflected property span: 0x0030 (Inherited: 0x0030)
struct U_80f6f30cd4 : U_f2507165f0
{
public:
};

// Class Zulu.*811017301d
// Reflected property span: 0x0270 (Inherited: 0x0200)
struct U_811017301d : UActorComponent
{
public:
	// TArray<TSubclassOf<U_5be1c20018>> _3d1d3fc4fc; // 0x01F8(0x0010) reflected superclass-tail reuse
	char pad_200[0x8]; // 0x0200(0x0008)
	TArray<TSubclassOf<U_5be1c20018>> _6476c503be; // 0x0208(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPrivate)
	TMap<TSubclassOf<U_5be1c20018>, F_28bb59714f> _7e9c5433bf; // 0x0218(0x0050)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	char pad_268[0x8]; // 0x0268(0x0008)

	void OnRep_UsableDeployableAbilities(); // Function OnRep_UsableDeployableAbilities // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
};

// Class Zulu.*811c370d74
// Reflected property span: 0x0090 (Inherited: 0x0080)
struct U_811c370d74 : U_0b5b2b7c35
{
public:
	char pad_80[0x10]; // 0x0080(0x0010)
};

// Class Zulu.*823e1c34b2
// Reflected property span: 0x1310 (Inherited: 0x1310)
struct U_823e1c34b2 : USkeletalMeshComponent
{
public:
};

// Class Zulu.*834c5a133d
// Reflected property span: 0x0038 (Inherited: 0x0030)
struct U_834c5a133d : U_80f6f30cd4
{
public:
	FCollisionProfileName CollisionProfile; // 0x0030(0x0008)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*850436d1c4
// Reflected property span: 0x00B8 (Inherited: 0x00B0)
struct U_850436d1c4 : U_7210335ecd
{
public:
	int32_t _159b9abc2e; // 0x00B0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_B4[0x4]; // 0x00B4(0x0004)
};

// Class Zulu.*85143e796e
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct U_85143e796e : UEnvQueryContext
{
public:
	TSubclassOf<AActor> ActorClass; // 0x0028(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Zulu.*871dd6f2e2
// Reflected property span: 0x03A0 (Inherited: 0x03A0)
struct U_871dd6f2e2 : UAnimInstance
{
public:
};

// Class Zulu.*887120193d
// Reflected property span: 0x00A0 (Inherited: 0x00A0)
struct U_887120193d : UBTDecorator_BlackboardBase
{
public:
};

// Class Zulu.*89f9720d5e
// Reflected property span: 0x0038 (Inherited: 0x0030)
struct U_89f9720d5e : U_4f20626019
{
public:
	ECollisionChannel _1224f33851; // 0x0030(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_31[0x7]; // 0x0031(0x0007)
};

// Class Zulu.*8aeccc028f
// Reflected property span: 0x0040 (Inherited: 0x0028)
struct U_8aeccc028f : UObject
{
public:
	char pad_28[0x10]; // 0x0028(0x0010)
	ATslBuff* _f4a636a65e; // 0x0038(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class Zulu.*8b78a0ed52
// Reflected property span: 0x0040 (Inherited: 0x0038)
struct U_8b78a0ed52 : U_652156a973
{
public:
	EZuluJumpLinkAdjustLocation Location; // 0x0038(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_39[0x7]; // 0x0039(0x0007)
};

// Class Zulu.*8b986498c8
// Reflected property span: 0x0040 (Inherited: 0x0038)
struct U_8b986498c8 : UAnimNotify
{
public:
	FName NotifyName; // 0x0038(0x0008)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Zulu.*8c48312319
// Reflected property span: 0x0040 (Inherited: 0x0038)
struct U_8c48312319 : U_df78da83d1
{
public:
	FCollisionProfileName CollisionProfile; // 0x0038(0x0008)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*8c51d2100a
// Reflected property span: 0x0040 (Inherited: 0x0030)
struct U_8c51d2100a : UDataAsset
{
public:
	TArray<U_5af8771b2b*> _c501996153; // 0x0030(0x0010)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// Class Zulu.*8c528e50f1
// Reflected property span: 0x01D0 (Inherited: 0x01C0)
struct U_8c528e50f1 : UEnvQueryTest
{
public:
	TArray<TSubclassOf<AActor>> _92064006f6; // 0x01C0(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Protected, CPF_UObjectWrapper, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*8d39fd90e4
// Reflected property span: 0x0360 (Inherited: 0x0200)
struct U_8d39fd90e4 : UActorComponent
{
public:
	// bool _f822de76ce; // 0x01F8(0x0001) reflected superclass-tail reuse
	// float _eeb198ddaa; // 0x01FC(0x0004) reflected superclass-tail reuse
	float _b9460c8bf4; // 0x0200(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _03842ab99d; // 0x0204(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FVector2D _bf78772a85; // 0x0208(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FVector2D _11aae3b145; // 0x0210(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FVector2D _765280034c; // 0x0218(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UParticleSystem* _f27bca3aa4; // 0x0220(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UParticleSystem* _d43d979bfb; // 0x0228(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<UGameplayEffect> _291a291291; // 0x0230(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_238[0x8]; // 0x0238(0x0008)
	F_bb79e57693 _554f5f17ba; // 0x0240(0x0100)  (CPF_Net, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	TArray<F_4ab2705bb8> _95de235ac0; // 0x0340(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	AZuluCharacter* _7743124201; // 0x0350(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_358[0x8]; // 0x0358(0x0008)
};

// Class Zulu.*8db5d4ad32
// Reflected property span: 0x0040 (Inherited: 0x0038)
struct U_8db5d4ad32 : U_652156a973
{
public:
	EZuluMeleeAdjustLocation Location; // 0x0038(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_39[0x7]; // 0x0039(0x0007)
};

// Class Zulu.*8f9d960048
// Reflected property span: 0x01E0 (Inherited: 0x01C0)
struct U_8f9d960048 : UEnvQueryTest
{
public:
	EZuluEnvTestDistanceToLineSegment _dbd6914081; // 0x01C0(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bUseItemAsSegmentStart; // 0x01C1(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _dc5b8adf2d; // 0x01C2(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_1C3[0x5]; // 0x01C3(0x0005)
	TSubclassOf<UEnvQueryContext> _8536f2bacf; // 0x01C8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<UEnvQueryContext> _eb65ec0ed0; // 0x01D0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<UEnvQueryContext> Point; // 0x01D8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*8fcbdc18cf
// Reflected property span: 0x0210 (Inherited: 0x0200)
struct U_8fcbdc18cf : UActorComponent
{
public:
	// FMulticastScriptDelegate MissionSucceeded; // 0x01F8(0x0010) reflected superclass-tail reuse
	char pad_200[0x10]; // 0x0200(0x0010)

	void BP_OnMissionSucceeded(); // Function BP_OnMissionSucceeded // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
};

// Class Zulu.*91c054e395
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_91c054e395 : UBlueprintFunctionLibrary
{
public:

	static float _5d72858ea4(); // Function _5d72858ea4 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static ATslCharacterBase* _bc9327bbc9(const UObject* WorldContextObject, TSubclassOf<ATslCharacterBase> SelectedClass, FVector Location, FRotator Rotation, bool bSpawnDormant, bool bSkipSpawnAnim); // Function _bc9327bbc9 // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
};

// Class Zulu.*9354aea4bc
// Reflected property span: 0x0278 (Inherited: 0x0278)
struct U_9354aea4bc : U_25535cd37b
{
public:
};

// Class Zulu.*93e7659302
// Reflected property span: 0x0098 (Inherited: 0x0080)
struct U_93e7659302 : UBTService
{
public:
	U_8c51d2100a* _96afe5c516; // 0x0080(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<U_5af8771b2b*> _e0214ad42a; // 0x0088(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*94d50b7504
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_94d50b7504 : UInterface
{
public:

	U_3f701ea641* _c85e19d0e9() const; // Function _c85e19d0e9 // flags 0x54020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class Zulu.*951334ce01
// Reflected property span: 0x0360 (Inherited: 0x0360)
struct U_951334ce01 : U_7e4fe5093a
{
public:
};

// Class Zulu.*97344ccb49
// Reflected property span: 0x04E0 (Inherited: 0x04E0)
struct U_97344ccb49 : U_78af401bfe
{
public:
};

// Class Zulu.*99f765455a
// Reflected property span: 0x0670 (Inherited: 0x0660)
struct U_99f765455a : U_8016588e40
{
public:
	// FGameplayTag _57a8d6e771; // 0x0658(0x0008) reflected superclass-tail reuse
	FGameplayTag _bb707e04cb; // 0x0660(0x0008)  (CPF_Edit, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _b8992e8fc8; // 0x0668(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_66C[0x4]; // 0x066C(0x0004)
};

// Class Zulu.*9a42151719
// Reflected property span: 0x0040 (Inherited: 0x0038)
struct U_9a42151719 : UAnimNotify
{
public:
	FGameplayTag EventTag; // 0x0038(0x0008)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*9c4a0cf4f2
// Reflected property span: 0x0090 (Inherited: 0x0080)
struct U_9c4a0cf4f2 : U_0b5b2b7c35
{
public:
	char pad_80[0x10]; // 0x0080(0x0010)
};

// Class Zulu.*9da87bf5d4
// Reflected property span: 0x0310 (Inherited: 0x0048)
struct U_9da87bf5d4 : U_49033d5bed
{
public:
	TMap<ETslSLBStage, TSoftObjectPtr<UDataTable>> _071574b4de; // 0x0048(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPrivate)
	TMap<ETslSLBStage, TSoftObjectPtr<UDataTable>> _e756909da0; // 0x0098(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPrivate)
	char pad_E8[0x50]; // 0x00E8(0x0050)
	TMap<ETslSLBStage, TSoftObjectPtr<UDataTable>> _13f5b4137d; // 0x0138(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPrivate)
	char pad_188[0xF0]; // 0x0188(0x00F0)
	TSubclassOf<UGameplayEffect> _007f0a8a38; // 0x0278(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	int32_t _daa3810ca6; // 0x0280(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_284[0x8C]; // 0x0284(0x008C)
};

// Class Zulu.*9dd4b6de0f
// Reflected property span: 0x0080 (Inherited: 0x0050)
struct U_9dd4b6de0f : UEnvQueryGenerator
{
public:
	FAIDataProviderFloatValue _9b46bcb038; // 0x0050(0x0030)  (CPF_Edit, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
};

// Class Zulu.*9fddd0b2c9
// Reflected property span: 0x0190 (Inherited: 0x0118)
struct U_9fddd0b2c9 : U_7e3363ed5a
{
public:
	TMap<FGameplayTag, F_f2b5b6b893> _432d36eebe; // 0x0118(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	UAnimSequenceBase* _5965709226; // 0x0168(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UBlendSpace* _fd45a1a74f; // 0x0170(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UBlendSpace1D* _8d26e311f1; // 0x0178(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UBlendSpace1D* _8c8e4aa995; // 0x0180(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UBlendSpace1D* _e73dba89ae; // 0x0188(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*a060c6eedf
// Reflected property span: 0x0700 (Inherited: 0x0700)
struct U_a060c6eedf : U_3d014179d5
{
public:
};

// Class Zulu.*a1d3f69130
// Reflected property span: 0x00A8 (Inherited: 0x0030)
struct U_a1d3f69130 : UDataAsset
{
public:
	UParticleSystem* Particle; // 0x0030(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _74eb29609b; // 0x0038(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _a47585173f; // 0x0040(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _0f6c780439; // 0x0048(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_4C[0x4]; // 0x004C(0x0004)
	FName _e646acf2cb; // 0x0050(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _4a506a45ef; // 0x0058(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5C[0x4]; // 0x005C(0x0004)
	UCurveFloat* _4702bca59c; // 0x0060(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UMaterialInterface* DecalMaterial; // 0x0068(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _a8aca2e25c; // 0x0070(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FVector DecalSize; // 0x0078(0x000C)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _72d89bd444; // 0x0084(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UCurveFloat* _0f7ce0f842; // 0x0088(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _2a15cdb0a0; // 0x0090(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_94[0x4]; // 0x0094(0x0004)
	FName _1e58752e6f; // 0x0098(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _3aef6be3d4; // 0x00A0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A4[0x4]; // 0x00A4(0x0004)
};

// Class Zulu.*a551ed6a73
// Reflected property span: 0x0040 (Inherited: 0x0038)
struct U_a551ed6a73 : U_652156a973
{
public:
	FName PropertyName; // 0x0038(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*a5f2217a6f
// Reflected property span: 0x0090 (Inherited: 0x0080)
struct U_a5f2217a6f : U_0b5b2b7c35
{
public:
	char pad_80[0x10]; // 0x0080(0x0010)

	void OnInteractionStateChanged(EZuluSceneInteractionState Param0); // Function OnInteractionStateChanged // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
};

// Class Zulu.*a77f7c7f05
// Reflected property span: 0x00A0 (Inherited: 0x00A0)
struct U_a77f7c7f05 : UBTDecorator_BlackboardBase
{
public:
};

// Class Zulu.*a7b42855a4
// Reflected property span: 0x0040 (Inherited: 0x0030)
struct U_a7b42855a4 : UAttributeSet
{
public:
	F_3a852b66c3 DeployableCharges; // 0x0030(0x0010)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_Net, CPF_RepNotify, CPF_Protected, CPF_NativeAccessSpecifierProtected)

	void OnRep_DeployableCharges(const F_3a852b66c3& Param0); // Function OnRep_DeployableCharges // flags 0x00480401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_HasOutParms)
};

// Class Zulu.*a88390663d
// Reflected property span: 0x0460 (Inherited: 0x0230)
struct U_a88390663d : U_9bdd99ec5e
{
public:
	char pad_230[0x70]; // 0x0230(0x0070)
	TSubclassOf<AZuluFlameVisualsSystem> _6006f54325; // 0x02A0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<AZuluFlameVisualsSystem> _ab4f584df4; // 0x02A8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _58b8b45841; // 0x02B0(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_2B1[0x57]; // 0x02B1(0x0057)
	EZuluAccessCardTier CurrentTier; // 0x0308(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_309[0x7]; // 0x0309(0x0007)
	TArray<TSubclassOf<UZuluGameStateComponentSystem>> _e132ea2593; // 0x0310(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPrivate)
	TArray<UZuluGameStateComponentSystem*> Systems; // 0x0320(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	char pad_330[0x10]; // 0x0330(0x0010)
	TArray<F_a0f85522dd> _4f788f1cc9; // 0x0340(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPrivate)
	TArray<U_539df71642*> _f9bea57ec8; // 0x0350(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	U_c3bb267527* _dea111a60d; // 0x0360(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	AZuluFlameVisualsSystem* _70491603e2; // 0x0368(0x0008)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	AZuluFlameVisualsSystem* _e9be8e0dfe; // 0x0370(0x0008)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	AZuluAirborneFlameSystem* _ecec16a21a; // 0x0378(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	TArray<TSubclassOf<ATslCharacterBase>> _69283cbc91; // 0x0380(0x0010)  (CPF_Net, CPF_ZeroConstructor, CPF_Transient, CPF_RepNotify, CPF_UObjectWrapper, CPF_NativeAccessSpecifierPrivate)
	F_f7b918511d _711274b3b1; // 0x0390(0x0070)  (CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	char pad_400[0x60]; // 0x0400(0x0060)

	void OnCraftDataTableUpdated(UDataTable* Param0); // Function OnCraftDataTableUpdated // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnRep_DesiredCharacterClassesToPreload(); // Function OnRep_DesiredCharacterClassesToPreload // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnRep_FlameVisualsSystem_Enemy(); // Function OnRep_FlameVisualsSystem_Enemy // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnRep_FlameVisualsSystem_Player(); // Function OnRep_FlameVisualsSystem_Player // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void _231d0d00c9(); // Function _231d0d00c9 // flags 0x00044CC1  (FUNC_Final, FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Private)
};

// Class Zulu.*aa135e2bac
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_aa135e2bac : UInterface
{
public:

	void _5a115b7a52(FGameplayTagContainer GameplayTags); // Function _5a115b7a52 // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
	void _d9f9c6c8bb(FGameplayTagContainer GameplayTags); // Function _d9f9c6c8bb // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class Zulu.*ac0e68892c
// Reflected property span: 0x0038 (Inherited: 0x0030)
struct U_ac0e68892c : UAnimNotifyState
{
public:
	FName NotifyName; // 0x0030(0x0008)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*ac14d65667
// Reflected property span: 0x01D0 (Inherited: 0x01C0)
struct U_ac14d65667 : UEnvQueryTest
{
public:
	float MaxDistance; // 0x01C0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_1C4[0x4]; // 0x01C4(0x0004)
	TSubclassOf<UEnvQueryContext> _d4cee66bbe; // 0x01C8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*acd86e31c8
// Reflected property span: 0x0148 (Inherited: 0x0050)
struct U_acd86e31c8 : UEnvQueryGenerator
{
public:
	FAIDataProviderBoolValue _e789ce9a63; // 0x0050(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FAIDataProviderFloatValue _b2a467f003; // 0x0080(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FAIDataProviderFloatValue _69b349c245; // 0x00B0(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FAIDataProviderBoolValue _5f77b36458; // 0x00E0(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FAIDataProviderBoolValue _c5a67fb175; // 0x0110(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<UEnvQueryContext> _6d972fee26; // 0x0140(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*adb9acb510
// Reflected property span: 0x0050 (Inherited: 0x0028)
struct U_adb9acb510 : UObject
{
public:
	char pad_28[0x8]; // 0x0028(0x0008)
	TArray<AZuluItemSector*> _b63a3c280d; // 0x0030(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	bool _849a9358f1; // 0x0040(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _2a49cb1506; // 0x0041(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_42[0xE]; // 0x0042(0x000E)
};

// Class Zulu.*ae9c102dcf
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_ae9c102dcf : UObject
{
public:
};

// Class Zulu.*b56eb49916
// Reflected property span: 0x00B0 (Inherited: 0x0078)
struct U_b56eb49916 : UBTDecorator
{
public:
	U_67fa37c420* Semaphore; // 0x0078(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bUsePerTargetActor; // 0x0080(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_81[0x7]; // 0x0081(0x0007)
	FBlackboardKeySelector _623c8409ac; // 0x0088(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*b6268b2dc5
// Reflected property span: 0x0040 (Inherited: 0x0028)
struct U_b6268b2dc5 : UZuluGameStateComponentSystem
{
public:
	char pad_28[0x18]; // 0x0028(0x0018)
};

// Class Zulu.*b692df335a
// Reflected property span: 0x0088 (Inherited: 0x0030)
struct U_b692df335a : UAnimNotifyState
{
public:
	FGameplayTag EventToSent; // 0x0030(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName NotifyName; // 0x0038(0x0008)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TraceDistance; // 0x0040(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_44[0x4]; // 0x0044(0x0004)
	TArray<EObjectTypeQuery> ObjectTypes; // 0x0048(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	float DebugDrawTime; // 0x0058(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor TraceColor; // 0x005C(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FLinearColor TraceHitColor; // 0x006C(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bUseLineTraceInsteadOfSphere; // 0x007C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_7D[0x3]; // 0x007D(0x0003)
	float TraceRadius; // 0x0080(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_84[0x4]; // 0x0084(0x0004)
};

// Class Zulu.*b9eb0e7779
// Reflected property span: 0x0220 (Inherited: 0x0220)
struct U_b9eb0e7779 : U_18d795eaa0
{
public:
};

// Class Zulu.*ba135d5f49
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_ba135d5f49 : UInterface
{
public:

	void Configure(const FDataTableRowHandle& ConfigHandle); // Function Configure // flags 0x0C420C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

// Class Zulu.*bb89bb7c52
// Reflected property span: 0x0038 (Inherited: 0x0030)
struct U_bb89bb7c52 : U_80f6f30cd4
{
public:
	bool _f7c78d2f87; // 0x0030(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_31[0x7]; // 0x0031(0x0007)
};

// Class Zulu.*be0ccc456b
// Reflected property span: 0x0070 (Inherited: 0x0070)
struct U_be0ccc456b : U_d20cf77fc7
{
public:
};

// Class Zulu.*bef3f88705
// Reflected property span: 0x0080 (Inherited: 0x0078)
struct U_bef3f88705 : UBTDecorator
{
public:
	float _f115a16b1d; // 0x0078(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_7C[0x4]; // 0x007C(0x0004)
};

// Class Zulu.*c153510ca8
// Reflected property span: 0x00A8 (Inherited: 0x00A0)
struct U_c153510ca8 : UBTDecorator_BlackboardBase
{
public:
	float Radius; // 0x00A0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	ECollisionChannel TraceChannel; // 0x00A4(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_A5[0x3]; // 0x00A5(0x0003)
};

// Class Zulu.*c2827ee492
// Reflected property span: 0x05F0 (Inherited: 0x0440)
struct U_c2827ee492 : U_da7e1e932c
{
public:
	char pad_440[0x150]; // 0x0440(0x0150)
	TArray<FZuluBuffInfo> _7ce2f26845; // 0x0590(0x0010)  (CPF_Net, CPF_ZeroConstructor, CPF_RepNotify, CPF_NativeAccessSpecifierPrivate)
	bool _78535656c7; // 0x05A0(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	EZuluPlayDataClientState _2406ecadb9; // 0x05A1(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_5A2[0x4E]; // 0x05A2(0x004E)

	void OnRep_IsDizzy(); // Function OnRep_IsDizzy // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnRep_PlayDataClientState(); // Function OnRep_PlayDataClientState // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnRep_ZuluBuffInfo(); // Function OnRep_ZuluBuffInfo // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void _4559e50cfc(); // Function _4559e50cfc // flags 0x00080400  (FUNC_Native, FUNC_Protected)
	void _73a99d636f(); // Function _73a99d636f // flags 0x00080400  (FUNC_Native, FUNC_Protected)
};

// Class Zulu.*c317190c21
// Reflected property span: 0x00C0 (Inherited: 0x0028)
struct U_c317190c21 : UZuluPlayerControllerComponentSystem
{
public:
	char pad_28[0x78]; // 0x0028(0x0078)
	U_7a6b76d435* EffectPriorityData; // 0x00A0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<EZuluEffectType> _afb27935fa; // 0x00A8(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_B8[0x8]; // 0x00B8(0x0008)

	void _6f174af7a6(ATslPlayerStateBase* Param0); // Function _6f174af7a6 // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
};

// Class Zulu.*c35bb5c6bb
// Reflected property span: 0x05F0 (Inherited: 0x0200)
struct U_c35bb5c6bb : UActorComponent
{
public:
	char pad_200[0x70]; // 0x0200(0x0070)
	TMap<FGameplayTag, F_692121d92e> _4442633eb2; // 0x0270(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	FGameplayTagContainer _8395f98042; // 0x02C0(0x0020)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_2E0[0x2A0]; // 0x02E0(0x02A0)
	bool _fa795b659d; // 0x0580(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool _7ac9e4c0c4; // 0x0581(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_582[0x2]; // 0x0582(0x0002)
	F_f0d4e38b1c _4343321aad; // 0x0584(0x0008)  (CPF_Net, CPF_RepNotify, CPF_NoDestructor, CPF_NativeAccessSpecifierPrivate)
	char pad_58C[0x64]; // 0x058C(0x0064)

	void OnRep_CooldownInfo(); // Function OnRep_CooldownInfo // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnRep_IsSuperAbilityActive(); // Function OnRep_IsSuperAbilityActive // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void OnRep_IsSuperActive(); // Function OnRep_IsSuperActive // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void _0a8bdaf770(const FGameplayTag Param0, const FGameplayTag Param1, const F_f20d318f15 Param2); // Function _0a8bdaf770 // flags 0x00044CC1  (FUNC_Final, FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Private)
	void _afd40dcde9(F_f0d4e38b1c Param0); // Function _afd40dcde9 // flags 0x00044CC1  (FUNC_Final, FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Private)
};

// Class Zulu.*c3bb267527
// Reflected property span: 0x0270 (Inherited: 0x0200)
struct U_c3bb267527 : UActorComponent
{
public:
	// float _2752a3dd23; // 0x01F8(0x0004) reflected superclass-tail reuse
	TMap<APawn*, F_076c52b12c> _4431b70b47; // 0x0200(0x0050)  (CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	char pad_250[0x20]; // 0x0250(0x0020)

	static void _205696530d(APawn* FlameInstigator, F_37d8e87d92 FlameConfig); // Function _205696530d // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _29a6d8af04(APawn* FlameInstigator, FVector Location); // Function _29a6d8af04 // flags 0x04822401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable)
	static void _a96ff1185f(APawn* FlameInstigator); // Function _a96ff1185f // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class Zulu.*ca0812803e
// Reflected property span: 0x0A40 (Inherited: 0x09C0)
struct U_ca0812803e : UPrimitiveComponent
{
public:
	TSubclassOf<UZuluNavArea_Traffic> EnableAreaClass; // 0x09C0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<UZuluNavArea_Traffic> DisableAreaClass; // 0x09C8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bAttachToOwnersRoot; // 0x09D0(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_9D1[0x7]; // 0x09D1(0x0007)
	ATslRecastNavMesh* _77956ad245; // 0x09D8(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UObject* _bb48bfa551; // 0x09E0(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_9E8[0x58]; // 0x09E8(0x0058)

	void _1020ba3dba(bool bEnable); // Function _1020ba3dba // flags 0x04020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable)
};

// Class Zulu.*ca24e6c2d5
// Reflected property span: 0x05F0 (Inherited: 0x0590)
struct U_ca24e6c2d5 : U_5be1c20018
{
public:
	FDataTableRowHandle ConfigData; // 0x0590(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<AZuluPersistentTA_ActorPlacement> TargetActorClass; // 0x05A0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	U_f4e73a53e4* TargetDataSpawner; // 0x05A8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ExportObject, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_PersistentInstance, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bCommitOnSpawn; // 0x05B0(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bSetSpawnedActorsOwner; // 0x05B1(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_5B2[0x16]; // 0x05B2(0x0016)
	FZuluAimedSpawnAbilityConfig Configuration; // 0x05C8(0x0020)  (CPF_Transient, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_5E8[0x8]; // 0x05E8(0x0008)

	void OnInvalidTargetDataReceived(const F_f20d318f15& Param0); // Function OnInvalidTargetDataReceived // flags 0x00440401  (FUNC_Final, FUNC_Native, FUNC_Private, FUNC_HasOutParms)
	void OnTargetDataCancelled(const F_f20d318f15& Param0); // Function OnTargetDataCancelled // flags 0x00440401  (FUNC_Final, FUNC_Native, FUNC_Private, FUNC_HasOutParms)
	void OnValidTargetDataReceived(const F_f20d318f15& Param0); // Function OnValidTargetDataReceived // flags 0x00480400  (FUNC_Native, FUNC_Protected, FUNC_HasOutParms)
};

// Class Zulu.*ca4eac9b7a
// Reflected property span: 0x0090 (Inherited: 0x0080)
struct U_ca4eac9b7a : U_cde30bb400
{
public:
	float CapsuleHalfHeight; // 0x0080(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float CapsuleRadius; // 0x0084(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	ECollisionChannel _1224f33851; // 0x0088(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_89[0x7]; // 0x0089(0x0007)
};

// Class Zulu.*cb6f08c132
// Reflected property span: 0x0078 (Inherited: 0x0070)
struct U_cb6f08c132 : U_d20cf77fc7
{
public:
	int32_t Timer; // 0x0070(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_74[0x4]; // 0x0074(0x0004)
};

// Class Zulu.*cc1c45f584
// Reflected property span: 0x0040 (Inherited: 0x0040)
struct U_cc1c45f584 : U_d603e16a23
{
public:
};

// Class Zulu.*cccfb4506a
// Reflected property span: 0x0038 (Inherited: 0x0038)
struct U_cccfb4506a : U_775a21b965
{
public:
};

// Class Zulu.*cde30bb400
// Reflected property span: 0x0080 (Inherited: 0x0028)
struct U_cde30bb400 : UObject
{
public:
	TSet<FName> _3d869e283d; // 0x0028(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	bool _693efd7457; // 0x0078(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _338a4987b1; // 0x0079(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_7A[0x2]; // 0x007A(0x0002)
	float _3549641fca; // 0x007C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*cf5ba42f2c
// Reflected property span: 0x0030 (Inherited: 0x0030)
struct U_cf5ba42f2c : UEnvQueryItemType_Actor
{
public:
};

// Class Zulu.*cfccb4dc26
// Reflected property span: 0x01C0 (Inherited: 0x01C0)
struct U_cfccb4dc26 : UEnvQueryTest
{
public:
};

// Class Zulu.*d1b752a271
// Reflected property span: 0x03F0 (Inherited: 0x0370)
struct U_d1b752a271 : UWeaponProcessorComponent
{
public:
	char pad_370[0x80]; // 0x0370(0x0080)
};

// Class Zulu.*d20cf77fc7
// Reflected property span: 0x0070 (Inherited: 0x0028)
struct U_d20cf77fc7 : UObject
{
public:
	FName ID; // 0x0028(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FText Title; // 0x0030(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	FText Description; // 0x0048(0x0018)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* StartSFX; // 0x0060(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* EndSFX; // 0x0068(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)

	EZuluObjectiveType _4ea2bcaacf() const; // Function _4ea2bcaacf // flags 0x54020400  (FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

// Class Zulu.*d33bde4096
// Reflected property span: 0x02A0 (Inherited: 0x0200)
struct U_d33bde4096 : UActorComponent
{
public:
	// F_15bd21ceee _b8e9f07b33; // 0x01F8(0x0048) reflected superclass-tail reuse
	char pad_200[0x40]; // 0x0200(0x0040)
	TMap<uint32_t, F_44740b22ca> _d5a726ff51; // 0x0240(0x0050)  (CPF_ZeroConstructor, CPF_Transient, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_290[0x10]; // 0x0290(0x0010)

	void OnRep_ServerAnimData(); // Function OnRep_ServerAnimData // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
};

// Class Zulu.*d351cabcb7
// Reflected property span: 0x04B8 (Inherited: 0x04B0)
struct U_d351cabcb7 : U_5c222fe5ad
{
public:
	float TurretYaw; // 0x04B0(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float TurretPitch; // 0x04B4(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*d50cfca8d2
// Reflected property span: 0x0038 (Inherited: 0x0028)
struct U_d50cfca8d2 : UZuluGameStateComponentSystem
{
public:
	TArray<AActor*> ActorsToIgnore; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)

	void OnIgnoredActorDestroyed(AActor* Param0); // Function OnIgnoredActorDestroyed // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
};

// Class Zulu.*d574c05cf5
// Reflected property span: 0x00A8 (Inherited: 0x0078)
struct U_d574c05cf5 : UBTDecorator
{
public:
	FBlackboardKeySelector BBKey; // 0x0078(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	char pad_A0[0x4]; // 0x00A0(0x0004)
	float _f96c7ee477; // 0x00A4(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Zulu.*d84e15f355
// Reflected property span: 0x0048 (Inherited: 0x0030)
struct U_d84e15f355 : UDataAsset
{
public:
	FName ID; // 0x0030(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<U_d20cf77fc7*> _ae752d9c45; // 0x0038(0x0010)  (CPF_Edit, CPF_ExportObject, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)
};

// Class Zulu.*d89efd4499
// Reflected property span: 0x00A0 (Inherited: 0x0080)
struct U_d89efd4499 : U_0b5b2b7c35
{
public:
	char pad_80[0x8]; // 0x0080(0x0008)
	TArray<AZuluFuelCanister*> _b017a535b9; // 0x0088(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_NativeAccessSpecifierPrivate)
	char pad_98[0x8]; // 0x0098(0x0008)
};

// Class Zulu.*d935293213
// Reflected property span: 0x00C0 (Inherited: 0x0080)
struct U_d935293213 : U_bef3f88705
{
public:
	TSubclassOf<UAISense> _7f3c0858ac; // 0x0080(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _c528108339; // 0x0088(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_8C[0x4]; // 0x008C(0x0004)
	FBlackboardKeySelector _c37d00d33f; // 0x0090(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	bool _be3b2a7d88; // 0x00B8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_B9[0x7]; // 0x00B9(0x0007)
};

// Class Zulu.*dad9e0798c
// Reflected property span: 0x0080 (Inherited: 0x0070)
struct U_dad9e0798c : U_d20cf77fc7
{
public:
	FGameplayTag DefendInteractableId; // 0x0070(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float Health; // 0x0078(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float TotalChargeTime; // 0x007C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Zulu.*db66987bd2
// Reflected property span: 0x0080 (Inherited: 0x0030)
struct U_db66987bd2 : U_539df71642
{
public:
	TMap<FName, F_83043993c7> BuffIDToIconArrayMap; // 0x0030(0x0050)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_Protected, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*db81c6bb7b
// Reflected property span: 0x0690 (Inherited: 0x0650)
struct U_db81c6bb7b : U_6f91857f42
{
public:
	float _141eda199c; // 0x0650(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _23da8f74a6; // 0x0654(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	TArray<F_0c14ac94d3> _e9f597d62a; // 0x0658(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	bool _5a728de573; // 0x0668(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_669[0x27]; // 0x0669(0x0027)
};

// Class Zulu.*dbf3da7e0c
// Reflected property span: 0x0048 (Inherited: 0x0048)
struct U_dbf3da7e0c : U_25de1eff7b
{
public:
};

// Class Zulu.*dc990d4d3d
// Reflected property span: 0x1340 (Inherited: 0x1310)
struct U_dc990d4d3d : USkeletalMeshComponent
{
public:
	FName SocketName; // 0x1310(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _7537850d70; // 0x1318(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_131C[0x4]; // 0x131C(0x0004)
	UAkAudioEvent* _2a8b733942; // 0x1320(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* _bee82632c8; // 0x1328(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UAnimMontage* _55baa5e121; // 0x1330(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UParticleSystem* _84794bc3ba; // 0x1338(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)

	void _34bc136631(AController* Param0); // Function _34bc136631 // flags 0x00024C40  (FUNC_Net, FUNC_Native, FUNC_Event, FUNC_NetMulticast, FUNC_Public)
};

// Class Zulu.*df78da83d1
// Reflected property span: 0x0038 (Inherited: 0x0030)
struct U_df78da83d1 : U_f2507165f0
{
public:
	float Radius; // 0x0030(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_34[0x4]; // 0x0034(0x0004)
};

// Class Zulu.*df8793c23f
// Reflected property span: 0x01D0 (Inherited: 0x01C0)
struct U_df8793c23f : UEnvQueryTest
{
public:
	TSubclassOf<UEnvQueryContext> _6704a58833; // 0x01C0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float ZOffset; // 0x01C8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_1CC[0x4]; // 0x01CC(0x0004)
};

// Class Zulu.*e12c07cace
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_e12c07cace : UBlueprintFunctionLibrary
{
public:

	static FText _007ceb1c57(const UObject* WorldContext, const ETslSLBStageDifficulty InDifficulty); // Function _007ceb1c57 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static FText _811d00c598(const UObject* WorldContext, const ETslSLBStage InStage); // Function _811d00c598 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
};

// Class Zulu.*e1bd092e93
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_e1bd092e93 : UObject
{
public:
};

// Class Zulu.*e27cf42a27
// Reflected property span: 0x0350 (Inherited: 0x0340)
struct U_e27cf42a27 : UNavLinkCustomComponent
{
public:
	// TArray<UPathFollowingComponent*> _314f619e91; // 0x0338(0x0010) reflected superclass-tail reuse
	char pad_340[0x10]; // 0x0340(0x0010)
};

// Class Zulu.*e406780635
// Reflected property span: 0x00E8 (Inherited: 0x0028)
struct U_e406780635 : UZuluGameStateComponentSystem
{
public:
	FName _87c157dae3; // 0x0028(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UParticleSystem* ParticleSystem; // 0x0030(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UParticleSystem* _3a104a1d1e; // 0x0038(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	UParticleSystem* _e6934b1ec7; // 0x0040(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_48[0xA0]; // 0x0048(0x00A0)
};

// Class Zulu.*e4951dbef9
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_e4951dbef9 : UBlueprintFunctionLibrary
{
public:

	static void _8b89f7221d(AActor* ExplosionCauser, AController* InstigatorController, const FVector& Location, const FQuat& Rotation, const FHitResult& HitResult, FAttackId AttackId, TSubclassOf<AZuluParticle_Explosion> ExplosionClass, const F_5afb99554e& ExplosionConfig, TArray<AActor*> ActorsToIgnore, float RadiusMultiplier, float DamageMultiplier); // Function _8b89f7221d // flags 0x04C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable)
};

// Class Zulu.*e58ba4c468
// Reflected property span: 0x0600 (Inherited: 0x05D0)
struct U_e58ba4c468 : U_ec7248036a
{
public:
	float _04b0843023; // 0x05D0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _670422b78e; // 0x05D4(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_5D5[0x3]; // 0x05D5(0x0003)
	float _693eae54a2; // 0x05D8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _cc10bd61fc; // 0x05DC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _30d486e428; // 0x05E0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _1cdbe1a298; // 0x05E4(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _f9402e104a; // 0x05E8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _f326631316; // 0x05EC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	AActor* TargetActor; // 0x05F0(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_5F8[0x8]; // 0x05F8(0x0008)
};

// Class Zulu.*e62b4224ce
// Reflected property span: 0x05C0 (Inherited: 0x05C0)
struct U_e62b4224ce : U_809631578b
{
public:
};

// Class Zulu.*e7365ad02a
// Reflected property span: 0x01C0 (Inherited: 0x01C0)
struct U_e7365ad02a : UEnvQueryTest
{
public:
};

// Class Zulu.*e83a0260a1
// Reflected property span: 0x02A0 (Inherited: 0x0200)
struct U_e83a0260a1 : UActorComponent
{
public:
	char pad_200[0x78]; // 0x0200(0x0078)
	float _7856eeecb6; // 0x0278(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	bool _ff02110a32; // 0x027C(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	EZuluTeleportState State; // 0x027D(0x0001)  (CPF_Net, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_RepNotify, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_27E[0x22]; // 0x027E(0x0022)

	void OnRep_TeleportState(EZuluTeleportState Param0); // Function OnRep_TeleportState // flags 0x00040401  (FUNC_Final, FUNC_Native, FUNC_Private)
	void _a083ed8ca8(EZuluTeleportState Param0); // Function _a083ed8ca8 // flags 0x80240CC1  (FUNC_Final, FUNC_Net, FUNC_NetReliable, FUNC_Native, FUNC_Event, FUNC_Private, FUNC_NetServer, FUNC_NetValidate)
};

// Class Zulu.*e890aba045
// Reflected property span: 0x04E8 (Inherited: 0x0460)
struct U_e890aba045 : U_39e56b1012
{
public:
	float _c626554209; // 0x0460(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	F_e59b4f66da _f825db59e1; // 0x0464(0x0018)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_NoDestructor, CPF_NativeAccessSpecifierPublic)
	char pad_47C[0x4]; // 0x047C(0x0004)
	TArray<F_04547c37dd> _94c42fa690; // 0x0480(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
	UAkAudioEvent* _98b6d33240; // 0x0490(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TMap<TSubclassOf<U_b2314aad13>, F_f2b5b6b893> _719b7091de; // 0x0498(0x0050)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_NativeAccessSpecifierPublic)
};

// Class Zulu.*e8949453ed
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_e8949453ed : UInterface
{
public:
};

// Class Zulu.*eaa240f881
// Reflected property span: 0x0260 (Inherited: 0x0250)
struct U_eaa240f881 : U_b3aa7424f9
{
public:
	char pad_250[0x10]; // 0x0250(0x0010)
};

// Class Zulu.*eb0ebfe566
// Reflected property span: 0x0AE0 (Inherited: 0x0AE0)
struct U_eb0ebfe566 : UGameplayEffect
{
public:
};

// Class Zulu.*eba3f69dc1
// Reflected property span: 0x00A8 (Inherited: 0x00A8)
struct U_eba3f69dc1 : UBTTask_BlackboardBase
{
public:
};

// Class Zulu.*ec0f8ff479
// Reflected property span: 0x04A0 (Inherited: 0x04A0)
struct U_ec0f8ff479 : U_029aa16604
{
public:
};

// Class Zulu.*ef804c65f1
// Reflected property span: 0x0040 (Inherited: 0x0030)
struct U_ef804c65f1 : UDataAsset
{
public:
	TArray<FGameplayTag> _8002f9a487; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
};

// Class Zulu.*f073c8163e
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_f073c8163e : UInterface
{
public:
};

// Class Zulu.*f1ed80c507
// Reflected property span: 0x0250 (Inherited: 0x0250)
struct U_f1ed80c507 : UInteractorComponent
{
public:
};

// Class Zulu.*f2507165f0
// Reflected property span: 0x0030 (Inherited: 0x0028)
struct U_f2507165f0 : UObject
{
public:
	bool _338a4987b1; // 0x0028(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_29[0x7]; // 0x0029(0x0007)
};

// Class Zulu.*f2544236da
// Reflected property span: 0x0200 (Inherited: 0x01C0)
struct U_f2544236da : UEnvQueryTest
{
public:
	TSubclassOf<UEnvQueryContext> Context; // 0x01C0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FAIDataProviderBoolValue _15e002795e; // 0x01C8(0x0030)  (CPF_Edit, CPF_DisableEditOnInstance, CPF_ContainsInstancedReference, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TSubclassOf<U_25de1eff7b> _5bb7db766a; // 0x01F8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*f2fb86a4c0
// Reflected property span: 0x0088 (Inherited: 0x0070)
struct U_f2fb86a4c0 : U_d20cf77fc7
{
public:
	int32_t GeneratorId; // 0x0070(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t NeededRefuel; // 0x0074(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName SpawnersId; // 0x0078(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TSubclassOf<AZuluFuelCanister> CanisterClass; // 0x0080(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Zulu.*f46a5747bd
// Reflected property span: 0x05A0 (Inherited: 0x0540)
struct U_f46a5747bd : U_3a3ae98406
{
public:
	// float IsOnTurnPathDistanceThreshold; // 0x0538(0x0004) reflected superclass-tail reuse
	// float IsTurningAngleDegreesThreshold; // 0x053C(0x0004) reflected superclass-tail reuse
	float IsCloseToPathDestinationDistanceThreshold; // 0x0540(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float TargetLocationLookupDistance; // 0x0544(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float MoveFocusLocationLookupDistance; // 0x0548(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float PathUpdateCooldown; // 0x054C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float AvoidanceInfluenceThresholdToIgnorePathUpdateCooldown; // 0x0550(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float CrowdPathingTweakScale; // 0x0554(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float CrowdPathingMaxScore; // 0x0558(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float AvoidanceVelocityInfluence; // 0x055C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float MinSourcePathLengthToSplinify; // 0x0560(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float SplineControlPointVelocityScale; // 0x0564(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float MinControlDistance; // 0x0568(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float PathCompressionMaxAngleDegrees; // 0x056C(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	FVector SplinifyQueryExtentOverride; // 0x0570(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bPredictGoalLocation; // 0x057C(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_57D[0x23]; // 0x057D(0x0023)
};

// Class Zulu.*f4e73a53e4
// Reflected property span: 0x0040 (Inherited: 0x0030)
struct U_f4e73a53e4 : U_7c8321efa7
{
public:
	bool _b515da72fc; // 0x0030(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool _3fee5a2f55; // 0x0031(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_32[0x6]; // 0x0032(0x0006)
	TSubclassOf<U_e1bd092e93> _b7c0a42873; // 0x0038(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*f67f20d3d4
// Reflected property span: 0x0038 (Inherited: 0x0028)
struct U_f67f20d3d4 : U_ae9c102dcf
{
public:
	float _2aca8070b4; // 0x0028(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float _7edcf04c78; // 0x002C(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float _4b9c3dc221; // 0x0030(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	float _1f4a444e69; // 0x0034(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
};

// Class Zulu.*f6b006570c
// Reflected property span: 0x04E0 (Inherited: 0x0470)
struct U_f6b006570c : USceneComponent
{
public:
	// TArray<UAnimSequenceBase*> SpawnAnimations; // 0x0468(0x0010) reflected superclass-tail reuse
	char pad_470[0x8]; // 0x0470(0x0008)
	TArray<F_cb49652422> SpawnAnimations_Regular; // 0x0478(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<F_cb49652422> SpawnAnimations_Alpha; // 0x0488(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<F_cb49652422> SpawnAnimations_Shield; // 0x0498(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	TArray<F_cb49652422> SpawnAnimations_Dog; // 0x04A8(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	ENpcWalkingSpeedType SpeedTypeAfterAnimation; // 0x04B8(0x0001)  (CPF_ZeroConstructor, CPF_Deprecated, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4B9[0x3]; // 0x04B9(0x0003)
	float weight; // 0x04BC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float _89d35130c2; // 0x04C0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_AdvancedDisplay, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4C4[0x4]; // 0x04C4(0x0004)
	APawn* _ea94b3d3eb; // 0x04C8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_EditConst, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_4D0[0x10]; // 0x04D0(0x0010)
};

// Class Zulu.*f6e4362d59
// Reflected property span: 0x0630 (Inherited: 0x0590)
struct U_f6e4362d59 : U_5be1c20018
{
public:
	TSubclassOf<U_5956b1b4ea> _e4d087862f; // 0x0590(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_UObjectWrapper, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _74be186e74; // 0x0598(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _c6a3cd7387; // 0x05A0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _63b11938b7; // 0x05A8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _25e4a322c2; // 0x05AC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _9eb797a243; // 0x05B0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _2f2b2a81a0; // 0x05B4(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _ae344eee78; // 0x05B8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _dc55b64d96; // 0x05BC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _6979d3255b; // 0x05C0(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _4784d45219; // 0x05C4(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	float _448e733b36; // 0x05C8(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool _943597bbab; // 0x05CC(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_5CD[0x3]; // 0x05CD(0x0003)
	UAnimMontage* _23c9a00a4d; // 0x05D0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _36cfddc6e3; // 0x05D8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _8decb64bf1; // 0x05E0(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FName _3a544e4186; // 0x05E8(0x0008)  (CPF_Edit, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	AZuluSLBAICharacterZombieShooter* Character; // 0x05F0(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	AActor* _47388a8c29; // 0x05F8(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	ADummyAIController* Controller; // 0x0600(0x0008)  (CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPrivate)
	char pad_608[0x28]; // 0x0608(0x0028)

	void OnLastAnimationFinished(); // Function OnLastAnimationFinished // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void Shoot(); // Function Shoot // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	void StartFinishingPhase(); // Function StartFinishingPhase // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void StartShooting(); // Function StartShooting // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
};

// Class Zulu.*f88d8438b5
// Reflected property span: 0x00B0 (Inherited: 0x0080)
struct U_f88d8438b5 : U_bef3f88705
{
public:
	FBlackboardKeySelector BlackboardKey; // 0x0080(0x0028)  (CPF_Edit, CPF_Protected, CPF_NativeAccessSpecifierProtected)
	EZuluCurrentSpeedCompareType Operator; // 0x00A8(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_A9[0x3]; // 0x00A9(0x0003)
	float CompareValue; // 0x00AC(0x0004)  (CPF_Edit, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class Zulu.*f9c6308e38
// Reflected property span: 0x0100 (Inherited: 0x00F8)
struct U_f9c6308e38 : U_b2314aad13
{
public:
	FGameplayTag AbilityTag; // 0x00F8(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Zulu.*faf7c99017
// Reflected property span: 0x0240 (Inherited: 0x0230)
struct U_faf7c99017 : U_b1ba06c21a
{
public:
	char pad_230[0x10]; // 0x0230(0x0010)
};

// Class Zulu.*fbd32c1d36
// Reflected property span: 0x0940 (Inherited: 0x08F0)
struct U_fbd32c1d36 : U_2cf5cad574
{
public:
	bool bHasRightHandOverride; // 0x08F0(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_8F1[0x7]; // 0x08F1(0x0007)
	UAnimSequence* RightHandOverridePose; // 0x08F8(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UBlendSpace* LocomotionBlendspace; // 0x0900(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UBlendSpace1D* StartBlendSpace; // 0x0908(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UBlendSpace1D* StartBlendSpaceStrafing; // 0x0910(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	UBlendSpace1D* TurnInPlaceBlendSpace; // 0x0918(0x0008)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float TurnInPlaceYaw; // 0x0920(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EZuluTurnInPlaceRotationState TurnInPlaceRotationState; // 0x0924(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_925[0x3]; // 0x0925(0x0003)
	float InterpolationSpeedVelocity2D; // 0x0928(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float ZuluSpeed2D; // 0x092C(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float AimYaw; // 0x0930(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	float AimPitch; // 0x0934(0x0004)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bStrafing; // 0x0938(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	bool bIsShooting; // 0x0939(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	EZuluZombieAnimType ZuluZombieAnimType; // 0x093A(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_Transient, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
	char pad_93B[0x5]; // 0x093B(0x0005)
};

// Class Zulu.*fcebbe85aa
// Reflected property span: 0x0040 (Inherited: 0x0038)
struct U_fcebbe85aa : UAnimNotify
{
public:
	UAkAudioEvent* AkEvent; // 0x0038(0x0008)  (CPF_Edit, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
};

// Class Zulu.*fd7f159d4b
// Reflected property span: 0x0278 (Inherited: 0x0278)
struct U_fd7f159d4b : U_13e1b6a3ba
{
public:
};

