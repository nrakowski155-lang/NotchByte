// rea decompile_all
// name: FUN_1000eaef0
// address: 0x1000eaef0
// body: available
// range: 0x1000eaef0-0x1000eb46f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_1000eaef0(undefined8 param_1,undefined8 param_2,double param_3)

{
  char cVar1;
  byte bVar2;
  State SVar3;
  bool bVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  _StringGuts _Var8;
  long lVar9;
  long *unaff_x20;
  long lVar10;
  _StringGuts _Var11;
  long lVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  long local_a0;
  long lStack_98;
  long local_88;
  long local_80;
  long lStack_78;
  
  lVar12 = unaff_x20[0xb];
  lVar9 = lVar12;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(lVar12);
  puVar5 = &DAT_10061c278;
  _swift_getKeyPath(&DAT_10061c278);
  puVar6 = &DAT_10075e690;
  local_80 = lVar9;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(&local_80,puVar5,puVar6);
  _swift_release(puVar5);
  bVar2 = *(byte *)(lVar9 + _TtC9NotchNook14NotchNookState::_mode);
  _swift_release(lVar9);
  if (bVar2 < 2) {
    if (bVar2 != 0) {
      _Var11.unknown = (undefined *)0xe400000000000000;
      _Var8.unknown = (undefined *)0x6b6f6f6e;
      goto LAB_1000eb008;
    }
    _swift_bridgeObjectRelease(0xe600000000000000);
LAB_1000eb030:
    lStack_78 = unaff_x20[1];
    local_80 = *unaff_x20;
    SVar3.unfulfilled = 0xa0;
    FUN_1000025c4();
    SwiftUI::State::get_wrappedValue(SVar3);
    lVar9 = local_a0;
    puVar5 = &DAT_10061c368;
    _swift_getKeyPath(&DAT_10061c368);
    local_80 = lVar9;
    puVar7 = &DAT_10075e688;
    FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
    Observation::ObservationRegistrar::_access(&local_80,puVar5,puVar7);
    _swift_release(puVar5);
    bVar2 = *(byte *)(lVar9 + 0x78);
    _swift_release(lVar9);
    dVar15 = 0.0;
    if ((bVar2 & 1) == 0) {
      lStack_78 = unaff_x20[1];
      local_80 = *unaff_x20;
      SwiftUI::State::get_wrappedValue(SVar3);
      FUN_100110188();
      _swift_release(local_a0);
      dVar15 = param_3 * 0.02;
    }
  }
  else {
    if (bVar2 == 2) {
      _Var11.unknown = (undefined *)0xe400000000000000;
      _Var8.unknown = (undefined *)0x79617274;
    }
    else {
      _Var11.unknown = (undefined *)0xe800000000000000;
      _Var8.unknown = (undefined *)0x676e696767617264;
    }
LAB_1000eb008:
    bVar4 = Swift::_stringCompareWithSmolCheck(_Var8,_Var11,(_StringComparisonResult)0x63);
    _swift_bridgeObjectRelease(_Var11.unknown);
    dVar15 = 0.0;
    if (bVar4) goto LAB_1000eb030;
  }
  lStack_78 = unaff_x20[1];
  local_80 = *unaff_x20;
  lStack_98 = unaff_x20[1];
  local_a0 = *unaff_x20;
  SVar3.unfulfilled = 0xa0;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar3);
  lVar9 = local_88;
  puVar5 = &DAT_10061c340;
  _swift_getKeyPath(&DAT_10061c340);
  local_a0 = lVar9;
  puVar7 = &DAT_10075e688;
  FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
  Observation::ObservationRegistrar::_access(&local_a0,puVar5,puVar7);
  _swift_release(puVar5);
  dVar16 = *(double *)(lVar9 + 0x70);
  _swift_release(lVar9);
  lVar9 = lVar12;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(lVar12);
  puVar5 = &DAT_10061c2c8;
  _swift_getKeyPath(&DAT_10061c2c8);
  local_a0 = lVar9;
  Observation::ObservationRegistrar::_access
            (_TtC9NotchNook14NotchNookState::__observationRegistrar,&local_a0,puVar5,puVar6);
  _swift_release(puVar5);
  lVar10 = *(long *)(lVar9 + _TtC9NotchNook14NotchNookState::__quickPeek);
  _swift_bridgeObjectRetain(lVar10);
  _swift_release(lVar9);
  if ((lVar10 == 0) ||
     (lVar9 = *(long *)(lVar10 + 0x10), _swift_bridgeObjectRelease(lVar10), lVar9 == 0)) {
    lStack_98 = unaff_x20[1];
    local_a0 = *unaff_x20;
    SwiftUI::State::get_wrappedValue(SVar3);
    lVar9 = local_88;
    puVar5 = &DAT_10061c2a0;
    _swift_getKeyPath(&DAT_10061c2a0);
    local_a0 = lVar9;
    Observation::ObservationRegistrar::_access
              (_TtC9NotchNook14NotchViewModel::__observationRegistrar,&local_a0,puVar5,puVar7);
    _swift_release(puVar5);
    cVar1 = *(char *)(lVar9 + 0x39);
    _swift_release(lVar9);
    if (cVar1 == '\x01') goto LAB_1000eb274;
  }
  else {
LAB_1000eb274:
    lStack_98 = unaff_x20[1];
    local_a0 = *unaff_x20;
    SwiftUI::State::get_wrappedValue(SVar3);
    lVar9 = local_88;
    puVar5 = &DAT_10061c318;
    _swift_getKeyPath(&DAT_10061c318);
    local_a0 = lVar9;
    Observation::ObservationRegistrar::_access
              (_TtC9NotchNook14NotchViewModel::__observationRegistrar,&local_a0,puVar5,puVar7);
    _swift_release(puVar5);
    bVar2 = *(byte *)(lVar9 + 0x38);
    _swift_release(lVar9);
    if ((bVar2 & 1) == 0) {
      lVar9 = lVar12;
      _swift_retain();
      FUN_100186a0c();
      _swift_release(lVar12);
      puVar5 = &DAT_10061c278;
      _swift_getKeyPath(&DAT_10061c278);
      local_a0 = lVar9;
      Observation::ObservationRegistrar::_access
                (_TtC9NotchNook14NotchNookState::__observationRegistrar,&local_a0,puVar5,puVar6);
      _swift_release(puVar5);
      bVar2 = *(byte *)(lVar9 + _TtC9NotchNook14NotchNookState::_mode);
      _swift_release(lVar9);
      if (bVar2 < 2) {
        if (bVar2 != 0) {
          _Var11.unknown = (undefined *)0xe400000000000000;
          _Var8.unknown = (undefined *)0x6b6f6f6e;
          goto LAB_1000eb3a8;
        }
        _swift_bridgeObjectRelease(0xe600000000000000);
      }
      else {
        if (bVar2 == 2) {
          _Var11.unknown = (undefined *)0xe400000000000000;
          _Var8.unknown = (undefined *)0x79617274;
        }
        else {
          _Var11.unknown = (undefined *)0xe800000000000000;
          _Var8.unknown = (undefined *)0x676e696767617264;
        }
LAB_1000eb3a8:
        bVar4 = Swift::_stringCompareWithSmolCheck(_Var8,_Var11,(_StringComparisonResult)0x63);
        _swift_bridgeObjectRelease(_Var11.unknown);
        if (!bVar4) goto LAB_1000eb434;
      }
      lStack_98 = lStack_78;
      local_a0 = local_80;
      SwiftUI::State::get_wrappedValue(SVar3);
      puVar5 = &DAT_10061c368;
      _swift_getKeyPath(&DAT_10061c368);
      local_a0 = local_88;
      Observation::ObservationRegistrar::_access
                (_TtC9NotchNook14NotchViewModel::__observationRegistrar,&local_a0,puVar5,puVar7);
      _swift_release(puVar5);
      cVar1 = *(char *)(local_88 + 0x78);
      _swift_release(local_88);
      dVar13 = 1.25;
      if (cVar1 != '\x01') goto LAB_1000eb438;
    }
  }
LAB_1000eb434:
  dVar13 = 1.0;
LAB_1000eb438:
  dVar16 = dVar15 + dVar16;
  dVar14 = -dVar16;
  if (dVar15 <= 0.0) {
    dVar14 = dVar16;
  }
  return dVar13 - dVar14;
}

