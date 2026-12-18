// BlueprintGeneratedClass DummyTransportAircraft.DummyTransportAircraft_C
// Reflected property span: 0x06F4 (Inherited: 0x0648)
struct ADummyTransportAircraft_C : ATransportAircraftVehicle
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x0648(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	UStaticMeshComponent* AirTrail_Left_02; // 0x0658(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UStaticMeshComponent* AirTrail_Right_02; // 0x0660(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UStaticMeshComponent* AirTrail_Right_Small; // 0x0668(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UStaticMeshComponent* AirTrail_Left_Small; // 0x0670(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UStaticMeshComponent* AirTrail_Left; // 0x0678(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UStaticMeshComponent* AirTrail_Right; // 0x0680(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UStaticMeshComponent* MotionBlure_04; // 0x0688(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UStaticMeshComponent* MotionBlure_03; // 0x0690(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UStaticMeshComponent* MotionBlure_02; // 0x0698(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UStaticMeshComponent* MotionBlure_01; // 0x06A0(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	U_090e1bcdce* SharedVehicleSeatInteractionCom; // 0x06A8(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UCameraComponent* ThirdPersonCameraInVehicle; // 0x06B0(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	U_de11905272* ThirdPersonVehicleSpringArm; // 0x06B8(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UParticleSystemComponent* Rotors; // 0x06C0(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UMaterialBillboardComponent* Light_CenterFrontLow; // 0x06C8(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UMaterialBillboardComponent* Light_CenterBack; // 0x06D0(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UMaterialBillboardComponent* Light_RightWing; // 0x06D8(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UMaterialBillboardComponent* Light_LeftWing; // 0x06E0(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	U_d1588eb99d* TslVehicleCommon; // 0x06E8(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float DoorAlpha; // 0x06F0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void ExecuteUbergraph_DummyTransportAircraft(int32_t EntryPoint); // Function ExecuteUbergraph_DummyTransportAircraft // flags 0x00000000
	void OnLocalPlayerLeave(); // Function OnLocalPlayerLeave // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void OnLocalPlayerRide(); // Function OnLocalPlayerRide // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void SetAllCloudParticleActivate(bool active); // Function SetAllCloudParticleActivate // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

