// rea decompile_all
// name: FUN_1002bce60
// address: 0x1002bce60
// body: available
// range: 0x1002bce60-0x1002bcf1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1002bce60(long *param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  if ((*param_1 != 0) && (*(long *)(*param_1 + 0x10) != 0)) {
    plVar1 = (long *)0x30;
    FUN_1002fc488();
    if (plVar1 == (long *)0x0) {
      return (long *)0x0;
    }
    lVar3 = *param_1;
    plVar1[1] = param_1[1];
    *plVar1 = lVar3;
    *(int *)(plVar1 + 4) = (int)param_1[4];
    if (param_1[2] != 0) {
      FUN_1002bb4d0();
      plVar1[2] = param_1[2];
    }
    if (param_1[3] != 0) {
      FUN_1002bb4d0();
      plVar1[3] = param_1[3];
    }
    plVar2 = plVar1;
    (**(code **)(*param_1 + 0x10))(plVar1,param_1);
    if (0 < (int)plVar2) {
      return plVar1;
    }
    *plVar1 = 0;
    FUN_1002bce10(plVar1);
    FUN_1002bae20(6,0,6,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/evp_ctx.c"
                  ,0xb4);
  }
  return (long *)0x0;
}

