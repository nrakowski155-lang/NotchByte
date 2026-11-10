// rea decompile_all
// name: FUN_1000ba3b0
// address: 0x1000ba3b0
// body: available
// range: 0x1000ba3b0-0x1000bab4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000ba3b0(undefined4 param_1,ulong param_2)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  bool bVar8;
  AnimationCompletionCriteria AVar9;
  AnimationCompletionCriteria AVar10;
  Animation AVar11;
  undefined8 *puVar12;
  undefined *puVar13;
  _StringGuts _Var14;
  code *pcVar15;
  long lVar16;
  byte bVar17;
  long extraout_x8;
  AnimationCompletionCriteria unaff_x20;
  undefined *puVar18;
  _StringGuts _Var19;
  undefined8 *puVar20;
  long lVar21;
  undefined *puVar22;
  undefined *puVar23;
  undefined1 auStack_f0 [16];
  byte abStack_e0 [8];
  undefined8 uStack_d8;
  undefined1 auStack_d0 [12];
  uint local_c4;
  long local_c0;
  undefined1 *local_b8;
  undefined *local_b0;
  undefined8 *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined4 local_8c;
  undefined1 local_79;
  Binding local_78;
  long lStack_70;
  byte local_68;
  
  local_8c = param_1;
  AVar9 = SwiftUI::AnimationCompletionCriteria::typeMetadataAccessor();
  lVar21 = *(long *)(AVar9.unknown + -8);
  AVar10 = AVar9;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar21 + 0x40));
  lVar4 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if ((param_2 & 1) == 0) {
    local_98 = 0;
  }
  else {
    AVar11 = SwiftUI::Animation::spring(0.4,1.0,0.0,AVar10.unknown);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(undefined **)(abStack_e0 + lVar4) = unaff_x20.unknown;
    SwiftUI::_withAnimation();
    local_98 = 0;
    _swift_release(AVar11.unknown);
  }
                    /* WARNING: Load size is inaccurate */
  puVar22 = *unaff_x20.unknown;
  puVar18 = &DAT_100618e40;
  _swift_getKeyPath(&DAT_100618e40);
  uVar6 = _TtC9NotchNook14NotchViewModel::__observationRegistrar;
  puVar12 = &DAT_10075e688;
  local_78.unknown = puVar22;
  FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
  local_a8 = puVar12;
  Observation::ObservationRegistrar::_access(&local_78,puVar18);
  _swift_release(puVar18);
  local_a0 = uVar6;
  if (puVar22[0x3a] == '\x01') {
    puVar18 = *(undefined **)((long)unaff_x20.unknown + 0x1a0);
    puVar13 = puVar18;
    _swift_retain();
    FUN_100186a0c();
    _swift_release(puVar18);
    puVar18 = &DAT_100618e68;
    _swift_getKeyPath(&DAT_100618e68);
    puVar12 = &DAT_10075e690;
    local_78.unknown = puVar13;
    FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
    Observation::ObservationRegistrar::_access(&local_78,puVar18,puVar12);
    _swift_release(puVar18);
    bVar17 = puVar13[_TtC9NotchNook14NotchNookState::_mode];
    _swift_release(puVar13);
    if (bVar17 < 2) {
      if (bVar17 == 0) {
        _swift_bridgeObjectRelease(0xe600000000000000);
        return;
      }
      _Var19.unknown = (undefined *)0xe400000000000000;
      _Var14.unknown = (undefined *)0x6b6f6f6e;
    }
    else if (bVar17 == 2) {
      _Var19.unknown = (undefined *)0xe400000000000000;
      _Var14.unknown = (undefined *)0x79617274;
    }
    else {
      _Var19.unknown = (undefined *)0xe800000000000000;
      _Var14.unknown = (undefined *)0x676e696767617264;
    }
    bVar8 = Swift::_stringCompareWithSmolCheck(_Var14,_Var19,(_StringComparisonResult)0x63);
    _swift_bridgeObjectRelease(_Var19.unknown);
    if (bVar8) {
      return;
    }
  }
  puVar18 = *(undefined **)((long)unaff_x20.unknown + 0x1b0);
  lVar16 = *(long *)((long)unaff_x20.unknown + 0x1b8);
  uVar2 = (undefined1)*(long *)((long)unaff_x20.unknown + 0x1c0);
  uVar3 = *(undefined1 *)((long)unaff_x20.unknown + 0x1c1);
  lVar5 = *(long *)((long)unaff_x20.unknown + 0x1c0);
  local_c0 = lVar21;
  local_b8 = auStack_d0 + lVar4;
  local_b0 = AVar9.unknown;
  FUN_1000baf9c(puVar18,lVar16,uVar2,uVar3);
  bVar17 = (byte)(short)lVar5;
  puVar13 = puVar18;
  lVar21 = lVar16;
  FUN_100188dcc();
  FUN_1000bafcc(puVar18,lVar16,uVar2,uVar3);
  local_68 = bVar17 & 1;
  local_79 = 0;
  puVar18 = &DAT_10075e270;
  local_78.unknown = puVar13;
  lStack_70 = lVar21;
  FUN_1000025c4(&DAT_10075e270);
  SwiftUI::Binding::set_wrappedValue(&local_78,&local_79,puVar18);
  _swift_release(lVar21);
  _swift_release(puVar13);
  pcVar1 = *(code **)((long)unaff_x20.unknown + 0x1f8);
  lVar21 = *(long *)((long)unaff_x20.unknown + 0x200);
  uVar2 = (undefined1)*(long *)((long)unaff_x20.unknown + 0x208);
  FUN_1000086e8(pcVar1,lVar21,uVar2);
  pcVar15 = pcVar1;
  lVar16 = lVar21;
  FUN_1001867f4(pcVar1,lVar21,uVar2);
  FUN_1000087c0(pcVar1,lVar21,uVar2);
  (*pcVar15)();
  _swift_release(lVar16);
  puVar23 = *(undefined **)((long)unaff_x20.unknown + 0x1a0);
  bVar17 = *(byte *)((long)unaff_x20.unknown + 0x1a8);
  puVar13 = puVar23;
  _swift_retain();
  local_c4 = (uint)bVar17;
  FUN_100186a0c();
  _swift_release(puVar23);
  puVar18 = &DAT_100618e68;
  _swift_getKeyPath(&DAT_100618e68);
  puVar12 = &DAT_10075e690;
  local_78.unknown = puVar13;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(&local_78,puVar18,puVar12);
  _swift_release(puVar18);
  bVar17 = puVar13[_TtC9NotchNook14NotchNookState::_mode];
  _swift_release(puVar13);
  puVar20 = local_a8;
  if (bVar17 < 2) {
    if (bVar17 != 0) {
      _Var19.unknown = (undefined *)0xe400000000000000;
      _Var14.unknown = (undefined *)0x6b6f6f6e;
      goto LAB_1000ba7f0;
    }
    _swift_bridgeObjectRelease(0xe600000000000000);
    puVar18 = PTR___type_metadata_for____1007028d0;
    puVar20 = local_a8;
  }
  else {
    if (bVar17 == 2) {
      _Var19.unknown = (undefined *)0xe400000000000000;
      _Var14.unknown = (undefined *)0x79617274;
    }
    else {
      _Var19.unknown = (undefined *)0xe800000000000000;
      _Var14.unknown = (undefined *)0x676e696767617264;
    }
LAB_1000ba7f0:
    bVar8 = Swift::_stringCompareWithSmolCheck(_Var14,_Var19,(_StringComparisonResult)0x63);
    _swift_bridgeObjectRelease(_Var19.unknown);
    puVar18 = PTR___type_metadata_for____1007028d0;
    if (!bVar8) {
      puVar13 = &DAT_100618e90;
      _swift_getKeyPath(&DAT_100618e90);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      *(undefined **)(abStack_e0 + lVar4) = puVar22;
      *(undefined1 *)((long)&uStack_d8 + lVar4) = 1;
      local_78.unknown = puVar22;
      Observation::ObservationRegistrar::_withMutation
                (&local_78,puVar13,FUN_1000bb008,auStack_f0 + lVar4,puVar18 + 8,puVar20);
      puVar18 = PTR___type_metadata_for____1007028d0;
      _swift_release(puVar13);
    }
  }
  puVar13 = &DAT_100618e40;
  _swift_getKeyPath(&DAT_100618e40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(undefined **)(abStack_e0 + lVar4) = puVar22;
  *(undefined1 *)((long)&uStack_d8 + lVar4) = 1;
  local_78.unknown = puVar22;
  Observation::ObservationRegistrar::_withMutation
            (&local_78,puVar13,FUN_10000ae58,auStack_f0 + lVar4,puVar18 + 8,puVar20);
  _swift_release(puVar13);
  puVar22 = puVar23;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(puVar23);
  puVar18 = &DAT_100618e68;
  _swift_getKeyPath(&DAT_100618e68);
  local_78.unknown = puVar22;
  Observation::ObservationRegistrar::_access
            (_TtC9NotchNook14NotchNookState::__observationRegistrar,&local_78,puVar18,puVar12);
  _swift_release(puVar18);
  bVar17 = puVar22[_TtC9NotchNook14NotchNookState::_mode];
  _swift_release(puVar22);
  puVar7 = local_b8;
  if (bVar17 < 2) {
    if (bVar17 == 0) {
      AVar11.unknown = (undefined *)0xe600000000000000;
      _swift_bridgeObjectRelease();
      goto LAB_1000baa54;
    }
    AVar11.unknown = (undefined *)0xe400000000000000;
    _Var14.unknown = (undefined *)0x6b6f6f6e;
  }
  else if (bVar17 == 2) {
    AVar11.unknown = (undefined *)0xe400000000000000;
    _Var14.unknown = (undefined *)0x79617274;
  }
  else {
    AVar11.unknown = (undefined *)0xe800000000000000;
    _Var14.unknown = (undefined *)0x676e696767617264;
  }
  bVar8 = Swift::_stringCompareWithSmolCheck
                    (_Var14,(_StringGuts)AVar11.unknown,(_StringComparisonResult)0x63);
  _swift_bridgeObjectRelease();
  if (!bVar8) {
    AVar11.unknown = &DAT_10070bfd8;
    _swift_allocObject(&DAT_10070bfd8,0x241,7);
    _memcpy(AVar11.unknown + 0x10,unaff_x20.unknown,0x231);
    FUN_1000bb030();
    FUN_10001a294(0,FUN_1000bb028,AVar11.unknown);
    _swift_release();
  }
LAB_1000baa54:
  AVar11 = SwiftUI::Animation::spring(0.4,1.0,0.0,AVar11);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  abStack_e0[lVar4] = (byte)local_8c & 1;
  *(undefined **)((long)&uStack_d8 + lVar4) = unaff_x20.unknown;
  puVar18 = &DAT_10070c000;
  _swift_allocObject(&DAT_10070c000,0x241,7);
  _memcpy(puVar18 + 0x10,unaff_x20.unknown,0x231);
  FUN_1000bb030();
  SwiftUI::AnimationCompletionCriteria::get_logicallyComplete(unaff_x20);
  SwiftUI::_withAnimation((AnimationCompletionCriteria)AVar11.unknown);
  _swift_release(AVar11.unknown);
  _swift_release(puVar18);
  (**(code **)(local_c0 + 8))(puVar7,local_b0);
  return;
}

