// rea decompile_all
// name: FUN_10012b148
// address: 0x10012b148
// body: available
// range: 0x10012b148-0x10012b3db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10012b148(long *param_1,undefined4 param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  code *pcVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_d0 [16];
  long local_c0;
  undefined1 local_b8;
  undefined4 local_a4;
  undefined1 auStack_a0 [16];
  long local_90;
  undefined1 local_88;
  undefined1 auStack_80 [16];
  long local_70;
  undefined1 local_68;
  long local_58;
  
  lVar6 = *param_1;
  puVar3 = &DAT_10061fa08;
  local_a4 = param_2;
  _swift_getKeyPath(&DAT_10061fa08);
  local_68 = 1;
  puVar4 = &DAT_10075e688;
  local_70 = lVar6;
  local_58 = lVar6;
  FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
  puVar2 = PTR___type_metadata_for____1007028d0;
  Observation::ObservationRegistrar::_withMutation
            (&local_58,puVar3,FUN_1000bb4c4,auStack_80,PTR___type_metadata_for____1007028d0 + 8,
             puVar4);
  _swift_release(puVar3);
  puVar3 = &DAT_10061f9e0;
  _swift_getKeyPath(&DAT_10061f9e0);
  local_88 = 1;
  local_90 = lVar6;
  local_58 = lVar6;
  Observation::ObservationRegistrar::_withMutation
            (&local_58,puVar3,FUN_10000c640,auStack_a0,puVar2 + 8,puVar4);
  _swift_release(puVar3);
  lVar7 = param_1[0x34];
  lVar6 = lVar7;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(lVar7);
  puVar3 = &DAT_10061fa30;
  _swift_getKeyPath(&DAT_10061fa30);
  puVar4 = &DAT_10075e690;
  local_58 = lVar6;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(&local_58,puVar3,puVar4);
  _swift_release(puVar3);
  cVar1 = *(char *)(lVar6 + 0x10);
  _swift_release(lVar6);
  lVar6 = lVar7;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(lVar7);
  if (cVar1 == '\x01') {
    puVar3 = &DAT_10061fa30;
    _swift_getKeyPath(&DAT_10061fa30);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    local_b8 = 0;
    pcVar5 = FUN_10008da60;
  }
  else {
    puVar3 = &DAT_10061fa58;
    _swift_getKeyPath(&DAT_10061fa58);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    local_b8 = (undefined1)local_a4;
    pcVar5 = FUN_100048040;
  }
  local_c0 = lVar6;
  local_58 = lVar6;
  Observation::ObservationRegistrar::_withMutation
            (_TtC9NotchNook14NotchNookState::__observationRegistrar,&local_58,puVar3,pcVar5,
             auStack_d0,puVar2 + 8,puVar4);
  _swift_release(lVar6);
  _swift_release(puVar3);
  return;
}

