// rea decompile_all
// name: FUN_100486c40
// address: 0x100486c40
// body: available
// range: 0x100486c40-0x100486e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100486c40(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 *unaff_x20;
  undefined1 *puVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  code *pcVar11;
  long lVar12;
  undefined1 auStack_90 [8];
  undefined *local_88;
  undefined *puStack_80;
  undefined1 auStack_78 [24];
  
  uVar8 = *unaff_x20;
  lVar10 = unaff_x20[10];
  puVar3 = &DAT_10073c738;
  _swift_allocObject(&DAT_10073c738,0x28,7);
  *(undefined8 *)(puVar3 + 0x10) = param_1;
  *(undefined8 *)(puVar3 + 0x18) = param_2;
  *(undefined8 *)(puVar3 + 0x20) = uVar8;
  lVar4 = 0;
  FUN_100157060(0,&DAT_100778d48,FUN_10048a8fc,PTR_typeMetadataAccessor_100701b00);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(lVar4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar7 = auStack_90 + -extraout_x8;
  plVar9 = *(long **)(lVar10 + _TtC8Defaults9TaskQueue::lock);
  pcVar11 = *(code **)(*plVar9 + 0x58);
  _swift_retain(param_2);
  _swift_retain(plVar9);
  (*pcVar11)();
  lVar2 = _TtC8Defaults9TaskQueue::queueContinuation;
  _swift_beginAccess(lVar10 + _TtC8Defaults9TaskQueue::queueContinuation,auStack_78,0,0);
  lVar5 = 0;
  FUN_100157060(0,&DAT_100778d60,FUN_10048a918,PTR_typeMetadataAccessor_100702fa0);
  lVar12 = *(long *)(lVar5 + -8);
  lVar4 = lVar10 + lVar2;
  (**(code **)(lVar12 + 0x30))(lVar4,1,lVar5);
  bVar1 = (int)lVar4 != 0;
  if (!bVar1) {
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
    lVar4 = (long)puVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
    (**(code **)(lVar12 + 0x10))(lVar4,lVar10 + lVar2,lVar5);
    puVar6 = &DAT_10073c760;
    _swift_allocObject(&DAT_10073c760,0x20,7);
    *(undefined **)(puVar6 + 0x10) = &DAT_100778d40;
    *(undefined **)(puVar6 + 0x18) = puVar3;
    local_88 = &DAT_100778d70;
    puStack_80 = puVar6;
    _swift_retain(puVar3);
    Swift::AsyncStream::Continuation::_yield(puVar7,&local_88,lVar5);
    (**(code **)(lVar12 + 8))(lVar4,lVar5);
  }
  lVar4 = 0;
  FUN_10048a8fc();
  (**(code **)(*(long *)(lVar4 + -8) + 0x38))(puVar7,bVar1,1,lVar4);
  (**(code **)(*plVar9 + 0x60))();
  _swift_release(plVar9);
  FUN_10048a960(puVar7);
  _swift_release(puVar3);
  return;
}

