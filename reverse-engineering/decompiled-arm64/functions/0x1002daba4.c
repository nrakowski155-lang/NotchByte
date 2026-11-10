// rea decompile_all
// name: FUN_1002daba4
// address: 0x1002daba4
// body: available
// range: 0x1002daba4-0x1002dac07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1002daba4(long *param_1,undefined8 param_2,long param_3,long param_4,long param_5)

{
  long *plVar1;
  code *pcVar2;
  
  if (((param_4 == 0) || (param_3 == 0)) || (param_5 == 0)) {
    FUN_1002bae20(0xf,0,0x43,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/ec.c"
                  ,0x329);
    plVar1 = (long *)0x0;
  }
  else {
    pcVar2 = *(code **)(*param_1 + 0x38);
    if (pcVar2 == (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001002dac04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x40))();
      return param_1;
    }
    (*pcVar2)();
    plVar1 = (long *)0x1;
  }
  return plVar1;
}

