// rea decompile_all
// name: FUN_1002d9eb8
// address: 0x1002d9eb8
// body: available
// range: 0x1002d9eb8-0x1002d9f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1002d9eb8(long param_1)

{
  long *plVar1;
  
  if (param_1 == 0) {
    FUN_1002bae20(0xf,0,0x43,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/ec.c"
                  ,0x1d5);
    plVar1 = (long *)0x0;
  }
  else {
    plVar1 = (long *)0xe0;
    FUN_1002fc430();
    if (plVar1 != (long *)0x0) {
      if (*(int *)(param_1 + 0x200) == 0) {
        FUN_1003067c4(param_1 + 0x21c);
      }
      *plVar1 = param_1;
      FUN_1002e3f84(plVar1 + 1);
    }
  }
  return plVar1;
}

