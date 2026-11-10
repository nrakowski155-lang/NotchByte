// rea decompile_all
// name: FUN_1002db7d4
// address: 0x1002db7d4
// body: available
// range: 0x1002db7d4-0x1002db88f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1002db7d4(long *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  
  if ((((param_1 == (long *)0x0) || (param_3 == 0)) || (param_2 == 0)) ||
     (lVar1 = *param_1, lVar1 == 0)) {
    FUN_1002bae20(0xf,0,0x43,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/ec_key.c"
                  ,0x177);
    return (long *)0x0;
  }
  FUN_1002d9eb8();
  if (lVar1 != 0) {
    lVar2 = *param_1;
    FUN_1002da4f8(lVar2,lVar1,param_2,param_3,0);
    if (((int)lVar2 != 0) && (plVar3 = param_1, FUN_1002db3d4(param_1,lVar1), (int)plVar3 != 0)) {
      FUN_1002db5c0(param_1);
      goto LAB_1002db874;
    }
  }
  param_1 = (long *)0x0;
LAB_1002db874:
  FUN_1002d9f2c(lVar1);
  return param_1;
}

