// UserDefinedStruct MapStatPositionData.MapStatPositionData
// Reflected property span: 0x0038 (Inherited: 0x0000)
struct FMapStatPositionData
{
public:
	int32_t WorldIndexX_26_E4EA437B435AC01A4392AFA89818B06F; // 0x0000(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	int32_t WorldIndexY_27_941B901240E6C56400BA92BDF73F1AAC; // 0x0004(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	FVector CameraCenter_28_179F8E4E451F4DE0CB8DA3BCE7C62409; // 0x0008(0x000C)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash)
	char pad_14[0x4]; // 0x0014(0x0004)
	TArray<FTransform> CameraTransforms_19_644B33EF4A303A7E926395AC9280C0FD; // 0x0018(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor)
	TArray<FMapStatRawData> MapStatRawDatas_18_77CED96A4F8E18D8DFADCA954BBCE41A; // 0x0028(0x0010)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor)
};

