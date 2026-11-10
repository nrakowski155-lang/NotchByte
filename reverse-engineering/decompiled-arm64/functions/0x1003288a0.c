// rea decompile_all
// name: FUN_1003288a0
// address: 0x1003288a0
// body: available
// range: 0x1003288a0-0x10032891b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003288a0(ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 local_38;
  
  local_38 = 0;
  FUN_10032ab50(param_1,&local_38);
  if ((int)param_1 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = local_38;
    FUN_1002d8404(local_38,param_1 & 0xffffffff,param_3,param_4,param_2,0);
    FUN_1002fc508(local_38);
  }
  return uVar1;
}

