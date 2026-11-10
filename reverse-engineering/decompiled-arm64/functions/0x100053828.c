// rea decompile_all
// name: FUN_100053828
// address: 0x100053828
// body: available
// range: 0x100053828-0x100053e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100053828(long param_1)

{
  bool bVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  MediaController *pMVar4;
  undefined *puVar5;
  ID IVar6;
  ID IVar7;
  code *pcVar8;
  _StringGuts _Var9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  _StringGuts _Var13;
  code *pcVar14;
  _StringGuts _Var15;
  undefined1 auStack_1d0 [16];
  long local_1c0;
  MediaController *pMStack_1b8;
  long local_1b0 [2];
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  long local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  _Var13.unknown = (undefined *)0xef636973754d2e65;
  _Var15.unknown = (undefined *)0x6c7070612e6d6f63;
  puVar2 = &DAT_1006142b8;
  _swift_getKeyPath(&DAT_1006142b8);
  puVar3 = &DAT_100760c48;
  local_100 = param_1;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  Observation::ObservationRegistrar::_access(&local_100,puVar2,puVar3);
  _swift_release(puVar2);
  if (*(char *)(param_1 + 0xb0) != '\0') {
    if (*(char *)(param_1 + 0xb0) != '\x01') {
      _swift_bridgeObjectRelease(0xea00000000006564);
      goto LAB_1000539ac;
    }
    _Var15.unknown = (undefined *)0xd000000000000012;
    _Var13.unknown = (undefined *)0x80000001005a1b70;
  }
  bVar1 = Swift::_stringCompareWithSmolCheck(_Var15,_Var13,(_StringComparisonResult)0x73);
  _swift_bridgeObjectRelease(_Var13.unknown);
  if (!bVar1) {
    puVar2 = &DAT_1006142b8;
    _swift_getKeyPath(&DAT_1006142b8);
    local_100 = param_1;
    Observation::ObservationRegistrar::_access(&local_100,puVar2,puVar3);
    _swift_release(puVar2);
  }
LAB_1000539ac:
  pMVar4 = MediaRemoteAdapter::MediaController::typeMetadataAccessor();
  _swift_allocObject(pMVar4,0xb8,7);
  pMVar4 = MediaRemoteAdapter::MediaController::_init(pMVar4);
  puVar2 = &DAT_1006142e0;
  puVar5 = puVar2;
  _swift_getKeyPath(&DAT_1006142e0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_1c0 = param_1;
  pMStack_1b8 = pMVar4;
  local_100 = param_1;
  Observation::ObservationRegistrar::_withMutation
            (&local_100,puVar5,FUN_1000564a4,auStack_1d0,PTR___type_metadata_for____1007028d0 + 8,
             puVar3);
  _swift_release(puVar5);
  _swift_release(pMVar4);
  FUN_100050924();
  _swift_getKeyPath(&DAT_1006142e0);
  local_100 = param_1;
  Observation::ObservationRegistrar::_access(&local_100,puVar2,puVar3);
  _swift_release(puVar2);
  plVar10 = *(long **)(param_1 + 0xb8);
  pcVar14 = *(code **)(*plVar10 + 0x1f0);
  _swift_retain(plVar10);
  (*pcVar14)();
  _swift_release(plVar10);
  pcVar14 = (code *)&DAT_100614308;
  _swift_getKeyPath();
  pcVar8 = pcVar14;
  local_100 = param_1;
  Observation::ObservationRegistrar::_access(&local_100,pcVar14,puVar3);
  _swift_release(pcVar14);
  uStack_98 = *(undefined8 *)(param_1 + 0x80);
  local_a0 = *(undefined8 *)(param_1 + 0x78);
  uStack_88 = *(undefined8 *)(param_1 + 0x90);
  uStack_90 = *(undefined8 *)(param_1 + 0x88);
  uStack_78 = *(undefined8 *)(param_1 + 0xa0);
  local_80 = *(undefined8 *)(param_1 + 0x98);
  local_70 = *(undefined8 *)(param_1 + 0xa8);
  uStack_d8 = *(undefined8 *)(param_1 + 0x40);
  local_e0 = *(undefined8 *)(param_1 + 0x38);
  uStack_c8 = *(undefined8 *)(param_1 + 0x50);
  uStack_d0 = *(undefined8 *)(param_1 + 0x48);
  uStack_b8 = *(undefined8 *)(param_1 + 0x60);
  local_c0 = *(undefined8 *)(param_1 + 0x58);
  uStack_a8 = *(undefined8 *)(param_1 + 0x70);
  uStack_b0 = *(undefined8 *)(param_1 + 0x68);
  uStack_f8 = *(undefined8 *)(param_1 + 0x20);
  local_100 = *(long *)(param_1 + 0x18);
  uStack_e8 = *(undefined8 *)(param_1 + 0x30);
  uStack_f0 = *(undefined8 *)(param_1 + 0x28);
  FUN_100055600(&local_100);
  if (DAT_100759bd0 != -1) {
    pcVar8 = FUN_1001081f4;
    _swift_once(&DAT_100759bd0);
  }
  uStack_138 = DAT_100782bb0;
  local_140 = DAT_100782ba8;
  uStack_128 = DAT_100782bc0;
  uStack_130 = DAT_100782bb8;
  uStack_118 = DAT_100782bd0;
  local_120 = DAT_100782bc8;
  local_110 = DAT_100782bd8;
  uStack_178 = DAT_100782b70;
  local_180 = DAT_100782b68;
  uStack_168 = DAT_100782b80;
  uStack_170 = DAT_100782b78;
  uStack_158 = DAT_100782b90;
  local_160 = _DAT_100782b88;
  uStack_148 = DAT_100782ba0;
  uStack_150 = DAT_100782b98;
  uStack_198 = DAT_100782b50;
  local_1a0 = DAT_100782b48;
  uStack_188 = DAT_100782b60;
  uStack_190 = DAT_100782b58;
  _Var15.unknown = (undefined *)&local_1a0;
  FUN_100055600();
  FUN_100107fc0();
  _Var13.unknown = _Var15.unknown;
  _Var9.unknown = pcVar8;
  FUN_100107fc0();
  if ((_Var15.unknown == _Var13.unknown) && (pcVar8 == (code *)_Var9.unknown)) {
    _swift_bridgeObjectRelease(pcVar8);
    _swift_bridgeObjectRelease(_Var9.unknown);
    FUN_100055748(&local_1a0);
    FUN_100055748(&local_100);
  }
  else {
    bVar1 = Swift::_stringCompareWithSmolCheck
                      (_Var15,(_StringGuts)pcVar8,(_StringComparisonResult)(__int8)_Var13.unknown);
    _swift_bridgeObjectRelease(pcVar8);
    _swift_bridgeObjectRelease(_Var9.unknown);
    FUN_100055748(&local_1a0);
    FUN_100055748(&local_100);
    if (!bVar1) {
      FUN_1000525c0();
      return;
    }
  }
  puVar2 = &DAT_1006142b8;
  _swift_getKeyPath(&DAT_1006142b8);
  local_1b0[0] = param_1;
  Observation::ObservationRegistrar::_access(local_1b0,puVar2,puVar3);
  _swift_release(puVar2);
  if (*(char *)(param_1 + 0xb0) == '\0') {
    _Var13.unknown = (undefined *)0xef636973754d2e65;
    _Var15.unknown = (undefined *)0x6c7070612e6d6f63;
  }
  else {
    if (*(char *)(param_1 + 0xb0) != '\x01') {
      _swift_bridgeObjectRelease(0xea00000000006564);
      return;
    }
    _Var15.unknown = (undefined *)0xd000000000000012;
    _Var13.unknown = (undefined *)0x80000001005a1b70;
  }
  bVar1 = Swift::_stringCompareWithSmolCheck(_Var15,_Var13,(_StringComparisonResult)0x73);
  _swift_bridgeObjectRelease(_Var13.unknown);
  if (!bVar1) {
    puVar2 = &DAT_1006142b8;
    _swift_getKeyPath(&DAT_1006142b8);
    local_1b0[0] = param_1;
    Observation::ObservationRegistrar::_access(local_1b0,puVar2,puVar3);
    _swift_release(puVar2);
    if (*(char *)(param_1 + 0xb0) == '\0') {
      uVar11 = 0xe700000000000000;
      uVar12 = 0x22636973754d22;
    }
    else if (*(char *)(param_1 + 0xb0) == '\x01') {
      uVar11 = 0xe900000000000022;
      uVar12 = 0x796669746f705322;
    }
    else {
      uVar12 = 0;
      uVar11 = 0xe000000000000000;
    }
    IVar6 = NSWorkspace::sharedWorkspace((ID)&_OBJC_CLASS___NSWorkspace,"sharedWorkspace");
    IVar7 = NSWorkspace::runningApplications(IVar6,"runningApplications");
    FUN_10000f128(0,&DAT_10075ff70,&PTR__OBJC_CLASS___NSRunningApplication_100746930);
    (extension_Foundation)::Swift::Array<undefined>::__unconditionallyBridgeFromObjectiveC();
    _swift_bridgeObjectRetain(uVar11);
    IVar6 = IVar7;
    FUN_100055914(IVar7,uVar12,uVar11);
    _swift_bridgeObjectRelease(IVar7);
    _swift_bridgeObjectRelease_n(uVar11,2);
    if ((IVar6 & 1) != 0) {
      FUN_100053e48(0,0);
    }
  }
  return;
}

