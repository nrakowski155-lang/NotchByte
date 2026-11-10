// rea decompile_all
// name: FUN_10031a0f4
// address: 0x10031a0f4
// body: available
// range: 0x10031a0f4-0x10031a18b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10031a0f4(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 local_38;
  
  local_38 = 0;
  FUN_10029c248(param_4,&local_38,*(undefined8 *)(param_1 + 8));
  if (-1 < (int)param_4) {
    FUN_10029d818();
    if (param_4 != 0) {
      FUN_10029a300();
      uVar1 = 0;
      FUN_100323e70(0,param_2,param_3,param_4);
      thunk_FUN_10029a2d0(param_4);
      return uVar1;
    }
    FUN_1002fc508(local_38);
  }
  return 0;
}

