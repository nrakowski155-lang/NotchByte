// rea decompile_all
// name: FUN_100184d5c
// address: 0x100184d5c
// body: available
// range: 0x100184d5c-0x100184f07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100184d5c(undefined8 *param_1,undefined1 param_2,undefined1 param_3)

{
  char cVar1;
  bool bVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  long *unaff_x20;
  long lVar5;
  long lVar6;
  long local_58;
  
  lVar5 = unaff_x20[0x11];
  lVar6 = lVar5;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(lVar5);
  puVar3 = &DAT_1006232e8;
  _swift_getKeyPath(&DAT_1006232e8);
  puVar4 = &DAT_10075e690;
  local_58 = lVar6;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_access(&local_58,puVar3,puVar4);
  _swift_release(puVar3);
  lVar5 = *(long *)(lVar6 + _TtC9NotchNook14NotchNookState::__quickPeek);
  _swift_bridgeObjectRetain(lVar5);
  _swift_release(lVar6);
  if (lVar5 == 0) {
    bVar2 = false;
  }
  else {
    lVar6 = *(long *)(lVar5 + 0x10);
    _swift_bridgeObjectRelease(lVar5);
    bVar2 = lVar6 != 0;
  }
  lVar6 = *unaff_x20;
  puVar3 = &DAT_100623310;
  _swift_getKeyPath(&DAT_100623310);
  puVar4 = &DAT_10075e688;
  local_58 = lVar6;
  FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
  Observation::ObservationRegistrar::_access(&local_58,puVar3,puVar4);
  _swift_release(puVar3);
  cVar1 = *(char *)(lVar6 + 0x68);
  puVar3 = &DAT_100714ef8;
  _swift_allocObject(&DAT_100714ef8,0x124,7);
  _memcpy(puVar3 + 0x10,unaff_x20,0x110);
  puVar3[0x120] = bVar2;
  puVar3[0x121] = param_2;
  puVar3[0x122] = param_3;
  puVar3[0x123] = cVar1 == '\x01';
  *param_1 = FUN_100185940;
  param_1[1] = puVar3;
  FUN_1000788c8();
  return;
}

