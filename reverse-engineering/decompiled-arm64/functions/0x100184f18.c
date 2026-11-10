// rea decompile_all
// name: FUN_100184f18
// address: 0x100184f18
// body: available
// range: 0x100184f18-0x100185873 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100184f18(undefined8 param_1,undefined8 param_2,long *param_3,ulong param_4,uint param_5,
                  uint param_6,uint param_7)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  long lVar4;
  undefined1 uVar5;
  bool bVar6;
  undefined *puVar7;
  GeometryProxy GVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  _StringGuts _Var12;
  undefined *puVar13;
  Alignment AVar14;
  _FrameLayout _Var15;
  CGSize CVar16;
  Animation AVar17;
  Animation AVar18;
  long lVar19;
  long extraout_x8;
  long extraout_x8_00;
  long lVar20;
  long extraout_x8_01;
  _StringGuts _Var21;
  uint uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  Alignment AVar26;
  double dVar27;
  undefined8 uVar28;
  long alStack_360 [2];
  undefined *local_350;
  uint local_344;
  undefined8 *local_340;
  uint local_334;
  uint local_330;
  uint local_32c;
  undefined8 local_328;
  undefined *local_320;
  long local_318;
  long local_310;
  long local_308;
  undefined *puStack_300;
  undefined8 local_2f8;
  uint local_2ec;
  undefined1 auStack_2e8 [24];
  undefined8 local_2d0;
  undefined *puStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined *local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_208;
  undefined *puStack_200;
  undefined8 local_1f8;
  undefined1 uStack_1f0;
  undefined7 uStack_1ef;
  undefined *local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  byte bStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined6 uStack_1b0;
  undefined1 uStack_1aa;
  undefined1 uStack_1a9;
  undefined7 uStack_1a8;
  undefined1 uStack_1a1;
  undefined7 uStack_1a0;
  undefined1 uStack_199;
  undefined7 uStack_198;
  undefined1 uStack_191;
  undefined7 uStack_190;
  undefined1 local_189;
  undefined7 uStack_188;
  undefined1 uStack_181;
  undefined7 uStack_180;
  undefined1 local_179;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined1 local_142;
  undefined1 local_140;
  undefined1 uStack_138;
  undefined7 local_137;
  undefined1 uStack_130;
  undefined7 uStack_12f;
  undefined1 uStack_128;
  undefined7 local_127;
  undefined1 uStack_120;
  undefined7 uStack_11f;
  undefined1 uStack_118;
  undefined7 local_117;
  undefined1 uStack_110;
  undefined7 uStack_10f;
  undefined1 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined *local_e0;
  undefined8 uStack_d8;
  long local_d0;
  long lStack_c8;
  long lStack_c0;
  long lStack_b8;
  long local_b0;
  undefined7 uStack_a8;
  undefined1 uStack_a1;
  undefined7 uStack_a0;
  undefined8 uStack_99;
  
  puVar7 = &DAT_10076adc0;
  local_330 = param_7;
  local_32c = param_5;
  local_328 = param_2;
  local_2f8 = param_1;
  FUN_1000025c4();
  local_308 = *(long *)(puVar7 + -8);
  puStack_300 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_308 + 0x40));
  lVar20 = (long)&local_350 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar7 = &DAT_10076adc8;
  local_310 = lVar20;
  FUN_1000025c4();
  local_320 = puVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar7 + -8) + 0x40));
  lVar20 = lVar20 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  GVar8.unknown = &DAT_100764368;
  local_318 = lVar20;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(GVar8.unknown + -8) + 0x40));
  lVar20 = lVar20 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  SwiftUI::GeometryProxy::get_size(GVar8);
  lVar25 = *param_3;
  puVar7 = &DAT_100623338;
  _swift_getKeyPath(&DAT_100623338);
  puVar9 = &DAT_10075e688;
  local_208 = lVar25;
  FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
  Observation::ObservationRegistrar::_access(&local_208,puVar7,puVar9);
  _swift_release(puVar7);
  AVar26.unknown = *(undefined **)(lVar25 + 0x70);
  local_2ec = param_6;
  if ((param_4 & 1) == 0) {
    lVar23 = param_3[0x11];
    bVar2 = *(byte *)(param_3 + 0x12);
    lVar10 = lVar23;
    _swift_retain();
    local_334 = (uint)bVar2;
    FUN_100186a0c();
    _swift_release(lVar23);
    puVar7 = &DAT_100623360;
    _swift_getKeyPath(&DAT_100623360);
    puVar11 = &DAT_10075e690;
    local_208 = lVar10;
    FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
    local_340 = puVar11;
    Observation::ObservationRegistrar::_access(&local_208,puVar7);
    _swift_release(puVar7);
    bVar2 = *(byte *)(lVar10 + _TtC9NotchNook14NotchNookState::_mode);
    _swift_release(lVar10);
    param_6 = local_2ec;
    if (bVar2 < 2) {
      if (bVar2 != 0) {
        _Var21.unknown = (undefined *)0xe400000000000000;
        _Var12.unknown = (undefined *)0x6b6f6f6e;
        goto LAB_100185180;
      }
      _swift_bridgeObjectRelease(0xe600000000000000);
      param_6 = local_2ec;
    }
    else {
      if (bVar2 == 2) {
        _Var21.unknown = (undefined *)0xe400000000000000;
        _Var12.unknown = (undefined *)0x79617274;
      }
      else {
        _Var21.unknown = (undefined *)0xe800000000000000;
        _Var12.unknown = (undefined *)0x676e696767617264;
      }
LAB_100185180:
      bVar6 = Swift::_stringCompareWithSmolCheck(_Var12,_Var21,(_StringComparisonResult)0x63);
      _swift_bridgeObjectRelease(_Var21.unknown);
      if (!bVar6) goto LAB_1001851e8;
    }
    puVar7 = &DAT_1006233d8;
    _swift_getKeyPath(&DAT_1006233d8);
    local_208 = lVar25;
    Observation::ObservationRegistrar::_access(&local_208,puVar7,puVar9);
    _swift_release(puVar7);
    if ((*(byte *)(lVar25 + 0x39) & 1) == 0) {
      lVar19 = lVar23;
      _swift_retain();
      FUN_100186a0c();
      _swift_release(lVar23);
      puVar7 = &DAT_100623400;
      _swift_getKeyPath(&DAT_100623400);
      local_208 = lVar19;
      Observation::ObservationRegistrar::_access
                (_TtC9NotchNook14NotchNookState::__observationRegistrar,&local_208,puVar7,local_340)
      ;
      _swift_release(puVar7);
      lVar10 = _TtC9NotchNook14NotchNookState::_indicator;
      _swift_beginAccess(lVar19 + _TtC9NotchNook14NotchNookState::_indicator,auStack_2e8,0,0);
      FUN_1000bf438(lVar19 + lVar10,lVar20);
      _swift_release(lVar19);
      lVar23 = 0;
      FUN_10006ca48();
      uVar22 = 1;
      lVar10 = lVar20;
      (**(code **)(*(long *)(lVar23 + -8) + 0x30))(lVar20,1,lVar23);
      lVar23 = lVar20;
      FUN_1000bf480(lVar20);
      if ((int)lVar10 == 1) {
        lVar10 = param_3[1];
        lVar19 = param_3[2];
        lVar24 = param_3[3];
        lVar4 = param_3[4];
        FUN_10001e32c();
        FUN_10049b258(&local_208,lVar10,lVar19,lVar24,(char)lVar4,
                      PTR___type_metadata_for_Swift_Bool_100701758,lVar23);
        if ((char)local_208 == '\x01') {
          puVar7 = &DAT_100623428;
          _swift_getKeyPath(&DAT_100623428);
          local_208 = lVar25;
          Observation::ObservationRegistrar::_access(&local_208,puVar7,puVar9);
          _swift_release(puVar7);
          uVar22 = (uint)*(byte *)(lVar25 + 0x7a);
          param_6 = local_2ec;
        }
        else {
          uVar22 = 0;
          param_6 = local_2ec;
        }
      }
      goto LAB_1001851ec;
    }
  }
