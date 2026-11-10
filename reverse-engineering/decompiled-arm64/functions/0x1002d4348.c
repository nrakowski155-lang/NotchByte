// rea decompile_all
// name: FUN_1002d4348
// address: 0x1002d4348
// body: available
// range: 0x1002d4348-0x1002d43db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002d43d8 to 0x10032dae0 FUN_10032dae0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_1002d4348(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4,
                    ulong param_5)

{
  if ((param_5 < 0x21) && ((1L << (param_5 & 0x3f) & 0x101010000U) != 0)) {
    FUN_1002c43c0(param_4,(int)param_5 << 3,param_1);
    if (param_2 != 0) {
      FUN_1002e921c(param_2,param_1,FUN_1002c4660,1);
    }
    if (param_3 != (undefined8 *)0x0) {
      *param_3 = FUN_1002c4660;
    }
    return FUN_1002c4b20;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10032dae0();
}

