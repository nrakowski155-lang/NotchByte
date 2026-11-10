// rea decompile_all
// name: FUN_100045ca4
// address: 0x100045ca4
// body: available
// range: 0x100045ca4-0x10004610b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100045ca4(long *param_1,undefined *param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  int iVar3;
  RoundedCornerStyle RVar4;
  undefined *puVar5;
  undefined *puVar6;
  Text TVar7;
  undefined7 extraout_var;
  Color CVar8;
  Alignment AVar9;
  long lVar10;
  byte bVar11;
  undefined8 uVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar13;
  long extraout_x12;
  long lVar14;
  undefined8 *puVar15;
  Alignment AVar16;
  undefined1 auVar17 [16];
  undefined *local_150 [3];
  long local_138 [2];
  uint local_124;
  long local_120;
  uint local_114;
  long local_110 [3];
  undefined *local_f8;
  byte local_f0;
  long local_e8;
  byte local_e0;
  long local_d8;
  byte local_d0;
  long local_c8;
  long lStack_c0;
  undefined *local_b8;
  undefined *puStack_b0;
  byte local_a8;
  undefined7 uStack_a7;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  puVar5 = &DAT_10075e5d8;
  FUN_1000025c4();
  local_f8 = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar13 = (long)local_150 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_110[2] = lVar13;
  local_150[0] = (undefined *)SwiftUI::RoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(local_150[0] + -8) + 0x40));
  AVar16.unknown = (undefined *)(lVar13 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar5 = &DAT_10075e5e0;
  FUN_1000025c4();
  local_150[1] = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar14 = (long)AVar16.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_100760858;
  FUN_1000025c4();
  local_150[2] = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar13 = lVar14 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_110[1] = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar15 = (undefined8 *)(lVar13 - extraout_x12);
  AVar9.unknown = param_2;
  _swift_retain();
  SwiftUI::Alignment::get_center(AVar9);
  uVar12 = 0;
  SwiftUI::_FrameLayout::_init((Alignment)0x4045000000000000);
  local_110[0] = local_e8;
  local_114 = (uint)local_e0;
  local_120 = local_d8;
  local_124 = (uint)local_d0;
  local_138[1] = local_c8;
  local_138[0] = lStack_c0;
  puVar5 = &DAT_100613d50;
  _swift_getKeyPath();
  puVar6 = &DAT_10075e310;
  local_b8 = param_2;
  FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
  Observation::ObservationRegistrar::_access(&local_b8,puVar5,puVar6);
  _swift_release();
  bVar11 = (byte)puVar5;
  local_b8 = *(undefined **)(param_2 + _TtC9NotchNook8TrayFile::_nameTruncated);
  uVar1 = *(undefined8 *)((long)(param_2 + _TtC9NotchNook8TrayFile::_nameTruncated) + 8);
  puStack_b0 = (undefined *)uVar1;
  FUN_100009414();
  _swift_bridgeObjectRetain(uVar1);
  puVar5 = PTR___type_metadata_for_Swift_String_100701480;
  TVar7 = SwiftUI::Text::_init();
  SwiftUI::Alignment::get_center((Alignment)TVar7.unknown);
  SwiftUI::_FrameLayout::_init((Alignment)0x404c000000000000);
  local_f0 = bVar11 & 1;
  iVar3 = *(int *)(local_150[0] + 0x14);
  uVar2 = *(undefined4 *)
           PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  local_b8 = TVar7.unknown;
  puStack_b0 = puVar5;
  local_a8 = local_f0;
  uStack_a0 = uVar12;
  RVar4 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  CVar8.unknown = (undefined *)((long)AVar16.unknown + (long)iVar3);
  (**(code **)(*(long *)(CONCAT71(extraout_var,RVar4.value) + -8) + 0x68))
            (CVar8.unknown,uVar2,CONCAT71(extraout_var,RVar4.value));
  auVar17 = NEON_fmov(0x4010000000000000,8);
  *(long *)((long)AVar16.unknown + 8) = auVar17._8_8_;
  *(long *)AVar16.unknown = auVar17._0_8_;
  CVar8 = SwiftUI::Color::get_blue(CVar8);
  lVar10 = lVar14;
  FUN_100025ff4(AVar16.unknown);
  puVar5 = local_150[1];
  *(undefined **)(lVar14 + *(int *)(local_150[1] + 0x34)) = CVar8.unknown;
  *(undefined2 *)(lVar14 + *(int *)(puVar5 + 0x38)) = 0x100;
  FUN_10000908c();
  AVar9 = SwiftUI::Alignment::get_center(AVar16);
  lVar13 = local_110[2];
  FUN_100009848(lVar14,local_110[2],&DAT_10075e5e0);
  iVar3 = *(int *)(local_f8 + 0x24);
  *(undefined8 *)(lVar13 + iVar3) = AVar9.unknown;
  ((undefined8 *)(lVar13 + iVar3))[1] = lVar10;
  FUN_100009848(lVar13,(long)puVar15 + (long)*(int *)(local_150[2] + 0x24),&DAT_10075e5d8);
  puVar15[5] = uStack_90;
  puVar15[4] = local_98;
  puVar15[7] = uStack_80;
  puVar15[6] = local_88;
  puVar15[9] = uStack_70;
  puVar15[8] = local_78;
  uVar12 = uStack_a0;
  puVar5 = local_b8;
  uVar1 = CONCAT71(uStack_a7,local_a8);
  puVar15[1] = puStack_b0;
  *puVar15 = puVar5;
  puVar15[3] = uVar12;
  puVar15[2] = uVar1;
  FUN_10002e2b8(&local_b8);
  FUN_100009a38(lVar13,&DAT_10075e5d8);
  FUN_100009a38(lVar14,&DAT_10075e5e0);
  FUN_1000202dc(&local_b8);
  lVar13 = local_110[1];
  FUN_100009848(puVar15,local_110[1],&DAT_100760858);
  *param_1 = (long)param_2;
  param_1[1] = local_110[0];
  *(char *)(param_1 + 2) = (char)local_114;
  param_1[3] = local_120;
  *(char *)(param_1 + 4) = (char)local_124;
  param_1[5] = local_138[1];
  param_1[6] = local_138[0];
  puVar5 = &DAT_100760860;
  FUN_1000025c4();
  FUN_100009848(lVar13,(long)param_1 + (long)*(int *)(puVar5 + 0x30),&DAT_100760858);
  _swift_retain(param_2);
  FUN_100009a38(puVar15,&DAT_100760858);
  FUN_100009a38(lVar13,&DAT_100760858);
  _swift_release(param_2);
  return;
}

