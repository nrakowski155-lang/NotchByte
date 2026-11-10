// rea decompile_all
// name: FUN_1000d6f64
// address: 0x1000d6f64
// body: available
// range: 0x1000d6f64-0x1000d7267 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000d6f64(long param_1)

{
  MainActor MVar1;
  undefined *puVar2;
  long lVar3;
  MainActor *pMVar4;
  undefined8 *puVar5;
  ID self;
  TaskPriority TVar6;
  MainActor *this;
  MainActor *pMVar7;
  undefined1 *puVar8;
  long extraout_x8;
  MainActor *pMVar9;
  undefined1 auStack_60 [8];
  MainActor *local_58;
  
  puVar2 = &DAT_10075f140;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar8 = auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_1000d62ac();
  pMVar9 = *(MainActor **)(param_1 + *(int *)(lVar3 + 0x18));
  pMVar4 = pMVar9;
  _swift_retain();
  FUN_100187724();
  _swift_release(pMVar9);
  puVar2 = &DAT_10061a4e8;
  _swift_getKeyPath(&DAT_10061a4e8);
  puVar5 = &DAT_10075f148;
  local_58 = pMVar4;
  FUN_100002a04(&DAT_10075f148,FUN_100080980,&TargetProtocolConformanceDescriptor_100616130);
  Observation::ObservationRegistrar::_access(&local_58,puVar2,puVar5);
  _swift_release(puVar2);
  if (*(ID *)(pMVar4 + 0x10) == 0) {
    self = 0;
  }
  else {
    self = _objc_msgSend(*(ID *)(pMVar4 + 0x10),"updater");
  }
  _objc_msgSend(self,"checkForUpdates");
  _swift_release(pMVar4);
  if (DAT_100759ae8 != -1) {
    _swift_once(&DAT_100759ae8,FUN_100020394);
  }
  pMVar4 = DAT_100782a78;
  puVar2 = &DAT_10061a510;
  _swift_getKeyPath(&DAT_10061a510);
  local_58 = pMVar4;
  puVar5 = &DAT_100766250;
  FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
  _swift_retain(pMVar4);
  Observation::ObservationRegistrar::_access(&local_58,puVar2,puVar5);
  _swift_release(puVar2);
  MVar1 = pMVar4[0x18];
  puVar2 = &DAT_10061a538;
  _swift_getKeyPath(&DAT_10061a538);
  local_58 = pMVar4;
  Observation::ObservationRegistrar::_access(&local_58,puVar2,puVar5);
  _swift_release(puVar2);
  pMVar9 = *(MainActor **)(pMVar4 + 0x10);
  _swift_retain(pMVar4);
  _swift_bridgeObjectRetain();
  FUN_1001b8258();
  _swift_release(pMVar4);
  if (((byte)MVar1 & 1) == 0) {
    _swift_release(pMVar9);
    pMVar9 = (MainActor *)PTR___swiftEmptySetSingleton_1007028f8;
  }
  local_58 = pMVar9;
  FUN_1001b6c1c(3);
  pMVar9 = local_58;
  TVar6 = Swift::TaskPriority::typeMetadataAccessor();
  (**(code **)(*(long *)(TVar6.unknown + -8) + 0x38))(puVar8,1,1,TVar6.unknown);
  this = Swift::MainActor::typeMetadataAccessor();
  puVar2 = PTR_typeMetadataAccessor_100702f18;
  pMVar7 = pMVar4;
  _swift_retain();
  pMVar7 = Swift::MainActor::get_shared(this,pMVar7);
  puVar5 = &DAT_10075e678;
  FUN_100002a04(&DAT_10075e678,puVar2,PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
  puVar2 = &DAT_10070cc70;
  _swift_allocObject(&DAT_10070cc70,0x30,7);
  *(MainActor **)(puVar2 + 0x10) = pMVar7;
  *(undefined8 **)(puVar2 + 0x18) = puVar5;
  *(MainActor **)(puVar2 + 0x20) = pMVar4;
  *(MainActor **)(puVar2 + 0x28) = pMVar9;
  FUN_1001abae0(puVar8,&DAT_100766260,puVar2);
  _swift_release(pMVar4);
  _swift_release(puVar8);
  return;
}

