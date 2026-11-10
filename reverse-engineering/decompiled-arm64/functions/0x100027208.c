// rea decompile_all
// name: FUN_100027208
// address: 0x100027208
// body: available
// range: 0x100027208-0x1000275df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100027208(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,Set param_6,undefined *param_7,undefined8 param_8)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  RoundedCornerStyle RVar6;
  undefined *puVar7;
  undefined *puVar8;
  HorizontalAlignment HVar9;
  Set _all;
  long lVar10;
  Color CVar11;
  undefined7 extraout_var;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long lVar12;
  Color CVar13;
  undefined8 *puVar14;
  long lVar15;
  Alignment AVar16;
  long lVar17;
  undefined8 uVar18;
  double dVar19;
  undefined1 auVar20 [16];
  undefined8 uStack_e0;
  undefined1 auStack_d8 [8];
  undefined8 uStack_d0;
  undefined1 auStack_c8 [8];
  undefined8 auStack_c0 [2];
  undefined *local_b0 [5];
  undefined8 local_88;
  
  local_b0[0] = param_7;
  local_b0[1] = param_6.unknown;
  local_88 = param_1;
  local_b0[4] = (undefined *)SwiftUI::RoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(local_b0[4] + -8) + 0x40));
  lVar5 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar14 = (undefined8 *)((long)local_b0 + lVar5);
  puVar7 = &DAT_10075f688;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  AVar16.unknown = (undefined *)((long)puVar14 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar7 = &DAT_10075f678;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  CVar13.unknown =
       (undefined *)((long)AVar16.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar8 = &DAT_10075f668;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar17 = (long)CVar13.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar8 = &DAT_10075f658;
  FUN_1000025c4();
  local_b0[2] = puVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar12 = lVar17 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  HVar9.unknown = &DAT_10075f640;
  FUN_1000025c4();
  local_b0[3] = HVar9.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(HVar9.unknown + -8) + 0x40));
  lVar15 = lVar12 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  HVar9 = SwiftUI::HorizontalAlignment::get_leading(HVar9);
  *(undefined **)AVar16.unknown = HVar9.unknown;
  *(undefined8 *)((long)AVar16.unknown + 8) = 0x4020000000000000;
  *(undefined1 *)((long)AVar16.unknown + 0x10) = 0;
  puVar8 = &DAT_10075f6f8;
  FUN_1000025c4();
  FUN_1000275e0((long)AVar16.unknown + (long)*(int *)(puVar8 + 0x2c),param_6.unknown,param_7,param_8
               );
  _all = SwiftUI::Edge::Set::get_all(param_6);
  uVar18 = 0x4028000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)_all.unknown);
  puVar8 = &DAT_10075f688;
  FUN_100009848(AVar16.unknown,CVar13.unknown,&DAT_10075f688);
  puVar1 = CVar13.unknown + *(int *)(puVar7 + 0x24);
  *puVar1 = (char)_all.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar18;
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  puVar1[0x28] = 0;
  FUN_100009a38();
  AVar16 = SwiftUI::Alignment::get_leading(AVar16);
  *(undefined **)(lVar15 + -0x10) = AVar16.unknown;
  *(undefined **)(lVar15 + -8) = puVar8;
  *(undefined1 *)(lVar15 + -0x18) = 1;
  *(undefined8 *)(lVar15 + -0x20) = 0;
  *(undefined1 *)(lVar15 + -0x28) = 1;
  *(undefined8 *)(lVar15 + -0x30) = 0;
  FUN_1000bfeb4(lVar17,0,1,0,1,0x7ff0000000000000,0,0,1);
  FUN_100009a38(CVar13.unknown,&DAT_10075f678);
  CVar13 = SwiftUI::Color::get_blue(CVar13);
  lVar10 = 0;
  FUN_100025f54(0,local_b0[0],param_8);
  dVar19 = 0.5;
  if (local_b0[1][*(int *)(lVar10 + 0x24)] == '\0') {
    dVar19 = 0.0;
  }
  CVar11 = SwiftUI::Color::opacity(dVar19,CVar13);
  _swift_release(CVar13.unknown);
  iVar4 = *(int *)(local_b0[4] + 0x14);
  uVar3 = *(undefined4 *)
           PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  RVar6 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,RVar6.value) + -8) + 0x68))
            ((long)puVar14 + (long)iVar4,uVar3,CONCAT71(extraout_var,RVar6.value));
  auVar20 = NEON_fmov(0x4030000000000000,8);
  *(long *)((long)local_b0 + lVar5 + 8) = auVar20._8_8_;
  *puVar14 = auVar20._0_8_;
  puVar2 = (undefined8 *)(lVar12 + *(int *)(local_b0[2] + 0x24));
  puVar7 = &DAT_10075e428;
  FUN_1000025c4();
  FUN_100025ff4(puVar14,(long)puVar2 + (long)*(int *)(puVar7 + 0x34));
  *puVar2 = CVar11.unknown;
  *(undefined2 *)((long)puVar2 + (long)*(int *)(puVar7 + 0x38)) = 0x100;
  FUN_100009848(lVar17,lVar12,&DAT_10075f668);
  FUN_10000908c(puVar14);
  FUN_100009a38(lVar17,&DAT_10075f668);
  FUN_100009848(lVar12,lVar15,&DAT_10075f658);
  *(undefined1 *)(lVar15 + *(int *)(local_b0[3] + 0x24)) = 0;
  FUN_100009a38(lVar12,&DAT_10075f658);
  FUN_1000298a0(lVar15,local_88);
  return;
}

