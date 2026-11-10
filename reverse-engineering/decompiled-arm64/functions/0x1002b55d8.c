// rea decompile_all
// name: FUN_1002b55d8
// address: 0x1002b55d8
// body: available
// range: 0x1002b55d8-0x1002b565f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002b55d8(long param_1)

{
  undefined **ppuVar1;
  long lVar2;
  long local_30;
  long lStack_28;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    lVar2 = param_1;
    FUN_1002fcd64();
    FUN_1002fcd70();
    local_30 = lVar2;
    lStack_28 = param_1;
    FUN_1002b5660(&local_30);
  }
  else {
    ppuVar1 = &PTR_FUN_100722038;
    lVar2 = 0x12;
    do {
      if (*(int *)(ppuVar1 + -1) == *(int *)(param_1 + 0x10)) {
                    /* WARNING: Could not recover jumptable at 0x0001002b565c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*ppuVar1)();
        return;
      }
      ppuVar1 = ppuVar1 + 4;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  return;
}

