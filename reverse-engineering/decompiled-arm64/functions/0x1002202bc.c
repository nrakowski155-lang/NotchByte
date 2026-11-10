// rea decompile_all
// name: FUN_1002202bc
// address: 0x1002202bc
// body: available
// range: 0x1002202bc-0x10022034b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002202bc(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined1 param_6,long param_7,undefined8 param_8)

{
  undefined8 *puVar1;
  long lVar2;
  
  (**(code **)(*(long *)(param_7 + -8) + 0x20))(param_1,param_2,param_7);
  lVar2 = 0;
  FUN_10022034c(0,param_7,param_8);
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar2 + 0x24));
  *puVar1 = param_3;
  puVar1[1] = param_4;
  *(undefined8 *)(param_1 + *(int *)(lVar2 + 0x28)) = param_5;
  *(undefined1 *)(param_1 + *(int *)(lVar2 + 0x2c)) = param_6;
  return;
}

