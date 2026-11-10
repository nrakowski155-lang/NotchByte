// rea decompile_all
// name: FUN_1000e6a34
// address: 0x1000e6a34
// body: available
// range: 0x1000e6a34-0x1000e6cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000e6a34(void)

{
  MainActor MVar1;
  MainActor *pMVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  TaskPriority TVar6;
  MainActor *this;
  MainActor *pMVar7;
  undefined1 *puVar8;
  long extraout_x8;
  MainActor *pMVar9;
  undefined1 auStack_70 [16];
  MainActor *local_60;
  undefined1 uStack_51;
  
  puVar4 = &DAT_10075f140;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  puVar8 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if (DAT_100759ae8 != -1) {
    _swift_once(&DAT_100759ae8,FUN_100020394);
  }
  pMVar2 = DAT_100782a78;
  puVar4 = &DAT_10061bda8;
  _swift_getKeyPath(&DAT_10061bda8);
  local_60 = pMVar2;
  puVar5 = &DAT_100766250;
  FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
  _swift_retain(pMVar2);
  Observation::ObservationRegistrar::_access(&local_60,puVar4,puVar5);
  _swift_release(puVar4);
  MVar1 = pMVar2[0x18];
  puVar4 = &DAT_10061bdd0;
  _swift_getKeyPath(&DAT_10061bdd0);
  local_60 = pMVar2;
  Observation::ObservationRegistrar::_access(&local_60,puVar4,puVar5);
  _swift_release(puVar4);
  pMVar9 = *(MainActor **)(pMVar2 + 0x10);
  _swift_retain(pMVar2);
  _swift_bridgeObjectRetain();
  FUN_1001b8258();
  _swift_release(pMVar2);
  if (((byte)MVar1 & 1) == 0) {
    _swift_release(pMVar9);
    pMVar9 = (MainActor *)PTR___swiftEmptySetSingleton_1007028f8;
  }
  local_60 = pMVar9;
  FUN_1001b51dc(&uStack_51,5);
  pMVar9 = local_60;
  TVar6 = Swift::TaskPriority::typeMetadataAccessor();
  (**(code **)(*(long *)(TVar6.unknown + -8) + 0x38))(puVar8,1,1,TVar6.unknown);
  this = Swift::MainActor::typeMetadataAccessor();
  puVar4 = PTR_typeMetadataAccessor_100702f18;
  pMVar7 = pMVar2;
  _swift_retain();
  pMVar7 = Swift::MainActor::get_shared(this,pMVar7);
  puVar5 = &DAT_10075e678;
  FUN_100002a04(&DAT_10075e678,puVar4,PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
  puVar4 = &DAT_10070dc38;
  _swift_allocObject(&DAT_10070dc38,0x30,7);
  *(MainActor **)(puVar4 + 0x10) = pMVar7;
  *(undefined8 **)(puVar4 + 0x18) = puVar5;
  *(MainActor **)(puVar4 + 0x20) = pMVar2;
  *(MainActor **)(puVar4 + 0x28) = pMVar9;
  FUN_1001abae0(puVar8,&DAT_100766260,puVar4);
  _swift_release(pMVar2);
  _swift_release(puVar8);
  if (DAT_100759bf8 != -1) {
    _swift_once(&DAT_100759bf8,FUN_10011f264);
  }
  uVar3 = DAT_100782c08;
  _swift_retain(DAT_100782c08);
  FUN_10011f444(0x4008000000000000,0x4179726574746142,0xef79746976697463,FUN_1000e6488,0);
  _swift_release(uVar3);
  return;
}

