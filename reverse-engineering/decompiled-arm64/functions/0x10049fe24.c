// rea decompile_all
// name: FUN_10049fe24
// address: 0x10049fe24
// body: available
// range: 0x10049fe24-0x1004a008f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049fe24(undefined8 param_1,long param_2)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  long extraout_x8;
  long extraout_x8_00;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  code *pcVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long local_a0;
  long local_98;
  long local_90;
  undefined *local_88;
  undefined *puStack_80;
  undefined1 auStack_78 [24];
  
  plVar7 = *(long **)(param_2 + _TtC8Defaults9TaskQueue::lock);
  pcVar9 = *(code **)(*plVar7 + 0x58);
  _swift_retain(plVar7);
  (*pcVar9)();
  lVar2 = 0;
  FUN_100157060(0,&DAT_100778d48,FUN_10048a8fc,PTR_typeMetadataAccessor_100701b00);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(lVar2 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar11 = _TtC8Defaults9TaskQueue::queueContinuation;
  lVar10 = (long)&local_a0 - extraout_x8;
  _swift_beginAccess(param_2 + _TtC8Defaults9TaskQueue::queueContinuation,auStack_78,0,0);
  lVar3 = 0;
  FUN_1004a0c7c();
  lVar12 = *(long *)(lVar3 + -8);
  lVar2 = param_2 + lVar11;
  (**(code **)(lVar12 + 0x30))(lVar2,1,lVar3);
  bVar1 = (int)lVar2 != 0;
  if (!bVar1) {
    local_90 = lVar10;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
    lVar2 = lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
    local_a0 = lVar2;
    (**(code **)(lVar12 + 0x10))(lVar2,param_2 + lVar11,lVar3);
    puVar4 = &DAT_100778de0;
    FUN_1001be828();
    lVar13 = *(long *)(puVar4 + -8);
    lVar11 = *(long *)(lVar13 + 0x40);
    local_98 = lVar2;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    lVar2 = lVar2 - (lVar11 + 0xfU & 0xfffffffffffffff0);
    (**(code **)(lVar13 + 0x10))(lVar2,param_1,puVar4);
    uVar6 = (ulong)*(byte *)(lVar13 + 0x50);
    uVar8 = uVar6 + 0x10 & (uVar6 ^ 0xffffffffffffffff);
    puVar5 = &DAT_10073d760;
    _swift_allocObject(&DAT_10073d760,uVar8 + lVar11,uVar6 | 7);
    (**(code **)(lVar13 + 0x20))(puVar5 + uVar8,lVar2,puVar4);
    lVar2 = local_a0;
    local_88 = &DAT_100779e10;
    puStack_80 = puVar5;
    Swift::AsyncStream::Continuation::_yield(lVar10,&local_88,lVar3);
    (**(code **)(lVar12 + 8))(lVar2,lVar3);
  }
  lVar2 = 0;
  FUN_10048a8fc();
  (**(code **)(*(long *)(lVar2 + -8) + 0x38))(lVar10,bVar1,1,lVar2);
  FUN_1004a10cc(lVar10,&DAT_100778d48,FUN_10048a8fc);
  (**(code **)(*plVar7 + 0x60))();
  _swift_release(plVar7);
  return;
}

