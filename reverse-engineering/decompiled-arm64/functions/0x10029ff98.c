// rea decompile_all
// name: FUN_10029ff98
// address: 0x10029ff98
// body: available
// range: 0x10029ff98-0x1002a002b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_10029ff98(long param_1,void *param_2,int param_3)

{
  int iVar1;
  size_t sVar2;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    sVar2 = 0;
  }
  else {
    sVar2 = _fread(param_2,1,(long)param_3,*(FILE **)(param_1 + 0x28));
    if ((sVar2 == 0) && (iVar1 = _ferror(*(FILE **)(param_1 + 0x28)), iVar1 != 0)) {
      FUN_1002bae20(2,0,0,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/bio/file.c"
                    ,0xa1);
      FUN_1002bae20(0x11,0,2,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/bio/file.c"
                    ,0xa2);
      sVar2 = 0xffffffff;
    }
  }
  return sVar2;
}

