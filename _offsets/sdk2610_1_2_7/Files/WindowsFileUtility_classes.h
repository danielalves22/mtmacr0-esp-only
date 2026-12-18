// Class WindowsFileUtility.*707e10f7a1
// Reflected property span: 0x0080 (Inherited: 0x0028)
struct U_707e10f7a1 : UObject
{
public:
	char pad_28[0x58]; // 0x0028(0x0058)
};

// Class WindowsFileUtility.*965bdd05c3
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_965bdd05c3 : UInterface
{
public:

	void OnListDirectoryFound(FString DirectoryName, FString FilePath); // Function OnListDirectoryFound // flags 0x08020C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void OnListDone(FString DirectoryPath, const TArray<FString>& Files, const TArray<FString>& Folders); // Function OnListDone // flags 0x08420C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_HasOutParms, FUNC_BlueprintEvent)
	void OnListFileFound(FString FileName, int32_t ByteCount, FString FilePath); // Function OnListFileFound // flags 0x08020C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
};

// Class WindowsFileUtility.*d35be7e12c
// Reflected property span: 0x0080 (Inherited: 0x0028)
struct U_d35be7e12c : UObject
{
public:
	char pad_28[0x58]; // 0x0028(0x0058)
};

// Class WindowsFileUtility.*d59525d3d9
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_d59525d3d9 : UInterface
{
public:

	void OnDirectoryChanged(FString DirectoryName, FString DirectoryPath); // Function OnDirectoryChanged // flags 0x08020C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
	void OnFileChanged(FString FileName, FString FilePath); // Function OnFileChanged // flags 0x08020C00  (FUNC_Native, FUNC_Event, FUNC_Public, FUNC_BlueprintEvent)
};

// Class WindowsFileUtility.*f8125b81c1
// Reflected property span: 0x0028 (Inherited: 0x0028)
struct U_f8125b81c1 : UBlueprintFunctionLibrary
{
public:

	static bool _0291bac258(FString FullPath); // Function _0291bac258 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static bool _2b8aaca175(FString from, FString to); // Function _2b8aaca175 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _4ba343bec9(FString FullPath, UObject* ListDelegate); // Function _4ba343bec9 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static bool _6ecb6988e1(FString FullPath); // Function _6ecb6988e1 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _768907e1cb(FString FullPath, UObject* WatcherDelegate); // Function _768907e1cb // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static bool _8eeef1a070(FString FullPath); // Function _8eeef1a070 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static void _a8bb9e56b5(FString FullPath, UObject* WatcherDelegate); // Function _a8bb9e56b5 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
	static bool _f12257eeb8(FString FullPath); // Function _f12257eeb8 // flags 0x04022401  (FUNC_Final, FUNC_Native, FUNC_Static, FUNC_Public, FUNC_BlueprintCallable)
};

