// Class AnimGraphRuntime.*4f52c5ab8f
// Reflected property span: 0x03A0 (Inherited: 0x03A0)
struct U_4f52c5ab8f : UAnimInstance
{
public:
};

// Class AnimGraphRuntime.*7d18892bc8
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_7d18892bc8 : UBlueprintFunctionLibrary
{
public:

	static FTransform _59c6cb2d2e(const FTransform& CurrentTransform, const FVector& TargetPosition, FVector LookAtVector, bool bUseUpVector, FVector UpVector, float ClampConeInDegree); // Function _59c6cb2d2e // flags 0x14C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _6204ce8d1e(const FVector& RootPos, const FVector& JointPos, const FVector& EndPos, const FVector& JointTarget, const FVector& Effector, FVector& OutJointPos, FVector& OutEndPos, bool bAllowStretching, float StartStretchRatio, float MaxStretchScale); // Function _6204ce8d1e // flags 0x14C22401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_HasOutParms, FUNC_HasDefaults, FUNC_BlueprintCallable, FUNC_BlueprintPure)
};

// Class AnimGraphRuntime.*a5385ce0e0
// Reflected property span: 0x0040 (Inherited: 0x0038)
struct U_a5385ce0e0 : UAnimNotify
{
public:
	FName NotifyName; // 0x0038(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class AnimGraphRuntime.*b012d6cc69
// Reflected property span: 0x0038 (Inherited: 0x0030)
struct U_b012d6cc69 : UAnimNotifyState
{
public:
	FName NotifyName; // 0x0030(0x0008)  (CPF_Edit, CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_Protected, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierProtected)
};

// Class AnimGraphRuntime.*ce864ca009
// Reflected property span: 0x0110 (Inherited: 0x0028)
struct U_ce864ca009 : UObject
{
public:
	FMulticastScriptDelegate OnCompleted; // 0x0028(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnBlendOut; // 0x0038(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnInterrupted; // 0x0048(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnNotifyBegin; // 0x0058(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate OnNotifyEnd; // 0x0068(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_78[0x98]; // 0x0078(0x0098)

	void OnMontageEnded(UAnimMontage* Param0, bool Param1); // Function OnMontageEnded // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	void OnNotifyBeginReceived(FName Param0, const F_8df1f63791& Param1); // Function OnNotifyBeginReceived // flags 0x00480401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_HasOutParms)
	void OnNotifyEndReceived(FName Param0, const F_8df1f63791& Param1); // Function OnNotifyEndReceived // flags 0x00480401  (FUNC_Final, FUNC_Native, FUNC_Protected, FUNC_HasOutParms)
	void _81cb4c6da7(UAnimMontage* Param0, bool Param1); // Function _81cb4c6da7 // flags 0x00080401  (FUNC_Final, FUNC_Native, FUNC_Protected)
	static U_ce864ca009* _f4cbe884e3(USkeletalMeshComponent* InSkeletalMeshComponent, UAnimMontage* MontageToPlay, float PlayRate, float StartingPosition, FName StartingSection); // Function _f4cbe884e3 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

