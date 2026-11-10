// rea decompile_all
// name: FUN_10018f8cc
// address: 0x10018f8cc
// body: available
// range: 0x10018f8cc-0x10018fb83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10018f8cc(long *param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  byte bVar3;
  bool bVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  _StringGuts _Var8;
  long lVar9;
  _StringGuts _Var10;
  long lVar11;
  long local_108;
  byte local_100 [48];
  long local_d0;
  long lStack_c8;
  long lStack_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  undefined1 local_a0;
  long local_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  undefined1 local_60;
  
  pcVar1 = (code *)param_1[6];
  lVar11 = param_1[7];
  uVar2 = (undefined1)param_1[8];
  FUN_1000086e8(pcVar1,lVar11,uVar2);
  pcVar5 = pcVar1;
  lVar9 = lVar11;
  FUN_1001867f4(pcVar1,lVar11,uVar2);
  FUN_1000087c0(pcVar1,lVar11,uVar2);
  (*pcVar5)();
  _swift_release(lVar9);
  lStack_c8 = param_1[0x1b];
  local_d0 = param_1[0x1a];
  lStack_b8 = param_1[0x1d];
  lStack_c0 = param_1[0x1c];
  lStack_a8 = param_1[0x1f];
  local_b0 = param_1[0x1e];
  local_a0 = (undefined1)param_1[0x20];
  local_90 = local_d0;
  lStack_88 = lStack_c8;
  local_80 = lStack_c0;
  lStack_78 = lStack_b8;
  lStack_70 = local_b0;
  lStack_68 = lStack_a8;
  local_60 = local_a0;
  FUN_10005b688(&local_90,FUN_10005afb4);
  FUN_1001881b4(local_100);
  FUN_10005b688(&local_d0,FUN_10005b054);
  FUN_1000360f8(local_100);
  if ((local_100[0] & 1) == 0) {
    return;
  }
  lVar9 = param_1[2];
  lVar11 = lVar9;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(lVar9);
  puVar6 = &DAT_100623658;
  _swift_getKeyPath(&DAT_100623658);
  puVar7 = &DAT_10075e690;
  local_108 = lVar11;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(&local_108,puVar6,puVar7);
  _swift_release(puVar6);
  bVar3 = *(byte *)(lVar11 + _TtC9NotchNook14NotchNookState::_mode);
  _swift_release(lVar11);
  if (bVar3 < 2) {
    if (bVar3 == 0) {
      _swift_bridgeObjectRelease(0xe600000000000000);
      goto LAB_10018faac;
    }
    _Var10.unknown = (undefined *)0xe400000000000000;
    _Var8.unknown = (undefined *)0x6b6f6f6e;
  }
  else if (bVar3 == 2) {
    _Var10.unknown = (undefined *)0xe400000000000000;
    _Var8.unknown = (undefined *)0x79617274;
  }
  else {
    _Var10.unknown = (undefined *)0xe800000000000000;
    _Var8.unknown = (undefined *)0x676e696767617264;
  }
  bVar4 = Swift::_stringCompareWithSmolCheck(_Var8,_Var10,(_StringComparisonResult)0x63);
  _swift_bridgeObjectRelease(_Var10.unknown);
  if (!bVar4) {
    return;
  }
LAB_10018faac:
  lVar11 = *param_1;
  puVar6 = &DAT_1006236f8;
  _swift_getKeyPath(&DAT_1006236f8);
  puVar7 = &DAT_10075e688;
  local_108 = lVar11;
  FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
  Observation::ObservationRegistrar::_access(&local_108,puVar6,puVar7);
  _swift_release(puVar6);
  if ((*(byte *)(lVar11 + 0x7a) & 1) == 0) {
    pcVar1 = (code *)param_1[0xc];
    lVar11 = param_1[0xd];
    uVar2 = (undefined1)param_1[0xe];
    FUN_1000086e8(pcVar1,lVar11,uVar2);
    pcVar5 = pcVar1;
    lVar9 = lVar11;
    FUN_100186c20(pcVar1,lVar11,uVar2);
    FUN_1000087c0(pcVar1,lVar11,uVar2);
    local_108 = CONCAT71(local_108._1_7_,1);
    (*pcVar5)(&local_108);
    _swift_release(lVar9);
  }
  return;
}

