// BlueprintGeneratedClass AudioTestActor.AudioTestActor_C
// Reflected property span: 0x0400 (Inherited: 0x03F8)
struct AAudioTestActor_C : AActor
{
public:
	USceneComponent* DefaultSceneRoot; // 0x03F8(0x0008)  (CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NonTransactional, CPF_NoDestructor, CPF_HasGetValueTypeHash)

	void Destroy(); // Function Destroy // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Initialize(ACharacter* Parent); // Function Initialize // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void PlayAudio(); // Function PlayAudio // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void PlayAudioRetrigger(); // Function PlayAudioRetrigger // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void PrintDistance(float DistanceInMeters); // Function PrintDistance // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void PrintText(FString InText); // Function PrintText // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void Retrigger(); // Function Retrigger // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void SetNextSound(bool bForward); // Function SetNextSound // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void SetSwitch(FString Group, FString Param); // Function SetSwitch // flags 0x0C020000  (FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
	void UserConstructionScript(); // Function UserConstructionScript // flags 0x0C020800  (FUNC_Event, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintEvent)
};

