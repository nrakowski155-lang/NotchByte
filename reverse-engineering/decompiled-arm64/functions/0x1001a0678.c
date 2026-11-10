// rea decompile_all
// name: FUN_1001a0678
// address: 0x1001a0678
// body: available
// range: 0x1001a0678-0x1001a0987 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001a0678(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  Set SVar4;
  Alignment AVar5;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uStack_100;
  undefined1 auStack_f8 [8];
  undefined8 uStack_f0;
  undefined1 auStack_e8 [8];
  undefined8 auStack_e0 [2];
  undefined8 local_d0;
  undefined4 local_c4;
  undefined *local_c0;
  long local_b8;
  undefined *puStack_b0;
  long local_a8;
  undefined8 local_90;
  undefined1 local_88;
  undefined8 local_80;
  undefined8 local_78;
  
  puVar2 = &DAT_10076b6d0;
  local_d0 = param_3;
  local_c4 = param_4;
  local_a8 = param_1;
  FUN_1000025c4();
  lVar8 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  AVar5.unknown = (undefined *)((long)&local_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar3 = &DAT_100764520;
  FUN_1000025c4();
  local_c0 = puVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar6 = (long)AVar5.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100764528;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar10 = lVar6 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_10076b6d8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar7 = lVar10 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  SVar4.unknown = &DAT_10076b6e0;
  FUN_1000025c4();
  local_b8 = *(long *)(SVar4.unknown + -8);
  puStack_b0 = SVar4.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b8 + 0x40));
  lVar9 = lVar7 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  SVar4 = SwiftUI::Axis::Set::get_vertical(SVar4);
  local_90 = local_d0;
  local_88 = (undefined1)local_c4;
  local_80 = param_2;
  local_78 = param_5;
  FUN_1000025c4(&DAT_10076b6e8);
  FUN_1001a1060();
  SwiftUI::ScrollView::_init(SVar4,false);
  (**(code **)(lVar8 + 0x10))(lVar6,AVar5.unknown,puVar2);
  iVar1 = *(int *)(local_c0 + 0x24);
  *(undefined8 *)(lVar6 + iVar1) = 0x6c6c6f726373;
  ((undefined8 *)(lVar6 + iVar1))[1] = 0xe600000000000000;
  (**(code **)(lVar8 + 8))();
  AVar5 = SwiftUI::Alignment::get_topLeading(AVar5);
  *(undefined **)(lVar9 + -0x10) = AVar5.unknown;
  *(undefined **)(lVar9 + -8) = puVar2;
  *(undefined1 *)(lVar9 + -0x18) = 0;
  *(undefined8 *)(lVar9 + -0x20) = 0x7ff0000000000000;
  *(undefined1 *)(lVar9 + -0x28) = 1;
  *(undefined8 *)(lVar9 + -0x30) = 0;
  FUN_1000c2d08(lVar10,0,1,0,1,0x7ff0000000000000,0,0,1);
  FUN_100009a38(lVar6,&DAT_100764520);
  FUN_1001a1198(lVar10,lVar7);
  *(undefined2 *)(lVar7 + *(int *)(puVar3 + 0x24)) = 0;
  FUN_100009a38(lVar10,&DAT_100764528);
  FUN_1001a11e0();
  (extension_SwiftUI)::SwiftUI::View::_scrollDisabled(true);
  FUN_100009a38(lVar7,&DAT_10076b6d8);
  lVar7 = local_a8;
  puVar3 = puStack_b0;
  lVar6 = local_b8;
  (**(code **)(local_b8 + 0x10))(local_a8,lVar9,puStack_b0);
  puVar2 = &DAT_10076b748;
  FUN_1000025c4();
  *(undefined1 *)(lVar7 + *(int *)(puVar2 + 0x24)) = 0;
  (**(code **)(lVar6 + 8))(lVar9,puVar3);
  return;
}

