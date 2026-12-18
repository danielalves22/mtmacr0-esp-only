// BlueprintGeneratedClass StatMapLocations.StatMapLocations_C
// Reflected property span: 0x04CC (Inherited: 0x03F8)
struct AStatMapLocations_C : AActor
{
public:
	F_b787f0d5d7 UberGraphFrame; // 0x03F8(0x0010)  (CPF_ZeroConstructor, CPF_Transient, CPF_DuplicateTransient)
	USceneComponent* DefaultSceneRoot; // 0x0408(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	int32_t CurrentLocationNumber; // 0x0410(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_414[0xC]; // 0x0414(0x000C)
	FTransform CurrentTransform; // 0x0420(0x0030)  (CPF_Edit, CPF_BlueprintVisible, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor)
	float DelayBeforeStatCheck; // 0x0450(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_454[0x4]; // 0x0454(0x0004)
	TArray<FString> BeginConsoleCommands; // 0x0458(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance)
	TArray<FString> StatGroups; // 0x0468(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance)
	float DelayTimeAfterTeleport; // 0x0478(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_47C[0x4]; // 0x047C(0x0004)
	TArray<FString> StatCounterNames; // 0x0480(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance)
	TArray<FString> StatCycleNames; // 0x0490(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance)
	UStatLocationsWidget_C* StatsWidget; // 0x04A0(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	TArray<FString> StatsOutputArray; // 0x04A8(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance)
	TArray<FTransform> MapLocations; // 0x04B8(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_DisableEditOnInstance)
	float StartupDelay; // 0x04C8(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void AppendStatDataToColumnNames(FString Column_Names_as_String, const TArray<FString>& Stat_Data, const TArray<FString>& Array); // Function AppendStatDataToColumnNames // flags 0x0C420000  (FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void CheckPlayerTransform(bool& PlayerHasNotMoved); // Function CheckPlayerTransform // flags 0x0CC20000  (FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void CreateStatWidget(); // Function CreateStatWidget // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ExecuteUbergraph_StatMapLocations(int32_t EntryPoint); // Function ExecuteUbergraph_StatMapLocations // flags 0x00000000
	void GatherStats(TArray<FString>& Output); // Function GatherStats // flags 0x0C420000  (FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void GetCurrentLevelLocations(); // Function GetCurrentLevelLocations // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void GetMapLocations(FString InSection, TArray<FTransform>& MapTransformArray); // Function GetMapLocations // flags 0x0CC20000  (FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void MoveToDebugLocation(int32_t PointNumber, FString& OutMoveLocation); // Function MoveToDebugLocation // flags 0x0CC20000  (FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void ReceiveBeginPlay(); // Function ReceiveBeginPlay // flags 0x08080800  (FUNC_Event, FUNC_Protected, FUNC_BlueprintEvent)
	void SetCurrentTransform(); // Function SetCurrentTransform // flags 0x0C820000  (FUNC_Public, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void SetUp(); // Function SetUp // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void StatMapLocations(); // Function StatMapLocations // flags 0x0C000000  (FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

