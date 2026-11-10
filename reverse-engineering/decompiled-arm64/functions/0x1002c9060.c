// rea decompile_all
// name: FUN_1002c9060
// address: 0x1002c9060
// body: available
// range: 0x1002c9060-0x1002c9097 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c9060(code *UNRECOVERED_JUMPTABLE,undefined8 param_2)

{
  long lVar1;
  
  if (UNRECOVERED_JUMPTABLE[0x28] != (code)0x0) {
    return;
  }
  if (*(long *)(UNRECOVERED_JUMPTABLE + 0x10) != 0) {
    lVar1 = *(long *)(UNRECOVERED_JUMPTABLE + 0x10) + -1;
    *(long *)(UNRECOVERED_JUMPTABLE + 0x10) = lVar1;
    *(undefined8 *)(UNRECOVERED_JUMPTABLE + 0x20) =
         *(undefined8 *)(*(long *)(UNRECOVERED_JUMPTABLE + 8) + lVar1 * 8);
    return;
  }
  FUN_10032cfc8();
                    /* WARNING: Could not recover jumptable at 0x0001002c90a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_2);
  return;
}

