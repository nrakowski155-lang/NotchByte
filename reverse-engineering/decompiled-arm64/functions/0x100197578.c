// rea decompile_all
// name: FUN_100197578
// address: 0x100197578
// body: available
// range: 0x100197578-0x1001977b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100197798 to 0x10059b7f4 /usr/lib/swift/libswift_Concurrency.dylib::(extension_Swift)::Swift::Task::$sleep (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100197578(void)

{
  MainActor MVar1;
  MainActor *pMVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  TaskPriority TVar5;
  MainActor *this;
  MainActor *pMVar6;
  long *plVar7;
  code *pcVar8;
  undefined *puVar9;
  undefined8 uVar10;
  long unaff_x22;
  undefined1 uStack_51;
  undefined *local_50;
  
  if (DAT_100759ae8 != -1) {
    _swift_once(&DAT_100759ae8,FUN_100020394);
  }
  pMVar2 = DAT_100782a78;
  puVar9 = &DAT_100623b80;
  _swift_getKeyPath(&DAT_100623b80);
  *(MainActor **)(unaff_x22 + 0x10) = pMVar2;
  puVar4 = &DAT_100766250;
  FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
  *(undefined8 **)(unaff_x22 + 0x38) = puVar4;
  _swift_retain(pMVar2);
  Observation::ObservationRegistrar::_access(unaff_x22 + 0x10,puVar9,puVar4);
  _swift_release(puVar9);
  MVar1 = pMVar2[0x18];
  puVar9 = &DAT_100623ba8;
  _swift_getKeyPath(&DAT_100623ba8);
  *(MainActor **)(unaff_x22 + 0x18) = pMVar2;
  Observation::ObservationRegistrar::_access(unaff_x22 + 0x18,puVar9,puVar4);
  _swift_release(puVar9);
  puVar9 = *(undefined **)(pMVar2 + 0x10);
  _swift_retain(pMVar2);
  _swift_bridgeObjectRetain();
  FUN_1001b8258();
  _swift_release(pMVar2);
  local_50 = puVar9;
  if (((byte)MVar1 & 1) == 0) {
    _swift_release(puVar9);
    local_50 = PTR___swiftEmptySetSingleton_1007028f8;
  }
  uVar10 = *(undefined8 *)(unaff_x22 + 0x30);
  FUN_1001b51dc(&uStack_51,4);
  puVar3 = local_50;
  TVar5 = Swift::TaskPriority::typeMetadataAccessor();
  *(undefined **)(unaff_x22 + 0x40) = TVar5.unknown;
  pcVar8 = *(code **)(*(long *)(TVar5.unknown + -8) + 0x38);
  *(code **)(unaff_x22 + 0x48) = pcVar8;
  (*pcVar8)(uVar10,1,1,TVar5.unknown);
  this = Swift::MainActor::typeMetadataAccessor();
  puVar9 = PTR_typeMetadataAccessor_100702f18;
  *(MainActor **)(unaff_x22 + 0x50) = this;
  pMVar6 = pMVar2;
  _swift_retain();
  pMVar6 = Swift::MainActor::get_shared(this,pMVar6);
  puVar4 = &DAT_10075e678;
  FUN_100002a04(&DAT_10075e678,puVar9,PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
  *(undefined8 **)(unaff_x22 + 0x58) = puVar4;
  puVar9 = &DAT_100715500;
  _swift_allocObject(&DAT_100715500,0x30,7);
  *(MainActor **)(puVar9 + 0x10) = pMVar6;
  *(undefined8 **)(puVar9 + 0x18) = puVar4;
  *(MainActor **)(puVar9 + 0x20) = pMVar2;
  *(undefined **)(puVar9 + 0x28) = puVar3;
  FUN_1001abae0(uVar10,&DAT_100766260,puVar9);
  _swift_release();
  _swift_release(pMVar2);
  plVar7 = (long *)(ulong)*(uint *)(PTR__sleep_100703018 + 4);
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x60) = plVar7;
  *plVar7 = unaff_x22;
  plVar7[1] = (long)FUN_1001977b4;
  (extension_Swift)::Swift::Task::_sleep(3000000000);
  return;
}

