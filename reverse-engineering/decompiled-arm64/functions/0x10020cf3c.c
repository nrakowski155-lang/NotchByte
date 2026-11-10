// rea decompile_all
// name: FUN_10020cf3c
// address: 0x10020cf3c
// body: available
// range: 0x10020cf3c-0x10020cfcf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10020cf3c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  long lVar2;
  
  lVar2 = 0;
  FUN_10020d810(0,param_6,param_7);
  *(undefined1 *)(param_1 + *(int *)(lVar2 + 0x2c)) = 1;
  (**(code **)(*(long *)(param_6 + -8) + 0x20))(param_1,param_2,param_6);
  *(undefined8 *)(param_1 + *(int *)(lVar2 + 0x24)) = param_3;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar2 + 0x28));
  *puVar1 = param_4;
  puVar1[1] = param_5;
  return;
}

