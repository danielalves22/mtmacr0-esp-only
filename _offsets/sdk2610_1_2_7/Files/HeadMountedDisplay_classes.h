// Class HeadMountedDisplay.*295460e5bc
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_295460e5bc : UBlueprintFunctionLibrary
{
public:

	static void _0e90cbd9d7(bool Enable); // Function _0e90cbd9d7 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _2e4f7e761c(); // Function _2e4f7e761c // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static bool _3d91e26012(); // Function _3d91e26012 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _490b1479c2(int32_t PlayerIndex, EControllerHand Hand); // Function _490b1479c2 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static bool _5151a52e92(U_f797024b6a* MotionControllerComponent); // Function _5151a52e92 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static bool _524aec08f8(int32_t PlayerIndex, EControllerHand Hand); // Function _524aec08f8 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _537b09f0c2(const U_f797024b6a* MotionControllerComponent); // Function _537b09f0c2 // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static void _7fa6e6d128(int32_t PlayerIndex); // Function _7fa6e6d128 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _a49a14893a(const U_f797024b6a* MotionControllerComponent); // Function _a49a14893a // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static int32_t _d6dcecc70c(); // Function _d6dcecc70c // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static int32_t _e920256a3c(); // Function _e920256a3c // flags 0x14022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure)
	static bool _eedf354e31(int32_t PlayerIndex, EControllerHand Hand); // Function _eedf354e31 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

// Class HeadMountedDisplay.*c582ed7905
// Reflected property span: 0x0280 (Inherited: 0x0200)
struct U_c582ed7905 : UActorComponent
{
public:
	// FMulticastScriptDelegate HMDTrackingInitializingAndNeedsHMDToBeTrackedDelegate; // 0x01F8(0x0010) reflected superclass-tail reuse
	char pad_200[0x8]; // 0x0200(0x0008)
	FMulticastScriptDelegate HMDTrackingInitializedDelegate; // 0x0208(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate HMDRecenteredDelegate; // 0x0218(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate HMDLostDelegate; // 0x0228(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate HMDReconnectedDelegate; // 0x0238(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate HMDConnectCanceledDelegate; // 0x0248(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate HMDPutOnHeadDelegate; // 0x0258(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	FMulticastScriptDelegate HMDRemovedFromHeadDelegate; // 0x0268(0x0010)  (CPF_ZeroConstructor, CPF_InstancedReference, CPF_BlueprintAssignable, CPF_NativeAccessSpecifierPublic)
	char pad_278[0x8]; // 0x0278(0x0008)
};

// Class HeadMountedDisplay.*f797024b6a
// Reflected property span: 0x0A20 (Inherited: 0x09C0)
struct U_f797024b6a : UPrimitiveComponent
{
public:
	int32_t PlayerIndex; // 0x09C0(0x0004)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	EControllerHand Hand; // 0x09C4(0x0001)  (CPF_Edit, CPF_BlueprintVisible, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9C5[0x3]; // 0x09C5(0x0003)
	bool bDisableLowLatencyUpdate : 1; // 0x09C8(0x01) mask 0x01
	char pad_9C8_1 : 7; // 0x09C8(0x01)
	char pad_9C9[0x3]; // 0x09C9(0x0003)
	E_854e975723 CurrentTrackingStatus; // 0x09CC(0x0001)  (CPF_BlueprintVisible, CPF_BlueprintReadOnly, CPF_ZeroConstructor, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_9CD[0x53]; // 0x09CD(0x0053)

	bool _5bdfc23a02() const; // Function _5bdfc23a02 // flags 0x54020401  (FUNC_Final, FUNC_Native, FUNC_Public, FUNC_BlueprintCallable, FUNC_BlueprintPure, FUNC_Const)
};

