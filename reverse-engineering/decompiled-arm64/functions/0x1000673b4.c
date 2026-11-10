// rea decompile_all
// name: FUN_1000673b4
// address: 0x1000673b4
// body: available
// range: 0x1000673b4-0x10006766f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000673b4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined *param_6)

{
  undefined1 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  HorizontalAlignment HVar4;
  Set SVar5;
  ScrollView<undefined> SVar6;
  Set _all;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long extraout_x12_00;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  undefined *local_b0;
  long local_a8 [3];
  undefined *local_90;
  undefined1 auStack_88 [8];
  
  puVar2 = &DAT_100761820;
  local_a8[0] = param_1;
  FUN_1000025c4();
  lVar12 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar10 = (long)&local_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100761828;
  FUN_1000025c4();
  local_b0 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar7 = lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar7 - extraout_x12;
  HVar4.unknown = &DAT_100761830;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(HVar4.unknown + -8) + 0x40));
  lVar9 = lVar8 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar11 = (undefined8 *)(lVar9 - extraout_x12_00);
  HVar4 = SwiftUI::HorizontalAlignment::get_center(HVar4);
  *puVar11 = HVar4.unknown;
  puVar11[1] = 0;
  *(undefined1 *)(puVar11 + 2) = 1;
  puVar3 = &DAT_100761838;
  FUN_1000025c4();
  SVar5.unknown = param_6;
  FUN_100067670((long)puVar11 + (long)*(int *)(puVar3 + 0x2c));
  local_90 = param_6;
  SVar5 = SwiftUI::Axis::Set::get_vertical(SVar5);
  FUN_1000025c4(&DAT_100761840);
  FUN_100009b40(&DAT_100761848,&DAT_100761840,
                PTR_SwiftUI__SwiftUI__VStack<undefined>_>SwiftUI__View_100700b78);
  SVar6 = SwiftUI::ScrollView::_init(SVar5,true);
  _all = SwiftUI::Edge::Set::get_leading(SVar6.unknown);
  uVar13 = 0x4020000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)_all.unknown);
  (**(code **)(lVar12 + 0x10))(lVar8,lVar10,puVar2);
  puVar1 = (undefined1 *)(lVar8 + *(int *)(local_b0 + 0x24));
  *puVar1 = (char)_all.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar13;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  (**(code **)(lVar12 + 8))(lVar10,puVar2);
  FUN_100009848(puVar11,lVar9,&DAT_100761830);
  FUN_100009848(lVar8,lVar7,&DAT_100761828);
  lVar10 = local_a8[0];
  FUN_100009848(lVar9,local_a8[0],&DAT_100761830);
  puVar2 = &DAT_100761850;
  FUN_1000025c4();
  FUN_100009848(lVar7,lVar10 + *(int *)(puVar2 + 0x30),&DAT_100761828);
  FUN_100009a38(lVar8,&DAT_100761828);
  FUN_100009a38(puVar11,&DAT_100761830);
  FUN_100009a38(lVar7,&DAT_100761828);
  FUN_100009a38(lVar9,&DAT_100761830);
  return;
}

