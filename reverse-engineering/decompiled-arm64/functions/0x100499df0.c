// rea decompile_all
// name: FUN_100499df0
// address: 0x100499df0
// body: available
// range: 0x100499df0-0x10049a187 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100499df0(void)

{
  byte bVar1;
  Task TVar2;
  TaskPriority TVar3;
  MainActor *pMVar4;
  MainActor *pMVar5;
  MainActor *pMVar6;
  undefined1 *puVar7;
  undefined *puVar8;
  long *plVar9;
  AnyCancellable *pAVar10;
  long extraout_x8;
  long extraout_x8_00;
  long unaff_x20;
  undefined *puVar11;
  long lVar12;
  undefined1 *puVar13;
  undefined8 uVar14;
  long lVar15;
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  long *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined *puStack_68;
  
  bVar1 = Swift::_stdlib_isOSVersionAtLeast(0xd,0,0);
  if ((bVar1 & 1) == 0) {
    lVar12 = *(long *)(unaff_x20 + 0x20);
    puVar11 = &DAT_100778fb8;
    FUN_1001be828();
    _swift_initStaticObject();
    thunk_FUN_100497028();
    puVar8 = &DAT_100779790;
    FUN_1001be828();
    lVar15 = *(long *)(puVar8 + -8);
    local_88 = auStack_90;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar15 + 0x40));
    uVar14 = *(undefined8 *)(lVar12 + 0x18);
    local_80 = *(long **)(lVar12 + 0x20);
    uStack_78 = *(undefined8 *)(lVar12 + 0x10);
    local_70 = uVar14;
    puStack_68 = puVar11;
    _swift_retain_n(lVar12,2);
    _swift_bridgeObjectRetain(uVar14);
    _swift_bridgeObjectRetain(puVar11);
    FUN_1001be828(&DAT_100779798);
    FUN_10048fa30();
    (extension_Combine)::Combine::Publisher::_map();
    _swift_bridgeObjectRelease(puVar11);
    _swift_bridgeObjectRelease(uVar14);
    _swift_release(lVar12);
    plVar9 = (long *)&DAT_1007797a0;
    FUN_1001be828();
    _swift_allocObject();
    (**(code **)(lVar15 + 0x20))
              ((undefined *)
               ((long)plVar9 +
               *(long *)(*plVar9 + *(long *)
                                    PTR___class_metadata_base_offset_for_Combine_PublisherBox_1006fe820
                        + 0x10)),auStack_90 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0),puVar8);
    _swift_release(lVar12);
    _swift_bridgeObjectRelease(puVar11);
    puVar11 = &DAT_10073d2d0;
    local_80 = plVar9;
    _swift_allocObject(&DAT_10073d2d0,0x18,7);
    _swift_weakInit(puVar11 + 0x10);
    FUN_1001be828(&DAT_1007797a8);
    FUN_1001d7668(&DAT_1007797b0,&DAT_1007797a8,
                  PTR_Combine__Combine__AnyPublisher<undefined,undefined>_>Combine__Publisher_1006fe810
                 );
    pAVar10 = (extension_Combine)::Combine::Publisher::_sink();
    _swift_release(plVar9);
    _swift_release(puVar11);
    uVar14 = *(undefined8 *)(unaff_x20 + 0x10);
    *(AnyCancellable **)(unaff_x20 + 0x10) = pAVar10;
  }
  else {
    puVar11 = *(undefined **)(unaff_x20 + 0x18);
    if (puVar11 != (undefined *)0x0) {
      TVar2.unknown = puVar11;
      _swift_retain();
      Swift::Task::cancel(TVar2);
      _swift_release(puVar11);
    }
    TVar3.unknown = &DAT_100778de8;
    FUN_1001be828();
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(TVar3.unknown + -8) + 0x40))
    ;
    puVar13 = auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
    Swift::TaskPriority::get_userInitiated(TVar3);
    TVar3 = Swift::TaskPriority::typeMetadataAccessor();
    (**(code **)(*(long *)(TVar3.unknown + -8) + 0x38))(puVar13,0,1,TVar3.unknown);
    pMVar4 = (MainActor *)&DAT_10073d2d0;
    _swift_allocObject(&DAT_10073d2d0,0x18,7);
    _swift_weakInit(pMVar4 + 0x10);
    uVar14 = *(undefined8 *)(unaff_x20 + 0x20);
    pMVar5 = Swift::MainActor::typeMetadataAccessor();
    _swift_retain(uVar14);
    pMVar6 = pMVar4;
    _swift_retain();
    pMVar5 = Swift::MainActor::get_shared(pMVar5,pMVar6);
    pMVar6 = pMVar5;
    FUN_10048af9c();
    puVar11 = &DAT_10073d2f8;
    _swift_allocObject(&DAT_10073d2f8,0x30,7);
    *(MainActor **)(puVar11 + 0x10) = pMVar5;
    *(MainActor **)(puVar11 + 0x18) = pMVar6;
    *(undefined8 *)(puVar11 + 0x20) = uVar14;
    *(MainActor **)(puVar11 + 0x28) = pMVar4;
    _swift_release(pMVar4);
    puVar7 = puVar13;
    FUN_10049ac24(puVar13,&DAT_1007797c0,puVar11);
    FUN_10024dacc(puVar13,&DAT_100778de8);
    uVar14 = *(undefined8 *)(unaff_x20 + 0x18);
    *(undefined1 **)(unaff_x20 + 0x18) = puVar7;
  }
  _swift_release(uVar14);
  return;
}

