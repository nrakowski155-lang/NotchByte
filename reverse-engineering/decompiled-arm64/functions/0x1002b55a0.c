// rea decompile_all
// name: FUN_1002b55a0
// address: 0x1002b55a0
// body: available
// range: 0x1002b55a0-0x1002b55d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


code * FUN_1002b55a0(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined **ppuVar1;
  long lVar2;
  
  if (param_1 != 0) {
    ppuVar1 = &PTR_FUN_100722038;
    lVar2 = 0x12;
    do {
      if (*(int *)(ppuVar1 + -1) == param_1) {
        UNRECOVERED_JUMPTABLE = (code *)*ppuVar1;
                    /* WARNING: Could not recover jumptable at 0x0001002b55d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return UNRECOVERED_JUMPTABLE;
      }
      ppuVar1 = ppuVar1 + 4;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  return (code *)0x0;
}

