// rea decompile_all
// name: FUN_10032acac
// address: 0x10032acac
// body: available
// range: 0x10032acac-0x10032ad0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10032acac(ulong param_1)

{
  undefined8 uVar1;
  undefined8 local_30;
  undefined8 local_28;
  
  local_28 = 0;
  FUN_10032ab50(param_1,&local_28);
  if ((int)param_1 < 0) {
    uVar1 = 0;
  }
  else {
    local_30 = local_28;
    uVar1 = 0;
    FUN_10032a85c(0,&local_30,param_1 & 0xffffffff);
    FUN_1002fc508(local_28);
  }
  return uVar1;
}

