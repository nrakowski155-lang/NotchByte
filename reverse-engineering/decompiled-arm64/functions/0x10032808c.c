// rea decompile_all
// name: FUN_10032808c
// address: 0x10032808c
// body: available
// range: 0x10032808c-0x1003280f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10032808c(undefined8 param_1,undefined8 param_2)

{
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  FUN_10029ef40(param_1,&local_28,&local_30,0x19000);
  if ((int)param_1 == 0) {
    param_2 = 0;
  }
  else {
    local_38 = local_28;
    FUN_100306e9c(param_2,&local_38,local_30);
    FUN_1002fc508(local_28);
  }
  return param_2;
}

