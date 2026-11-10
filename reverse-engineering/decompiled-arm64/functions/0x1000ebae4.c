// rea decompile_all
// name: FUN_1000ebae4
// address: 0x1000ebae4
// body: available
// range: 0x1000ebae4-0x1000ebf1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1000ebae4(void)

{
  byte bVar1;
  bool bVar2;
  State SVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  _StringGuts _Var6;
  undefined8 *puVar7;
  undefined1 *puVar8;
  long extraout_x8;
  long *unaff_x20;
  _StringGuts _Var9;
  long lVar10;
  undefined1 *puVar11;
  long lVar12;
  long lVar13;
  undefined1 auStack_110 [8];
  long local_108;
  long local_100;
  long lStack_f8;
  long local_c0;
  long lStack_b8;
  long lStack_b0;
  long lStack_a8;
  long local_a0;
  undefined7 uStack_98;
  undefined1 uStack_91;
  undefined7 uStack_90;
  undefined8 uStack_89;
  
  puVar4 = &DAT_100764368;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  puVar11 = auStack_110 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar12 = unaff_x20[0xb];
  lVar13 = lVar12;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(lVar12);
  puVar4 = &DAT_10061c278;
  _swift_getKeyPath(&DAT_10061c278);
  puVar5 = &DAT_10075e690;
  local_c0 = lVar13;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(&local_c0,puVar4,puVar5);
  _swift_release(puVar4);
  bVar1 = *(byte *)(lVar13 + _TtC9NotchNook14NotchNookState::_mode);
  _swift_release(lVar13);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      _swift_bridgeObjectRelease(0xe600000000000000);
      goto LAB_1000ebc54;
    }
    _Var9.unknown = (undefined *)0xe400000000000000;
    _Var6.unknown = (undefined *)0x6b6f6f6e;
  }
  else if (bVar1 == 2) {
    _Var9.unknown = (undefined *)0xe400000000000000;
    _Var6.unknown = (undefined *)0x79617274;
  }
  else {
    _Var9.unknown = (undefined *)0xe800000000000000;
    _Var6.unknown = (undefined *)0x676e696767617264;
  }
  bVar2 = Swift::_stringCompareWithSmolCheck(_Var6,_Var9,(_StringComparisonResult)0x63);
  _swift_bridgeObjectRelease(_Var9.unknown);
  if (!bVar2) {
    lStack_b8 = unaff_x20[0xe];
    local_c0 = unaff_x20[0xd];
    lStack_a8 = unaff_x20[0x10];
    lStack_b0 = unaff_x20[0xf];
    local_a0 = unaff_x20[0x11];
    uStack_98 = (undefined7)unaff_x20[0x12];
    uStack_89 = *(undefined8 *)((long)unaff_x20 + 0x9f);
    uStack_91 = (undefined1)*(undefined8 *)((long)unaff_x20 + 0x97);
    uStack_90 = (undefined7)((ulong)*(undefined8 *)((long)unaff_x20 + 0x97) >> 8);
    FUN_10002fe1c(&local_c0,FUN_10002e95c);
    FUN_1001879c8(&local_100);
    FUN_10002fe1c(&local_c0,FUN_10002e9c0);
    return 0x3ff0000000000000;
  }
LAB_1000ebc54:
  lStack_b8 = unaff_x20[1];
  local_c0 = *unaff_x20;
  SVar3.unfulfilled = 0xa0;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar3);
  puVar4 = &DAT_10061c2a0;
  _swift_getKeyPath(&DAT_10061c2a0);
  local_c0 = local_100;
  puVar7 = &DAT_10075e688;
  FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
  Observation::ObservationRegistrar::_access(&local_c0,puVar4,puVar7);
  _swift_release(puVar4);
  bVar1 = *(byte *)(local_100 + 0x39);
  _swift_release(local_100);
  if ((bVar1 & 1) == 0) {
    lVar13 = lVar12;
    _swift_retain();
    FUN_100186a0c();
    _swift_release(lVar12);
    puVar4 = &DAT_10061c2c8;
    _swift_getKeyPath(&DAT_10061c2c8);
    local_c0 = lVar13;
    Observation::ObservationRegistrar::_access
              (_TtC9NotchNook14NotchNookState::__observationRegistrar,&local_c0,puVar4,puVar5);
    _swift_release(puVar4);
    lVar10 = *(long *)(lVar13 + _TtC9NotchNook14NotchNookState::__quickPeek);
    _swift_bridgeObjectRetain(lVar10);
    _swift_release(lVar13);
    if (lVar10 == 0) {
      return 0x3ff0000000000000;
    }
    lVar13 = *(long *)(lVar10 + 0x10);
    _swift_bridgeObjectRelease(lVar10);
    if (lVar13 == 0) {
      return 0x3ff0000000000000;
    }
  }
  lVar10 = lVar12;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(lVar12);
  puVar4 = &DAT_10061c2f0;
  _swift_getKeyPath(&DAT_10061c2f0);
  local_c0 = lVar10;
  Observation::ObservationRegistrar::_access
            (_TtC9NotchNook14NotchNookState::__observationRegistrar,&local_c0,puVar4,puVar5);
  _swift_release(puVar4);
  lVar13 = _TtC9NotchNook14NotchNookState::_indicator;
  _swift_beginAccess(lVar10 + _TtC9NotchNook14NotchNookState::_indicator,&local_c0,0,0);
  FUN_1000bf438(lVar10 + lVar13,puVar11);
  _swift_release(lVar10);
  lVar13 = 0;
  FUN_10006ca48();
  puVar8 = puVar11;
  (**(code **)(*(long *)(lVar13 + -8) + 0x30))(puVar11,1,lVar13);
  FUN_1000bf480(puVar11);
  if ((int)puVar8 == 1) {
    lStack_f8 = unaff_x20[1];
    local_100 = *unaff_x20;
    SwiftUI::State::get_wrappedValue(SVar3);
    puVar4 = &DAT_10061c318;
    _swift_getKeyPath(&DAT_10061c318);
    local_100 = local_108;
    Observation::ObservationRegistrar::_access
              (_TtC9NotchNook14NotchViewModel::__observationRegistrar,&local_100,puVar4,puVar7);
    _swift_release(puVar4);
    _swift_release(local_108);
  }
  return 0x3ff0000000000000;
}

