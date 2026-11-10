// rea decompile_all
// name: FUN_1001daf04
// address: 0x1001daf04
// body: available
// range: 0x1001daf04-0x1001daf93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001daf04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined *local_60;
  undefined8 uStack_58;
  undefined8 *local_50;
  undefined8 uStack_48;
  
  puVar1 = &DAT_10076cac0;
  FUN_1001d5f9c();
  puVar2 = &DAT_10076cac8;
  FUN_1001dbadc(&DAT_10076cac8,PTR__Swift__Swift__Range<undefined>_>Swift__Collection_100701ae8);
  lVar3 = 0;
  local_60 = puVar1;
  uStack_58 = param_3;
  local_50 = puVar2;
  uStack_48 = param_4;
  FUN_10020f08c(0,&local_60);
  (**(code **)(*(long *)(lVar3 + -8) + 0x20))(param_1,param_2,lVar3);
  return;
}

