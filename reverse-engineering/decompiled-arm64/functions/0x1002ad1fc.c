// rea decompile_all
// name: FUN_1002ad1fc
// address: 0x1002ad1fc
// body: available
// range: 0x1002ad1fc-0x1002ad24f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ad1fc(undefined8 *param_1,char *param_2,undefined8 param_3)

{
  char *local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  
  local_28 = "default";
  if (param_2 != (char *)0x0) {
    local_28 = param_2;
  }
  uStack_18 = 0;
  local_20 = param_3;
  FUN_1002fc024(*param_1,&local_28,FUN_1002addb4,FUN_1002addc0);
  return;
}

