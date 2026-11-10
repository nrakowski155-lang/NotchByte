// rea decompile_all
// name: FUN_10019781c
// address: 0x10019781c
// body: available
// range: 0x10019781c-0x1001979b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10019781c(void)

{
  undefined8 uVar1;
  code *pcVar2;
  MainActor MVar3;
  MainActor *pMVar4;
  MainActor *pMVar5;
  MainActor *pMVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined8 uVar9;
  long unaff_x22;
  undefined8 uVar10;
  
  pMVar4 = DAT_100782a78;
  uVar10 = *(undefined8 *)(unaff_x22 + 0x38);
  puVar8 = &DAT_100623b80;
  _swift_getKeyPath(&DAT_100623b80);
  *(long *)(unaff_x22 + 0x20) = (long)pMVar4;
  _swift_retain(pMVar4);
  Observation::ObservationRegistrar::_access((long *)(unaff_x22 + 0x20),puVar8,uVar10);
  _swift_release(puVar8);
  MVar3 = pMVar4[0x18];
  puVar8 = &DAT_100623ba8;
  _swift_getKeyPath(&DAT_100623ba8);
  *(long *)(unaff_x22 + 0x28) = (long)pMVar4;
  Observation::ObservationRegistrar::_access((long *)(unaff_x22 + 0x28),puVar8,uVar10);
  _swift_release(puVar8);
  puVar8 = *(undefined **)(pMVar4 + 0x10);
  _swift_retain(pMVar4);
  _swift_bridgeObjectRetain();
  FUN_1001b8258();
  _swift_release(pMVar4);
  if (((byte)MVar3 & 1) == 0) {
    _swift_release(puVar8);
    puVar8 = PTR___swiftEmptySetSingleton_1007028f8;
  }
  pMVar6 = *(MainActor **)(unaff_x22 + 0x50);
  uVar1 = *(undefined8 *)(unaff_x22 + 0x58);
  uVar10 = *(undefined8 *)(unaff_x22 + 0x40);
  pcVar2 = *(code **)(unaff_x22 + 0x48);
  uVar9 = *(undefined8 *)(unaff_x22 + 0x30);
  FUN_1001b6c1c(4);
  (*pcVar2)(uVar9,1,1,uVar10);
  pMVar5 = pMVar4;
  _swift_retain();
  pMVar6 = Swift::MainActor::get_shared(pMVar6,pMVar5);
  puVar7 = &DAT_100715528;
  _swift_allocObject(&DAT_100715528,0x30,7);
  *(MainActor **)(puVar7 + 0x10) = pMVar6;
  *(undefined8 *)(puVar7 + 0x18) = uVar1;
  *(MainActor **)(puVar7 + 0x20) = pMVar4;
  *(undefined **)(puVar7 + 0x28) = puVar8;
  FUN_1001abae0(uVar9,&DAT_10076b380,puVar7);
  _swift_release();
  _swift_release(pMVar4);
  _swift_task_dealloc(uVar9);
                    /* WARNING: Could not recover jumptable at 0x0001001979b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

