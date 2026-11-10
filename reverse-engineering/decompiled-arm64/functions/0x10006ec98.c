// rea decompile_all
// name: FUN_10006ec98
// address: 0x10006ec98
// body: available
// range: 0x10006ec98-0x10006efc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10006ec98(long param_1,Alignment param_2,undefined8 param_3)

{
  undefined *puVar1;
  Divider DVar2;
  VerticalAlignment VVar3;
  Alignment AVar4;
  Divider DVar5;
  HorizontalAlignment HVar6;
  long extraout_x8;
  long extraout_x8_00;
  long lVar7;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar8;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long lVar9;
  undefined8 *puVar10;
  code *pcVar11;
  long lVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 uStack_c0;
  undefined1 auStack_b8 [8];
  undefined8 uStack_b0;
  undefined1 auStack_a8 [8];
  undefined8 auStack_a0 [2];
  long alStack_90 [6];
  
  puVar1 = &DAT_100761c10;
  alStack_90[5] = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  lVar7 = (long)alStack_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  alStack_90[4] = lVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar13 = (undefined8 *)(lVar7 - extraout_x12);
  DVar2 = SwiftUI::Divider::typeMetadataAccessor();
  lVar8 = *(long *)(DVar2.unknown + -8);
  alStack_90[2] = lVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  lVar12 = (long)puVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = lVar12 - extraout_x12_00;
  puVar1 = &DAT_100761c18;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar10 = (undefined8 *)(lVar7 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  VVar3.unknown = &DAT_100761c20;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(VVar3.unknown + -8) + 0x40));
  lVar14 = (long)puVar10 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = lVar14 - extraout_x12_01;
  VVar3 = SwiftUI::VerticalAlignment::get_center(VVar3);
  *puVar10 = VVar3.unknown;
  puVar10[1] = 0;
  *(undefined1 *)(puVar10 + 2) = 1;
  puVar1 = &DAT_100761c28;
  FUN_1000025c4();
  FUN_10006efc8((long)puVar10 + (long)*(int *)(puVar1 + 0x2c));
  AVar4 = SwiftUI::Alignment::get_leading(param_2);
  *(undefined **)(lVar9 + -0x10) = AVar4.unknown;
  *(undefined8 *)(lVar9 + -8) = param_3;
  *(undefined1 *)(lVar9 + -0x18) = 1;
  *(undefined8 *)(lVar9 + -0x20) = 0;
  *(undefined1 *)(lVar9 + -0x28) = 1;
  *(undefined8 *)(lVar9 + -0x30) = 0;
  FUN_1000c0644(lVar9,0,1,0,1,0x7ff0000000000000,0,0,1);
  FUN_100009a38(puVar10,&DAT_100761c18);
  alStack_90[1] = lVar7;
  DVar5 = SwiftUI::Divider::init();
  HVar6 = SwiftUI::HorizontalAlignment::get_center(DVar5.unknown);
  *puVar13 = HVar6.unknown;
  puVar13[1] = 0x4038000000000000;
  *(undefined1 *)(puVar13 + 2) = 0;
  puVar1 = &DAT_100761c30;
  FUN_1000025c4();
  FUN_100070820((long)puVar13 + (long)*(int *)(puVar1 + 0x2c));
  alStack_90[3] = lVar14;
  FUN_100009848(lVar9,lVar14,&DAT_100761c20);
  pcVar11 = *(code **)(lVar8 + 0x10);
  (*pcVar11)(lVar12,lVar7,DVar2.unknown);
  lVar7 = alStack_90[4];
  FUN_100009848(puVar13,alStack_90[4],&DAT_100761c10);
  lVar8 = alStack_90[5];
  FUN_100009848(lVar14,alStack_90[5],&DAT_100761c20);
  puVar1 = &DAT_100761c38;
  FUN_1000025c4();
  (*pcVar11)(lVar8 + *(int *)(puVar1 + 0x30),lVar12,DVar2.unknown);
  FUN_100009848(lVar7,lVar8 + *(int *)(puVar1 + 0x40),&DAT_100761c10);
  FUN_100009a38(puVar13,&DAT_100761c10);
  pcVar11 = *(code **)(alStack_90[2] + 8);
  (*pcVar11)(alStack_90[1],DVar2.unknown);
  FUN_100009a38(lVar9,&DAT_100761c20);
  FUN_100009a38(lVar7,&DAT_100761c10);
  (*pcVar11)(lVar12,DVar2.unknown);
  FUN_100009a38(alStack_90[3],&DAT_100761c20);
  return;
}

