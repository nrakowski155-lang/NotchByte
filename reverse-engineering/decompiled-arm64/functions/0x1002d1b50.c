// rea decompile_all
// name: FUN_1002d1b50
// address: 0x1002d1b50
// body: available
// range: 0x1002d1b50-0x1002d1bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002d1b50(long *param_1,ulong *param_2,ulong param_3,ulong *param_4,long param_5)

{
  ulong uVar1;
  
  do {
    if (param_5 == 0) {
LAB_1002d1ba8:
      FUN_1002bae20(3,0,0x6c,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/random.c"
                    ,0xe6);
      return 0;
    }
    uVar1 = param_4[param_5 + -1];
    if (uVar1 != 0) {
      if ((param_5 != 1) || (param_3 < *param_4)) {
        uVar1 = uVar1 | uVar1 >> 1;
        uVar1 = uVar1 | uVar1 >> 2;
        uVar1 = uVar1 | uVar1 >> 4;
        uVar1 = uVar1 | uVar1 >> 8;
        uVar1 = uVar1 | uVar1 >> 0x10;
        *param_1 = param_5;
        *param_2 = uVar1 | uVar1 >> 0x20;
        return 1;
      }
      goto LAB_1002d1ba8;
    }
    param_5 = param_5 + -1;
  } while( true );
}

