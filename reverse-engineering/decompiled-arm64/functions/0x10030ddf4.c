// rea decompile_all
// name: FUN_10030ddf4
// address: 0x10030ddf4
// body: available
// range: 0x10030ddf4-0x10030de63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10030ddf4(undefined8 param_1,ulong param_2,undefined8 param_3)

{
  ulong uVar1;
  ulong local_40;
  undefined8 local_38;
  
  uVar1 = param_2;
  FUN_1002d9d58();
  FUN_1002c811c();
  local_40 = uVar1 & 0xffffffff;
  FUN_1002a2cec(param_1,&local_38);
  if ((int)param_1 != 0) {
    FUN_1002e3a1c(param_2,local_38,&local_40,param_3);
  }
  return;
}

