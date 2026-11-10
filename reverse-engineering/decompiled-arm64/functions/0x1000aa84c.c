// rea decompile_all
// name: FUN_1000aa84c
// address: 0x1000aa84c
// body: available
// range: 0x1000aa84c-0x1000ab1f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000aa84c(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  bool bVar5;
  long lVar6;
  code *pcVar7;
  undefined8 uVar8;
  Date DVar9;
  undefined7 extraout_var_00;
  Animation AVar10;
  Set SVar11;
  Alignment AVar12;
  undefined8 *puVar13;
  UnitPoint UVar14;
  UnitPoint UVar15;
  undefined7 extraout_var_01;
  Date DVar16;
  code *pcVar17;
  long extraout_x8;
  long lVar18;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined *puVar19;
  long extraout_x8_02;
  long extraout_x8_03;
  long extraout_x8_04;
  long extraout_x8_05;
  long extraout_x8_06;
  long extraout_x8_07;
  ulong uVar20;
  long extraout_x12;
  byte bVar21;
  undefined *puVar22;
  undefined *puVar23;
  Date DVar24;
  long lVar25;
  Date DVar26;
  long lVar27;
  ulong uVar28;
  undefined8 uVar29;
  double dVar30;
  double dVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 in_d3;
  undefined8 uStack_1b0;
  undefined8 auStack_1a8 [2];
  long lStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined auStack_180 [8];
  undefined *local_178;
  undefined *local_170;
  undefined4 local_164;
  undefined8 local_160;
  long local_158;
  long local_150;
  long local_148;
  long local_140;
  long local_138;
  undefined *local_130;
  undefined *local_128;
  undefined *local_120;
  undefined *local_118;
  undefined *local_110;
  long local_108;
  undefined *puStack_100;
  long local_f8;
  undefined *local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  undefined *puStack_d0;
  undefined *local_c8;
  long local_c0;
  long local_b8;
  undefined8 local_b0;
  undefined *local_a8;
  long local_a0;
  undefined *local_98 [3];
  undefined7 extraout_var;
  
  puVar22 = &DAT_10075f0e0;
  local_b0 = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar22 + -8) + 0x40));
  lVar6 = 0;
  local_170 = auStack_180 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  FUN_1000aa4ac();
  local_158 = *(long *)(lVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = (long)(auStack_180 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x12 + 0xfU & 0xfffffffffffffff0);
  puVar22 = &DAT_100763a80;
  local_150 = extraout_x12;
  local_148 = lVar18;
  FUN_1000025c4();
  local_138 = *(long *)(puVar22 + -8);
  local_120 = puVar22;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_138 + 0x40));
  lVar18 = lVar18 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar22 = &DAT_100763a68;
  local_140 = lVar18;
  FUN_1000025c4();
  local_118 = puVar22;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar22 + -8) + 0x40));
  puVar19 = (undefined *)(lVar18 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar22 = &DAT_100763a98;
  local_128 = puVar19;
  FUN_1000025c4();
  local_108 = *(long *)(puVar22 + -8);
  puStack_100 = puVar22;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_108 + 0x40));
  puVar19 = puVar19 + -(extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  puVar22 = &DAT_100763a60;
  local_110 = puVar19;
  FUN_1000025c4();
  local_130 = puVar22;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar22 + -8) + 0x40));
  lVar18 = (long)puVar19 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  puVar22 = &DAT_100763a50;
  local_f8 = lVar18;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar22 + -8) + 0x40));
  lVar18 = lVar18 - (extraout_x8_04 + 0xfU & 0xfffffffffffffff0);
  puVar22 = &DAT_100763a40;
  local_e8 = lVar18;
  FUN_1000025c4();
  local_f0 = puVar22;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar22 + -8) + 0x40));
  lVar18 = lVar18 - (extraout_x8_05 + 0xfU & 0xfffffffffffffff0);
  puVar22 = &DAT_100763a20;
  local_b8 = lVar18;
  FUN_1000025c4();
  local_c8 = puVar22;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar22 + -8) + 0x40));
  lVar18 = lVar18 - (extraout_x8_06 + 0xfU & 0xfffffffffffffff0);
  local_c0 = lVar18;
  puStack_d0 = (undefined *)Foundation::Date::typeMetadataAccessor();
  local_d8 = *(long *)(puStack_d0 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d8 + 0x40));
  DVar26.unknown = (undefined *)(lVar18 - (extraout_x8_07 + 0xfU & 0xfffffffffffffff0));
  puVar13 = (undefined8 *)((long)param_3 + (long)*(int *)(lVar6 + 0x28));
  pcVar17 = (code *)*puVar13;
  lVar18 = puVar13[1];
  DVar24.unknown = (undefined *)(ulong)*(byte *)(puVar13 + 2);
  FUN_1000086e8(pcVar17,lVar18,DVar24.unknown);
  pcVar7 = pcVar17;
  lVar25 = lVar18;
  FUN_100188610(pcVar17,lVar18,DVar24.unknown);
  FUN_1000087c0(pcVar17);
  (*pcVar7)(DVar26.unknown);
  _swift_release(lVar25);
  uVar8 = *param_3;
  FUN_100083624();
  local_164 = SUB84(DVar24.unknown,0);
  DVar16.unknown = DVar26.unknown;
  local_160 = uVar8;
  local_a0 = lVar18;
  DVar9.unknown._0_1_ =
       Foundation::Date::<_infix
                 ((undefined *)((long)param_3 + (long)*(int *)(lVar6 + 0x14)),DVar26,DVar24);
  DVar9.unknown._1_7_ = extraout_var;
  DVar24.unknown = DVar9.unknown;
  dVar30 = Foundation::Date::get_timeIntervalSince1970(DVar9);
  local_a8 = DVar26.unknown;
  dVar31 = Foundation::Date::get_timeIntervalSince1970(DVar24);
  FUN_1000ab1f4(dVar30 - dVar31);
  puVar13 = (undefined8 *)((long)param_3 + (long)*(int *)(lVar6 + 0x20));
  uVar8 = *puVar13;
  puVar22 = (undefined *)puVar13[1];
  uVar29 = puVar13[2];
  uVar2 = *(undefined1 *)(puVar13 + 3);
  uVar3 = *(undefined1 *)((long)puVar13 + 0x19);
  uVar4 = *(undefined2 *)(puVar13 + 3);
  local_178 = DVar24.unknown;
  local_e0 = lVar6;
  FUN_1000110e4(uVar8,puVar22,uVar29,uVar2,uVar3);
  puVar19 = puVar22;
  FUN_100186e10(uVar8,puVar22,uVar29,uVar4);
  FUN_100011208(uVar8,puVar22,uVar29,uVar2,uVar3);
  DVar24.unknown = (undefined *)0x0;
  puVar23 = (undefined *)0x0;
  if (((uint)puVar19 >> 8 & 1) != 0) {
    dVar30 = Foundation::Date::get_timeIntervalSince1970((Date)0x0);
    dVar31 = Foundation::Date::get_timeIntervalSince1970(DVar24);
    FUN_1000ab1f4(dVar30 - dVar31);
    puVar23 = puVar22;
  }
  if (DVar9.unknown._0_1_) {
    _swift_bridgeObjectRelease(DVar16.unknown);
    DVar16.unknown = puVar23;
  }
  else {
    _swift_bridgeObjectRelease(puVar23);
    DVar24.unknown = local_178;
  }
  lVar25 = local_a0;
  lVar18 = local_148;
  FUN_100009368(param_3,local_148,FUN_1000aa4ac);
  uVar20 = (ulong)*(byte *)(local_158 + 0x50);
  uVar28 = uVar20 + 0x21 & (uVar20 ^ 0xffffffffffffffff);
  puVar22 = &DAT_10070b3c0;
  _swift_allocObject(&DAT_10070b3c0,uVar28 + local_150,uVar20 | 7);
  uVar8 = local_160;
  *(undefined8 *)(puVar22 + 0x10) = local_160;
  *(long *)(puVar22 + 0x18) = lVar25;
  uVar2 = (undefined1)local_164;
  puVar22[0x20] = uVar2;
  FUN_1000ad18c(lVar18,puVar22 + uVar28);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(undefined **)(DVar26.unknown + -0x30) = DVar24.unknown;
  *(undefined **)(DVar26.unknown + -0x28) = DVar16.unknown;
  lVar18 = local_a0;
  *(undefined8 *)(DVar26.unknown + -0x20) = uVar8;
  *(long *)(DVar26.unknown + -0x18) = lVar18;
  DVar26.unknown[-0x10] = uVar2;
  DVar26.unknown[-0xf] = DVar9.unknown._0_1_;
  *(undefined8 **)(DVar26.unknown + -8) = param_3;
  _swift_bridgeObjectRetain(local_a0);
  FUN_1000025c4(&DAT_100763aa0);
  FUN_100034f38(&DAT_100763aa8,&DAT_100763aa0,FUN_1000ad4ec,FUN_100003e14);
  lVar18 = local_140;
  AVar10.unknown._0_1_ = SwiftUI::Button::_init();
  AVar10.unknown._1_7_ = extraout_var_00;
  uVar33 = 0x3ff0000000000000;
  uVar34 = 0;
  AVar10 = SwiftUI::Animation::spring(0.5,1.0,0.0,AVar10);
  puVar22 = local_120;
  SVar11.unknown = local_128;
  lVar25 = local_138;
  (**(code **)(local_138 + 0x10))(local_128,lVar18,local_120);
  puVar19 = local_118;
  puVar13 = (undefined8 *)(SVar11.unknown + *(int *)(local_118 + 0x24));
  *puVar13 = AVar10.unknown;
  puVar13[1] = DVar24.unknown;
  puVar13[2] = DVar16.unknown;
  (**(code **)(lVar25 + 8))(lVar18,puVar22);
  local_98[0] = (undefined *)0x3feb333333333333;
  FUN_1000ad3fc();
  lVar25 = lVar18;
  FUN_1000096e8();
  AVar12.unknown = local_110;
  (extension_SwiftUI)::SwiftUI::View::_buttonStyle
            (local_110,local_98,puVar19,&DAT_100716658,lVar18,lVar25);
  FUN_100009a38(SVar11.unknown,&DAT_100763a68);
  SVar11 = SwiftUI::Edge::Set::get_trailing(SVar11);
  uVar32 = 0x4000000000000000;
  SwiftUI::EdgeInsets::init((CGFloat)SVar11.unknown);
  lVar25 = local_f8;
  puVar22 = puStack_100;
  lVar18 = local_108;
  uVar8 = uVar32;
  uVar29 = uVar33;
  (**(code **)(local_108 + 0x10))(local_f8,AVar12.unknown,puStack_100);
  lVar6 = local_a0;
  puVar1 = (undefined1 *)(lVar25 + *(int *)(local_130 + 0x24));
  *puVar1 = (char)SVar11.unknown;
  *(undefined8 *)(puVar1 + 8) = uVar32;
  *(undefined8 *)(puVar1 + 0x10) = uVar33;
  *(undefined8 *)(puVar1 + 0x18) = uVar34;
  *(undefined8 *)(puVar1 + 0x20) = in_d3;
  puVar1[0x28] = 0;
  (**(code **)(lVar18 + 8))();
  AVar12 = SwiftUI::Alignment::get_center(AVar12);
  *(undefined **)(DVar26.unknown + -0x10) = AVar12.unknown;
  *(undefined **)(DVar26.unknown + -8) = puVar22;
  DVar26.unknown[-0x18] = 1;
  *(undefined8 *)(DVar26.unknown + -0x20) = 0;
  DVar26.unknown[-0x28] = 1;
  *(undefined8 *)(DVar26.unknown + -0x30) = 0;
  lVar18 = local_e8;
  FUN_1000c0efc(local_e8,0,1,0,1,0x7ff0000000000000,0,0,1);
  FUN_100009a38(lVar25,&DAT_100763a60);
  lVar25 = local_e0;
  if (lVar6 == 0) {
    puVar13 = (undefined8 *)((long)param_3 + (long)*(int *)(local_e0 + 0x30));
    uVar33 = *puVar13;
    uVar2 = *(undefined1 *)(puVar13 + 1);
    FUN_10000a1a8(uVar33,uVar2);
    uVar32 = uVar33;
    FUN_100188830(uVar33,uVar2);
    bVar21 = (byte)uVar32;
    FUN_10000a20c(uVar33,uVar2);
  }
  else {
    _swift_bridgeObjectRelease(lVar6);
    bVar21 = 1;
    lVar25 = local_e0;
  }
  lVar6 = local_b8;
  FUN_100009848(lVar18,local_b8,&DAT_100763a50);
  *(byte *)(lVar6 + *(int *)(local_f0 + 0x24)) = bVar21 & 1;
  FUN_100009a38(lVar18,&DAT_100763a50);
  puVar22 = *(undefined **)((long)param_3 + (long)*(int *)(lVar25 + 0x2c));
  UVar15.unknown = puVar22;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(puVar22);
  puVar22 = &DAT_1006182a8;
  _swift_getKeyPath(&DAT_1006182a8);
  puVar13 = &DAT_10075e690;
  local_98[0] = UVar15.unknown;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(local_98,puVar22,puVar13);
  _swift_release(puVar22);
  lVar18 = *(long *)(UVar15.unknown + _TtC9NotchNook14NotchNookState::__quickPeek);
  _swift_bridgeObjectRetain(lVar18);
  _swift_release();
  if (lVar18 != 0) {
    lVar27 = *(long *)(lVar18 + 0x10);
    UVar14.unknown = (undefined *)0x0;
    FUN_1000d572c();
    UVar15.unknown = local_170;
    lVar25 = *(long *)(UVar14.unknown + -8);
    bVar5 = lVar27 == 0;
    if (!bVar5) {
      FUN_100009368(lVar18 + ((ulong)*(byte *)(lVar25 + 0x50) + 0x20 &
                             ((ulong)*(byte *)(lVar25 + 0x50) ^ 0xffffffffffffffff)),local_170,
                    FUN_1000d572c);
    }
    (**(code **)(lVar25 + 0x38))(UVar15.unknown,bVar5,1,UVar14.unknown);
    _swift_bridgeObjectRelease(lVar18);
    puVar22 = UVar15.unknown;
    (**(code **)(lVar25 + 0x30))(UVar15.unknown,1);
    if ((int)puVar22 != 1) {
      pcVar17 = FUN_1000d572c;
      FUN_100014e90();
      UVar15 = SwiftUI::UnitPoint::get_topTrailing(UVar15);
      bVar5 = SwiftUI::UnitPoint::___infix(UVar15,(UnitPoint)pcVar17,UVar14);
      UVar15.unknown = (undefined *)CONCAT71(extraout_var_01,bVar5);
      uVar8 = 0x3ff3333333333333;
      uVar29 = 0x3ff0000000000000;
      uVar32 = uVar8;
      if (!bVar5) {
        uVar32 = 0x3ff0000000000000;
      }
      goto LAB_1000ab168;
    }
    FUN_100009a38(UVar15.unknown,&DAT_10075f0e0);
  }
  UVar15 = SwiftUI::UnitPoint::get_topTrailing(UVar15);
  uVar32 = 0x3ff0000000000000;
LAB_1000ab168:
  SwiftUI::UnitPoint::get_topTrailing(UVar15);
  lVar18 = local_c0;
  FUN_100009848(lVar6,local_c0,&DAT_100763a40);
  puVar13 = (undefined8 *)(lVar18 + *(int *)(local_c8 + 0x24));
  *puVar13 = uVar32;
  puVar13[1] = uVar32;
  puVar13[2] = uVar8;
  puVar13[3] = uVar29;
  FUN_100009a38(lVar6,&DAT_100763a40);
  (**(code **)(local_d8 + 8))(local_a8,puStack_d0);
  FUN_1000ad61c(lVar18,local_b0);
  return;
}

