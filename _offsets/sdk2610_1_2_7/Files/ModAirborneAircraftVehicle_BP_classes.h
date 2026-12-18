// BlueprintGeneratedClass ModAirborneAircraftVehicle_BP.ModAirborneAircraftVehicle_BP_C
// Reflected property span: 0x068C (Inherited: 0x0648)
struct AModAirborneAircraftVehicle_BP_C : AModAirborneAircraftVehicle
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x0648(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	UParticleSystemComponent* ParticleSystem; // 0x0658(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UStaticMeshComponent* StaticMesh; // 0x0660(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	U_090e1bcdce* SharedVehicleSeatInteractionCom; // 0x0668(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	UCameraComponent* ThirdPersonCameraInVehicle; // 0x0670(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	U_de11905272* ThirdPersonVehicleSpringArm; // 0x0678(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	U_d1588eb99d* TslVehicleCommon; // 0x0680(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	float DoorAlpha; // 0x0688(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void ExecuteUbergraph_ModAirborneAircraftVehicle_BP(int32_t EntryPoint); // Function ExecuteUbergraph_ModAirborneAircraftVehicle_BP // flags 0x00000000
	void OnLocalPlayerLeave(); // Function OnLocalPlayerLeave // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void OnLocalPlayerRide(); // Function OnLocalPlayerRide // flags 0x08020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void SetAllCloudParticleActivate(bool active); // Function SetAllCloudParticleActivate // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

