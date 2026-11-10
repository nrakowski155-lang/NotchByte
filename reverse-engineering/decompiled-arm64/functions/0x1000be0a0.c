// rea decompile_all
// name: FUN_1000be0a0
// address: 0x1000be0a0
// body: available
// range: 0x1000be0a0-0x1000be4bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000be0a0(undefined8 *param_1,void *param_2)

{
  code cVar1;
  undefined8 uVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  _StringGuts _Var6;
  _StringGuts _Var7;
  _StringGuts _Var8;
  code *pcVar9;
  undefined *puVar10;
  code *pcVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  code *local_e0;
  undefined *puStack_d8;
  code *local_d0;
  undefined *puStack_c8;
  code *local_c0;
  undefined *puStack_b8;
  code *local_b0;
  undefined *puStack_a8;
  code *local_a0;
  undefined *puStack_98;
  code *local_90;
  undefined *puStack_88;
  code *local_80;
  undefined *puStack_78;
  code *local_70;
  undefined *puStack_68;
  
  if (DAT_100759ad0 != -1) {
    _swift_once(&DAT_100759ad0,FUN_10001bd10);
  }
  uVar2 = DAT_100782a68;
  _Var8.unknown = (undefined *)0x6b6f6f6e;
  pcVar11 = *(code **)((long)param_2 + 0x88);
  _swift_retain();
  pcVar9 = pcVar11;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(pcVar11);
  puVar10 = &DAT_100619310;
  _swift_getKeyPath(&DAT_100619310);
  puVar4 = &DAT_10075e690;
  local_a0 = pcVar9;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(&local_a0,puVar10,puVar4);
  _swift_release(puVar10);
  cVar1 = pcVar9[_TtC9NotchNook14NotchNookState::_mode];
  _swift_release(pcVar9);
  if ((byte)cVar1 < 2) {
    if (cVar1 != (code)0x0) {
      _Var7.unknown = (undefined *)0xe400000000000000;
      _Var6.unknown = (undefined *)0x6b6f6f6e;
      goto LAB_1000be1d0;
    }
    uVar5 = 0xe600000000000000;
LAB_1000be2f4:
    _swift_bridgeObjectRelease(uVar5);
  }
  else {
    if (cVar1 == (code)0x2) {
      _Var7.unknown = (undefined *)0xe400000000000000;
      _Var6.unknown = (undefined *)0x79617274;
    }
    else {
      _Var7.unknown = (undefined *)0xe800000000000000;
      _Var6.unknown = (undefined *)0x676e696767617264;
    }
LAB_1000be1d0:
    bVar3 = Swift::_stringCompareWithSmolCheck(_Var6,_Var7,(_StringComparisonResult)0x63);
    _swift_bridgeObjectRelease(_Var7.unknown);
    if (!bVar3) {
      pcVar9 = pcVar11;
      _swift_retain();
      FUN_100186a0c();
      _swift_release(pcVar11);
      puVar10 = &DAT_100619310;
      _swift_getKeyPath(&DAT_100619310);
      local_a0 = pcVar9;
      Observation::ObservationRegistrar::_access
                (_TtC9NotchNook14NotchNookState::__observationRegistrar,&local_a0,puVar10,puVar4);
      _swift_release(puVar10);
      cVar1 = pcVar9[_TtC9NotchNook14NotchNookState::_mode];
      _swift_release(pcVar9);
      if ((byte)cVar1 < 2) {
        if (cVar1 == (code)0x0) {
          _Var6.unknown = (undefined *)0xe600000000000000;
          _Var8.unknown = (undefined *)0x6465736f6c63;
        }
        else {
          _Var6.unknown = (undefined *)0xe400000000000000;
        }
      }
      else {
        if (cVar1 != (code)0x2) {
          uVar5 = 0xe800000000000000;
          goto LAB_1000be2f4;
        }
        _Var6.unknown = (undefined *)0xe400000000000000;
        _Var8.unknown = (undefined *)0x79617274;
      }
      bVar3 = Swift::_stringCompareWithSmolCheck(_Var8,_Var6,(_StringComparisonResult)0x64);
      _swift_bridgeObjectRelease(_Var6.unknown);
      if (!bVar3) {
        puVar10 = (undefined *)0x0;
        local_90 = (code *)0x0;
        puVar12 = (undefined *)0x0;
        local_80 = (code *)0x0;
        puVar13 = (undefined *)0x0;
        local_70 = (code *)0x0;
        puVar14 = (undefined *)0x0;
        pcVar9 = (code *)0x1;
        goto LAB_1000be3d8;
      }
    }
  }
  puVar10 = &DAT_10070c288;
  _swift_allocObject(&DAT_10070c288,0x120,7);
  _memcpy(puVar10 + 0x10,param_2,0x110);
  puVar12 = &DAT_10070c2b0;
  _swift_allocObject(&DAT_10070c2b0,0x120,7);
  _memcpy(puVar12 + 0x10,param_2,0x110);
  puVar13 = &DAT_10070c2d8;
  _swift_allocObject(&DAT_10070c2d8,0x120,7);
  _memcpy(puVar13 + 0x10,param_2,0x110);
  puVar14 = &DAT_10070c300;
  _swift_allocObject(&DAT_10070c300,0x120,7);
  _memcpy(puVar14 + 0x10,param_2,0x110);
  FUN_1000788c8(param_2);
  FUN_1000788c8(param_2);
  FUN_1000788c8(param_2);
  FUN_1000788c8(param_2);
  local_70 = FUN_1000bec68;
  local_80 = FUN_1000beb78;
  local_90 = FUN_1000beb70;
  pcVar9 = FUN_1000beb50;
LAB_1000be3d8:
  FUN_100184d5c(&local_a0,2,2);
  param_1[2] = puVar10;
  param_1[1] = pcVar9;
  param_1[4] = puVar12;
  param_1[3] = local_90;
  param_1[6] = puVar13;
  param_1[5] = local_80;
  *param_1 = uVar2;
  param_1[8] = puVar14;
  param_1[7] = local_70;
  param_1[10] = puStack_98;
  param_1[9] = local_a0;
  local_e0 = pcVar9;
  puStack_d8 = puVar10;
  local_d0 = local_90;
  puStack_c8 = puVar12;
  local_c0 = local_80;
  puStack_b8 = puVar13;
  local_b0 = local_70;
  puStack_a8 = puVar14;
  _swift_retain(uVar2);
  FUN_1000beaf8(&local_e0,FUN_100009df4,thunk_FUN_100009df4,thunk_FUN_100009df4);
  local_a0 = pcVar9;
  puStack_98 = puVar10;
  puStack_88 = puVar12;
  puStack_78 = puVar13;
  puStack_68 = puVar14;
  FUN_1000beaf8(&local_a0,FUN_100009ecc,thunk_FUN_100009ecc,thunk_FUN_100009ecc);
  _swift_release(uVar2);
  return;
}

