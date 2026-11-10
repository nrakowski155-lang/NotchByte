// rea decompile_all
// name: FUN_100584ce0
// address: 0x100584ce0
// body: available
// range: 0x100584ce0-0x1005850ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100584ce0(undefined8 param_1,undefined1 param_2,undefined8 param_3,undefined8 param_4,
                  uint param_5)

{
  undefined8 uVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  IconOnlyLabelStyle IVar7;
  undefined8 *puVar8;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long lVar9;
  long extraout_x8_04;
  long extraout_x8_05;
  long lVar10;
  Alignment AVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 uStack_120;
  undefined1 auStack_118 [8];
  undefined8 uStack_110;
  undefined1 auStack_108 [8];
  undefined8 auStack_100 [2];
  undefined *local_f0;
  long local_e8;
  undefined *local_e0;
  long local_d8;
  long local_d0;
  undefined *puStack_c8;
  undefined *local_c0;
  long local_b8;
  uint local_ac;
  undefined8 local_a8;
  undefined1 *local_90;
  undefined1 *local_70;
  undefined1 local_61;
  
  local_ac = param_5;
  local_a8 = param_1;
  local_c0 = (undefined *)SwiftUI::IconOnlyLabelStyle::typeMetadataAccessor();
  local_b8 = *(long *)(local_c0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b8 + 0x40));
  lVar12 = (long)&local_f0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100782398;
  local_d8 = lVar12;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_10077fe50;
  FUN_1001be828();
  lVar14 = *(long *)(puVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  lVar13 = lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_100782380;
  FUN_1001be828();
  local_f0 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  AVar11.unknown = (undefined *)(lVar13 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  puVar6 = &DAT_1007824c0;
  FUN_1001be828();
  local_d0 = *(long *)(puVar6 + -8);
  puStack_c8 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0 + 0x40));
  lVar9 = (long)AVar11.unknown - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_100782378;
  local_e8 = lVar9;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar9 = lVar9 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_100782360;
  FUN_1001be828();
  local_e0 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar10 = lVar9 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  local_90 = &local_61;
  local_70 = local_90;
  local_61 = param_2;
  SwiftUI::Label::_init();
  uVar2 = local_61;
  (**(code **)(lVar14 + 0x10))(lVar12,lVar13,puVar5);
  *(undefined1 *)(lVar12 + *(int *)(puVar4 + 0x24)) = uVar2;
  FUN_10023643c(lVar12,AVar11.unknown,&DAT_100782398);
  puVar4 = local_f0;
  AVar11.unknown[*(int *)(local_f0 + 0x24)] = uVar2;
  FUN_10024dacc(lVar12,&DAT_100782398);
  (**(code **)(lVar14 + 8))(lVar13,puVar5);
  lVar13 = local_d8;
  IVar7 = SwiftUI::IconOnlyLabelStyle::init();
  FUN_10058563c();
  puVar8 = &DAT_10077fe60;
  FUN_100002a04(&DAT_10077fe60,PTR_typeMetadataAccessor_1006ffd10,
                PTR_SwiftUI__SwiftUI__IconOnlyLabelStyle_>SwiftUI__LabelStyle_1006ffd00);
  puVar5 = local_c0;
  lVar12 = local_e8;
  (extension_SwiftUI)::SwiftUI::View::_labelStyle
            (local_e8,lVar13,puVar4,local_c0,IVar7.unknown,puVar8);
  (**(code **)(local_b8 + 8))(lVar13,puVar5);
  puVar4 = &DAT_100782380;
  FUN_10024dacc();
  bVar3 = (local_ac & 0x100) == 0;
  uVar1 = 0;
  if (!bVar3) {
    uVar1 = 0x7ff0000000000000;
  }
  AVar11 = SwiftUI::Alignment::get_center(AVar11);
  *(undefined **)(lVar10 + -0x10) = AVar11.unknown;
  *(undefined **)(lVar10 + -8) = puVar4;
  *(bool *)(lVar10 + -0x18) = bVar3;
  *(undefined8 *)(lVar10 + -0x20) = uVar1;
  *(undefined1 *)(lVar10 + -0x28) = 1;
  *(undefined8 *)(lVar10 + -0x30) = 0;
  FUN_10058656c(lVar9,0,1,0,1,0,1,0,1);
  (**(code **)(local_d0 + 8))(lVar12,puStack_c8);
  FUN_10023643c(lVar9,lVar10,&DAT_100782378);
  *(undefined1 *)(lVar10 + *(int *)(local_e0 + 0x24)) = 0;
  FUN_10024dacc(lVar9,&DAT_100782378);
  FUN_100417760(lVar10,local_a8,&DAT_100782360);
  return;
}

