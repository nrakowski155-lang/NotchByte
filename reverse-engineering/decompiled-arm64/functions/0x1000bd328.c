// rea decompile_all
// name: FUN_1000bd328
// address: 0x1000bd328
// body: available
// range: 0x1000bd328-0x1000bd917 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_1000bd328(void)

{
  byte bVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  long lVar6;
  _StringGuts _Var7;
  long extraout_x8;
  long *unaff_x20;
  undefined *puVar8;
  _StringGuts _Var9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  double dVar14;
  long local_120 [7];
  char local_e8;
  undefined1 auStack_e0 [32];
  long local_c0;
  long lStack_b8;
  double dStack_b0;
  long lStack_a8;
  long local_a0;
  undefined7 uStack_98;
  undefined1 uStack_91;
  undefined7 uStack_90;
  undefined8 uStack_89;
  
  puVar8 = &DAT_100764368;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar8 + -8) + 0x40));
  lVar13 = (long)local_120 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if (DAT_100759ae8 != -1) {
    _swift_once(&DAT_100759ae8,FUN_100020394);
  }
  lVar10 = DAT_100782a78;
  puVar8 = &DAT_1006192c0;
  _swift_getKeyPath(&DAT_1006192c0);
  local_c0 = lVar10;
  puVar4 = &DAT_100766250;
  FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
  _swift_retain(lVar10);
  Observation::ObservationRegistrar::_access(&local_c0,puVar8,puVar4);
  _swift_release(puVar8);
  bVar1 = *(byte *)(lVar10 + 0x18);
  puVar8 = &DAT_1006192e8;
  _swift_getKeyPath(&DAT_1006192e8);
  local_c0 = lVar10;
  Observation::ObservationRegistrar::_access(&local_c0,puVar8,puVar4);
  _swift_release(puVar8);
  puVar8 = *(undefined **)(lVar10 + 0x10);
  _swift_retain(lVar10);
  _swift_bridgeObjectRetain();
  FUN_1001b8258();
  _swift_release_n(lVar10,2);
  if ((bVar1 & 1) == 0) {
    _swift_release(puVar8);
    puVar8 = PTR___swiftEmptySetSingleton_1007028f8;
  }
  FUN_1000788c8();
  FUN_1000bf0a0();
  FUN_1000bf2a8();
  lVar11 = unaff_x20[0x11];
  lVar6 = lVar11;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(lVar11);
  puVar5 = &DAT_1006193b0;
  _swift_getKeyPath(&DAT_1006193b0);
  puVar4 = &DAT_10075e690;
  local_c0 = lVar6;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(&local_c0,puVar5,puVar4);
  _swift_release(puVar5);
  lVar10 = _TtC9NotchNook14NotchNookState::_indicator;
  _swift_beginAccess(lVar6 + _TtC9NotchNook14NotchNookState::_indicator,auStack_e0,0,0);
  FUN_1000bf438(lVar6 + lVar10,lVar13);
  _swift_release(lVar6);
  lVar6 = 0;
  FUN_10006ca48();
  lVar10 = lVar13;
  (**(code **)(*(long *)(lVar6 + -8) + 0x30))(lVar13,1,lVar6);
  FUN_1000bf480(lVar13);
  if ((int)lVar10 != 1) goto LAB_1000bd6fc;
  lVar13 = lVar11;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(lVar11);
  puVar5 = &DAT_100619310;
  _swift_getKeyPath(&DAT_100619310);
  local_c0 = lVar13;
  Observation::ObservationRegistrar::_access
            (_TtC9NotchNook14NotchNookState::__observationRegistrar,&local_c0,puVar5,puVar4);
  _swift_release(puVar5);
  bVar1 = *(byte *)(lVar13 + _TtC9NotchNook14NotchNookState::_mode);
  _swift_release(lVar13);
  if (bVar1 < 2) {
    if (bVar1 != 0) {
      _Var9.unknown = (undefined *)0xe400000000000000;
      _Var7.unknown = (undefined *)0x6b6f6f6e;
      goto LAB_1000bd630;
    }
    _swift_bridgeObjectRelease(0xe600000000000000);
  }
  else {
    if (bVar1 == 2) {
      _Var9.unknown = (undefined *)0xe400000000000000;
      _Var7.unknown = (undefined *)0x79617274;
    }
    else {
      _Var9.unknown = (undefined *)0xe800000000000000;
      _Var7.unknown = (undefined *)0x676e696767617264;
    }
LAB_1000bd630:
    bVar3 = Swift::_stringCompareWithSmolCheck(_Var7,_Var9,(_StringComparisonResult)0x63);
    _swift_bridgeObjectRelease(_Var9.unknown);
    if (!bVar3) goto LAB_1000bd6fc;
  }
  lVar13 = *unaff_x20;
  puVar5 = &DAT_100619298;
  _swift_getKeyPath(&DAT_100619298);
  puVar4 = &DAT_10075e688;
  local_c0 = lVar13;
  FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
  Observation::ObservationRegistrar::_access(&local_c0,puVar5,puVar4);
  _swift_release(puVar5);
  if (*(char *)(lVar13 + 0x68) != '\0') {
    puVar5 = &DAT_100619298;
    _swift_getKeyPath(&DAT_100619298);
    local_c0 = lVar13;
    Observation::ObservationRegistrar::_access(&local_c0,puVar5,puVar4);
    _swift_release(puVar5);
    if (*(char *)(lVar13 + 0x68) != '\x01') {
      lVar10 = unaff_x20[1];
      lVar6 = unaff_x20[2];
      lVar12 = unaff_x20[3];
      lVar11 = unaff_x20[4];
      FUN_10001e32c();
      FUN_10049b258(&local_c0,lVar10,lVar6,lVar12,(char)lVar11,
                    PTR___type_metadata_for_Swift_Bool_100701758,puVar5);
      if ((char)local_c0 == '\x01') {
        puVar5 = &DAT_100619428;
        _swift_getKeyPath(&DAT_100619428);
        local_c0 = lVar13;
        Observation::ObservationRegistrar::_access(&local_c0,puVar5,puVar4);
        _swift_release(puVar5);
        if (*(char *)(lVar13 + 0x7a) == '\x01') goto LAB_1000bd6fc;
      }
      lVar10 = *(long *)(puVar8 + 0x10);
      _swift_release(puVar8);
      if (lVar10 != 0) {
        return 1;
      }
      lStack_b8 = unaff_x20[6];
      local_c0 = unaff_x20[5];
      lStack_a8 = unaff_x20[8];
      dVar14 = (double)unaff_x20[7];
      local_a0 = unaff_x20[9];
      uStack_98 = (undefined7)unaff_x20[10];
      uStack_89 = *(undefined8 *)((long)unaff_x20 + 0x5f);
      uStack_91 = (undefined1)*(undefined8 *)((long)unaff_x20 + 0x57);
      uStack_90 = (undefined7)((ulong)*(undefined8 *)((long)unaff_x20 + 0x57) >> 8);
      dStack_b0 = dVar14;
      FUN_10002fe1c(&local_c0,FUN_10002e95c);
      FUN_1001879c8(local_120);
      FUN_10002fe1c(&local_c0,FUN_10002e9c0);
      if (((byte)local_120[0] & 1) != 0) {
        return 1;
      }
      lVar10 = unaff_x20[0x1c];
      lVar6 = unaff_x20[0x1d];
      uVar2 = (undefined1)unaff_x20[0x1e];
      FUN_100065498(lVar10,lVar6,uVar2);
      FUN_100187dd0(lVar10,lVar6,uVar2);
      FUN_1000654b4(lVar10,lVar6,uVar2);
      if (dVar14 == 0.0) {
        FUN_10002fe1c(&local_c0,FUN_10002e95c);
        FUN_1001879c8(local_120);
        FUN_10002fe1c(&local_c0,FUN_10002e9c0);
        if (local_e8 != '\x01') {
          return 1;
        }
      }
      puVar8 = &DAT_1006193d8;
      _swift_getKeyPath(&DAT_1006193d8);
      local_120[0] = lVar13;
      Observation::ObservationRegistrar::_access(local_120,puVar8,puVar4);
      _swift_release(puVar8);
      if ((*(byte *)(lVar13 + 0x39) & 1) != 0) {
        return 1;
      }
      puVar8 = &DAT_100619400;
      _swift_getKeyPath(&DAT_100619400);
      local_120[0] = lVar13;
      Observation::ObservationRegistrar::_access(local_120,puVar8,puVar4);
      _swift_release(puVar8);
      return *(undefined1 *)(lVar13 + 0x78);
    }
  }
LAB_1000bd6fc:
  _swift_release(puVar8);
  return 1;
}

