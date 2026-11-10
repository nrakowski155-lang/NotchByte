// rea decompile_all
// name: FUN_1000c5a10
// address: 0x1000c5a10
// body: available
// range: 0x1000c5a10-0x1000c5dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000c5a10(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  bool bVar1;
  undefined *puVar2;
  code *pcVar3;
  undefined8 *puVar4;
  _StringGuts _Var5;
  _StringGuts _Var6;
  undefined *puVar7;
  void *aBlock;
  ID IVar8;
  code *pcVar9;
  _StringGuts _Var10;
  undefined *puVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined *local_150;
  undefined8 uStack_148;
  code *local_140;
  undefined *puStack_138;
  code *local_130;
  undefined *local_128;
  ID local_118;
  undefined *local_110;
  undefined8 uStack_108;
  undefined *local_100;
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
  
  puVar11 = (undefined *)param_3[4];
  puVar2 = puVar11;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(puVar11);
  pcVar3 = (code *)&DAT_100619658;
  _swift_getKeyPath();
  puVar4 = &DAT_10075e690;
  local_100 = puVar2;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  pcVar9 = pcVar3;
  Observation::ObservationRegistrar::_access(&local_100,pcVar3,puVar4);
  _swift_release(pcVar3);
  lVar12 = *(long *)(puVar2 + _TtC9NotchNook14NotchNookState::__quickPeek);
  _swift_release(puVar2);
  if ((lVar12 == 0) && ((*(byte *)((long)param_3 + 1) & 1) != 0)) {
    if (DAT_100759bd0 != -1) {
      pcVar9 = FUN_1001081f4;
      _swift_once(&DAT_100759bd0);
    }
    uStack_98 = DAT_100782bb0;
    local_a0 = DAT_100782ba8;
    uStack_88 = DAT_100782bc0;
    uStack_90 = DAT_100782bb8;
    uStack_78 = DAT_100782bd0;
    local_80 = DAT_100782bc8;
    local_70 = DAT_100782bd8;
    uStack_d8 = DAT_100782b70;
    local_e0 = DAT_100782b68;
    uStack_c8 = DAT_100782b80;
    uStack_d0 = DAT_100782b78;
    uStack_b8 = DAT_100782b90;
    local_c0 = _DAT_100782b88;
    uStack_a8 = DAT_100782ba0;
    uStack_b0 = DAT_100782b98;
    uStack_f8 = DAT_100782b50;
    local_100 = DAT_100782b48;
    uStack_e8 = DAT_100782b60;
    uStack_f0 = DAT_100782b58;
    _Var5.unknown = (undefined *)&local_100;
    FUN_100055600();
    FUN_100107fc0();
    _Var6.unknown = _Var5.unknown;
    _Var10.unknown = pcVar9;
    FUN_100107fc0();
    if ((_Var5.unknown == _Var6.unknown) && (pcVar9 == (code *)_Var10.unknown)) {
      _swift_bridgeObjectRelease(pcVar9);
      _swift_bridgeObjectRelease(_Var10.unknown);
      FUN_100055748(&local_100);
    }
    else {
      bVar1 = Swift::_stringCompareWithSmolCheck
                        (_Var5,(_StringGuts)pcVar9,(_StringComparisonResult)(__int8)_Var6.unknown);
      _swift_bridgeObjectRelease(pcVar9);
      _swift_bridgeObjectRelease(_Var10.unknown);
      FUN_100055748(&local_100);
      if (!bVar1) {
        uStack_108 = param_3[10];
        local_110 = (undefined *)param_3[9];
        uStack_148 = param_3[10];
        local_150 = (undefined *)param_3[9];
        puVar2 = &DAT_100760ab0;
        FUN_1000025c4();
        SwiftUI::State::get_wrappedValue((State)(char)puVar2);
        _objc_msgSend(local_118,"invalidate");
        puVar7 = puVar11;
        _swift_retain(puVar11);
        FUN_100186a0c();
        _swift_release(puVar11);
        FUN_1000c63e0();
        FUN_1000d4318();
        _swift_release(puVar7);
        puVar11 = &DAT_10070c5e0;
        _swift_allocObject(&DAT_10070c5e0,0x68,7);
        uVar13 = param_3[4];
        uVar15 = param_3[7];
        uVar14 = param_3[6];
        *(undefined8 *)(puVar11 + 0x38) = param_3[5];
        *(undefined8 *)(puVar11 + 0x30) = uVar13;
        *(undefined8 *)(puVar11 + 0x48) = uVar15;
        *(undefined8 *)(puVar11 + 0x40) = uVar14;
        uVar13 = param_3[8];
        *(undefined8 *)(puVar11 + 0x58) = param_3[9];
        *(undefined8 *)(puVar11 + 0x50) = uVar13;
        *(undefined8 *)(puVar11 + 0x60) = param_3[10];
        uVar13 = *param_3;
        uVar15 = param_3[3];
        uVar14 = param_3[2];
        *(undefined8 *)(puVar11 + 0x18) = param_3[1];
        *(undefined8 *)(puVar11 + 0x10) = uVar13;
        *(undefined8 *)(puVar11 + 0x28) = uVar15;
        *(undefined8 *)(puVar11 + 0x20) = uVar14;
        local_130 = FUN_1000c66fc;
        local_150 = PTR___NSConcreteStackBlock_1006fe2c8;
        uStack_148 = 0x42000000;
        local_140 = FUN_1001ac5ec;
        puStack_138 = &DAT_10070c5f8;
        local_128 = puVar11;
        aBlock = __Block_copy(&local_150);
        puVar11 = local_128;
        FUN_1000c60d4(param_3);
        _swift_release(puVar11);
        IVar8 = NSTimer::scheduledTimerWithTimeInterval_repeats_block_
                          ((ID)&_OBJC_CLASS___NSTimer,
                           "scheduledTimerWithTimeInterval:repeats:block:",0x4004000000000000,0,
                           aBlock);
        __Block_release(aBlock);
        uStack_148 = uStack_108;
        local_150 = local_110;
        local_118 = IVar8;
        SwiftUI::State::set_wrappedValue((State *)&local_150,&local_118,puVar2);
        return;
      }
    }
  }
  puVar7 = puVar11;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(puVar11);
  puVar2 = &DAT_100619658;
  _swift_getKeyPath(&DAT_100619658);
  local_150 = puVar7;
  Observation::ObservationRegistrar::_access
            (_TtC9NotchNook14NotchNookState::__observationRegistrar,&local_150,puVar2,puVar4);
  _swift_release(puVar2);
  lVar12 = *(long *)(puVar7 + _TtC9NotchNook14NotchNookState::__quickPeek);
  _swift_release(puVar7);
  if (lVar12 != 0) {
    puVar2 = puVar11;
    _swift_retain(puVar11);
    FUN_100186a0c();
    _swift_release(puVar11);
    FUN_1000c63e0();
    FUN_1000d4318();
    _swift_release(puVar2);
  }
  return;
}

