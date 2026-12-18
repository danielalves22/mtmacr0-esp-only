// BlueprintGeneratedClass AquaRail.AquaRail_C
// Reflected property span: 0x0760 (Inherited: 0x0700)
struct AAquaRail_C : ABoatBase_C
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x0700(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	USphereComponent* PassengerCollision; // 0x0710(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	USphereComponent* DriverCollision; // 0x0718(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	U_ec75cd6f3a* MaterialClipVolumeSplashTop; // 0x0720(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	U_ec75cd6f3a* MaterialClipVolume; // 0x0728(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UStaticMeshComponent* WeaponCollisionComponentEngine; // 0x0730(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UStaticMeshComponent* WeaponCollisionComponent; // 0x0738(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	USphereComponent* Sphere1; // 0x0740(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	U_dfcfb0a0ff* Passenger; // 0x0748(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	USphereComponent* Sphere; // 0x0750(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	U_dfcfb0a0ff* DriverSeat; // 0x0758(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void ExecuteUbergraph_AquaRail(int32_t EntryPoint); // Function ExecuteUbergraph_AquaRail // flags 0x00800000  (FUNC_HasDefaults)
	void OnDeath(float KillingDamage, const F_9874ee1740& DamageEvent, ATslPlayerStateBase* PlayerInstigator, AActor* DamageCauser); // Function OnDeath // flags 0x0C400000  (FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ReceiveBeginPlay(); // Function ReceiveBeginPlay // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

