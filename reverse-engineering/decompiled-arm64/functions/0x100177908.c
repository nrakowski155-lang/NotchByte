// rea decompile_all
// name: FUN_100177908
// address: 0x100177908
// body: available
// range: 0x100177908-0x10017820b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100177908(undefined8 param_1,code *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,undefined4 param_7,undefined *param_8)

{
  byte bVar1;
  long lVar2;
  undefined1 uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined *puVar6;
  undefined *puVar7;
  State SVar8;
  undefined *puVar9;
  long lVar10;
  Set SVar11;
  UnitCurve UVar12;
  code *pcVar13;
  long extraout_x8;
  long extraout_x8_00;
  long lVar14;
  long extraout_x8_01;
  long lVar15;
  long extraout_x8_02;
  undefined8 *puVar16;
  long extraout_x8_03;
  ulong uVar17;
  long extraout_x12;
  long extraout_x12_00;
  code *pcVar18;
  code *pcVar19;
  ulong uVar20;
  long lVar21;
  undefined8 *puVar22;
  ulong uVar23;
  ulong uVar24;
  undefined8 *puVar25;
  ulong uVar26;
  undefined8 uVar27;
  long local_1e0;
  undefined *local_1d8;
  long local_1d0;
  code *local_1c8 [2];
  Alignment local_1b8;
  undefined8 uStack_1b7;
  undefined4 local_1ac;
  undefined *local_1a8;
  undefined *local_1a0;
  undefined8 *local_198;
  undefined *local_190;
  undefined8 local_188;
  code *local_180;
  code *pcStack_178;
  undefined *local_170;
  undefined8 local_168;
  ulong local_160;
  undefined *puStack_158;
  code *pcStack_150;
  undefined1 uStack_148;
  undefined7 local_147;
  undefined1 uStack_140;
  undefined8 uStack_13f;
  undefined1 local_137;
  undefined *local_130;
  ulong uStack_128;
  undefined1 local_120;
  undefined7 uStack_11f;
  undefined8 local_118;
  undefined8 local_110;
  undefined1 uStack_108;
  undefined7 uStack_107;
  undefined1 uStack_100;
  undefined7 uStack_ff;
  undefined1 local_f8;
  undefined1 uStack_f7;
  undefined6 local_f6;
  undefined2 uStack_f0;
  undefined8 uStack_ee;
  code *local_e0;
  undefined *puStack_d8;
  uint local_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  int local_c0;
  undefined4 uStack_bc;
  undefined *puStack_b8;
  code *pcStack_b0;
  undefined1 local_a8;
  undefined7 uStack_a7;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined1 uStack_98;
  undefined1 local_91;
  undefined1 local_90;
  undefined4 local_8e;
  undefined3 uStack_8a;
  undefined4 local_87;
  undefined1 uStack_84;
  undefined3 uStack_83;
  
  puVar9 = &DAT_10076a6f0;
  local_1ac = param_7;
  local_1a8 = param_8;
  local_188 = param_1;
  FUN_1000025c4();
  local_1d8 = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar25 = (undefined8 *)((long)&local_1e0 + lVar2);
  puVar9 = &DAT_10076a6f8;
  FUN_1000025c4();
  local_190 = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  lVar14 = (long)puVar25 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar10 = 0;
  local_1b8.unknown = (undefined *)lVar14;
  FUN_100174e64();
  local_1c8[1] = (code *)lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar10 + -8) + 0x40));
  puVar22 = (undefined8 *)(lVar14 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  local_1c8[0] = (code *)SwiftUI::UnitCurve::typeMetadataAccessor();
  local_1d0 = *(long *)(local_1c8[0] + -8);
  lVar10 = *(long *)(local_1d0 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = (long)puVar22 - (lVar10 + 0xfU & 0xfffffffffffffff0);
  local_1e0 = lVar15;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar15 = lVar15 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar21 = lVar15 - extraout_x12_00;
  puVar9 = &DAT_10076a700;
  FUN_1000025c4();
  local_1a0 = puVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar9 + -8) + 0x40));
  puVar16 = (undefined8 *)(lVar21 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
  lVar14 = 0;
  local_198 = puVar16;
  FUN_10014eb74();
  pcVar13 = FUN_10014eb74;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar14 + -8) + 0x40));
  lVar14 = (long)puVar16 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0);
  FUN_10017655c();
  FUN_100187294(lVar14);
  bVar1 = *(byte *)(lVar14 + 0x10);
  FUN_100014e90(lVar14);
  puVar9 = local_1a8;
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      uStack_128 = *(undefined8 *)(param_6 + 0x10);
      local_130 = (undefined *)CONCAT71(local_130._1_7_,*(undefined1 *)(param_6 + 8));
      _swift_retain(local_1a8);
      SVar8.unfulfilled = 0x18;
      FUN_1000025c4();
      SwiftUI::State::get_wrappedValue(SVar8);
      local_e0 = (code *)((ulong)local_e0 & 0xffffffffffffff00);
      local_168 = 0x3ff4000000000000;
      if ((char)local_180 == '\0') {
        local_168 = 0;
      }
      local_180 = (code *)(CONCAT71(local_180._1_7_,(char)local_1ac) & 0xffffffffffffff01);
      local_170 = puVar9;
      local_160 = local_160 & 0xffffffffffffff00;
      local_137 = 0;
      pcStack_178 = param_2;
      _swift_retain(puVar9);
      FUN_1000025c4(&DAT_10076a738);
      FUN_1000025c4(&DAT_10076a748);
      FUN_100009990(&DAT_10076a730,&DAT_10076a738,FUN_10003bfd4,
                    PTR___protocol_witness_table_for_SwiftUI__BlurEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ff598
                   );
      FUN_1001787c0();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)&local_180);
      puVar22 = local_198;
      puVar6 = local_1a0;
      uVar4 = CONCAT62(local_f6,CONCAT11(uStack_f7,local_f8));
      puVar16 = local_198 + 4;
      local_198[5] = CONCAT71(uStack_107,uStack_108);
      *puVar16 = local_110;
      puVar22[7] = uVar4;
      puVar22[6] = CONCAT71(uStack_ff,uStack_100);
      *(undefined8 *)((long)puVar22 + 0x42) = uStack_ee;
      *(ulong *)((long)puVar22 + 0x3a) = CONCAT26(uStack_f0,local_f6);
      puVar7 = local_130;
      puVar22[1] = uStack_128;
      *puVar22 = puVar7;
      puVar22[3] = local_118;
      puVar22[2] = CONCAT71(uStack_11f,local_120);
      _swift_storeEnumTagMultiPayload(puVar22,puVar6,0);
      FUN_1000025c4(&DAT_10076a720);
      FUN_100178730();
      FUN_100178868();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar22);
      _swift_release(puVar9);
    }
    else {
      uStack_128 = *(undefined8 *)(param_6 + 0x10);
      local_130 = (undefined *)CONCAT71(local_130._1_7_,*(undefined1 *)(param_6 + 8));
      _swift_retain(local_1a8);
      UVar12.unknown = &DAT_10075e518;
      FUN_1000025c4();
      SwiftUI::State::get_wrappedValue((State)(char)UVar12.unknown);
      local_168 = 0x3ff4000000000000;
      if ((char)local_180 == '\0') {
        local_168 = 0;
      }
      UVar12 = SwiftUI::UnitCurve::get_easeIn(UVar12);
      local_1b8 = SwiftUI::Alignment::get_center(UVar12.unknown);
      pcVar18 = local_1c8[0];
      lVar2 = local_1d0;
      pcVar19 = *(code **)(local_1d0 + 0x10);
      local_1c8[1] = pcVar13;
      (*pcVar19)(lVar15,lVar21,local_1c8[0]);
      (*pcVar19)(local_1e0,lVar21,pcVar18);
      uVar17 = (ulong)*(byte *)(lVar2 + 0x50);
      uVar24 = uVar17 + 0x11 & (uVar17 ^ 0xffffffffffffffff);
      lVar10 = lVar10 + 7;
      uVar20 = lVar10 + uVar24 & 0xfffffffffffffff8;
      uVar26 = uVar17 + uVar20 + 8 & (uVar17 ^ 0xffffffffffffffff);
      uVar23 = lVar10 + uVar26 & 0xfffffffffffffff8;
      puVar9 = &DAT_100714b68;
      _swift_allocObject(&DAT_100714b68,uVar23 + 8,uVar17 | 7);
      pcVar13 = local_1c8[0];
      puVar9[0x10] = 0;
      pcVar18 = *(code **)(lVar2 + 0x20);
      (*pcVar18)(puVar9 + uVar24,lVar15,local_1c8[0]);
      *(undefined8 *)(puVar9 + uVar20) = 0x4020000000000000;
      (*pcVar18)(puVar9 + uVar26,local_1e0,pcVar13);
      *(undefined8 *)(puVar9 + uVar23) = 0x4028000000000000;
      local_180 = FUN_10001b57c;
      local_170 = (undefined *)((ulong)local_170 & 0xffffffffffffff00);
      pcStack_178 = (code *)puVar9;
      FUN_1000025c4(&DAT_10075ef00);
      FUN_100009b40(&DAT_10075eef8,&DAT_10075ef00,
                    PTR_SwiftUI__SwiftUI__GeometryReader<undefined>_>SwiftUI__View_1006ff870);
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)&local_180);
      uVar17 = uStack_128;
      puVar9 = local_130;
      uVar3 = (undefined1)local_1ac;
      local_90 = local_120;
      (**(code **)(local_1d0 + 8))(lVar21,pcVar13);
      puStack_d8 = local_1a8;
      local_d0._1_3_ = (undefined3)local_87;
      uVar5 = CONCAT31(local_d0._1_3_,uVar3);
      local_d0 = uVar5 & 0xffffff01;
      uStack_cc = CONCAT31(uStack_83,uStack_84);
      local_c0 = local_8e << 8;
      uStack_bc = CONCAT31(uStack_8a,local_8e._3_1_);
      puStack_b8 = local_1b8.unknown;
      pcStack_b0 = local_1c8[1];
      local_a8 = SUB81(puVar9,0);
      uStack_a7 = (undefined7)((ulong)puVar9 >> 8);
      uStack_a0 = (undefined1)uVar17;
      uStack_9f = (undefined7)(uVar17 >> 8);
      uStack_98 = local_90;
      local_160 = CONCAT44(uStack_bc,local_c0);
      puStack_158 = local_1b8.unknown;
      pcStack_150 = local_1c8[1];
      uStack_13f = CONCAT17(local_90,uStack_9f);
      local_147 = uStack_a7;
      uStack_140 = uStack_a0;
      local_170 = (undefined *)(CONCAT44(uStack_cc,uVar5) & 0xffffffffffffff01);
      pcStack_178 = (code *)local_1a8;
      local_91 = 1;
      local_137 = 1;
      local_180 = param_2;
      uStack_148 = local_a8;
      local_e0 = param_2;
      local_c8 = local_168;
      FUN_1001789a8(&local_e0);
      FUN_1000025c4(&DAT_10076a738);
      FUN_1000025c4(&DAT_10076a748);
      FUN_100009990(&DAT_10076a730,&DAT_10076a738,FUN_10003bfd4,
                    PTR___protocol_witness_table_for_SwiftUI__BlurEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ff598
                   );
      FUN_1001787c0();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)&local_180);
      puVar22 = local_198;
      puVar9 = local_1a0;
      uVar4 = CONCAT62(local_f6,CONCAT11(uStack_f7,local_f8));
      puVar16 = local_198 + 4;
      local_198[5] = CONCAT71(uStack_107,uStack_108);
      *puVar16 = local_110;
      puVar22[7] = uVar4;
      puVar22[6] = CONCAT71(uStack_ff,uStack_100);
      *(undefined8 *)((long)puVar22 + 0x42) = uStack_ee;
      *(ulong *)((long)puVar22 + 0x3a) = CONCAT26(uStack_f0,local_f6);
      puVar6 = local_130;
      puVar22[1] = uStack_128;
      *puVar22 = puVar6;
      puVar22[3] = local_118;
      puVar22[2] = CONCAT71(uStack_11f,local_120);
      _swift_storeEnumTagMultiPayload(puVar22,puVar9,0);
      FUN_1000025c4(&DAT_10076a720);
      FUN_100178730();
      FUN_100178868();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar22);
      FUN_1001789fc(&local_e0);
    }
  }
  else if (bVar1 == 2) {
    SVar11.unknown = local_1a8;
    _swift_retain();
    SVar11 = SwiftUI::Edge::Set::get_all(SVar11);
    uVar27 = 0x4000000000000000;
    SwiftUI::EdgeInsets::init((CGFloat)SVar11.unknown);
    local_180 = (code *)((ulong)local_180 & 0xffffffffffffff00);
    local_130 = puVar9;
    uStack_128 = CONCAT71(uStack_128._1_7_,(char)local_1ac) & 0xffffffffffffff01;
    local_120 = SUB81(SVar11.unknown,0);
    uStack_108 = (undefined1)param_4;
    uStack_107 = (undefined7)((ulong)param_4 >> 8);
    uStack_100 = (undefined1)param_5;
    uStack_ff = (undefined7)((ulong)param_5 >> 8);
    local_f8 = 0;
    uVar4 = CONCAT71(uStack_11f,local_120);
    local_118 = uVar27;
    local_110 = param_3;
    *(ulong *)((long)&local_1d8 + lVar2) = uStack_128;
    *puVar25 = puVar9;
    *(undefined8 *)((long)local_1c8 + lVar2) = uVar27;
    *(undefined8 *)((long)&local_1d0 + lVar2) = uVar4;
    uVar4 = local_110;
    *(ulong *)((long)&stack0xfffffffffffffe48 + lVar2) = CONCAT71(uStack_107,uStack_108);
    *(undefined8 *)((long)local_1c8 + lVar2 + 8) = uVar4;
    uVar4 = CONCAT17(uStack_100,uStack_107);
    *(ulong *)(&stack0xfffffffffffffe51 + lVar2) = CONCAT17(local_f8,uStack_ff);
    *(undefined8 *)((long)&stack0xfffffffffffffe48 + lVar2 + 1) = uVar4;
    _swift_storeEnumTagMultiPayload(puVar25,local_1d8,1);
    FUN_100003c28(&local_130);
    FUN_1000025c4(&DAT_10076a708);
    FUN_100002a04(&DAT_10076a710,FUN_100174e64,&TargetProtocolConformanceDescriptor_100622be0);
    FUN_100009990(&DAT_10076a718,&DAT_10076a708,FUN_1000fdfa0,
                  PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
                 );
    lVar10 = (long)local_1b8.unknown;
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar25);
    puVar16 = local_198;
    FUN_100009848(lVar10,local_198,&DAT_10076a6f8);
    _swift_storeEnumTagMultiPayload(puVar16,local_1a0,1);
    FUN_1000025c4(&DAT_10076a720);
    FUN_100178730();
    FUN_100178868();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar16);
    FUN_100009a38(lVar10,&DAT_10076a6f8);
    FUN_10001b3f0(&local_130);
  }
  else {
    puVar9 = &DAT_100622dd0;
    _swift_getKeyPath();
    *puVar22 = puVar9;
    puVar9 = &DAT_10075ea20;
    FUN_1000025c4(&DAT_10075ea20);
    _swift_storeEnumTagMultiPayload(puVar22,puVar9,0);
    *(byte *)((long)puVar22 + (long)*(int *)((long)local_1c8[1] + 0x14)) = (byte)local_1ac & 1;
    FUN_100009368(puVar22,puVar25,FUN_100174e64);
    _swift_storeEnumTagMultiPayload(puVar25,local_1d8,0);
    FUN_1000025c4(&DAT_10076a708);
    FUN_100002a04(&DAT_10076a710,FUN_100174e64,&TargetProtocolConformanceDescriptor_100622be0);
    FUN_100009990(&DAT_10076a718,&DAT_10076a708,FUN_1000fdfa0,
                  PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
                 );
    lVar10 = (long)local_1b8.unknown;
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar25);
    puVar16 = local_198;
    FUN_100009848(lVar10,local_198,&DAT_10076a6f8);
    _swift_storeEnumTagMultiPayload(puVar16,local_1a0,1);
    FUN_1000025c4(&DAT_10076a720);
    FUN_100178730();
    FUN_100178868();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar16);
    FUN_100009a38(lVar10,&DAT_10076a6f8);
    FUN_100014e90(puVar22,FUN_100174e64);
  }
  return;
}

