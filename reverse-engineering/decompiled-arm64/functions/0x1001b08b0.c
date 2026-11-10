// rea decompile_all
// name: FUN_1001b08b0
// address: 0x1001b08b0
// body: available
// range: 0x1001b08b0-0x1001b0ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b08b0(void)

{
  undefined8 uVar1;
  MainActor MVar2;
  MainActor *pMVar3;
  undefined1 uVar4;
  undefined8 *puVar5;
  TaskPriority TVar6;
  MainActor *pMVar7;
  MainActor *pMVar8;
  undefined *puVar9;
  undefined *puVar10;
  long unaff_x22;
  undefined8 uVar11;
  undefined1 *puVar12;
  
  _swift_release(*(undefined8 *)(unaff_x22 + 0x38));
  if (DAT_100759ae8 != -1) {
    _swift_once(&DAT_100759ae8,FUN_100020394);
  }
  pMVar3 = DAT_100782a78;
  puVar10 = &DAT_100625208;
  _swift_getKeyPath(&DAT_100625208);
  *(MainActor **)(unaff_x22 + 0x10) = pMVar3;
  puVar5 = &DAT_100766250;
  FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
  _swift_retain(pMVar3);
  Observation::ObservationRegistrar::_access(unaff_x22 + 0x10,puVar10,puVar5);
  _swift_release(puVar10);
  MVar2 = pMVar3[0x18];
  puVar10 = &DAT_100625230;
  _swift_getKeyPath(&DAT_100625230);
  *(MainActor **)(unaff_x22 + 0x18) = pMVar3;
  Observation::ObservationRegistrar::_access(unaff_x22 + 0x18,puVar10,puVar5);
  _swift_release(puVar10);
  puVar10 = *(undefined **)(pMVar3 + 0x10);
  _swift_retain(pMVar3);
  _swift_bridgeObjectRetain();
  FUN_1001b8258();
  _swift_release(pMVar3);
  if (((byte)MVar2 & 1) == 0) {
    _swift_release(puVar10);
    puVar10 = PTR___swiftEmptySetSingleton_1007028f8;
  }
  uVar11 = *(undefined8 *)(unaff_x22 + 0x40);
  uVar1 = *(undefined8 *)(unaff_x22 + 0x28);
  pMVar8 = *(MainActor **)(unaff_x22 + 0x30);
  puVar12 = *(undefined1 **)(unaff_x22 + 0x20);
  uVar4 = 2;
  FUN_1001b6c1c();
  *puVar12 = uVar4;
  TVar6 = Swift::TaskPriority::typeMetadataAccessor();
  (**(code **)(*(long *)(TVar6.unknown + -8) + 0x38))(uVar1,1,1,TVar6.unknown);
  pMVar7 = pMVar3;
  _swift_retain();
  pMVar8 = Swift::MainActor::get_shared(pMVar8,pMVar7);
  puVar9 = &DAT_100717008;
  _swift_allocObject(&DAT_100717008,0x30,7);
  *(MainActor **)(puVar9 + 0x10) = pMVar8;
  *(undefined8 *)(puVar9 + 0x18) = uVar11;
  *(MainActor **)(puVar9 + 0x20) = pMVar3;
  *(undefined **)(puVar9 + 0x28) = puVar10;
  FUN_1001abb38(uVar1,&DAT_10076c058,puVar9,&DAT_100716e50,PTR___type_metadata_for____1007028d0 + 8,
                &DAT_10076c008);
  _swift_release();
  _swift_release(pMVar3);
  _swift_task_dealloc(uVar1);
                    /* WARNING: Could not recover jumptable at 0x0001001b0a9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

