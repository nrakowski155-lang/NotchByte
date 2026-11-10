// rea decompile_all
// name: FUN_100218b78
// address: 0x100218b78
// body: available
// range: 0x100218b78-0x100218beb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100218b78(long *param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  void *pvVar1;
  long lVar2;
  undefined1 auVar3 [16];
  
  lVar2 = *(long *)(*(long *)(param_3 + 0x18) + -8);
  *param_1 = *(long *)(param_3 + 0x18);
  param_1[1] = lVar2;
  pvVar1 = _malloc(*(size_t *)(lVar2 + 0x40));
  param_1[2] = (long)pvVar1;
  FUN_10021822c(pvVar1,param_2,param_3,param_4);
  auVar3._8_8_ = pvVar1;
  auVar3._0_8_ = thunk_FUN_1001c2450;
  return auVar3;
}

