// BlueprintGeneratedClass VehicleBase.VehicleBase_C
// Reflected property span: 0x1070 (Inherited: 0x1010)
struct AVehicleBase_C : ATslWheeledVehicle
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x1010(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	UCameraComponent* ThirdPersonCameraInVehicle; // 0x1020(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	U_de11905272* ThirdPersonSpringArmInVehicle; // 0x1028(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UCameraComponent* FirstPersonCameraInVehicle; // 0x1030(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	U_de11905272* FirstPersonSpringArmInVehicle; // 0x1038(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	URadialForceComponent* RadialForce; // 0x1040(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UTslWheeledVehicleMovement* TslWheeledVehicleMovementRef; // 0x1048(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UTslWheeledVehicleMovement* MovementComponent_Ref; // 0x1050(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	USpotLightComponent* TopSupportLight; // 0x1058(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	USpotLightComponent* MainHeadlight; // 0x1060(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UStaticMeshComponent* Pickup_Headlights; // 0x1068(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void ExecuteUbergraph_VehicleBase(int32_t EntryPoint); // Function ExecuteUbergraph_VehicleBase // flags 0x00000000
	void ReceiveBeginPlay(); // Function ReceiveBeginPlay // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void SetScalarParameters(); // Function SetScalarParameters // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

