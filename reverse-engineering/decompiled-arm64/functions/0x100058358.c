// rea decompile_all
// name: FUN_100058358
// address: 0x100058358
// body: available
// range: 0x100058358-0x10005841f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100058358(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  Alignment AVar3;
  undefined *puVar4;
  long extraout_x8;
  undefined8 *puVar5;
  
  AVar3.unknown = &DAT_1007611b0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(AVar3.unknown + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar5 = (undefined8 *)(&stack0xffffffffffffffd0 + lVar2);
  AVar3 = SwiftUI::Alignment::get_center(AVar3);
  *puVar5 = AVar3.unknown;
  *(undefined8 *)(&stack0xffffffffffffffd8 + lVar2) = param_3;
  puVar4 = &DAT_1007611f8;
  FUN_1000025c4();
  FUN_100058a34((undefined1 *)((long)puVar5 + (long)*(int *)(puVar4 + 0x2c)),param_2);
  FUN_100009848(puVar5,param_1,&DAT_1007611b0);
  puVar4 = &DAT_1007611a0;
  FUN_1000025c4();
  iVar1 = *(int *)(puVar4 + 0x24);
  *(undefined8 *)(param_1 + iVar1) = 0x3ff0000000000000;
  *(undefined2 *)((undefined8 *)(param_1 + iVar1) + 1) = 0;
  FUN_100009a38(puVar5,&DAT_1007611b0);
  return;
}

