// rea decompile_all
// name: FUN_1001612fc
// address: 0x1001612fc
// body: available
// range: 0x1001612fc-0x100161a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100161650 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1001612fc(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  BlendMode BVar3;
  RoundedCornerStyle RVar4;
  Capsule CVar6;
  undefined *puVar8;
  Color CVar9;
  Gradient GVar10;
  Alignment AVar11;
  code *pcVar12;
  Alignment AVar13;
  UnitPoint UVar14;
  long lVar15;
  UnitPoint UVar16;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  undefined *puVar17;
  long lVar18;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  long lVar19;
  long lVar20;
  long lVar21;
  code *pcVar22;
  UnitPoint UVar23;
  long lVar24;
  code *pcVar25;
  undefined4 uVar26;
  code *local_1c0 [6];
  undefined4 local_18c;
  undefined *local_188;
  long local_180;
  undefined *local_178;
  long local_170;
  long local_168;
  long local_160;
  long local_158;
  long local_150;
  long local_148;
  undefined *local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  long lVar5;
  long lVar7;
  
  local_188 = (undefined *)CONCAT44(local_188._4_4_,param_4);
  local_150 = param_1;
  BVar3 = SwiftUI::BlendMode::typeMetadataAccessor();
  lVar5 = CONCAT71((int7)((ulong)param_3 >> 8),BVar3.value);
  local_180 = *(long *)(lVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_180 + 0x40));
  lVar19 = (long)local_1c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  CVar6 = SwiftUI::Capsule::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(CVar6.unknown + -8) + 0x40));
  puVar17 = (undefined *)(lVar19 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  local_178 = puVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar21 = (long)puVar17 - extraout_x12;
  puVar17 = &DAT_10076a028;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar17 + -8) + 0x40));
  lVar24 = lVar21 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar20 = lVar24 - extraout_x12_00;
  puVar17 = &DAT_10076a030;
  FUN_1000025c4();
  local_140 = puVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar17 + -8) + 0x40));
  lVar18 = lVar20 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_158 = lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar18 - extraout_x12_01;
  local_160 = lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar18 - extraout_x12_02;
  local_170 = lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar18 - extraout_x12_03;
  local_168 = lVar18;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar18 - extraout_x12_04;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_148 = lVar18 - extraout_x12_05;
  uVar26 = *(undefined4 *)
            PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  local_18c = uVar26;
  RVar4 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  lVar7 = CONCAT71((int7)((ulong)puVar17 >> 8),RVar4.value);
  local_1c0[5] = *(code **)(*(long *)(lVar7 + -8) + 0x68);
  (*local_1c0[5])(lVar21,uVar26,lVar7);
  puVar17 = &DAT_10075e7b0;
  FUN_1000025c4();
  UVar16.unknown = (undefined *)0x7;
  local_1c0[4] = (code *)puVar17;
  _swift_allocObject();
  local_1c0[3] = (code *)0x4;
  local_1c0[2] = (code *)0x2;
  *(undefined8 *)(puVar17 + 0x18) = 4;
  *(undefined8 *)(puVar17 + 0x10) = 2;
  UVar23.unknown = (undefined *)0x344234423442;
  puVar8 = UVar23.unknown;
  FUN_1001c0330(0x344234423442,0xe600000000000000);
  *(undefined **)(puVar17 + 0x20) = puVar8;
  UVar14.unknown = (undefined *)0xe600000000000000;
  FUN_1001c0330();
  CVar9 = SwiftUI::Color::opacity(0.0,UVar23.unknown);
  _swift_release();
  *(undefined **)(puVar17 + 0x28) = CVar9.unknown;
  UVar23 = SwiftUI::UnitPoint::get_bottom(UVar23);
  SwiftUI::UnitPoint::get_top(UVar23);
  GVar10 = SwiftUI::Gradient::init();
  SwiftUI::LinearGradient::init(GVar10,UVar14,UVar16);
  uVar26 = 0x3f800000;
  if (((ulong)local_188 & 1) == 0) {
    uVar26 = 0;
  }
  SwiftUI::StrokeStyle::init
            (&local_110,param_2,0x4024000000000000,0,GVar10.unknown,0,
             PTR___swiftEmptyArrayStorage_1007028e8);
  lVar15 = lVar20;
  FUN_1000dc4d4(lVar21);
  puVar17 = &DAT_10076a038;
  FUN_1000025c4();
  puVar1 = (undefined8 *)(lVar20 + *(int *)(puVar17 + 0x24));
  local_188 = puVar17;
  puVar1[1] = uStack_108;
  *puVar1 = local_110;
  puVar1[3] = uStack_f8;
  puVar1[2] = uStack_100;
  puVar1[4] = local_f0;
  AVar13.unknown = &DAT_10076a040;
  FUN_1000025c4();
  puVar1 = (undefined8 *)(lVar20 + *(int *)(AVar13.unknown + 0x34));
  *puVar1 = local_138;
  puVar1[4] = uStack_118;
  puVar1[3] = local_120;
  puVar1[2] = uStack_128;
  puVar1[1] = local_130;
  *(undefined4 *)(puVar1 + 5) = uVar26;
  *(undefined2 *)(lVar20 + *(int *)(AVar13.unknown + 0x38)) = 0x100;
  AVar11 = SwiftUI::Alignment::get_center(AVar13);
  puVar17 = &DAT_10076a048;
  FUN_1000025c4();
  iVar2 = *(int *)(puVar17 + 0x24);
  local_1c0[1] = (code *)puVar17;
  *(undefined8 *)(lVar20 + iVar2) = AVar11.unknown;
  ((undefined8 *)(lVar20 + iVar2))[1] = lVar15;
  FUN_10002e690(lVar21);
  lVar21 = local_180;
  local_1c0[0] = *(code **)(local_180 + 0x68);
  (*local_1c0[0])(lVar19,*(undefined4 *)
                          PTR___enum_case_for_SwiftUI_BlendMode_plusDarker_SwiftUI_BlendMode_Type___>_SwiftUI_BlendMode_100700dc0
                  ,lVar5);
  pcVar25 = *(code **)(lVar21 + 0x10);
  (*pcVar25)(lVar18 + *(int *)(local_140 + 0x24),lVar19,lVar5);
  FUN_100009848(lVar20,lVar18,&DAT_10076a028);
  pcVar22 = *(code **)(lVar21 + 8);
  (*pcVar22)(lVar19,lVar5);
  FUN_100009a38(lVar20,&DAT_10076a028);
  FUN_100009a74(lVar18,local_148,&DAT_10076a030);
  puVar17 = local_178;
  (*local_1c0[5])(local_178,local_18c,lVar7);
  UVar16.unknown = (undefined *)0x7;
  pcVar12 = local_1c0[4];
  _swift_allocObject(local_1c0[4],0x30);
  *(code **)(pcVar12 + 0x18) = local_1c0[3];
  *(code **)(pcVar12 + 0x10) = local_1c0[2];
  UVar23.unknown = (undefined *)0x443344334433;
  puVar8 = UVar23.unknown;
  FUN_1001c0330(0x443344334433,0xe600000000000000);
  *(undefined **)(pcVar12 + 0x20) = puVar8;
  UVar14.unknown = (undefined *)0xe600000000000000;
  FUN_1001c0330();
  CVar9 = SwiftUI::Color::opacity(0.0,UVar23.unknown);
  _swift_release();
  *(undefined **)(pcVar12 + 0x28) = CVar9.unknown;
  UVar23 = SwiftUI::UnitPoint::get_top(UVar23);
  SwiftUI::UnitPoint::get_bottom(UVar23);
  GVar10 = SwiftUI::Gradient::init();
  SwiftUI::LinearGradient::init(GVar10,UVar14,UVar16);
  SwiftUI::StrokeStyle::init
            (&local_c0,param_2,0x4024000000000000,0,GVar10.unknown,0,
             PTR___swiftEmptyArrayStorage_1007028e8);
  AVar11.unknown = puVar17;
  lVar7 = lVar24;
  FUN_1000dc4d4();
  puVar1 = (undefined8 *)(lVar24 + *(int *)(local_188 + 0x24));
  puVar1[1] = uStack_b8;
  *puVar1 = local_c0;
  puVar1[3] = uStack_a8;
  puVar1[2] = uStack_b0;
  puVar1[4] = local_a0;
  puVar1 = (undefined8 *)(lVar24 + *(int *)(AVar13.unknown + 0x34));
  *puVar1 = local_e8;
  puVar1[4] = uStack_c8;
  puVar1[3] = uStack_d0;
  puVar1[2] = uStack_d8;
  puVar1[1] = local_e0;
  *(undefined4 *)(puVar1 + 5) = uVar26;
  *(undefined2 *)(lVar24 + *(int *)(AVar13.unknown + 0x38)) = 0x100;
  AVar13 = SwiftUI::Alignment::get_center(AVar11);
  iVar2 = *(int *)(local_1c0[1] + 0x24);
  *(undefined8 *)(lVar24 + iVar2) = AVar13.unknown;
  ((undefined8 *)(lVar24 + iVar2))[1] = lVar7;
  FUN_10002e690(puVar17);
  (*local_1c0[0])(lVar19,*(undefined4 *)
                          PTR___enum_case_for_SwiftUI_BlendMode_plusLighter_SwiftUI_BlendMode_Type___>_SwiftUI_BlendMode_100700dc8
                  ,lVar5);
  lVar7 = local_170;
  (*pcVar25)(local_170 + *(int *)(local_140 + 0x24),lVar19,lVar5);
  FUN_100009848(lVar24,lVar7,&DAT_10076a028);
  (*pcVar22)(lVar19,lVar5);
  FUN_100009a38(lVar24,&DAT_10076a028);
  lVar5 = local_168;
  FUN_100009a74(lVar7,local_168,&DAT_10076a030);
  lVar20 = local_148;
  lVar7 = local_160;
  FUN_100009848(local_148,local_160,&DAT_10076a030);
  lVar18 = local_158;
  FUN_100009848(lVar5,local_158,&DAT_10076a030);
  lVar19 = local_150;
  FUN_100009848(lVar7,local_150,&DAT_10076a030);
  puVar17 = &DAT_10076a050;
  FUN_1000025c4();
  FUN_100009848(lVar18,lVar19 + *(int *)(puVar17 + 0x30),&DAT_10076a030);
  FUN_100009a38(lVar5,&DAT_10076a030);
  FUN_100009a38(lVar20,&DAT_10076a030);
  FUN_100009a38(lVar18,&DAT_10076a030);
  FUN_100009a38(lVar7,&DAT_10076a030);
  return;
}

