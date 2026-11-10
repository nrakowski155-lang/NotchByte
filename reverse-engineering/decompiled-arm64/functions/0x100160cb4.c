// rea decompile_all
// name: FUN_100160cb4
// address: 0x100160cb4
// body: available
// range: 0x100160cb4-0x1001612fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100160cb4(undefined8 param_1,undefined *param_2,uint param_3,undefined8 param_4,
                  CGFloat param_5,ShadowStyle param_6)

{
  undefined1 *puVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  RoundedCornerStyle RVar5;
  undefined *puVar6;
  ShadowStyle SVar7;
  Capsule CVar8;
  NSColor *this;
  NSColor *nsColor;
  Color CVar9;
  undefined7 extraout_var;
  Color CVar11;
  Alignment AVar12;
  undefined *puVar13;
  Set SVar14;
  ShadowStyle SVar15;
  ShadowStyle x;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long lVar16;
  long extraout_x8_07;
  long lVar17;
  long extraout_x12;
  long extraout_x12_00;
  long lVar18;
  CGFloat radius;
  code *pcVar19;
  Alignment AVar20;
  long lVar21;
  undefined8 *puVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 in_d3;
  double dVar26;
  undefined *local_110 [4];
  long local_f0;
  undefined *local_e8;
  long local_e0;
  undefined *local_d8;
  long local_d0;
  undefined *local_c8;
  long local_c0;
  long local_b8;
  undefined *local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined *local_98;
  uint local_8c;
  CGFloat CVar10;
  
  puVar6 = &DAT_100769fd0;
  local_a0 = param_1;
  local_8c = param_3;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar17 = (long)local_110 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_a8 = lVar17;
  SVar7 = SwiftUI::ShadowStyle::typeMetadataAccessor();
  local_e0 = *(long *)(SVar7.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e0 + 0x40));
  lVar17 = lVar17 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_c0 = lVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar17 - extraout_x12;
  local_d0 = lVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar17 - extraout_x12_00;
  puVar6 = &DAT_10075fa30;
  FUN_1000025c4();
  local_110[2] = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  puVar22 = (undefined8 *)(lVar17 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar6 = &DAT_100761080;
  FUN_1000025c4();
  local_110[3] = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar21 = (long)puVar22 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_100761088;
  FUN_1000025c4();
  local_c8 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar18 = lVar21 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  CVar8 = SwiftUI::Capsule::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(CVar8.unknown + -8) + 0x40));
  AVar20.unknown = (undefined *)(lVar18 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  puVar6 = &DAT_100769fd8;
  FUN_1000025c4();
  local_e8 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  puVar6 = &DAT_100769fe0;
  local_98 = AVar20.unknown + -(extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  FUN_1000025c4();
  local_d8 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar16 = (long)(AVar20.unknown + -(extraout_x8_05 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_100769fe8;
  local_f0 = lVar16;
  FUN_1000025c4();
  local_b0 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  local_b8 = lVar16 - (extraout_x8_07 + 0xfU & 0xfffffffffffffff0);
  this = (NSColor *)0x0;
  FUN_10004bce4();
  CVar9.unknown = param_2;
  _swift_retain();
  nsColor = (extension_SwiftUI)::__C::NSColor::__allocating_init(this,CVar9);
  FUN_1001bbb6c(0x3fc999999999999a);
  CVar9 = SwiftUI::Color::init(nsColor);
  radius.unknown =
       (undefined *)
       (ulong)*(uint *)
               PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  RVar5 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  CVar10.unknown = (undefined *)CONCAT71(extraout_var,RVar5.value);
  (**(code **)(*(long *)(CVar10.unknown + -8) + 0x68))(AVar20.unknown);
  dVar26 = 1.0;
  if ((local_8c & 1) == 0) {
    dVar26 = 0.0;
  }
  local_110[0] = param_2;
  _swift_retain(param_2);
  CVar11 = SwiftUI::Color::opacity(dVar26,CVar9);
  SwiftUI::ShadowStyle::drop(CVar11,radius,CVar10,param_5,param_6);
  _swift_release(CVar11.unknown);
  lVar16 = local_e0;
  x = SVar7;
  (**(code **)(local_e0 + 0x10))((long)puVar22 + (long)*(int *)(local_110[2] + 0x24),lVar17);
  *puVar22 = param_2;
  SVar15 = SVar7;
  (**(code **)(lVar16 + 8))(lVar17);
  local_110[1] = CVar9.unknown;
  CVar11 = SwiftUI::Color::opacity(dVar26,CVar9);
  lVar17 = local_d0;
  SwiftUI::ShadowStyle::drop(CVar11,(CGFloat)SVar15.unknown,(CGFloat)x.unknown,param_5,param_6);
  _swift_release(CVar11.unknown);
  CVar10.unknown = &DAT_10075fa30;
  FUN_100009848(puVar22,lVar21,&DAT_10075fa30);
  pcVar19 = *(code **)(lVar16 + 0x20);
  SVar15 = SVar7;
  (*pcVar19)(lVar21 + *(int *)(local_110[3] + 0x24),lVar17);
  FUN_100009a38(puVar22);
  CVar9 = SwiftUI::Color::opacity(dVar26,CVar9);
  lVar17 = local_c0;
  uVar24 = 0;
  uVar25 = 0;
  SwiftUI::ShadowStyle::drop(CVar9,CVar10,(CGFloat)SVar15.unknown,param_5,param_6);
  _swift_release(CVar9.unknown);
  FUN_100009848(lVar21,lVar18,&DAT_100761080);
  (*pcVar19)(lVar18 + *(int *)(local_c8 + 0x24),lVar17,SVar7.unknown);
  FUN_100009a38(lVar21,&DAT_100761080);
  puVar3 = local_98;
  FUN_1000dc4d4(AVar20.unknown,local_98);
  puVar13 = local_e8;
  puVar6 = &DAT_100761088;
  FUN_100009848(lVar18,puVar3 + *(int *)(local_e8 + 0x34),&DAT_100761088);
  *(undefined2 *)(puVar3 + *(int *)(puVar13 + 0x38)) = 0x100;
  FUN_100009a38(lVar18);
  FUN_10002e690();
  AVar20 = SwiftUI::Alignment::get_center(AVar20);
  lVar16 = local_f0;
  puVar22 = (undefined8 *)(local_f0 + *(int *)(local_d8 + 0x24));
  puVar13 = puVar6;
  AVar12 = SwiftUI::Alignment::get_center(AVar20);
  *puVar22 = AVar12.unknown;
  puVar22[1] = puVar13;
  puVar13 = &DAT_100769ff0;
  FUN_1000025c4();
  uVar4 = local_8c;
  lVar17 = local_a8;
  puVar3 = local_110[0];
  iVar2 = *(int *)(puVar13 + 0x2c);
  SVar14.unknown = local_110[0];
  FUN_1001612fc(local_a8,0x3fe0000000000000,local_110[0],local_8c);
  SVar14 = SwiftUI::Edge::Set::get_all(SVar14);
  uVar23 = 0x3fe0000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar14.unknown);
  FUN_100009848(lVar17,(long)puVar22 + (long)iVar2,&DAT_100769fd0);
  puVar13 = &DAT_100769ff8;
  FUN_1000025c4();
  puVar1 = (undefined1 *)((long)puVar22 + (long)iVar2 + (long)*(int *)(puVar13 + 0x24));
  *puVar1 = (char)SVar14.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar23;
  *(undefined8 *)(puVar1 + 0x10) = uVar24;
  *(undefined8 *)(puVar1 + 0x18) = uVar25;
  *(undefined8 *)(puVar1 + 0x20) = in_d3;
  puVar1[0x28] = 0;
  FUN_100009a38(lVar17,&DAT_100769fd0);
  puVar13 = &DAT_10076a000;
  FUN_1000025c4();
  iVar2 = *(int *)(puVar13 + 0x24);
  *(undefined8 *)((long)puVar22 + (long)iVar2) = AVar20.unknown;
  ((undefined8 *)((long)puVar22 + (long)iVar2))[1] = puVar6;
  AVar20.unknown = local_98;
  lVar21 = lVar16;
  FUN_100009a74(local_98,lVar16,&DAT_100769fd8);
  AVar20 = SwiftUI::Alignment::get_center(AVar20);
  lVar18 = local_b8;
  lVar17 = local_b8 + *(int *)(local_b0 + 0x24);
  FUN_100161a60(lVar17,puVar3,uVar4);
  puVar6 = &DAT_10076a008;
  FUN_1000025c4();
  puVar22 = (undefined8 *)(lVar17 + *(int *)(puVar6 + 0x24));
  *puVar22 = AVar20.unknown;
  puVar22[1] = lVar21;
  FUN_100009848(lVar16,lVar18,&DAT_100769fe0);
  _swift_release(local_110[1]);
  FUN_100009a38(lVar16,&DAT_100769fe0);
  FUN_100009a74(lVar18,local_a0,&DAT_100769fe8);
  return;
}

