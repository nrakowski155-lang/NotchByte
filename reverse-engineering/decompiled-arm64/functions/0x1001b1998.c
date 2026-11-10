// rea decompile_all
// name: FUN_1001b1998
// address: 0x1001b1998
// body: available
// range: 0x1001b1998-0x1001b1bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b1998(void)

{
  undefined8 uVar1;
  MainActor MVar2;
  MainActor *pMVar3;
  undefined8 *puVar4;
  TaskPriority TVar5;
  MainActor *pMVar6;
  MainActor *pMVar7;
  undefined *puVar8;
  long lVar9;
  undefined *puVar10;
  long unaff_x22;
  undefined8 uVar11;
  
  lVar9 = *(long *)(unaff_x22 + 0x38);
  _swift_release(*(undefined8 *)(unaff_x22 + 0x50));
  _swift_beginAccess(lVar9 + 0x10,unaff_x22 + 0x10,0,0);
  if ((*(byte *)(lVar9 + 0x10) & 1) == 0) {
    if (DAT_100759ae8 != -1) {
      _swift_once(&DAT_100759ae8,FUN_100020394);
    }
    pMVar3 = DAT_100782a78;
    puVar10 = &DAT_100625208;
    _swift_getKeyPath(&DAT_100625208);
    *(MainActor **)(unaff_x22 + 0x28) = pMVar3;
    puVar4 = &DAT_100766250;
    FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
    _swift_retain(pMVar3);
    Observation::ObservationRegistrar::_access(unaff_x22 + 0x28,puVar10,puVar4);
    _swift_release(puVar10);
    MVar2 = pMVar3[0x18];
    puVar10 = &DAT_100625230;
    _swift_getKeyPath(&DAT_100625230);
    *(MainActor **)(unaff_x22 + 0x30) = pMVar3;
    Observation::ObservationRegistrar::_access(unaff_x22 + 0x30,puVar10,puVar4);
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
    uVar11 = *(undefined8 *)(unaff_x22 + 0x58);
    uVar1 = *(undefined8 *)(unaff_x22 + 0x40);
    pMVar7 = *(MainActor **)(unaff_x22 + 0x48);
    FUN_1001b6c1c(2);
    TVar5 = Swift::TaskPriority::typeMetadataAccessor();
    (**(code **)(*(long *)(TVar5.unknown + -8) + 0x38))(uVar1,1,1,TVar5.unknown);
    pMVar6 = pMVar3;
    _swift_retain();
    pMVar7 = Swift::MainActor::get_shared(pMVar7,pMVar6);
    puVar8 = &DAT_100716e78;
    _swift_allocObject(&DAT_100716e78,0x30,7);
    *(MainActor **)(puVar8 + 0x10) = pMVar7;
    *(undefined8 *)(puVar8 + 0x18) = uVar11;
    *(MainActor **)(puVar8 + 0x20) = pMVar3;
    *(undefined **)(puVar8 + 0x28) = puVar10;
    FUN_1001abb38(uVar1,&DAT_100766260,puVar8,&DAT_100716e50,
                  PTR___type_metadata_for____1007028d0 + 8,&DAT_10076c008);
    _swift_release();
    _swift_release(pMVar3);
  }
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x40));
                    /* WARNING: Could not recover jumptable at 0x0001001b1b9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