LAB_1001851e8:
  uVar22 = 1;
LAB_1001851ec:
  local_334 = uVar22;
  if ((param_6 & 0xff) == 2) {
    lStack_c8 = param_3[6];
    local_d0 = param_3[5];
    lStack_b8 = param_3[8];
    lStack_c0 = param_3[7];
    local_b0 = param_3[9];
    uStack_a8 = (undefined7)param_3[10];
    uStack_99 = *(undefined8 *)((long)param_3 + 0x5f);
    AVar26.unknown = *(undefined **)((long)param_3 + 0x57);
    uStack_a1 = SUB81(AVar26.unknown,0);
    uStack_a0 = (undefined7)((ulong)AVar26.unknown >> 8);
    FUN_10002fe1c(&local_d0,FUN_10002e95c);
    FUN_1001879c8(&local_208);
    FUN_10002fe1c(&local_d0,FUN_10002e9c0);
    local_2ec = (uint)bStack_1d0;
  }
  puVar7 = &DAT_100623310;
  _swift_getKeyPath(&DAT_100623310);
  local_208 = lVar25;
  Observation::ObservationRegistrar::_access(&local_208,puVar7,puVar9);
  _swift_release(puVar7);
  if (*(char *)(lVar25 + 0x68) == '\0') {
    puVar7 = &DAT_100623388;
    _swift_getKeyPath();
    puVar13 = &DAT_1006233b0;
    local_340 = (undefined8 *)puVar7;
    _swift_getKeyPath();
    local_344 = 1;
    local_350 = puVar13;
  }
  else {
    puVar7 = &DAT_100623310;
    _swift_getKeyPath(&DAT_100623310);
    local_208 = lVar25;
    Observation::ObservationRegistrar::_access(&local_208,puVar7,puVar9);
    _swift_release(puVar7);
    local_344 = (uint)(*(char *)(lVar25 + 0x68) == '\x01');
    puVar7 = &DAT_100623388;
    _swift_getKeyPath();
    puVar13 = &DAT_1006233b0;
    local_340 = (undefined8 *)puVar7;
    _swift_getKeyPath();
    local_350 = puVar13;
  }
  if ((local_330 & 1) == 0) {
    SwiftUI::GeometryProxy::get_size((GeometryProxy)local_350);
    puVar7 = &DAT_100623338;
    _swift_getKeyPath(&DAT_100623338);
    local_208 = lVar25;
    Observation::ObservationRegistrar::_access(&local_208,puVar7,puVar9);
    _swift_release(puVar7);
    AVar26.unknown = (undefined *)(AVar26.unknown * (1.0 - *(double *)(lVar25 + 0x70)));
    AVar14.unknown = (undefined *)param_3[0x1c];
    lVar25 = param_3[0x1d];
    uVar1 = (undefined1)param_3[0x1e];
    FUN_100065498(AVar14.unknown,lVar25,uVar1);
    FUN_100187dd0(AVar14.unknown,lVar25,uVar1);
    FUN_1000654b4(AVar14.unknown,lVar25,uVar1);
    uVar28 = 0;
  }
  else {
    SwiftUI::GeometryProxy::get_size((GeometryProxy)local_350);
    AVar14.unknown = (undefined *)param_3[0x1c];
    lVar25 = param_3[0x1d];
    uVar1 = (undefined1)param_3[0x1e];
    FUN_100065498(AVar14.unknown,lVar25,uVar1);
    FUN_100187dd0(AVar14.unknown,lVar25,uVar1);
    FUN_1000654b4(AVar14.unknown,lVar25,uVar1);
    uVar28 = 0xc034000000000000;
  }
  uVar1 = (char)local_334;
  if ((local_32c & 0xff) != 2) {
    uVar1 = (char)local_32c;
  }
  local_142 = 0;
  uVar3 = (undefined1)local_2ec;
  local_140 = 0;
  SwiftUI::Alignment::get_top(AVar14);
  _Var15 = SwiftUI::_FrameLayout::_init(AVar26);
  uVar5 = local_140;
  uStack_12f = (undefined7)uStack_f8;
  uStack_128 = (undefined1)((ulong)uStack_f8 >> 0x38);
  local_137 = (undefined7)local_100;
  uStack_130 = (undefined1)((ulong)local_100 >> 0x38);
  uStack_11f = (undefined7)uStack_e8;
  uStack_118 = (undefined1)((ulong)uStack_e8 >> 0x38);
  local_127 = (undefined7)uStack_f0;
  uStack_120 = (undefined1)((ulong)uStack_f0 >> 0x38);
  uStack_10f = (undefined7)uStack_d8;
  uStack_108 = (undefined1)((ulong)uStack_d8 >> 0x38);
  local_117 = SUB87(local_e0,0);
  uStack_110 = (undefined1)((ulong)local_e0 >> 0x38);
  AVar26.unknown = local_e0;
  CVar16 = SwiftUI::GeometryProxy::get_size(_Var15.unknown);
  CVar16 = SwiftUI::GeometryProxy::get_size(CVar16.unknown);
  SwiftUI::Alignment::get_top((Alignment)CVar16.unknown);
  _Var15 = SwiftUI::_FrameLayout::_init(AVar26);
  uStack_1a1 = uStack_130;
  uStack_1a0 = uStack_12f;
  uStack_1a9 = uStack_138;
  uStack_1a8 = local_137;
  local_208 = CONCAT71(local_208._1_7_,uVar1) & 0xffffffffffffff01;
  local_208 = CONCAT62(local_208._2_6_,CONCAT11(uVar3,(char)local_208)) & 0xffffffffffff01ff;
  local_208._0_3_ = CONCAT12((char)local_344,(undefined2)local_208);
  puStack_200 = (undefined *)local_340;
  local_1f8 = 0;
  uStack_1f0 = uVar5;
  local_1e8 = local_350;
  uStack_1aa = 0;
  uStack_191 = uStack_120;
  uStack_190 = uStack_11f;
  uStack_199 = uStack_128;
  uStack_198 = local_127;
  uStack_181 = uStack_110;
  uStack_180 = uStack_10f;
  local_189 = uStack_118;
  uStack_188 = local_117;
  local_179 = uStack_108;
  AVar17 = SwiftUI::Animation::linear(0.001,_Var15.unknown);
  AVar18 = AVar17;
  FUN_1000bd328();
  dVar27 = 0.0;
  if (((ulong)AVar18.unknown & 1) == 0) {
    dVar27 = 0.6;
  }
  AVar18 = SwiftUI::Animation::delay(dVar27,AVar17);
  _swift_release(AVar17.unknown);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(long **)(lVar20 + -0x10) = param_3;
  FUN_1000025c4(&DAT_10076add0);
  FUN_1000025c4(&DAT_10076add8);
  FUN_100009990(&DAT_10076ade0,&DAT_10076add0,FUN_100185a48,
                PTR___protocol_witness_table_for_SwiftUI__FrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff678
               );
  FUN_100009990(&DAT_10076ae00,&DAT_10076add8,FUN_100185aac,
                PTR___protocol_witness_table_for_SwiftUI__OpacityEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ff900
               );
  lVar25 = local_310;
  (extension_SwiftUI)::SwiftUI::View::_animation();
  _swift_release(AVar18.unknown);
  uStack_248 = CONCAT17(local_179,uStack_180);
  uStack_250 = CONCAT17(uStack_181,uStack_188);
  uStack_238 = uStack_170;
  local_240 = local_178;
  uStack_228 = uStack_160;
  uStack_230 = local_168;
  uStack_218 = uStack_150;
  local_220 = local_158;
  uStack_278 = CONCAT17(uStack_1a9,CONCAT16(uStack_1aa,uStack_1b0));
  uStack_288 = uStack_1c0;
  local_290 = local_1c8;
  uStack_280 = local_1b8;
  uStack_268 = CONCAT17(uStack_199,uStack_1a0);
  local_270 = CONCAT17(uStack_1a1,uStack_1a8);
  uStack_258 = CONCAT17(local_189,uStack_190);
  local_260 = CONCAT17(uStack_191,uStack_198);
  uStack_2b8 = CONCAT71(uStack_1ef,uStack_1f0);
  puStack_2c8 = puStack_200;
  local_2d0 = local_208;
  uStack_2c0 = local_1f8;
  uStack_2a8 = uStack_1e0;
  local_2b0 = local_1e8;
  uStack_2a0 = local_1d8;
  FUN_100185af4(&local_2d0);
  puVar7 = puStack_300;
  lVar10 = local_308;
  lVar20 = local_318;
  (**(code **)(local_308 + 0x10))(local_318,lVar25,puStack_300);
  puVar9 = (undefined8 *)(lVar20 + *(int *)(local_320 + 0x24));
  *puVar9 = uVar28;
  puVar9[1] = 0;
  (**(code **)(lVar10 + 8))(lVar25,puVar7);
  FUN_100185b94(lVar20,local_2f8);
  return;
}

