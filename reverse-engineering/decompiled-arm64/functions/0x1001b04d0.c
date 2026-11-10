// rea decompile_all
// name: FUN_1001b04d0
// address: 0x1001b04d0
// body: available
// range: 0x1001b04d0-0x1001b06f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b04d0(void)

{
  undefined8 uVar1;
  MainActor MVar2;
  byte bVar3;
  MainActor *pMVar4;
  undefined8 *puVar5;
  long lVar6;
  TaskPriority TVar7;
  MainActor *pMVar8;
  MainActor *pMVar9;
  undefined *puVar10;
  undefined *puVar11;
  long unaff_x22;
  byte *pbVar12;
  undefined8 uVar13;
  
  _swift_release(*(undefined8 *)(unaff_x22 + 0x38));
  if (DAT_100759ae8 != -1) {
    _swift_once(&DAT_100759ae8,FUN_100020394);
  }
  pMVar4 = DAT_100782a78;
  puVar11 = &DAT_100625208;
  _swift_getKeyPath(&DAT_100625208);
  *(MainActor **)(unaff_x22 + 0x10) = pMVar4;
  puVar5 = &DAT_100766250;
  FUN_100002a04(&DAT_100766250,FUN_100021080,&TargetProtocolConformanceDescriptor_1006124a0);
  _swift_retain(pMVar4);
  Observation::ObservationRegistrar::_access(unaff_x22 + 0x10,puVar11,puVar5);
  _swift_release(puVar11);
  MVar2 = pMVar4[0x18];
  puVar11 = &DAT_100625230;
  _swift_getKeyPath(&DAT_100625230);
  *(MainActor **)(unaff_x22 + 0x18) = pMVar4;
  Observation::ObservationRegistrar::_access(unaff_x22 + 0x18,puVar11,puVar5);
  _swift_release(puVar11);
  puVar11 = *(undefined **)(pMVar4 + 0x10);
  _swift_retain(pMVar4);
  _swift_bridgeObjectRetain();
  FUN_1001b8258();
  _swift_release(pMVar4);
  if (((byte)MVar2 & 1) == 0) {
    _swift_release(puVar11);
    puVar11 = PTR___swiftEmptySetSingleton_1007028f8;
  }
  uVar13 = *(undefined8 *)(unaff_x22 + 0x40);
  uVar1 = *(undefined8 *)(unaff_x22 + 0x28);
  pMVar9 = *(MainActor **)(unaff_x22 + 0x30);
  pbVar12 = *(byte **)(unaff_x22 + 0x20);
  lVar6 = unaff_x22 + 0x48;
  FUN_1001b51dc(lVar6,2);
  TVar7 = Swift::TaskPriority::typeMetadataAccessor();
  (**(code **)(*(long *)(TVar7.unknown + -8) + 0x38))(uVar1,1,1,TVar7.unknown);
  pMVar8 = pMVar4;
  _swift_retain();
  pMVar9 = Swift::MainActor::get_shared(pMVar9,pMVar8);
  puVar10 = &DAT_1007170f8;
  _swift_allocObject(&DAT_1007170f8,0x30,7);
  *(MainActor **)(puVar10 + 0x10) = pMVar9;
  *(undefined8 *)(puVar10 + 0x18) = uVar13;
  *(MainActor **)(puVar10 + 0x20) = pMVar4;
  *(undefined **)(puVar10 + 0x28) = puVar11;
  FUN_1001abb38(uVar1,&DAT_10076c090,puVar10,&DAT_100716e50,PTR___type_metadata_for____1007028d0 + 8
                ,&DAT_10076c008);
  _swift_release();
  _swift_release(pMVar4);
  bVar3 = *(byte *)(unaff_x22 + 0x48);
  *pbVar12 = (byte)lVar6 & 1;
  pbVar12[1] = bVar3;
  _swift_task_dealloc(uVar1);
                    /* WARNING: Could not recover jumptable at 0x0001001b06d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

