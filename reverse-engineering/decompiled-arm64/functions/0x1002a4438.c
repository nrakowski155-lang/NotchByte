// rea decompile_all
// name: FUN_1002a4438
// address: 0x1002a4438
// body: available
// range: 0x1002a4438-0x1002a44a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a4438(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int local_34;
  undefined1 auStack_30 [16];
  
  FUN_1002a431c(param_1,auStack_30,&local_34,param_3);
  if ((int)param_1 != 0) {
    if (local_34 == 0) {
      *param_2 = param_4;
    }
    else {
      FUN_1002a4068(auStack_30,param_2);
    }
  }
  return;
}

