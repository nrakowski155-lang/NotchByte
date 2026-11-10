// rea decompile_all
// name: FUN_10049a188
// address: 0x10049a188
// body: available
// range: 0x10049a188-0x10049a443 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049a188(void)

{
  byte bVar1;
  Task TVar2;
  TaskPriority TVar3;
  MainActor *pMVar4;
  MainActor *pMVar5;
  MainActor *pMVar6;
  undefined1 *puVar7;
  long lVar8;
  undefined *puVar9;
  AnyPublisher AVar10;
  AnyCancellable *pAVar11;
  long extraout_x8;
  long *unaff_x20;
  undefined *puVar12;
  long lVar13;
  undefined1 *puVar14;
  long lVar15;
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar15 = *unaff_x20;
  bVar1 = Swift::_stdlib_isOSVersionAtLeast(0xd,0,0);
  if ((bVar1 & 1) == 0) {
    lVar13 = unaff_x20[4];
    puVar12 = &DAT_100778fb8;
    FUN_1001be828(&DAT_100778fb8);
    _swift_initStaticObject();
    thunk_FUN_100497028();
    lVar8 = lVar13;
    _swift_retain();
    FUN_10048f898();
    _swift_release(lVar13);
    _swift_bridgeObjectRelease(puVar12);
    puVar12 = &DAT_10073d3e8;
    local_68 = lVar8;
    _swift_allocObject(&DAT_10073d3e8,0x18,7);
    _swift_weakInit(puVar12 + 0x10);
    puVar9 = &DAT_10073d410;
    _swift_allocObject(&DAT_10073d410,0x28,7);
    *(undefined8 *)(puVar9 + 0x10) = *(undefined8 *)(lVar15 + 0x50);
    *(undefined8 *)(puVar9 + 0x18) = *(undefined8 *)(lVar15 + 0x58);
    *(undefined **)(puVar9 + 0x20) = puVar12;
    FUN_1004972d8(0xff);
    AVar10 = Combine::AnyPublisher::typeMetadataAccessor();
    _swift_getWitnessTable
              (PTR_Combine__Combine__AnyPublisher<undefined,undefined>_>Combine__Publisher_1006fe810
               ,AVar10.unknown);
    pAVar11 = (extension_Combine)::Combine::Publisher::_sink();
    _swift_release(lVar8);
    _swift_release(puVar9);
    lVar15 = unaff_x20[2];
    unaff_x20[2] = (long)pAVar11;
  }
  else {
    puVar12 = (undefined *)unaff_x20[3];
    if (puVar12 != (undefined *)0x0) {
      TVar2.unknown = puVar12;
      _swift_retain();
      Swift::Task::cancel(TVar2);
      _swift_release(puVar12);
    }
    TVar3.unknown = &DAT_100778de8;
    FUN_1001be828();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(TVar3.unknown + -8) + 0x40))
    ;
    puVar14 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
    Swift::TaskPriority::get_userInitiated(TVar3);
    TVar3 = Swift::TaskPriority::typeMetadataAccessor();
    (**(code **)(*(long *)(TVar3.unknown + -8) + 0x38))(puVar14,0,1,TVar3.unknown);
    pMVar4 = (MainActor *)&DAT_10073d3e8;
    _swift_allocObject(&DAT_10073d3e8,0x18,7);
    _swift_weakInit(pMVar4 + 0x10);
    lVar15 = unaff_x20[4];
    pMVar5 = Swift::MainActor::typeMetadataAccessor();
    _swift_retain(lVar15);
    pMVar6 = pMVar4;
    _swift_retain();
    pMVar5 = Swift::MainActor::get_shared(pMVar5,pMVar6);
    pMVar6 = pMVar5;
    FUN_10048af9c();
    puVar12 = &DAT_10073d438;
    _swift_allocObject(&DAT_10073d438,0x30,7);
    *(MainActor **)(puVar12 + 0x10) = pMVar5;
    *(MainActor **)(puVar12 + 0x18) = pMVar6;
    *(long *)(puVar12 + 0x20) = lVar15;
    *(MainActor **)(puVar12 + 0x28) = pMVar4;
    _swift_release(pMVar4);
    puVar7 = puVar14;
    FUN_10049ac24(puVar14,&DAT_100779810,puVar12);
    FUN_10024dacc(puVar14,&DAT_100778de8);
    lVar15 = unaff_x20[3];
    unaff_x20[3] = (long)puVar7;
  }
  _swift_release(lVar15);
  return;
}

