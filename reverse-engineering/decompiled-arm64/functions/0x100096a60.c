// rea decompile_all
// name: FUN_100096a60
// address: 0x100096a60
// body: available
// range: 0x100096a60-0x10009728f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100096a60(undefined8 param_1,undefined8 param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  RoundedCornerStyle RVar7;
  undefined *puVar8;
  Material MVar9;
  ButtonStyleConfiguration BVar10;
  Label LVar11;
  Set SVar12;
  Set SVar13;
  long lVar14;
  undefined *puVar15;
  undefined7 extraout_var;
  Animation AVar16;
  long extraout_x8;
  long extraout_x8_00;
  long lVar17;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long extraout_x8_07;
  long lVar18;
  long extraout_x8_08;
  undefined *puVar19;
  long extraout_x8_09;
  long lVar20;
  long extraout_x8_10;
  long extraout_x8_11;
  code *pcVar21;
  long extraout_x12;
  undefined8 *puVar22;
  long lVar23;
  undefined8 uVar24;
  Alignment width;
  long lVar25;
  Color CVar26;
  Alignment AVar27;
  Alignment AVar28;
  long lVar29;
  long alStack_170 [2];
  undefined *local_160 [7];
  long local_128;
  undefined *local_120;
  undefined *local_118;
  long local_110;
  long local_108;
  long local_100;
  undefined *local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  undefined *local_d8;
  undefined *local_d0;
  undefined8 *local_c8;
  undefined8 local_c0;
  long local_b8;
  uint local_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  
  local_c0 = param_1;
  local_d0 = (undefined *)SwiftUI::RoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(local_d0 + -8) + 0x40));
  puVar22 = (undefined8 *)((long)alStack_170 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar8 = &DAT_10075f388;
  local_c8 = puVar22;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar17 = (long)puVar22 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_e8 = lVar17;
  MVar9 = SwiftUI::Material::typeMetadataAccessor();
  local_e0 = *(long *)(MVar9.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e0 + 0x40));
  lVar17 = lVar17 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  alStack_170[1] = lVar17;
  local_160[3] = (undefined *)SwiftUI::ButtonStyleConfiguration::Label::typeMetadataAccessor();
  lVar23 = *(long *)(local_160[3] + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar23 + 0x40));
  lVar17 = lVar17 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_100763030;
  FUN_1000025c4();
  local_160[0] = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  AVar28.unknown = (undefined *)(lVar17 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  puVar8 = &DAT_100763038;
  FUN_1000025c4();
  local_160[1] = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar25 = (long)AVar28.unknown - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_100763040;
  FUN_1000025c4();
  local_160[2] = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  AVar27.unknown = (undefined *)(lVar25 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0));
  puVar8 = &DAT_100763048;
  FUN_1000025c4();
  local_160[5] = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar29 = (long)AVar27.unknown - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_100763050;
  FUN_1000025c4();
  local_160[4] = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar18 = lVar29 - (extraout_x8_07 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_100763058;
  local_100 = lVar18;
  FUN_1000025c4();
  local_160[6] = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  puVar19 = (undefined *)(lVar18 - (extraout_x8_08 + 0xfU & 0xfffffffffffffff0));
  puVar8 = &DAT_100763060;
  local_f8 = puVar19;
  FUN_1000025c4();
  local_120 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar20 = (long)puVar19 - (extraout_x8_09 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_100763068;
  local_f0 = lVar20;
  FUN_1000025c4();
  local_118 = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar20 = lVar20 - (extraout_x8_10 + 0xfU & 0xfffffffffffffff0);
  local_108 = lVar20;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar20 = lVar20 - extraout_x12;
  lVar18 = 0;
  local_110 = lVar20;
  FUN_1000218c0();
  local_b8 = lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar18 + -8) + 0x40));
  puVar22 = (undefined8 *)(lVar20 - (extraout_x8_11 + 0xfU & 0xfffffffffffffff0));
  BVar10.unknown = (undefined *)(ulong)(param_3 >> 0x10 & 1);
  FUN_100021420(puVar22);
  LVar11 = SwiftUI::ButtonStyleConfiguration::get_label(BVar10);
  local_ac = param_3;
  local_d8 = MVar9.unknown;
  local_128 = lVar29;
  if ((param_3 >> 8 & 1) == 0) {
    CVar26 = SwiftUI::Color::get_secondary(LVar11.unknown);
  }
  else {
    CVar26.unknown = (undefined *)*puVar22;
    _swift_retain(CVar26.unknown);
  }
  uVar5 = local_ac;
  puVar8 = local_160[3];
  uVar4 = local_ac >> 8;
  (**(code **)(lVar23 + 0x10))(AVar28.unknown,lVar17,local_160[3]);
  *(undefined **)(AVar28.unknown + *(int *)(local_160[0] + 0x24)) = CVar26.unknown;
  (**(code **)(lVar23 + 8))(lVar17,puVar8);
  uVar24 = puVar22[1];
  puVar8 = &DAT_1006175b0;
  _swift_getKeyPath();
  FUN_100009848(AVar28.unknown,lVar25,&DAT_100763030);
  iVar3 = *(int *)(local_160[1] + 0x24);
  *(undefined8 *)(lVar25 + iVar3) = puVar8;
  ((undefined8 *)(lVar25 + iVar3))[1] = uVar24;
  _swift_retain(uVar24);
  FUN_100009a38(AVar28.unknown,&DAT_100763030);
  width.unknown = (undefined *)puVar22[2];
  SwiftUI::Alignment::get_center(AVar28);
  SwiftUI::_FrameLayout::_init(width);
  FUN_100009848(lVar25,AVar27.unknown,&DAT_100763038);
  puVar1 = (undefined8 *)(AVar27.unknown + *(int *)(local_160[2] + 0x24));
  puVar1[1] = uStack_a0;
  *puVar1 = local_a8;
  puVar1[3] = uStack_90;
  puVar1[2] = local_98;
  puVar1[5] = uStack_80;
  puVar1[4] = local_88;
  FUN_100009a38(lVar25,&DAT_100763038);
  SVar12.unknown = (undefined *)(ulong)(uVar5 & 1);
  (*(code *)puVar22[3])(SVar12.unknown,uVar4 & 1);
  SVar13 = SwiftUI::Edge::Set::get_all(SVar12);
  lVar20 = local_128;
  puVar8 = &DAT_100763040;
  FUN_100009848(AVar27.unknown,local_128,&DAT_100763040);
  puVar1 = (undefined8 *)(lVar20 + *(int *)(local_160[5] + 0x24));
  *puVar1 = SVar12.unknown;
  *(char *)(puVar1 + 1) = (char)SVar13.unknown;
  FUN_100009a38();
  AVar28 = SwiftUI::Alignment::get_center(AVar27);
  lVar25 = local_e8;
  lVar23 = local_100;
  lVar18 = local_100 + *(int *)(local_160[4] + 0x24);
  FUN_100009848((long)puVar22 + (long)*(int *)(local_b8 + 0x20),local_e8,&DAT_10075f388);
  puVar19 = local_d8;
  lVar29 = local_e0;
  lVar14 = lVar25;
  (**(code **)(local_e0 + 0x30))(lVar25,1,local_d8);
  lVar17 = alStack_170[1];
  bVar6 = (int)lVar14 != 1;
  if (bVar6) {
    (**(code **)(lVar29 + 0x20))(alStack_170[1],lVar25,puVar19);
    (**(code **)(lVar29 + 0x10))(lVar18,lVar17,puVar19);
    puVar15 = &DAT_100763070;
    FUN_1000025c4();
    *(undefined2 *)(lVar18 + *(int *)(puVar15 + 0x38)) = 0x100;
    (**(code **)(lVar29 + 8))(lVar17,puVar19);
    pcVar21 = *(code **)(*(long *)(puVar15 + -8) + 0x38);
  }
  else {
    FUN_100009a38(lVar25,&DAT_10075f388);
    puVar15 = &DAT_100763070;
    FUN_1000025c4();
    pcVar21 = *(code **)(*(long *)(puVar15 + -8) + 0x38);
  }
  (*pcVar21)(lVar18,!bVar6,1,puVar15);
  puVar19 = &DAT_100763078;
  FUN_1000025c4();
  iVar3 = *(int *)(puVar19 + 0x24);
  *(undefined8 *)(lVar18 + iVar3) = AVar28.unknown;
  ((undefined8 *)(lVar18 + iVar3))[1] = puVar8;
  FUN_100009a74(lVar20,lVar23,&DAT_100763048);
  lVar17 = local_b8;
  uVar24 = *(undefined8 *)((long)puVar22 + (long)*(int *)(local_b8 + 0x24));
  iVar3 = *(int *)(local_d0 + 0x14);
  uVar2 = *(undefined4 *)
           PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  RVar7 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  puVar1 = local_c8;
  (**(code **)(*(long *)(CONCAT71(extraout_var,RVar7.value) + -8) + 0x68))
            ((long)local_c8 + (long)iVar3,uVar2,CONCAT71(extraout_var,RVar7.value));
  *puVar1 = uVar24;
  puVar1[1] = uVar24;
  AVar16.unknown = local_f8;
  puVar19 = local_f8 + *(int *)(local_160[6] + 0x24);
  FUN_100025ff4(puVar1,puVar19);
  puVar8 = &DAT_10075f550;
  FUN_1000025c4();
  *(undefined2 *)(puVar19 + *(int *)(puVar8 + 0x24)) = 0x100;
  FUN_100009848(lVar23,AVar16.unknown,&DAT_100763050);
  FUN_100014e90(puVar1,PTR_typeMetadataAccessor_1006ffa50);
  FUN_100009a38(lVar23,&DAT_100763050);
  lVar18 = local_f0;
  uVar24 = *(undefined8 *)((long)puVar22 + (long)*(int *)(lVar17 + 0x28));
  FUN_100009848(AVar16.unknown,local_f0,&DAT_100763058);
  iVar3 = *(int *)(local_120 + 0x24);
  *(undefined8 *)(lVar18 + iVar3) = uVar24;
  *(undefined1 *)((undefined8 *)(lVar18 + iVar3) + 1) = 0;
  _swift_retain(uVar24);
  FUN_100009a38(AVar16.unknown,&DAT_100763058);
  AVar16 = SwiftUI::Animation::easeInOut(0.1,AVar16);
  lVar17 = local_108;
  FUN_100009848(lVar18,local_108,&DAT_100763060);
  puVar1 = (undefined8 *)(lVar17 + *(int *)(local_118 + 0x24));
  *puVar1 = AVar16.unknown;
  *(byte *)(puVar1 + 1) = (byte)local_ac & 1;
  FUN_100009a38(lVar18,&DAT_100763060);
  lVar18 = local_110;
  FUN_100009a74(lVar17,local_110,&DAT_100763068);
  FUN_100009a74(lVar18,local_c0,&DAT_100763068);
  FUN_100014e90(puVar22,FUN_1000218c0);
  return;
}

