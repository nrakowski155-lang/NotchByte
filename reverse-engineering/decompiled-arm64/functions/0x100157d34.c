// rea decompile_all
// name: FUN_100157d34
// address: 0x100157d34
// body: available
// range: 0x100157d34-0x100157e1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100157d34(undefined8 param_1,long param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  long extraout_x8;
  long extraout_x12;
  code *pcVar2;
  undefined1 *puVar3;
  long lVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar5 + 0x40));
  puVar3 = &stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar4 = (long)puVar3 - extraout_x12;
  lVar1 = 0;
  FUN_100157054();
  (**(code **)(param_2 + *(int *)(lVar1 + 0x28)))(puVar3);
  thunk_FUN_1000b5580(lVar4,puVar3,param_3,param_4);
  pcVar2 = *(code **)(lVar5 + 8);
  (*pcVar2)(puVar3,param_3);
  FUN_1000b5580(param_1,lVar4,param_3,param_4);
  (*pcVar2)(lVar4,param_3);
  return;
}

