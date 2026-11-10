// rea decompile_all
// name: FUN_1000f7bac
// address: 0x1000f7bac
// body: available
// range: 0x1000f7bac-0x1000f7d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000f7bac(long param_1,undefined *param_2,undefined8 param_3)

{
  undefined *puVar1;
  HorizontalAlignment HVar2;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  undefined1 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  
  puVar1 = &DAT_1007662b8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar3 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar4 = (undefined8 *)(puVar3 + -extraout_x12);
  HVar2.unknown = &DAT_1007662c0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(HVar2.unknown + -8) + 0x40));
  lVar5 = (long)puVar4 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar6 = (undefined8 *)(lVar5 - extraout_x12_00);
  HVar2 = SwiftUI::HorizontalAlignment::get_leading(HVar2);
  *puVar6 = HVar2.unknown;
  puVar6[1] = 0x4014000000000000;
  *(undefined1 *)(puVar6 + 2) = 0;
  puVar1 = &DAT_1007662c8;
  FUN_1000025c4();
  HVar2.unknown = param_2;
  FUN_1000f7d7c((long)puVar6 + (long)*(int *)(puVar1 + 0x2c));
  HVar2 = SwiftUI::HorizontalAlignment::get_trailing(HVar2);
  *puVar4 = HVar2.unknown;
  puVar4[1] = 0x4014000000000000;
  *(undefined1 *)(puVar4 + 2) = 0;
  puVar1 = &DAT_1007662d0;
  FUN_1000025c4();
  FUN_1000f8c50((undefined1 *)((long)puVar4 + (long)*(int *)(puVar1 + 0x2c)),param_3,param_2);
  FUN_100009848(puVar6,lVar5,&DAT_1007662c0);
  FUN_100009848(puVar4,puVar3,&DAT_1007662b8);
  FUN_100009848(lVar5,param_1,&DAT_1007662c0);
  puVar1 = &DAT_1007662d8;
  FUN_1000025c4();
  FUN_100009848(puVar3,param_1 + *(int *)(puVar1 + 0x30),&DAT_1007662b8);
  FUN_100009a38(puVar4,&DAT_1007662b8);
  FUN_100009a38(puVar6,&DAT_1007662c0);
  FUN_100009a38(puVar3,&DAT_1007662b8);
  FUN_100009a38(lVar5,&DAT_1007662c0);
  return;
}

