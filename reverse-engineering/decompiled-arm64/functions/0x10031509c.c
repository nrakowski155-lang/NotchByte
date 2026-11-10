// rea decompile_all
// name: FUN_10031509c
// address: 0x10031509c
// body: available
// range: 0x10031509c-0x10031514b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10031509c(char *param_1,int param_2,char *param_3,long param_4)

{
  bool bVar1;
  char *pcVar2;
  long lVar3;
  
  if (param_2 == 1) {
    lVar3 = param_4;
    if (param_4 == 3) {
      pcVar2 = param_1;
      FUN_100321de4();
      param_3 = _getenv(pcVar2);
      if (param_3 == (char *)0x0) {
        lVar3 = 1;
        FUN_100321dcc();
      }
      else {
        lVar3 = 1;
      }
    }
    FUN_100314f0c(param_1,param_3,lVar3);
    bVar1 = (int)param_1 != 0;
    if ((param_4 == 3) && ((int)param_1 == 0)) {
      FUN_1002bae20(0xb,0,0x76,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/by_file.c"
                    ,0x5e);
      bVar1 = false;
    }
    return bVar1;
  }
  return false;
}

