// rea decompile_all
// name: FUN_1002a431c
// address: 0x1002a431c
// body: available
// range: 0x1002a431c-0x1002a43ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a431c(undefined8 *param_1,undefined8 param_2,undefined4 *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uStack_48 = param_1[1];
  local_50 = *param_1;
  puVar1 = &local_50;
  FUN_1002a3fc8(puVar1,&local_54);
  uVar2 = 0;
  if (((int)puVar1 != 0) && (local_54 == (int)param_4)) {
    uVar2 = 1;
    FUN_1002a3ecc(param_1,param_2,param_4,1);
    if ((int)param_1 == 0) {
      return;
    }
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar2;
  }
  return;
}

