// rea decompile_all
// name: FUN_10004674c
// address: 0x10004674c
// body: available
// range: 0x10004674c-0x10004713f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10004674c(long param_1,byte *param_2)

{
  byte bVar1;
  bool bVar2;
  Locale LVar3;
  LocalizationValue LVar4;
  undefined *puVar5;
  LocalizationValue LVar6;
  long lVar7;
  undefined *puVar8;
  _StringGuts _Var9;
  byte *pbVar10;
  long lVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar12;
  long lVar13;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  _StringGuts _Var14;
  long lVar15;
  code *pcVar16;
  code *pcVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  String SVar22;
  String stringLiteral;
  LocalizationValue aLStack_180 [2];
  long local_170;
  byte *local_168;
  uint local_15c;
  long local_158;
  long local_150;
  long local_148;
  long local_140;
  long local_138;
  long local_130;
  long local_128;
  undefined *local_120;
  undefined *local_118;
  undefined *local_110;
  uint local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  String local_f0;
  undefined1 local_e0;
  undefined1 local_df;
  long local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined7 uStack_98;
  undefined1 uStack_91;
  undefined7 uStack_90;
  undefined8 uStack_89;
  
  local_128 = param_1;
  LVar3 = Foundation::Locale::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar3.unknown + -8) + 0x40));
  lVar11 = (long)aLStack_180 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  LVar4 = LocalizationValue::_typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(LVar4.unknown + -8) + 0x40));
  LVar4.unknown = (undefined *)(lVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  puVar5 = &DAT_100760890;
  FUN_1000025c4();
  lVar15 = *(long *)(puVar5 + -8);
  local_118 = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
  lVar12 = (long)LVar4.unknown - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_140 = lVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar12 - extraout_x12;
  puVar5 = &DAT_100760898;
  FUN_1000025c4();
  local_120 = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar13 = lVar12 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_130 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_00;
  local_138 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_01;
  local_158 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_02;
  local_148 = lVar13;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar13 - extraout_x12_03;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_150 = lVar13 - extraout_x12_04;
  SVar22 = (String)ZEXT816(0);
  local_15c = (uint)*param_2;
  if ((*param_2 & 1) == 0) {
    SVar22.bridgeObject = (void *)0xe400000000000000;
    SVar22.str = (char *)0x6b6f6f4e;
    LVar6 = LocalizationValue::_init(SVar22);
    Foundation::Locale::get_current((Locale)LVar6.unknown);
    SVar22 = (extension_Foundation)::Swift::String::_init(LVar4,(Locale)0x0);
  }
  lVar18 = *(long *)(param_2 + 8);
  bVar1 = param_2[0x10];
  lVar7 = lVar18;
  aLStack_180[1].unknown = LVar4.unknown;
  local_170 = lVar11;
  _swift_retain();
  local_108 = (uint)bVar1;
  FUN_100186a0c();
  _swift_release(lVar18);
  puVar5 = &DAT_100613de0;
  _swift_getKeyPath();
  puVar8 = puVar5;
  local_c0 = lVar7;
  FUN_100047e20();
  local_110 = puVar8;
  Observation::ObservationRegistrar::_access(&local_c0,puVar5);
  _swift_release(puVar5);
  bVar1 = *(byte *)(lVar7 + _TtC9NotchNook14NotchNookState::_mode);
  _swift_release(lVar7);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      _Var14.unknown = (undefined *)0xe600000000000000;
      _Var9.unknown = (undefined *)0x6465736f6c63;
      goto LAB_100046a84;
    }
    local_e0 = true;
    _Var14.unknown = (undefined *)0xe400000000000000;
  }
  else {
    if (bVar1 == 2) {
      _Var14.unknown = (undefined *)0xe400000000000000;
      _Var9.unknown = (undefined *)0x79617274;
    }
    else {
      _Var14.unknown = (undefined *)0xe800000000000000;
      _Var9.unknown = (undefined *)0x676e696767617264;
    }
LAB_100046a84:
    local_e0 = Swift::_stringCompareWithSmolCheck(_Var9,_Var14,(_StringComparisonResult)0x6e);
  }
  _swift_bridgeObjectRelease(_Var14.unknown);
  uStack_b8 = *(undefined8 *)(param_2 + 0x20);
  local_c0 = *(long *)(param_2 + 0x18);
  uStack_a8 = *(undefined8 *)(param_2 + 0x30);
  uStack_b0 = *(undefined8 *)(param_2 + 0x28);
  local_a0 = *(undefined8 *)(param_2 + 0x38);
  uStack_98 = (undefined7)*(undefined8 *)(param_2 + 0x40);
  uStack_89 = *(undefined8 *)(param_2 + 0x4f);
  uStack_91 = (undefined1)*(undefined8 *)(param_2 + 0x47);
  uStack_90 = (undefined7)((ulong)*(undefined8 *)(param_2 + 0x47) >> 8);
  FUN_10002fe1c(&local_c0,FUN_10002e95c);
  FUN_1001879c8(&local_100);
  FUN_10002fe1c(&local_c0,FUN_10002e9c0);
  local_df = local_100._2_1_;
  local_100 = 0x7365642e706d616c;
  uStack_f8 = 0xee006c6c69662e6b;
  puVar5 = &DAT_100706c28;
  local_f0 = SVar22;
  _swift_allocObject(&DAT_100706c28,0x67,7);
  uVar21 = *(undefined8 *)(param_2 + 0x20);
  uVar20 = *(undefined8 *)(param_2 + 0x38);
  uVar19 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(puVar5 + 0x38) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(puVar5 + 0x30) = uVar21;
  *(undefined8 *)(puVar5 + 0x48) = uVar20;
  *(undefined8 *)(puVar5 + 0x40) = uVar19;
  uVar21 = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(puVar5 + 0x58) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(puVar5 + 0x50) = uVar21;
  *(undefined8 *)(puVar5 + 0x5f) = *(undefined8 *)(param_2 + 0x4f);
  uVar21 = *(undefined8 *)param_2;
  uVar20 = *(undefined8 *)(param_2 + 0x18);
  uVar19 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(puVar5 + 0x18) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(puVar5 + 0x10) = uVar21;
  *(undefined8 *)(puVar5 + 0x28) = uVar20;
  *(undefined8 *)(puVar5 + 0x20) = uVar19;
  pbVar10 = param_2;
  FUN_100047e88();
  FUN_100047f20();
  local_168 = pbVar10;
  (extension_SwiftUI)::SwiftUI::View::_onTapGesture(1);
  _swift_release(puVar5);
  _swift_bridgeObjectRelease(SVar22.bridgeObject);
  lVar11 = lVar18;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(lVar18);
  puVar5 = &DAT_100613de0;
  _swift_getKeyPath(&DAT_100613de0);
  local_100 = lVar11;
  Observation::ObservationRegistrar::_access
            (_TtC9NotchNook14NotchNookState::__observationRegistrar,&local_100,puVar5,local_110);
  _swift_release(puVar5);
  bVar1 = *(byte *)(lVar11 + _TtC9NotchNook14NotchNookState::_mode);
  _swift_release(lVar11);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      _Var9.unknown = (undefined *)0xe600000000000000;
      _Var14.unknown = (undefined *)0x6465736f6c63;
      goto LAB_100046c60;
    }
    _swift_bridgeObjectRelease(0xe400000000000000);
    uVar21 = 0x3ff0000000000000;
  }
  else {
    _Var9.unknown = (undefined *)0xe400000000000000;
    if (bVar1 != 2) {
      _Var9.unknown = (undefined *)0xe800000000000000;
    }
    _Var14.unknown = (undefined *)0x79617274;
    if (bVar1 != 2) {
      _Var14.unknown = (undefined *)0x676e696767617264;
    }
LAB_100046c60:
    bVar2 = Swift::_stringCompareWithSmolCheck(_Var14,_Var9,(_StringComparisonResult)0x6e);
    _swift_bridgeObjectRelease(_Var9.unknown);
    uVar21 = 0x3ff0000000000000;
    if (!bVar2) {
      uVar21 = 0x3fd6666666666666;
    }
  }
  puVar5 = local_118;
  pcVar17 = *(code **)(lVar15 + 0x10);
  (*pcVar17)(lVar13,lVar12,local_118);
  *(undefined8 *)(lVar13 + *(int *)(local_120 + 0x24)) = uVar21;
  pcVar16 = *(code **)(lVar15 + 8);
  (*pcVar16)(lVar12,puVar5);
  lVar12 = local_150;
  FUN_100047f60(lVar13,local_150);
  LVar4.unknown = aLStack_180[1].unknown;
  if ((local_15c & 1) == 0) {
    stringLiteral.bridgeObject = (void *)0xe400000000000000;
    stringLiteral.str = (char *)0x79617254;
    LVar6 = LocalizationValue::_init(stringLiteral);
    Foundation::Locale::get_current((Locale)LVar6.unknown);
    SVar22 = (extension_Foundation)::Swift::String::_init(LVar4,(Locale)0x0);
  }
  else {
    SVar22 = (String)ZEXT816(0);
  }
  lVar13 = lVar18;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(lVar18);
  puVar5 = &DAT_100613de0;
  _swift_getKeyPath(&DAT_100613de0);
  local_100 = lVar13;
  Observation::ObservationRegistrar::_access
            (_TtC9NotchNook14NotchNookState::__observationRegistrar,&local_100,puVar5,local_110);
  _swift_release(puVar5);
  bVar1 = *(byte *)(lVar13 + _TtC9NotchNook14NotchNookState::_mode);
  _swift_release(lVar13);
  _Var9.unknown = (undefined *)0xe400000000000000;
  if (bVar1 < 2) {
    _Var14.unknown = (undefined *)0x6b6f6f6e;
    if (bVar1 == 0) {
      _Var9.unknown = (undefined *)0xe600000000000000;
      _Var14.unknown = (undefined *)0x6465736f6c63;
    }
LAB_100046e28:
    bVar2 = Swift::_stringCompareWithSmolCheck(_Var14,_Var9,(_StringComparisonResult)0x74);
  }
  else {
    if (bVar1 != 2) {
      _Var9.unknown = (undefined *)0xe800000000000000;
      _Var14.unknown = (undefined *)0x676e696767617264;
      goto LAB_100046e28;
    }
    bVar2 = true;
  }
  _swift_bridgeObjectRelease(_Var9.unknown);
  FUN_10002fe1c(&local_c0,FUN_10002e95c);
  FUN_1001879c8(&local_100);
  FUN_10002fe1c(&local_c0,FUN_10002e9c0);
  local_df = local_100._2_1_;
  local_100 = 0x6c69662e79617274;
  uStack_f8 = 0xe90000000000006c;
  puVar5 = &DAT_100706c50;
  local_f0 = SVar22;
  local_e0 = bVar2;
  _swift_allocObject(&DAT_100706c50,0x67,7);
  uVar21 = *(undefined8 *)(param_2 + 0x20);
  uVar20 = *(undefined8 *)(param_2 + 0x38);
  uVar19 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(puVar5 + 0x38) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(puVar5 + 0x30) = uVar21;
  *(undefined8 *)(puVar5 + 0x48) = uVar20;
  *(undefined8 *)(puVar5 + 0x40) = uVar19;
  uVar21 = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(puVar5 + 0x58) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(puVar5 + 0x50) = uVar21;
  *(undefined8 *)(puVar5 + 0x5f) = *(undefined8 *)(param_2 + 0x4f);
  uVar21 = *(undefined8 *)param_2;
  uVar20 = *(undefined8 *)(param_2 + 0x18);
  uVar19 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(puVar5 + 0x18) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(puVar5 + 0x10) = uVar21;
  *(undefined8 *)(puVar5 + 0x28) = uVar20;
  *(undefined8 *)(puVar5 + 0x20) = uVar19;
  FUN_100047e88(param_2);
  lVar13 = local_140;
  (extension_SwiftUI)::SwiftUI::View::_onTapGesture(1);
  _swift_release(puVar5);
  _swift_bridgeObjectRelease(SVar22.bridgeObject);
  lVar11 = lVar18;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(lVar18);
  puVar5 = &DAT_100613de0;
  _swift_getKeyPath(&DAT_100613de0);
  local_100 = lVar11;
  Observation::ObservationRegistrar::_access
            (_TtC9NotchNook14NotchNookState::__observationRegistrar,&local_100,puVar5,local_110);
  _swift_release(puVar5);
  bVar1 = *(byte *)(lVar11 + _TtC9NotchNook14NotchNookState::_mode);
  _swift_release(lVar11);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      _Var14.unknown = (undefined *)0xe600000000000000;
      _Var9.unknown = (undefined *)0x6465736f6c63;
    }
    else {
      _Var14.unknown = (undefined *)0xe400000000000000;
      _Var9.unknown = (undefined *)0x6b6f6f6e;
    }
  }
  else {
    if (bVar1 == 2) {
      _swift_bridgeObjectRelease(0xe400000000000000);
      uVar21 = 0x3ff0000000000000;
      goto LAB_10004702c;
    }
    _Var14.unknown = (undefined *)0xe800000000000000;
    _Var9.unknown = (undefined *)0x676e696767617264;
  }
  bVar2 = Swift::_stringCompareWithSmolCheck(_Var9,_Var14,(_StringComparisonResult)0x74);
  _swift_bridgeObjectRelease(_Var14.unknown);
  uVar21 = 0x3ff0000000000000;
  if (!bVar2) {
    uVar21 = 0x3fd6666666666666;
  }
LAB_10004702c:
  puVar5 = local_118;
  lVar11 = local_158;
  (*pcVar17)(local_158,lVar13,local_118);
  *(undefined8 *)(lVar11 + *(int *)(local_120 + 0x24)) = uVar21;
  (*pcVar16)(lVar13,puVar5);
  lVar13 = local_148;
  FUN_100047f60(lVar11,local_148);
  lVar11 = local_138;
  FUN_100009848(lVar12,local_138,&DAT_100760898);
  lVar15 = local_130;
  FUN_100009848(lVar13,local_130,&DAT_100760898);
  lVar7 = local_128;
  FUN_100009848(lVar11,local_128,&DAT_100760898);
  puVar5 = &DAT_1007608a8;
  FUN_1000025c4();
  FUN_100009848(lVar15,lVar7 + *(int *)(puVar5 + 0x30),&DAT_100760898);
  FUN_100009a38(lVar13,&DAT_100760898);
  FUN_100009a38(lVar12,&DAT_100760898);
  FUN_100009a38(lVar15,&DAT_100760898);
  FUN_100009a38(lVar11,&DAT_100760898);
  return;
}

