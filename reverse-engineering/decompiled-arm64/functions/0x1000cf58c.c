// rea decompile_all
// name: FUN_1000cf58c
// address: 0x1000cf58c
// body: available
// range: 0x1000cf58c-0x1000cf89b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000cf58c(long *param_1,ulong param_2)

{
  byte bVar1;
  bool bVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  _StringGuts _Var7;
  _StringGuts _Var8;
  long lVar9;
  long lVar10;
  undefined1 auStack_80 [16];
  long local_70;
  undefined1 local_68;
  long local_58;
  
  lVar10 = *param_1;
  puVar3 = &DAT_100619d58;
  _swift_getKeyPath(&DAT_100619d58);
  puVar4 = &DAT_10075e688;
  local_58 = lVar10;
  FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
  Observation::ObservationRegistrar::_access(&local_58,puVar3,puVar4);
  _swift_release(puVar3);
  if (*(long *)(*(long *)(lVar10 + 0x28) + 0x10) != 0) {
    puVar3 = &DAT_100619d58;
    puVar5 = puVar3;
    _swift_getKeyPath(&DAT_100619d58);
    local_58 = lVar10;
    Observation::ObservationRegistrar::_access(&local_58,puVar5,puVar4);
    _swift_release(puVar5);
    puVar5 = puVar3;
    local_58 = lVar10;
    _swift_getKeyPath(&DAT_100619d58);
    Observation::ObservationRegistrar::_willSet(&local_58,puVar5,puVar4);
    _swift_release(puVar5);
    uVar6 = *(undefined8 *)(lVar10 + 0x28);
    *(undefined **)(lVar10 + 0x28) = PTR___swiftEmptyArrayStorage_1007028e8;
    _swift_bridgeObjectRelease(uVar6);
    local_58 = lVar10;
    _swift_getKeyPath(&DAT_100619d58);
    Observation::ObservationRegistrar::_didSet(&local_58,puVar3,puVar4);
    _swift_release(puVar3);
  }
  lVar9 = param_1[0x11];
  lVar10 = lVar9;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(lVar9);
  puVar3 = &DAT_100619d80;
  _swift_getKeyPath(&DAT_100619d80);
  puVar4 = &DAT_10075e690;
  local_58 = lVar10;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(&local_58,puVar3,puVar4);
  _swift_release(puVar3);
  bVar1 = *(byte *)(lVar10 + _TtC9NotchNook14NotchNookState::_mode);
  _swift_release(lVar10);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      _swift_bridgeObjectRelease(0xe600000000000000);
      return;
    }
    _Var8.unknown = (undefined *)0xe400000000000000;
    _Var7.unknown = (undefined *)0x6b6f6f6e;
  }
  else if (bVar1 == 2) {
    _Var8.unknown = (undefined *)0xe400000000000000;
    _Var7.unknown = (undefined *)0x79617274;
  }
  else {
    _Var8.unknown = (undefined *)0xe800000000000000;
    _Var7.unknown = (undefined *)0x676e696767617264;
  }
  bVar2 = Swift::_stringCompareWithSmolCheck(_Var7,_Var8,(_StringComparisonResult)0x63);
  _swift_bridgeObjectRelease(_Var8.unknown);
  if (!bVar2) {
    lVar10 = lVar9;
    _swift_retain();
    FUN_100186a0c();
    _swift_release(lVar9);
    local_68 = 0;
    if ((param_2 & 1) == 0) {
      local_68 = 2;
    }
    puVar3 = &DAT_100619d80;
    _swift_getKeyPath(&DAT_100619d80);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    local_70 = lVar10;
    local_58 = lVar10;
    Observation::ObservationRegistrar::_withMutation
              (_TtC9NotchNook14NotchNookState::__observationRegistrar,&local_58,puVar3,FUN_100048040
               ,auStack_80,PTR___type_metadata_for____1007028d0 + 8,puVar4);
    _swift_release(lVar10);
    _swift_release(puVar3);
  }
  return;
}

