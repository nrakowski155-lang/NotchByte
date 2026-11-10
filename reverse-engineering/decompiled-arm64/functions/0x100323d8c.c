// rea decompile_all
// name: FUN_100323d8c
// address: 0x100323d8c
// body: available
// range: 0x100323d8c-0x100323e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100323d8c(long *param_1,long param_2,int param_3)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  
  if (param_1 == (long *)0x0) {
    FUN_1002bae20(0xb,0,0x43,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/x509_v3.c"
                  ,0x95);
  }
  else {
    lVar5 = *param_1;
    plVar2 = (long *)lVar5;
    if ((lVar5 != 0) || (plVar2 = param_1, FUN_100309a14(), plVar2 != (long *)0x0)) {
      lVar3 = (long)plVar2;
      FUN_100309a1c();
      FUN_100329850();
      if (param_2 != 0) {
        iVar4 = (int)lVar3;
        iVar1 = iVar4;
        if (param_3 <= iVar4) {
          iVar1 = param_3;
        }
        if (-1 < param_3) {
          iVar4 = iVar1;
        }
        lVar3 = (long)plVar2;
        FUN_100309bbc(plVar2,param_2,(long)iVar4);
        if (lVar3 != 0) {
          if (*param_1 == 0) {
            *param_1 = (long)plVar2;
            return (long)plVar2;
          }
          return (long)plVar2;
        }
      }
      FUN_10032982c(param_2);
      if (lVar5 != 0) {
        return 0;
      }
      FUN_100309ab4(plVar2);
      return 0;
    }
  }
  FUN_10032982c(0);
  return 0;
}

