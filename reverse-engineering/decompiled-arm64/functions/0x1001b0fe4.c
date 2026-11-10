// rea decompile_all
// name: FUN_1001b0fe4
// address: 0x1001b0fe4
// body: available
// range: 0x1001b0fe4-0x1001b122f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b0fe4(void)

{
  MainActor MVar1;
  MainActor *pMVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  TaskPriority TVar5;
  MainActor *this;
  MainActor *pMVar6;
  undefined1 *puVar7;
  long extraout_x8;
  MainActor *pMVar8;
  undefined1 auStack_60 [8];
  MainActor *local_58;
  
  puVar3 = &DAT_10075f140;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  puVar7 = auStack_60 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if (DAT_100759ae8 != -1) {
    _swift_once(&DAT_100759ae8,FUN_100020394);
  }
  pMVar2 = DAT_100782a78;
  puVar3 = &DAT_100625208;
  _swift_getKeyPath(&DAT_100625208);
  local_58 = pMVar2;
  puVar4 = &DAT_100766250;
  FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
  _swift_retain(pMVar2);
  Observation::ObservationRegistrar::_access(&local_58,puVar3,puVar4);
  _swift_release(puVar3);
  MVar1 = pMVar2[0x18];
  puVar3 = &DAT_100625230;
  _swift_getKeyPath(&DAT_100625230);
  local_58 = pMVar2;
  Observation::ObservationRegistrar::_access(&local_58,puVar3,puVar4);
  _swift_release(puVar3);
  pMVar8 = *(MainActor **)(pMVar2 + 0x10);
  _swift_retain(pMVar2);
  _swift_bridgeObjectRetain();
  FUN_1001b8258();
  _swift_release(pMVar2);
  if (((byte)MVar1 & 1) == 0) {
    _swift_release(pMVar8);
    pMVar8 = (MainActor *)PTR___swiftEmptySetSingleton_1007028f8;
  }
  local_58 = pMVar8;
  FUN_1001b6c1c(2);
  pMVar8 = local_58;
  TVar5 = Swift::TaskPriority::typeMetadataAccessor();
  (**(code **)(*(long *)(TVar5.unknown + -8) + 0x38))(puVar7,1,1,TVar5.unknown);
  this = Swift::MainActor::typeMetadataAccessor();
  puVar3 = PTR_typeMetadataAccessor_100702f18;
  pMVar6 = pMVar2;
  _swift_retain();
  pMVar6 = Swift::MainActor::get_shared(this,pMVar6);
  puVar4 = &DAT_10075e678;
  FUN_100002a04(&DAT_10075e678,puVar3,PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
  puVar3 = &DAT_1007170a8;
  _swift_allocObject(&DAT_1007170a8,0x30,7);
  *(MainActor **)(puVar3 + 0x10) = pMVar6;
  *(undefined8 **)(puVar3 + 0x18) = puVar4;
  *(MainActor **)(puVar3 + 0x20) = pMVar2;
  *(MainActor **)(puVar3 + 0x28) = pMVar8;
  FUN_1001abb38(puVar7,&DAT_10076c070,puVar3,&DAT_100716e50,PTR___type_metadata_for____1007028d0 + 8
                ,&DAT_10076c008);
  _swift_release(pMVar2);
  _swift_release(puVar7);
  return;
}

