// rea decompile_all
// name: FUN_10018fcb0
// address: 0x10018fcb0
// body: available
// range: 0x10018fcb0-0x100190363 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10018fcb0(ulong param_1)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  byte bVar3;
  bool bVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  code *pcVar7;
  _StringGuts _Var8;
  Animation AVar9;
  undefined1 uVar10;
  ulong *unaff_x20;
  ulong uVar11;
  ulong uVar12;
  _StringGuts _Var13;
  undefined *puVar14;
  ulong uVar15;
  ulong uVar16;
  __int64 _Var17;
  undefined1 local_e1;
  ulong local_e0 [3];
  char local_c8;
  char local_a5;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  undefined7 uStack_78;
  undefined1 uStack_71;
  undefined7 uStack_70;
  undefined8 uStack_69;
  
  uVar11 = unaff_x20[0x29];
  uVar16 = unaff_x20[0x2a];
  uVar12 = unaff_x20[0x2b];
  uVar15 = unaff_x20[0x2c];
  puVar14 = &DAT_10075f058;
  FUN_1000025c4(&DAT_10075f058);
  puVar5 = puVar14;
  FUN_100190ca0();
  FUN_10049b258(&local_a0,uVar11,uVar16,uVar12,(char)uVar15,puVar14,puVar5);
  uVar16 = uStack_98;
  FUN_10001e144(local_a0,uStack_98,local_90,uStack_88);
  if (uVar16 == 0) {
LAB_10018fd90:
    pcVar2 = (code *)unaff_x20[0x17];
    uVar16 = unaff_x20[0x18];
    uVar10 = (undefined1)unaff_x20[0x19];
    FUN_1000086e8(pcVar2,uVar16,uVar10);
    pcVar7 = pcVar2;
    uVar12 = uVar16;
    FUN_1001867f4(pcVar2,uVar16,uVar10);
    FUN_1000087c0(pcVar2,uVar16,uVar10);
    (*pcVar7)();
    _swift_release(uVar12);
  }
  else {
    uVar16 = *unaff_x20;
    puVar14 = &DAT_100623608;
    _swift_getKeyPath(&DAT_100623608);
    puVar6 = &DAT_10075e688;
    local_a0 = uVar16;
    FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
    Observation::ObservationRegistrar::_access(&local_a0,puVar14,puVar6);
    _swift_release(puVar14);
    if (*(char *)(uVar16 + 0x79) == '\x01') goto LAB_10018fd90;
  }
  if ((param_1 & 1) == 0) {
    uStack_98 = unaff_x20[0x22];
    local_a0 = unaff_x20[0x21];
    uStack_88 = unaff_x20[0x24];
    local_90 = unaff_x20[0x23];
    local_80 = unaff_x20[0x25];
    uStack_78 = (undefined7)unaff_x20[0x26];
    uStack_69 = *(undefined8 *)((long)unaff_x20 + 0x13f);
    uStack_71 = (undefined1)*(undefined8 *)((long)unaff_x20 + 0x137);
    uStack_70 = (undefined7)((ulong)*(undefined8 *)((long)unaff_x20 + 0x137) >> 8);
    FUN_10002fe1c(&local_a0,FUN_10002e95c);
    FUN_1001879c8(local_e0);
    FUN_10002fe1c(&local_a0,FUN_10002e9c0);
    if (local_a5 == '\x01') {
      uVar12 = unaff_x20[4];
      uVar10 = (undefined1)unaff_x20[5];
      FUN_10000a1a8(uVar12,uVar10);
      uVar16 = uVar12;
      FUN_100188830(uVar12,uVar10);
      FUN_10000a20c(uVar12,uVar10);
      if ((uVar16 & 1) != 0) {
        return;
      }
    }
    uVar12 = unaff_x20[2];
    uVar16 = uVar12;
    _swift_retain();
    FUN_100186a0c();
    _swift_release(uVar12);
    puVar14 = &DAT_100623630;
    _swift_getKeyPath(&DAT_100623630);
    puVar6 = &DAT_10075e690;
    local_e0[0] = uVar16;
    FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
    Observation::ObservationRegistrar::_access(local_e0,puVar14,puVar6);
    _swift_release(puVar14);
    bVar3 = *(byte *)(uVar16 + _TtC9NotchNook14NotchNookState::_locked);
    _swift_release(uVar16);
    if ((bVar3 & 1) != 0) {
      return;
    }
    pcVar2 = (code *)unaff_x20[0x12];
    uVar16 = unaff_x20[0x13];
    uVar10 = (undefined1)unaff_x20[0x14];
    FUN_1000086e8(pcVar2,uVar16,uVar10);
    pcVar7 = pcVar2;
    uVar12 = uVar16;
    FUN_100186a30(pcVar2,uVar16,uVar10);
    FUN_1000087c0(pcVar2,uVar16,uVar10);
    local_e0[0] = local_e0[0] & 0xffffffffffffff00;
    local_e1 = 1;
    (*pcVar7)(local_e0,&local_e1);
    goto LAB_1001902a0;
  }
  uVar12 = unaff_x20[2];
  uVar16 = uVar12;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(uVar12);
  puVar14 = &DAT_100623658;
  _swift_getKeyPath(&DAT_100623658);
  puVar6 = &DAT_10075e690;
  local_a0 = uVar16;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(&local_a0,puVar14,puVar6);
  _swift_release(puVar14);
  bVar3 = *(byte *)(uVar16 + _TtC9NotchNook14NotchNookState::_mode);
  _swift_release(uVar16);
  if (bVar3 < 2) {
    if (bVar3 != 0) {
      _Var13.unknown = (undefined *)0xe400000000000000;
      _Var8.unknown = (undefined *)0x6b6f6f6e;
      goto LAB_10019003c;
    }
    _swift_bridgeObjectRelease(0xe600000000000000);
  }
  else {
    if (bVar3 == 2) {
      _Var13.unknown = (undefined *)0xe400000000000000;
      _Var8.unknown = (undefined *)0x79617274;
    }
    else {
      _Var13.unknown = (undefined *)0xe800000000000000;
      _Var8.unknown = (undefined *)0x676e696767617264;
    }
LAB_10019003c:
    bVar4 = Swift::_stringCompareWithSmolCheck(_Var8,_Var13,(_StringComparisonResult)0x63);
    _swift_bridgeObjectRelease(_Var13.unknown);
    if (!bVar4) {
      pcVar2 = (code *)unaff_x20[0xf];
      uVar16 = unaff_x20[0x10];
      uVar10 = (undefined1)unaff_x20[0x11];
      FUN_1000086e8(pcVar2,uVar16,uVar10);
      pcVar7 = pcVar2;
      uVar12 = uVar16;
      FUN_1001867f4(pcVar2,uVar16,uVar10);
      FUN_1000087c0(pcVar2,uVar16,uVar10);
      (*pcVar7)();
      goto LAB_1001902a0;
    }
  }
  uVar15 = unaff_x20[0x15];
  uVar16 = uVar15;
  _swift_retain();
  FUN_1001865ac();
  _swift_release(uVar15);
  puVar14 = &DAT_100623680;
  _swift_getKeyPath(&DAT_100623680);
  puVar6 = &DAT_10075e4e0;
  local_a0 = uVar16;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_access(&local_a0,puVar14,puVar6);
  _swift_release(puVar14);
  puVar14 = *(undefined **)(uVar16 + _TtC9NotchNook4Tray::_files);
  _swift_bridgeObjectRetain(puVar14);
  _swift_release(uVar16);
  if ((ulong)puVar14 >> 0x3e == 0) {
    _Var17 = *(long *)(((ulong)puVar14 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar14 & 0xffffffffffffff8);
    if ((long)puVar14 < 0) {
      _Var1.unknown = puVar14;
    }
    _Var17 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  _swift_bridgeObjectRelease(puVar14);
  if (_Var17 == 0) {
    uStack_98 = unaff_x20[0x22];
    local_a0 = unaff_x20[0x21];
    uStack_88 = unaff_x20[0x24];
    local_90 = unaff_x20[0x23];
    local_80 = unaff_x20[0x25];
    uStack_78 = (undefined7)unaff_x20[0x26];
    uStack_69 = *(undefined8 *)((long)unaff_x20 + 0x13f);
    uStack_71 = (undefined1)*(undefined8 *)((long)unaff_x20 + 0x137);
    uStack_70 = (undefined7)((ulong)*(undefined8 *)((long)unaff_x20 + 0x137) >> 8);
    FUN_10002fe1c(&local_a0,FUN_10002e95c);
    FUN_1001879c8(local_e0);
    AVar9.unknown = (undefined *)&local_a0;
    FUN_10002fe1c(AVar9.unknown,FUN_10002e9c0);
    if (local_c8 != '\x01') {
      AVar9 = SwiftUI::Animation::spring(0.4,0.44999999999999996,0.0,AVar9);
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      SwiftUI::_withAnimation();
      _swift_release(AVar9.unknown);
      return;
    }
  }
  pcVar2 = (code *)unaff_x20[0xc];
  uVar16 = unaff_x20[0xd];
  uVar10 = (undefined1)unaff_x20[0xe];
  FUN_1000086e8(pcVar2,uVar16,uVar10);
  pcVar7 = pcVar2;
  uVar12 = uVar16;
  FUN_100186c20(pcVar2,uVar16,uVar10);
  FUN_1000087c0(pcVar2,uVar16,uVar10);
  uVar16 = uVar15;
  _swift_retain();
  FUN_1001865ac();
  _swift_release(uVar15);
  puVar14 = &DAT_100623680;
  _swift_getKeyPath(&DAT_100623680);
  local_e0[0] = uVar16;
  Observation::ObservationRegistrar::_access
            (_TtC9NotchNook4Tray::__observationRegistrar,local_e0,puVar14,puVar6);
  _swift_release(puVar14);
  puVar14 = *(undefined **)(uVar16 + _TtC9NotchNook4Tray::_files);
  _swift_bridgeObjectRetain(puVar14);
  _swift_release(uVar16);
  if ((ulong)puVar14 >> 0x3e == 0) {
    _Var17 = *(long *)(((ulong)puVar14 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar14 & 0xffffffffffffff8);
    if ((long)puVar14 < 0) {
      _Var1.unknown = puVar14;
    }
    _Var17 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  _swift_bridgeObjectRelease(puVar14);
  uVar10 = 1;
  if (_Var17 != 0) {
    uVar10 = 2;
  }
  local_e0[0] = CONCAT71(local_e0[0]._1_7_,uVar10);
  (*pcVar7)(local_e0);
LAB_1001902a0:
  _swift_release(uVar12);
  return;
}

