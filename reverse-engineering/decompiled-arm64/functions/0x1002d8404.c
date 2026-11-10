// rea decompile_all
// name: FUN_1002d8404
// address: 0x1002d8404
// body: available
// range: 0x1002d8404-0x1002d8493 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 *
FUN_1002d8404(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  long *plVar1;
  long local_60 [4];
  
  plVar1 = local_60;
  local_60[1] = 0;
  local_60[0] = 0;
  local_60[3] = 0;
  local_60[2] = 0;
  FUN_1002d82cc(local_60,param_5);
  if ((int)plVar1 != 0) {
    (**(code **)(local_60[0] + 0x18))(local_60,param_1,param_2);
    FUN_1002d837c(local_60,param_3,param_4);
  }
  FUN_1002d8038(local_60);
  return (undefined1 *)plVar1;
}

