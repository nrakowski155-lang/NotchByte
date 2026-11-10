// rea decompile_all
// name: FUN_1000042cc
// address: 0x1000042cc
// body: available
// range: 0x1000042cc-0x100004ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000048f4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1000042cc(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  RoundedCornerStyle RVar5;
  long lVar6;
  undefined *puVar7;
  ColorResource CVar8;
  Alignment AVar9;
  ColorResource CVar10;
  Color CVar11;
  Color CVar12;
  undefined *puVar13;
  UnitPoint UVar14;
  AnyTransition AVar15;
  undefined *puVar16;
  undefined *puVar17;
  long extraout_x8;
  long lVar18;
  long extraout_x8_00;
  undefined8 *puVar19;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long extraout_x8_07;
  long extraout_x8_08;
  long extraout_x8_09;
  ulong uVar20;
  long extraout_x12;
  long unaff_x20;
  code *pcVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  ColorResource CVar25;
  Alignment AVar26;
  long lVar27;
  Alignment AVar28;
  double dVar29;
  undefined8 uVar30;
  undefined1 auVar31 [16];
  long alStack_190 [2];
  undefined8 *local_180 [7];
  long local_148;
  long local_140;
  long local_138;
  undefined *local_130;
  undefined *local_128;
  long local_120;
  long local_118;
  long local_110;
  undefined *local_108;
  long local_100;
  undefined8 local_d8;
  undefined1 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined *local_b8;
  undefined *local_b0;
  undefined *local_a8;
  undefined *puStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  lVar6 = 0;
  FUN_1000084cc();
  local_100 = *(long *)(lVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = (long)local_180 - (extraout_x12 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_10075e3d8;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar18 = lVar6 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_118 = lVar18;
  local_180[5] = (undefined8 *)SwiftUI::RoundedRectangle::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(undefined8 *)(*(long *)((long)local_180[5] + -8) + 0x40));
  puVar19 = (undefined8 *)(lVar18 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  local_180[6] = puVar19;
  CVar8 = DeveloperToolsSupport::ColorResource::typeMetadataAccessor();
  lVar23 = *(long *)(CVar8.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar23 + 0x40));
  CVar25.unknown = (undefined *)((long)puVar19 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar7 = &DAT_10075e3e0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  AVar28.unknown = CVar25.unknown + -(extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar19 = (undefined8 *)&DAT_10075e3e8;
  FUN_1000025c4();
  local_180[0] = puVar19;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(puVar19[-1] + 0x40));
  lVar27 = (long)AVar28.unknown - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_10075e3f0;
  FUN_1000025c4();
  local_180[1] = (undefined8 *)puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  AVar26.unknown = (undefined *)(lVar27 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0));
  puVar7 = &DAT_10075e3f8;
  FUN_1000025c4();
  local_180[2] = (undefined8 *)puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  puVar7 = &DAT_10075e400;
  local_180[4] = (undefined8 *)(AVar26.unknown + -(extraout_x8_05 + 0xfU & 0xfffffffffffffff0));
  FUN_1000025c4();
  local_180[3] = (undefined8 *)puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar24 = (long)(AVar26.unknown + -(extraout_x8_05 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_10075e408;
  FUN_1000025c4();
  local_128 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar18 = lVar24 - (extraout_x8_07 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_10075e410;
  local_148 = lVar18;
  FUN_1000025c4();
  local_110 = *(long *)(puVar7 + -8);
  local_108 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_110 + 0x40));
  lVar18 = lVar18 - (extraout_x8_08 + 0xfU & 0xfffffffffffffff0);
  AVar9.unknown = &DAT_10075e418;
  local_120 = lVar18;
  FUN_1000025c4();
  local_138 = *(long *)(AVar9.unknown + -8);
  local_130 = AVar9.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_138 + 0x40));
  lVar18 = lVar18 - (extraout_x8_09 + 0xfU & 0xfffffffffffffff0);
  local_140 = lVar18;
  AVar9 = SwiftUI::Alignment::get_center(AVar9);
  *(undefined **)AVar28.unknown = AVar9.unknown;
  *(undefined8 *)((long)AVar28.unknown + 8) = param_3;
  puVar7 = &DAT_10075e420;
  FUN_1000025c4();
  FUN_100004ae8((long)AVar28.unknown + (long)*(int *)(puVar7 + 0x2c));
  if (DAT_100759d38 != -1) {
    _swift_once(&DAT_100759d38,FUN_1001baa4c);
  }
  CVar10 = CVar8;
  FUN_100009074(CVar8.unknown,&DAT_100782d58);
  pcVar21 = *(code **)(lVar23 + 0x10);
  (*pcVar21)(CVar25.unknown,CVar10.unknown,CVar8.unknown);
  CVar11 = SwiftUI::Color::init(CVar25);
  FUN_100009848(AVar28.unknown,lVar27,&DAT_10075e3e0);
  *(undefined **)(lVar27 + *(int *)((long)local_180[0] + 0x24)) = CVar11.unknown;
  FUN_100009a38(AVar28.unknown,&DAT_10075e3e0);
  SwiftUI::Alignment::get_center(AVar28);
  SwiftUI::_FrameLayout::_init((Alignment)0x404e000000000000);
  FUN_100009848(lVar27,AVar26.unknown,&DAT_10075e3e8);
  puVar19 = (undefined8 *)(AVar26.unknown + *(int *)((long)local_180[1] + 0x24));
  puVar19[1] = uStack_90;
  *puVar19 = local_98;
  puVar19[3] = uStack_80;
  puVar19[2] = local_88;
  puVar19[5] = uStack_70;
  puVar19[4] = local_78;
  FUN_100009a38(lVar27,&DAT_10075e3e8);
  (*pcVar21)(CVar25.unknown,CVar10.unknown,CVar8.unknown);
  CVar11 = SwiftUI::Color::init(CVar25);
  dVar29 = 0.1;
  uStack_c0 = 0;
  if (*(char *)(unaff_x20 + 8) == '\0') {
    dVar29 = 0.0;
  }
  CVar12 = SwiftUI::Color::opacity(dVar29,CVar11);
  _swift_release(CVar11.unknown);
  iVar2 = *(int *)((long)local_180[5] + 0x14);
  uVar1 = *(undefined4 *)
           PTR___enum_case_for_SwiftUI_RoundedCornerStyle_continuous_SwiftUI_RoundedCornerStyle_Type___>_SwiftUI_RoundedCornerStyle_1006ffd78
  ;
  RVar5 = SwiftUI::RoundedCornerStyle::typeMetadataAccessor();
  puVar3 = local_180[6];
  lVar23 = CONCAT71((int7)((ulong)CVar12.unknown >> 8),RVar5.value);
  (**(code **)(*(long *)(lVar23 + -8) + 0x68))((long)local_180[6] + (long)iVar2,uVar1,lVar23);
  auVar31 = NEON_fmov(0x4034000000000000,8);
  puVar3[1] = auVar31._8_8_;
  *puVar3 = auVar31._0_8_;
  UVar14.unknown = (undefined *)local_180[4];
  puVar19 = (undefined8 *)((long)local_180[4] + (long)*(int *)((long)local_180[2] + 0x24));
  puVar7 = &DAT_10075e428;
  FUN_1000025c4();
  FUN_100009368(puVar3,(long)puVar19 + (long)*(int *)(puVar7 + 0x34),
                PTR_typeMetadataAccessor_1006ffa50);
  *puVar19 = CVar12.unknown;
  *(undefined2 *)((long)puVar19 + (long)*(int *)(puVar7 + 0x38)) = 0x100;
  puVar7 = &DAT_10075e3f0;
  FUN_100009848(AVar26.unknown,UVar14.unknown,&DAT_10075e3f0);
  FUN_10000908c(puVar3);
  FUN_100009a38();
  AVar9 = SwiftUI::Alignment::get_topTrailing(AVar26);
  lVar27 = local_118;
  lVar23 = lVar24 + *(int *)((long)local_180[3] + 0x24);
  FUN_100005808(local_118);
  FUN_100009848(lVar27,lVar23,&DAT_10075e3d8);
  puVar13 = &DAT_10075e430;
  FUN_1000025c4();
  *(undefined8 *)(lVar23 + *(int *)(puVar13 + 0x24)) = 0x3ff0000000000000;
  FUN_100009a38(lVar27,&DAT_10075e3d8);
  puVar13 = &DAT_10075e438;
  FUN_1000025c4();
  iVar2 = *(int *)(puVar13 + 0x24);
  *(undefined8 *)(lVar23 + iVar2) = AVar9.unknown;
  ((undefined8 *)(lVar23 + iVar2))[1] = puVar7;
  uVar30 = FUN_100009a74(UVar14.unknown,lVar24,&DAT_10075e3f8);
  UVar14 = SwiftUI::UnitPoint::get_center(UVar14);
  local_b8 = (undefined *)0x4038000000000000;
  local_b0 = (undefined *)((ulong)local_b0 & 0xffffffffffffff00);
  local_a8 = (undefined *)uVar30;
  puStack_a0 = (undefined *)uStack_c0;
  UVar14 = SwiftUI::UnitPoint::get_center(UVar14);
  local_d8 = 0x4038000000000000;
  local_d0 = 1;
  local_c8 = uVar30;
  FUN_1000090c8();
  AVar15 = SwiftUI::AnyTransition::_modifier(UVar14.unknown,&local_d8,&DAT_100706380,UVar14.unknown)
  ;
  lVar23 = local_148;
  FUN_100009848(lVar24,local_148,&DAT_10075e400);
  puVar4 = local_128;
  *(undefined **)(lVar23 + *(int *)(local_128 + 0x24)) = AVar15.unknown;
  FUN_100009a38(lVar24,&DAT_10075e400);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(long *)(lVar18 + -0x10) = unaff_x20;
  puVar7 = &DAT_10075e448;
  FUN_1000025c4();
  puVar16 = puVar7;
  FUN_100009110();
  puVar13 = &DAT_10075e4b0;
  FUN_100009b40(&DAT_10075e4b0,&DAT_10075e448,
                PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68);
  lVar18 = local_120;
  (extension_SwiftUI)::SwiftUI::View::_contextMenu();
  FUN_100009a38(lVar23,&DAT_10075e408);
  FUN_100009368(unaff_x20,lVar6,FUN_1000084cc);
  uVar20 = (ulong)*(byte *)(local_100 + 0x50);
  uVar22 = uVar20 + 0x10 & (uVar20 ^ 0xffffffffffffffff);
  puVar17 = &DAT_100703d68;
  _swift_allocObject(&DAT_100703d68,uVar22 + extraout_x12,uVar20 | 7);
  FUN_1000093b0(lVar6,puVar17 + uVar22);
  local_b8 = puVar4;
  local_b0 = puVar7;
  local_a8 = puVar16;
  puStack_a0 = puVar13;
  _swift_getOpaqueTypeConformance2
            (&local_b8,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_contextMenu<A_where_A1:_SwiftUI_View>(menuItems:_()__>_A1)__>_some>>_1007005e8
             ,1);
  puVar7 = local_108;
  lVar6 = local_140;
  (extension_SwiftUI)::SwiftUI::View::_onTapGesture(2);
  _swift_release(puVar17);
  (**(code **)(local_110 + 8))(lVar18,puVar7);
  (**(code **)(local_138 + 0x20))(param_1,lVar6,local_130);
  return;
}

