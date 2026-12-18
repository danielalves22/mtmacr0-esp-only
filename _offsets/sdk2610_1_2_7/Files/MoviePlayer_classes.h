// Class MoviePlayer.MoviePlayerSettings
// Reflected property span: 0x0040 (Inherited: 0x0028)
struct UMoviePlayerSettings : UObject
{
public:
	bool bWaitForMoviesToComplete; // 0x0028(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	bool bMoviesAreSkippable; // 0x0029(0x0001)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_IsPlainOldData, CPF_NoDestructor, CPF_HasGetValueTypeHash, CPF_NativeAccessSpecifierPublic)
	char pad_2A[0x6]; // 0x002A(0x0006)
	TArray<FString> StartupMovies; // 0x0030(0x0010)  (CPF_Edit, CPF_ZeroConstructor, CPF_Config, CPF_GlobalConfig, CPF_NativeAccessSpecifierPublic)
};

