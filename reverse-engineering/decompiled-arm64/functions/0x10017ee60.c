// rea decompile_all
// name: FUN_10017ee60
// address: 0x10017ee60
// body: available
// range: 0x10017ee60-0x10017f043 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10017ee60(ulong param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined *puVar6;
  undefined8 uVar7;
  ulong local_58;
  
  puVar3 = &DAT_100622f20;
  _swift_getKeyPath(&DAT_100622f20);
  puVar4 = &DAT_10075e4e0;
  local_58 = param_1;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_access(&local_58,puVar3,puVar4);
  _swift_release(puVar3);
  lVar2 = _TtC9NotchNook4Tray::_files;
  uVar7 = *(undefined8 *)(param_1 + _TtC9NotchNook4Tray::_files);
  _swift_bridgeObjectRetain(uVar7);
  uVar5 = param_2;
  FUN_1001ac2ec(param_2,uVar7);
  _swift_bridgeObjectRelease(uVar7);
  if ((uVar5 & 1) == 0) {
    puVar3 = &DAT_100622f20;
    puVar6 = puVar3;
    _swift_getKeyPath(&DAT_100622f20);
    local_58 = param_1;
    _swift_retain(param_2);
    Observation::ObservationRegistrar::_access(&local_58,puVar6,puVar4);
    _swift_release(puVar6);
    local_58 = param_1;
    _swift_getKeyPath(&DAT_100622f20);
    Observation::ObservationRegistrar::_willSet(&local_58,puVar3,puVar4);
    _swift_release(puVar3);
    local_58 = *(ulong *)(param_1 + lVar2);
    _swift_bridgeObjectRetain();
    Swift::Array<undefined>::__makeUniqueAndReserveCapacityIfNotUnique();
    uVar5 = *(ulong *)((local_58 & 0xffffffffffffff8) + 0x10);
    uVar1 = *(ulong *)((local_58 & 0xffffffffffffff8) + 0x18);
    if (uVar1 >> 1 <= uVar5) {
      Swift::Array<undefined>::__createNewBuffer(1 < uVar1,uVar5 + 1,1);
    }
    Swift::Array<undefined>::__appendElementAssumeUniqueAndCapacity(uVar5,param_2);
    uVar5 = local_58;
    FUN_10017aabc(local_58);
    uVar7 = *(undefined8 *)(param_1 + lVar2);
    *(ulong *)(param_1 + lVar2) = uVar5;
    _swift_bridgeObjectRelease(uVar7);
    FUN_10017b25c();
    puVar3 = &DAT_100622f20;
    local_58 = param_1;
    _swift_getKeyPath(&DAT_100622f20);
    Observation::ObservationRegistrar::_didSet(&local_58,puVar3,puVar4);
    _swift_release(puVar3);
  }
  return;
}

