// rea decompile_all
// name: FUN_1001300e0
// address: 0x1001300e0
// body: available
// range: 0x1001300e0-0x10013027b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001300e0(long *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined1 auStack_b0 [16];
  long local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_70;
  long local_68 [3];
  
  (*(code *)param_1[4])(0);
  lVar6 = *param_1;
  lVar3 = lVar6;
  _swift_retain();
  FUN_1001865ac();
  _swift_release(lVar6);
  puVar4 = &DAT_10061fc18;
  _swift_getKeyPath(&DAT_10061fc18);
  puVar5 = &DAT_10075e4e0;
  local_68[0] = lVar3;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_access(local_68,puVar4,puVar5);
  _swift_release(puVar4);
  _swift_beginAccess(lVar3 + 0x10,local_68,0,0);
  lVar6 = *(long *)(lVar3 + 0x10);
  if (lVar6 == 0) {
    _swift_release(lVar3);
  }
  else {
    uVar1 = *(undefined8 *)(lVar3 + 0x18);
    uVar2 = *(undefined8 *)(lVar3 + 0x20);
    _swift_retain(lVar6);
    _swift_bridgeObjectRetain(uVar2);
    FUN_1000de788(uVar1,uVar2);
    puVar4 = &DAT_10061fc18;
    _swift_getKeyPath(&DAT_10061fc18);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    uStack_98 = 0;
    local_90 = 0;
    uStack_88 = 0;
    local_a0 = lVar3;
    local_70 = lVar3;
    Observation::ObservationRegistrar::_withMutation
              (&local_70,puVar4,FUN_100009538,auStack_b0,PTR___type_metadata_for____1007028d0 + 8,
               puVar5);
    _swift_release(lVar3);
    _swift_bridgeObjectRelease(uVar2);
    _swift_release(lVar6);
    _swift_release(puVar4);
  }
  return;
}

