// rea decompile_all
// name: FUN_1000e3cd4
// address: 0x1000e3cd4
// body: available
// range: 0x1000e3cd4-0x1000e44df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_1000e3cd4(undefined8 param_1,Alignment param_2,undefined *param_3)

{
  _CocoaArrayWrapper _Var1;
  int iVar2;
  long lVar3;
  undefined *puVar4;
  ScrollBounceBehavior SVar5;
  undefined *puVar6;
  Set SVar7;
  ScrollBounceBehavior SVar8;
  Set SVar9;
  Set SVar10;
  HorizontalAlignment HVar11;
  Alignment AVar12;
  long extraout_x8;
  long extraout_x8_00;
  undefined *puVar13;
  long lVar14;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  ulong uVar15;
  long lVar16;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x13;
  undefined8 extraout_x14;
  code *pcVar17;
  undefined8 *puVar18;
  ulong uVar19;
  UnitCurve UVar20;
  ulong uVar21;
  undefined *puVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  undefined8 uStack_270;
  undefined1 auStack_268 [8];
  undefined8 uStack_260;
  undefined8 auStack_258 [3];
  undefined8 *apuStack_240 [2];
  undefined8 local_230;
  undefined *local_228 [2];
  long local_218 [2];
  undefined *local_208;
  long local_200 [2];
  undefined *local_1f0;
  ScrollBounceBehavior local_1e8;
  long local_1e0 [2];
  undefined *local_1d0;
  long local_1c8 [2];
  undefined *local_1b8 [6];
  undefined *local_188 [2];
  undefined1 uStack_178;
  undefined7 uStack_177;
  undefined1 local_170;
  undefined7 uStack_16f;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined1 local_158;
  undefined7 uStack_157;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  code *local_c0;
  undefined *puStack_b8;
  undefined1 local_b0;
  undefined *local_a8;
  undefined8 local_a0;
  undefined1 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_78;
  undefined8 local_70;
  
  puVar13 = &DAT_100765758;
  local_208 = param_3;
  local_1b8[3] = (undefined *)param_1;
  FUN_1000025c4();
  local_1b8[2] = puVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar13 + -8) + 0x40));
  lVar3 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar18 = (undefined8 *)((long)apuStack_240 + lVar3);
  SVar5 = SwiftUI::ScrollBounceBehavior::typeMetadataAccessor();
  local_1e0[0] = *(long *)(SVar5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_1e0[0] + 0x40));
  puVar13 = (undefined *)((long)puVar18 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  local_1e8.unknown = puVar13;
  local_1f0 = (undefined *)SwiftUI::UnitCurve::typeMetadataAccessor();
  local_1c8[1] = *(long *)(local_1f0 + -8);
  lVar26 = *(long *)(local_1c8[1] + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = (long)puVar13 - (lVar26 + 0xfU & 0xfffffffffffffff0);
  local_1e0[1] = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12;
  local_200[0] = lVar14;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar14 = lVar14 - extraout_x12_00;
  puVar13 = &DAT_100765760;
  local_1c8[0] = lVar14;
  FUN_1000025c4();
  lVar23 = *(long *)(puVar13 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar23 + 0x40));
  UVar20.unknown = (undefined *)(lVar14 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar6 = &DAT_100765768;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  puVar22 = &DAT_100765770;
  local_1d0 = UVar20.unknown + -(extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  FUN_1000025c4();
  local_1b8[0] = puVar22;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar22 + -8) + 0x40));
  lVar14 = (long)(UVar20.unknown + -(extraout_x8_02 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  HVar11.unknown = &DAT_100765778;
  local_200[1] = lVar14;
  FUN_1000025c4();
  local_1b8[1] = HVar11.unknown;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(HVar11.unknown + -8) + 0x40));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar16 = (lVar14 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0)) - extraout_x12_01;
                    /* WARNING: Load size is inaccurate */
  puVar22 = *param_2.unknown;
  lVar14 = local_218[0];
  if (puVar22 != (undefined *)0x0) {
    local_228[1] = (undefined *)extraout_x14;
    local_218[1] = extraout_x13;
    if ((ulong)puVar22 >> 0x3e == 0) {
                    /* WARNING: Load size is inaccurate */
      SVar7.unknown = ((undefined *)((ulong)puVar22 & 0xffffffffffffff8))[0x10];
      local_218[0] = lVar16;
    }
    else {
      _Var1.unknown = puVar22;
      if (-1 < (long)puVar22) {
        _Var1.unknown = (undefined *)((ulong)puVar22 & 0xffffffffffffff8);
      }
      local_218[0] = lVar16;
      SVar7.unknown = (undefined *)Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
      lVar14 = local_218[0];
    }
    HVar11.unknown = (undefined *)0x0;
    if (SVar7.unknown != (undefined *)0x0) {
      apuStack_240[1] = puVar18;
      local_228[0] = SVar5.unknown;
      SVar7 = SwiftUI::Axis::Set::get_vertical(SVar7);
      local_230 = (undefined *)CONCAT44(local_230._4_4_,(int)SVar7.unknown);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      puVar4 = local_208;
      *(undefined **)(lVar16 + -0x20) = puVar22;
      *(undefined **)(lVar16 + -0x18) = puVar4;
      *(undefined **)(lVar16 + -0x10) = param_2.unknown;
      FUN_1000025c4(&DAT_1007657c8);
      FUN_100009990(&DAT_1007657d0,&DAT_1007657c8,FUN_1000e530c,
                    PTR___protocol_witness_table_for_SwiftUI__OffsetEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ff7c8
                   );
      SwiftUI::ScrollView::_init((Set)(local_230 & 0xffffffff),false);
      puVar22 = local_1d0;
      (**(code **)(lVar23 + 0x10))(local_1d0,UVar20.unknown,puVar13);
      iVar2 = *(int *)(puVar6 + 0x24);
      *(undefined8 *)(puVar22 + iVar2) = 0x69566c6c6f726353;
      *(undefined8 *)((long)(puVar22 + iVar2) + 8) = 0xea00000000007765;
      (**(code **)(lVar23 + 8))();
      lVar14 = local_1c8[0];
      UVar20 = SwiftUI::UnitCurve::get_easeInOut(UVar20);
      local_208 = (undefined *)SwiftUI::Alignment::get_center(UVar20.unknown);
      lVar16 = local_1c8[1];
      puVar6 = local_1f0;
      lVar3 = local_200[0];
      pcVar17 = *(code **)(local_1c8[1] + 0x10);
      local_230 = puVar13;
      (*pcVar17)(local_200[0],lVar14,local_1f0);
      (*pcVar17)(local_1e0[1],lVar14,puVar6);
      uVar15 = (ulong)*(byte *)(lVar16 + 0x50);
      uVar21 = uVar15 + 0x11 & (uVar15 ^ 0xffffffffffffffff);
      lVar26 = lVar26 + 7;
      uVar19 = lVar26 + uVar21 & 0xfffffffffffffff8;
      uVar24 = uVar15 + uVar19 + 8 & (uVar15 ^ 0xffffffffffffffff);
      uVar25 = lVar26 + uVar24 & 0xfffffffffffffff8;
      puVar13 = &DAT_10070da88;
      _swift_allocObject(&DAT_10070da88,uVar25 + 8,uVar15 | 7);
      puVar13[0x10] = 1;
      pcVar17 = *(code **)(lVar16 + 0x20);
      (*pcVar17)(puVar13 + uVar21,lVar3,puVar6);
      *(undefined8 *)(puVar13 + uVar19) = 0x4030000000000000;
      (*pcVar17)(puVar13 + uVar24,local_1e0[1],puVar6);
      *(undefined8 *)(puVar13 + uVar25) = 0x4030000000000000;
      local_c0 = FUN_10001b57c;
      local_b0 = 0;
      puStack_b8 = puVar13;
      FUN_1000025c4(&DAT_10075ef00);
      FUN_100009b40(&DAT_10075eef8,&DAT_10075ef00,
                    PTR_SwiftUI__SwiftUI__GeometryReader<undefined>_>SwiftUI__View_1006ff870);
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init
                ((Storage)((char)&stack0xfffffffffffffff0 + 0x50));
      SVar8.unknown = local_1d0;
      lVar26 = local_200[1];
      FUN_100009848(local_1d0,local_200[1],&DAT_100765768);
      puVar13 = local_1b8[0];
      puVar18 = (undefined8 *)(lVar26 + *(int *)(local_1b8[0] + 0x24));
      *puVar18 = local_208;
      puVar18[1] = local_230;
      puVar18[2] = local_188[0];
      puVar18[3] = local_188[1];
      *(undefined1 *)(puVar18 + 4) = uStack_178;
      (**(code **)(local_1c8[1] + 8))(local_1c8[0],puVar6);
      FUN_100009a38(SVar8.unknown,&DAT_100765768);
      SVar5.unknown = local_1e8.unknown;
      SVar8 = SwiftUI::ScrollBounceBehavior::get_basedOnSize(SVar8);
      SVar9 = SwiftUI::Axis::Set::get_vertical(SVar8.unknown);
      SVar7 = SwiftUI::Axis::Set::init(0);
      SVar10 = SwiftUI::Axis::Set::init((byte)SVar7.unknown);
      SVar10 = SwiftUI::Axis::Set::init((byte)SVar10.unknown & (byte)SVar9.unknown);
      if (((uint)SVar10.unknown & 0xff) != ((uint)SVar9.unknown & 0xff)) {
        SVar10 = SwiftUI::Axis::Set::init((byte)SVar7.unknown | (byte)SVar9.unknown);
        SVar7 = SVar10;
      }
      FUN_1000e5150();
      (extension_SwiftUI)::SwiftUI::View::_scrollBounceBehavior(SVar5,SVar7);
      (**(code **)(local_1e0[0] + 8))(SVar5.unknown,local_228[0]);
      FUN_100009a38(lVar26,&DAT_100765770);
      puVar6 = local_1b8[1];
      lVar26 = local_218[0];
      (**(code **)(local_218[1] + 0x20))(local_218[0],local_228[1],local_1b8[1]);
      puVar18 = apuStack_240[1];
      (**(code **)(local_218[1] + 0x10))(apuStack_240[1],lVar26,puVar6);
      _swift_storeEnumTagMultiPayload(puVar18,local_1b8[2],0);
      FUN_1000025c4(&DAT_100765780);
      local_188[0] = puVar13;
      local_188[1] = SVar10.unknown;
      _swift_getOpaqueTypeConformance2
                (local_188,
                 PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_scrollBounceBehavior(_:_SwiftUI_ScrollBounceBehavior,axes:_SwiftUI_Axis_Set)__>_some>>_1007006f0
                 ,1);
      FUN_100009990(&DAT_1007657a0,&DAT_100765780,FUN_1000e5278,
                    PTR___protocol_witness_table_for_SwiftUI__FlexFrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ffad0
                   );
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar18);
      (**(code **)(local_218[1] + 8))(lVar26,puVar6);
      return;
    }
  }
  local_218[0] = lVar14;
  HVar11 = SwiftUI::HorizontalAlignment::get_center(HVar11);
  local_c0 = (code *)CONCAT71(local_c0._1_7_,1);
  FUN_1000e4b20(local_188);
  local_a8 = local_188[0];
  local_188[0] = (undefined *)CONCAT71(local_188[0]._1_7_,local_170);
  puStack_b8 = (undefined *)0x0;
  local_b0 = local_c0._0_1_;
  local_a0 = local_188[1];
  local_90 = local_170;
  uStack_80 = uStack_160;
  local_88 = local_168;
  local_78 = local_158;
  local_70 = 0x3fe0000000000000;
  local_c0 = (code *)HVar11;
  AVar12 = SwiftUI::Alignment::get_center(param_2);
  *(undefined **)(lVar16 + -0x10) = AVar12.unknown;
  *(undefined **)(lVar16 + -8) = param_3;
  *(undefined1 *)(lVar16 + -0x18) = 0;
  *(undefined8 *)(lVar16 + -0x20) = 0x7ff0000000000000;
  *(undefined1 *)(lVar16 + -0x28) = 1;
  *(undefined8 *)(lVar16 + -0x30) = 0;
  FUN_1000c1288(local_188,0,1,0,1,0x7ff0000000000000,0,0,1);
  FUN_1000e50ec(&local_c0);
  *(undefined8 *)((long)local_1b8 + lVar3 + 0x20) = uStack_e0;
  *(undefined8 *)((long)local_1b8 + lVar3 + 0x18) = local_e8;
  *(undefined8 *)((long)local_188 + lVar3) = uStack_d0;
  *(undefined8 *)((long)local_1b8 + lVar3 + 0x28) = local_d8;
  *(undefined8 *)((long)local_188 + lVar3 + 8) = local_c8;
  *(undefined8 *)((long)local_1e0 + lVar3 + 8) = uStack_120;
  *(undefined8 *)((long)local_1e0 + lVar3) = local_128;
  *(undefined8 *)((long)local_1c8 + lVar3) = uStack_110;
  *(undefined8 *)((long)&local_1d0 + lVar3) = local_118;
  *(undefined8 *)((long)local_1c8 + lVar3 + 0x10) = uStack_100;
  *(undefined8 *)((long)local_1c8 + lVar3 + 8) = local_108;
  *(undefined8 *)((long)local_1b8 + lVar3 + 0x10) = uStack_f0;
  *(undefined8 *)((long)local_1b8 + lVar3 + 8) = local_f8;
  *(undefined8 *)((long)local_218 + lVar3) = uStack_160;
  *(undefined8 *)((long)local_228 + lVar3 + 8) = local_168;
  *(undefined8 *)((long)&local_208 + lVar3) = uStack_150;
  *(ulong *)((long)local_218 + lVar3 + 8) = CONCAT71(uStack_157,local_158);
  *(undefined8 *)((long)local_200 + lVar3 + 8) = uStack_140;
  *(undefined8 *)((long)local_200 + lVar3) = local_148;
  *(undefined8 *)((long)&local_1e8 + lVar3) = uStack_130;
  *(undefined8 *)((long)&local_1f0 + lVar3) = local_138;
  puVar13 = local_188[0];
  *(undefined **)((long)apuStack_240 + lVar3 + 8) = local_188[1];
  *puVar18 = puVar13;
  *(ulong *)((long)local_228 + lVar3) = CONCAT71(uStack_16f,local_170);
  *(ulong *)((long)&local_230 + lVar3) = CONCAT71(uStack_177,uStack_178);
  _swift_storeEnumTagMultiPayload(puVar18,local_1b8[2],1);
  puVar13 = &DAT_100765780;
  FUN_1000025c4();
  FUN_1000e5150();
  local_1b8[4] = local_1b8[0];
  local_1b8[5] = puVar13;
  _swift_getOpaqueTypeConformance2
            (local_1b8 + 4,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_scrollBounceBehavior(_:_SwiftUI_ScrollBounceBehavior,axes:_SwiftUI_Axis_Set)__>_some>>_1007006f0
             ,1);
  FUN_100009990(&DAT_1007657a0,&DAT_100765780,FUN_1000e5278,
                PTR___protocol_witness_table_for_SwiftUI__FlexFrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ffad0
               );
  (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar18);
  return;
}

