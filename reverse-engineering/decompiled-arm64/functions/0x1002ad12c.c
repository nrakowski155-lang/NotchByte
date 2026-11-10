// rea decompile_all
// name: FUN_1002ad12c
// address: 0x1002ad12c
// body: available
// range: 0x1002ad12c-0x1002ad1ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ad12c(undefined8 *param_1)

{
  code *local_30;
  undefined8 uStack_28;
  
  if (param_1 != (undefined8 *)0x0) {
    local_30 = thunk_FUN_1002add58;
    uStack_28 = 0;
    FUN_1002fc2f0(param_1[1],FUN_1002add50,&local_30);
    FUN_1002fbfac(param_1[1]);
    local_30 = thunk_FUN_1002adb64;
    uStack_28 = 0;
    FUN_1002fc2f0(*param_1,FUN_1002add90,&local_30);
    FUN_1002fbfac(*param_1);
    FUN_1002fc508(param_1);
  }
  return;
}

