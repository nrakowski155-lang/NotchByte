// rea decompile_all
// name: FUN_1002db294
// address: 0x1002db294
// body: available
// range: 0x1002db294-0x1002db33b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002db294(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if (param_1 == (long *)0x0) {
    FUN_1002bae20(0xf,0,0x43,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/ec_key.c"
                  ,0xb1);
  }
  else {
    lVar1 = 0;
    FUN_1002db110();
    if (lVar1 == 0) {
      return 0;
    }
    if ((((*param_1 == 0) || (lVar2 = lVar1, FUN_1002db33c(), (int)lVar2 != 0)) &&
        ((param_1[1] == 0 || (lVar2 = lVar1, FUN_1002db3d4(), (int)lVar2 != 0)))) &&
       ((param_1[2] == 0 || (lVar2 = lVar1, FUN_1002db470(), (int)lVar2 != 0)))) {
      *(long *)(lVar1 + 0x18) = param_1[3];
      return lVar1;
    }
    FUN_1002db20c(lVar1);
  }
  return 0;
}

