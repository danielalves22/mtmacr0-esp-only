// Class RoadRuntime.CrossActor
// Reflected property span: 0x0438 (Inherited: 0x0408)
struct ACrossActor : AStaticMeshActor
{
public:
	FString _880c67e048; // 0x0408(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<F_a5d69e0c65> _4fa54cbe18; // 0x0418(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPublic)
	TArray<F_ff59ab41a1> _1fcb375ef8; // 0x0428(0x0010)  (CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPublic)

	void _2fcf8b0e56(TSubclassOf<AActor> Param0, FVector Param1, FRotator Param2, FVector Param3, int32_t Param4, bool Param5, bool Param6); // Function _2fcf8b0e56 // flags 0x00820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults)
	void _58c5de4aed(UStaticMesh* Param0, FVector Param1, FRotator Param2, FVector Param3, int32_t Param4, bool Param5, bool Param6); // Function _58c5de4aed // flags 0x00820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults)
	void _6da1b2f6f8(TSubclassOf<AActor> Param0, FVector Param1, FRotator Param2, FVector Param3, int32_t Param4, bool Param5, bool Param6); // Function _6da1b2f6f8 // flags 0x00820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults)
	void _7cf67cbbd1(); // Function _7cf67cbbd1 // flags 0x00020401  (FUNC_Final, FUNC_Native, FUNC_Public)
	void _c12615b9f7(UStaticMesh* Param0, FVector Param1, FRotator Param2, FVector Param3, int32_t Param4, bool Param5, bool Param6); // Function _c12615b9f7 // flags 0x00820401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_HasDefaults)
};

// Class RoadRuntime.RoadActor
// Reflected property span: 0x0470 (Inherited: 0x03F8)
struct ARoadActor : AActor
{
public:
	ESplineMeshAxis _c704bb31a9; // 0x03F8(0x0001)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_3F9[0x3]; // 0x03F9(0x0003)
	FVector _aede93d4fe; // 0x03FC(0x000C)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	FString _880c67e048; // 0x0408(0x0010)  (CPF_ZeroConstructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	USplineComponent* Spline; // 0x0418(0x0008)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_Transient, CPF_InstancedReference, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _9ba9215aa3; // 0x0420(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	int32_t _e01a23611b; // 0x0424(0x0004)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	UStaticMesh* _4429dc4ca8; // 0x0428(0x0008)  (CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	TArray<USplineMeshComponent*> _8175d3639f; // 0x0430(0x0010)  (CPF_ExportObject, CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	TArray<F_b9fecac891> _4fa54cbe18; // 0x0440(0x0010)  (CPF_ZeroConstructor, CPF_NativeAccessSpecifierPrivate)
	TArray<F_e99b6c9503> _1fcb375ef8; // 0x0450(0x0010)  (CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
	TArray<F_1c008f94f7> _1992471066; // 0x0460(0x0010)  (CPF_ZeroConstructor, CPF_ContainsInstancedReference, CPF_NativeAccessSpecifierPrivate)
};

