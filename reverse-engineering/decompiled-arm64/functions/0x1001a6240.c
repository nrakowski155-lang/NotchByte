// rea decompile_all
// name: FUN_1001a6240
// address: 0x1001a6240
// body: available
// range: 0x1001a6240-0x1001a674f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001a6240(undefined8 param_1)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  ColorResource CVar4;
  RoundedCornerStyle RVar5;
  bool bVar6;
  Capsule CVar7;
  Label LVar8;
  undefined *puVar9;
  ButtonStyleConfiguration BVar10;
  Label LVar11;
  Set SVar12;
  undefined7 extraout_var;
  undefined *puVar13;
  UnitPoint UVar14;
  long extraout_x8;
  long extraout_x8_00;
  long lVar15;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long extraout_x8_07;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  Color CVar19;
  long lVar20;
  Animation AVar21;
  ButtonStyleConfiguration BVar22;
  ButtonStyleConfiguration BVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined *local_e0 [3];
  long local_c8;
  undefined *local_c0;
  undefined *local_b8;
  long local_b0;
  undefined *local_a8;
  ColorResource local_a0;
  long local_98;
  undefined *local_90;
  undefined8 local_88;
  undefined7 extraout_var_00;
  
  local_88 = param_1;
  local_90 = (undefined *)DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  local_98 = *(long *)(local_90 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_98 + 0x40));
  puVar9 = (undefined *)((long)local_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  local_a0.unknown = puVar9;
  CVar7 = SwiftUI::Capsule::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(CVar7.unknown + -8) + 0x40));
  lVar15 = (long)puVar9 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_c8 = lVar15;
  LVar8 = SwiftUI::ButtonStyleConfiguration::Label::typeMetadataAccessor();
  lVar17 = *(long *)(LVar8.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar17 + 0x40));
  CVar19.unknown = (undefined *)(lVar15 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar9 = &DAT_10076b990;
  FUN_1000025c4();
  local_e0[0] = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  BVar23.unknown = CVar19.unknown + -(extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar9 = &DAT_10076b998;
  FUN_1000025c4();
  local_e0[1] = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar18 = (long)BVar23.unknown - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar9 = &DAT_10076b9a0;
  FUN_1000025c4();
  local_e0[2] = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  BVar22.unknown = (undefined *)(lVar18 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  puVar9 = &DAT_10076b9a8;
  FUN_1000025c4();
  local_c0 = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  AVar21.unknown = BVar22.unknown + -(extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  puVar9 = &DAT_10076b9b0;
  FUN_1000025c4();
  local_b8 = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar20 = (long)AVar21.unknown - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  BVar10.unknown = &DAT_10076b9b8;
  FUN_1000025c4();
  local_a8 = BVar10.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(BVar10.unknown + -8) + 0x40));
  local_b0 = lVar20 - (extraout_x8_07 + 0xfU & 0xfffffffffffffff0);
  LVar11 = SwiftUI::ButtonStyleConfiguration::get_label(BVar10);
  SVar12 = SwiftUI::Edge::Set::get_all(LVar11.unknown);
  (**(code **)(lVar17 + 0x10))(BVar23.unknown,CVar19.unknown,LVar8.unknown);
  puVar1 = BVar23.unknown + *(int *)(local_e0[0] + 0x24);
  *puVar1 = (char)SVar12.unknown;
  *(undefined8 *)(puVar1 + 0x10) = 0x4030000000000000;
  *(undefined8 *)(puVar1 + 8) = 0x4020000000000000;
  *(undefined8 *)(puVar1 + 0x20) = 0x4030000000000000;
  *(undefined8 *)(puVar1 + 0x18) = 0x4020000000000000;
  puVar1[0x28] = 0;
  (**(code **)(lVar17 + 8))(CVar19.unknown,LVar8.unknown);
  CVar19 = SwiftUI::Color::get_blue(CVar19);
  uVar3 = *(undefined4 *)
           PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  RVar5 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  lVar15 = local_c8;
  (**(code **)(*(long *)(CONCAT71(extraout_var,RVar5.value) + -8) + 0x68))
            (local_c8,uVar3,CONCAT71(extraout_var,RVar5.value));
  puVar2 = (undefined8 *)(lVar18 + *(int *)(local_e0[1] + 0x24));
  puVar9 = &DAT_100763b40;
  FUN_1000025c4();
  FUN_1000dc4d4(lVar15,(long)puVar2 + (long)*(int *)(puVar9 + 0x34));
  *puVar2 = CVar19.unknown;
  *(undefined2 *)((long)puVar2 + (long)*(int *)(puVar9 + 0x38)) = 0x100;
  FUN_100009848(BVar23.unknown,lVar18,&DAT_10076b990);
  FUN_10002e690(lVar15);
  FUN_100009a38(BVar23.unknown,&DAT_10076b990);
  bVar6 = SwiftUI::ButtonStyleConfiguration::get_isPressed(BVar23);
  uVar24 = 0xbfb999999999999a;
  if (!bVar6) {
    uVar24 = 0;
  }
  FUN_100009848(lVar18,BVar22.unknown,&DAT_10076b998);
  *(undefined8 *)(BVar22.unknown + *(int *)(local_e0[2] + 0x24)) = uVar24;
  FUN_100009a38(lVar18,&DAT_10076b998);
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  puVar9 = local_90;
  puVar13 = local_90;
  FUN_100009074(local_90,&DAT_100782d58);
  CVar4.unknown = local_a0.unknown;
  (**(code **)(local_98 + 0x10))(local_a0.unknown,puVar13,puVar9);
  CVar19 = SwiftUI::Color::init(CVar4);
  FUN_100009848(BVar22.unknown,AVar21.unknown,&DAT_10076b9a0);
  *(undefined **)(AVar21.unknown + *(int *)(local_c0 + 0x24)) = CVar19.unknown;
  FUN_100009a38(BVar22.unknown,&DAT_10076b9a0);
  UVar14.unknown._0_1_ = SwiftUI::ButtonStyleConfiguration::get_isPressed(BVar22);
  UVar14.unknown._1_7_ = extraout_var_00;
  uVar16 = 0x3fee666666666666;
  uVar25 = 0x3ff0000000000000;
  uVar24 = uVar16;
  if (!UVar14.unknown._0_1_) {
    uVar24 = 0x3ff0000000000000;
  }
  SwiftUI::UnitPoint::get_center(UVar14);
  FUN_100009848(AVar21.unknown,lVar20,&DAT_10076b9a8);
  puVar2 = (undefined8 *)(lVar20 + *(int *)(local_b8 + 0x24));
  *puVar2 = uVar24;
  puVar2[1] = uVar24;
  puVar2[2] = uVar16;
  puVar2[3] = uVar25;
  FUN_100009a38(AVar21.unknown,&DAT_10076b9a8);
  AVar21 = SwiftUI::Animation::spring(0.35,0.5,0.0,AVar21);
  bVar6 = SwiftUI::ButtonStyleConfiguration::get_isPressed((ButtonStyleConfiguration)AVar21.unknown)
  ;
  lVar15 = local_b0;
  FUN_100009848(lVar20,local_b0,&DAT_10076b9b0);
  puVar2 = (undefined8 *)(lVar15 + *(int *)(local_a8 + 0x24));
  *puVar2 = AVar21.unknown;
  *(bool *)(puVar2 + 1) = bVar6;
  FUN_100009a38(lVar20,&DAT_10076b9b0);
  FUN_1001a6754(lVar15,local_88);
  return;
}

