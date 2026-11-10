// rea decompile_all
// name: FUN_10001f524
// address: 0x10001f524
// body: available
// range: 0x10001f524-0x10001f817 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10001f524(long param_1)

{
  MainActor MVar1;
  undefined *puVar2;
  MainActor *pMVar3;
  undefined8 *puVar4;
  ID self;
  TaskPriority TVar5;
  MainActor *this;
  MainActor *pMVar6;
  undefined1 *puVar7;
  long extraout_x8;
  MainActor *pMVar8;
  undefined1 auStack_60 [8];
  MainActor *local_58;
  
  puVar2 = &DAT_10075f140;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar7 = auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  pMVar8 = *(MainActor **)(param_1 + 8);
  pMVar3 = pMVar8;
  _swift_retain();
  FUN_100187724();
  _swift_release(pMVar8);
  puVar2 = &DAT_1006122e0;
  _swift_getKeyPath(&DAT_1006122e0);
  puVar4 = &DAT_10075f148;
  local_58 = pMVar3;
  FUN_100002a04(&DAT_10075f148,FUN_100080980,&TargetProtocolConformanceDescriptor_100616130);
  Observation::ObservationRegistrar::_access(&local_58,puVar2,puVar4);
  _swift_release(puVar2);
  if (*(ID *)(pMVar3 + 0x10) == 0) {
    self = 0;
  }
  else {
    self = _objc_msgSend(*(ID *)(pMVar3 + 0x10),"updater");
  }
  _objc_msgSend(self,"checkForUpdates");
  _swift_release(pMVar3);
  if (DAT_100759ae8 != -1) {
    _swift_once(&DAT_100759ae8,FUN_100020394);
  }
  pMVar3 = DAT_100782a78;
  puVar2 = &DAT_100612308;
  _swift_getKeyPath(&DAT_100612308);
  local_58 = pMVar3;
  puVar4 = &DAT_100766250;
  FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
  _swift_retain(pMVar3);
  Observation::ObservationRegistrar::_access(&local_58,puVar2,puVar4);
  _swift_release(puVar2);
  MVar1 = pMVar3[0x18];
  puVar2 = &DAT_100612330;
  _swift_getKeyPath(&DAT_100612330);
  local_58 = pMVar3;
  Observation::ObservationRegistrar::_access(&local_58,puVar2,puVar4);
  _swift_release(puVar2);
  pMVar8 = *(MainActor **)(pMVar3 + 0x10);
  _swift_retain(pMVar3);
  _swift_bridgeObjectRetain();
  FUN_1001b8258();
  _swift_release(pMVar3);
  if (((byte)MVar1 & 1) == 0) {
    _swift_release(pMVar8);
    pMVar8 = (MainActor *)PTR___swiftEmptySetSingleton_1007028f8;
  }
  local_58 = pMVar8;
  FUN_1001b6c1c(3);
  pMVar8 = local_58;
  TVar5 = Swift::TaskPriority::typeMetadataAccessor();
  (**(code **)(*(long *)(TVar5.unknown + -8) + 0x38))(puVar7,1,1,TVar5.unknown);
  this = Swift::MainActor::typeMetadataAccessor();
  puVar2 = PTR_typeMetadataAccessor_100702f18;
  pMVar6 = pMVar3;
  _swift_retain();
  pMVar6 = Swift::MainActor::get_shared(this,pMVar6);
  puVar4 = &DAT_10075e678;
  FUN_100002a04(&DAT_10075e678,puVar2,PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
  puVar2 = &DAT_100704ef0;
  _swift_allocObject(&DAT_100704ef0,0x30,7);
  *(MainActor **)(puVar2 + 0x10) = pMVar6;
  *(undefined8 **)(puVar2 + 0x18) = puVar4;
  *(MainActor **)(puVar2 + 0x20) = pMVar3;
  *(MainActor **)(puVar2 + 0x28) = pMVar8;
  FUN_1001abae0(puVar7,&DAT_100766260,puVar2);
  _swift_release(pMVar3);
  _swift_release(puVar7);
  return;
}

