// rea decompile_all
// name: FUN_1000e6e4c
// address: 0x1000e6e4c
// body: available
// range: 0x1000e6e4c-0x1000e770f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000e6e4c(undefined8 param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  UnitCurve UVar4;
  UnitCurve UVar5;
  CGFloat y;
  Color CVar6;
  CGFloat CVar7;
  CGFloat x;
  ShadowStyle in_x4;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar8;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  UnitCurve UVar9;
  double *unaff_x20;
  UnitCurve UVar10;
  Color CVar11;
  long lVar12;
  code *pcVar13;
  undefined *puVar14;
  UnitCurve UVar15;
  Alignment AVar16;
  UnitCurve UVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined8 uVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double local_1d0 [5];
  double local_1a8;
  long local_1a0;
  double local_198;
  long local_190;
  undefined *local_188;
  long local_180;
  undefined *local_178;
  undefined *local_170;
  long local_168;
  undefined *local_160;
  long local_158;
  long local_150;
  undefined *local_148;
  undefined *local_140;
  undefined8 local_138;
  undefined1 auStack_130 [48];
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  double local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  
  local_138 = param_1;
  local_188 = (undefined *)SwiftUI::ShadowStyle::typeMetadataAccessor();
  local_190 = *(long *)(local_188 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_190 + 0x40));
  lVar8 = (long)local_1d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar14 = &DAT_1007659d8;
  local_1a0 = lVar8;
  FUN_1000025c4();
  local_170 = puVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar14 + -8) + 0x40));
  AVar16.unknown = (undefined *)(lVar8 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar14 = &DAT_1007659e0;
  FUN_1000025c4();
  local_178 = puVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar14 + -8) + 0x40));
  UVar9.unknown = (undefined *)((long)AVar16.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0))
  ;
  puVar14 = &DAT_1007659e8;
  FUN_1000025c4();
  local_160 = puVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar14 + -8) + 0x40));
  lVar8 = (long)UVar9.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar14 = &DAT_1007659f0;
  local_168 = lVar8;
  FUN_1000025c4();
  local_140 = puVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar14 + -8) + 0x40));
  lVar8 = lVar8 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar14 = &DAT_1007659f8;
  local_150 = lVar8;
  FUN_1000025c4();
  local_148 = puVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar14 + -8) + 0x40));
  lVar8 = lVar8 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  local_158 = lVar8;
  UVar4 = SwiftUI::UnitCurve::typeMetadataAccessor();
  lVar12 = *(long *)(UVar4.unknown + -8);
  UVar5 = UVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar8 = lVar8 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  local_180 = lVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar14 = (undefined *)(lVar8 - extraout_x12);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  UVar15.unknown = puVar14 + -extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  UVar17.unknown = (undefined *)(((long)UVar15.unknown - extraout_x12_01) - extraout_x12_02);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  UVar10.unknown = UVar17.unknown + -extraout_x12_03;
  dVar23 = *unaff_x20;
  UVar5 = SwiftUI::UnitCurve::get_linear(UVar5);
  dVar18 = SwiftUI::UnitCurve::value(dVar23,UVar5);
  dVar18 = (double)NEON_fminnm(dVar18 * 0.75 + 0.25,0x3ff0000000000000);
  if (dVar18 <= 0.25) {
    dVar18 = 0.25;
  }
  pcVar13 = *(code **)(lVar12 + 8);
  (*pcVar13)(UVar10.unknown,UVar4.unknown);
  UVar5 = SwiftUI::UnitCurve::get_linear(UVar10);
  dVar19 = SwiftUI::UnitCurve::value(dVar23,UVar5);
  dVar19 = (double)NEON_fminnm(dVar19 * 0.25 + 0.25,0x3fe0000000000000);
  if (dVar19 <= 0.25) {
    dVar19 = 0.25;
  }
  (*pcVar13)(UVar17.unknown,UVar4.unknown);
  UVar5 = SwiftUI::UnitCurve::get_linear(UVar17);
  dVar20 = SwiftUI::UnitCurve::value(dVar23,UVar5);
  dVar21 = (double)NEON_fminnm(dVar20 * 0.35 + 0.25,0x3fe3333333333333);
  (*pcVar13)((long)UVar15.unknown - extraout_x12_01,UVar4.unknown);
  local_198 = unaff_x20[4];
  dVar20 = unaff_x20[3] / local_198;
  UVar5.unknown = &DAT_10075e698;
  local_1a8 = dVar20;
  FUN_1000025c4();
  y.unknown = UVar5.unknown;
  _swift_initStaticObject();
  _swift_initStackObject(UVar5.unknown,auStack_130);
  *(undefined8 *)(UVar5.unknown + 0x18) = 4;
  *(undefined8 *)(UVar5.unknown + 0x10) = 2;
  *(double *)(UVar5.unknown + 0x20) = dVar20;
  dVar24 = unaff_x20[1];
  dVar25 = (double)NEON_fminnm(dVar24,0x402e000000000000);
  UVar10 = SwiftUI::UnitCurve::get_linear(UVar5);
  dVar20 = SwiftUI::UnitCurve::value(dVar25 / 15.0,UVar10);
  uVar22 = NEON_fminnm(dVar20 * 0.3500000000000001 + 1.0,0x3ff599999999999a);
  (*pcVar13)(UVar15.unknown,UVar4.unknown);
  *(undefined8 *)(UVar5.unknown + 0x28) = uVar22;
  SwiftUI::UnitCurve::get_linear(UVar15);
  CVar7.unknown = puVar14;
  FUN_10009680c(UVar5.unknown,1);
  _swift_bridgeObjectRelease(UVar5.unknown);
  UVar5 = UVar4;
  (*pcVar13)(puVar14);
  FUN_1000e7724(&local_100,dVar24);
  CVar11.unknown = (undefined *)unaff_x20[2];
  CVar6 = SwiftUI::Color::opacity(dVar19,CVar11);
  lVar8 = local_1a0;
  SwiftUI::ShadowStyle::drop(CVar6,(CGFloat)UVar5.unknown,CVar7,y,in_x4);
  _swift_release(CVar6.unknown);
  puVar14 = &DAT_100765a00;
  FUN_1000025c4();
  CVar7.unknown = local_188;
  lVar12 = local_190;
  local_1d0[3] = (double)uStack_f0;
  local_1d0[2] = (double)local_f8;
  local_1d0[1] = (double)uStack_e0;
  local_1d0[0] = local_e8;
  x.unknown = local_188;
  (**(code **)(local_190 + 0x10))
            ((undefined *)((long)AVar16.unknown + (long)*(int *)(puVar14 + 0x24)),lVar8);
  *(undefined8 *)AVar16.unknown = local_100;
  dVar20 = local_1d0[2];
  *(double *)((long)AVar16.unknown + 0x20) = local_1d0[1];
  *(double *)((long)AVar16.unknown + 0x18) = local_1d0[0];
  *(double *)((long)AVar16.unknown + 0x10) = local_1d0[3];
  *(double *)((long)AVar16.unknown + 8) = dVar20;
  *(float *)((long)AVar16.unknown + 0x28) = (float)dVar18;
  (**(code **)(lVar12 + 8))(lVar8);
  CVar6 = SwiftUI::Color::opacity(dVar18,CVar11);
  FUN_1000025c4();
  SwiftUI::ShadowStyle::drop(CVar6,CVar7,x,y,in_x4);
  _swift_release(CVar6.unknown);
  CVar6 = SwiftUI::Color::opacity(dVar19,CVar11);
  FUN_1000025c4();
  SwiftUI::ShadowStyle::drop(CVar6,CVar7,x,y,in_x4);
  _swift_release(CVar6.unknown);
  CVar6 = SwiftUI::Color::opacity(dVar21,CVar11);
  FUN_1000025c4();
  SwiftUI::ShadowStyle::drop(CVar6,CVar7,x,y,in_x4);
  _swift_release(CVar6.unknown);
  CVar6 = SwiftUI::Color::opacity(dVar21,CVar11);
  FUN_1000025c4();
  SwiftUI::ShadowStyle::drop(CVar6,CVar7,x,y,in_x4);
  _swift_release(CVar6.unknown);
  CVar6 = SwiftUI::Color::opacity(dVar18,CVar11);
  FUN_1000025c4();
  SwiftUI::ShadowStyle::drop(CVar6,CVar7,x,y,in_x4);
  _swift_release(CVar6.unknown);
  CVar6 = SwiftUI::Color::opacity(dVar18,CVar11);
  FUN_1000025c4();
  SwiftUI::ShadowStyle::drop(CVar6,CVar7,x,y,in_x4);
  _swift_release(CVar6.unknown);
  CVar6 = SwiftUI::Color::opacity(dVar18,CVar11);
  SwiftUI::ShadowStyle::drop(CVar6,CVar7,x,y,in_x4);
  _swift_release(CVar6.unknown);
  puVar14 = local_178;
  FUN_100009848(AVar16.unknown,(undefined *)((long)UVar9.unknown + (long)*(int *)(local_178 + 0x34))
                ,&DAT_1007659d8);
  *(double *)UVar9.unknown = local_1a8;
  *(double *)((long)UVar9.unknown + 8) = dVar23;
  *(undefined1 *)((long)UVar9.unknown + 0x10) = 1;
  *(double *)((long)UVar9.unknown + 0x18) = 1.0;
  *(undefined2 *)((long)UVar9.unknown + (long)*(int *)(puVar14 + 0x38)) = 0x100;
  FUN_100009a38(AVar16.unknown,&DAT_1007659d8);
  SwiftUI::Alignment::get_center(AVar16);
  SwiftUI::_FrameLayout::_init((Alignment)0x0);
  lVar12 = local_168;
  FUN_100009848(UVar9.unknown,local_168,&DAT_1007659e0);
  puVar1 = (undefined8 *)(lVar12 + *(int *)(local_160 + 0x24));
  puVar1[1] = uStack_d0;
  *puVar1 = local_d8;
  puVar1[3] = uStack_c0;
  puVar1[2] = local_c8;
  puVar1[5] = uStack_b0;
  puVar1[4] = local_b8;
  FUN_100009a38(UVar9.unknown,&DAT_1007659e0);
  lVar8 = local_180;
  UVar5 = SwiftUI::UnitCurve::get_linear(UVar9);
  dVar18 = SwiftUI::UnitCurve::value(dVar25 / 15.0,UVar5);
  dVar18 = dVar19 + (1.5 - dVar19) * dVar18;
  dVar23 = 1.5;
  if (dVar19 <= 1.5) {
    dVar23 = dVar19;
  }
  dVar20 = 1.5;
  if (1.5 < dVar19) {
    dVar20 = dVar19;
  }
  if (dVar20 <= dVar18) {
    dVar18 = dVar20;
  }
  if (dVar18 < dVar23) {
    dVar18 = dVar23;
  }
  (*pcVar13)(lVar8,UVar4.unknown);
  lVar3 = local_150;
  FUN_100009848(lVar12,local_150,&DAT_1007659e8);
  iVar2 = *(int *)(local_140 + 0x24);
  *(double *)(lVar3 + iVar2) = dVar18;
  *(undefined1 *)((double *)(lVar3 + iVar2) + 1) = 0;
  FUN_100009a38(lVar12,&DAT_1007659e8);
  lVar8 = local_158;
  FUN_100009848(lVar3,local_158,&DAT_1007659f0);
  *(undefined8 *)(lVar8 + *(int *)(local_148 + 0x24)) = 0x3ff0000000000000;
  FUN_100009a38(lVar3,&DAT_1007659f0);
  FUN_1000e79b8(lVar8,local_138);
  return;
}

