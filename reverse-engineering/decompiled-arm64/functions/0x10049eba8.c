// rea decompile_all
// name: FUN_10049eba8
// address: 0x10049eba8
// body: available
// range: 0x10049eba8-0x10049ee5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10049ee58 to 0x10059d600 _swift_continuation_await (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049eba8(void)

{
  bool bVar1;
  UnsafeContinuation<undefined,undefined> continuation;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined *puVar9;
  long lVar10;
  ulong uVar11;
  code *pcVar12;
  long lVar13;
  long lVar14;
  long unaff_x22;
  long *plVar15;
  long lVar16;
  ulong uVar17;
  String function;
  
  lVar16 = *(long *)(unaff_x22 + 0x78);
  *(long *)(unaff_x22 + 0x10) = unaff_x22;
  *(code **)(unaff_x22 + 0x18) = FUN_10049ee5c;
  continuation.unknown = (undefined *)(unaff_x22 + 0x10);
  _swift_continuation_init(continuation.unknown,0);
  puVar2 = &DAT_100778de0;
  FUN_1001be828();
  lVar14 = *(long *)(puVar2 + -8);
  lVar10 = *(long *)(lVar14 + 0x40);
  uVar8 = lVar10 + 0xf;
  uVar3 = uVar8 & 0xfffffffffffffff0;
  _swift_task_alloc();
  function.bridgeObject = (void *)0xe700000000000000;
  function.str = (char *)0x29286873756c66;
  Swift::CheckedContinuation::init(continuation,function);
  plVar15 = *(long **)(lVar16 + _TtC8Defaults9TaskQueue::lock);
  pcVar12 = *(code **)(*plVar15 + 0x58);
  _swift_retain(plVar15);
  (*pcVar12)();
  lVar4 = 0;
  FUN_100157060(0,&DAT_100778d48,FUN_10048a8fc,PTR_typeMetadataAccessor_100701b00);
  uVar5 = *(long *)(*(long *)(lVar4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc(uVar5);
  lVar4 = _TtC8Defaults9TaskQueue::queueContinuation;
  _swift_beginAccess(lVar16 + _TtC8Defaults9TaskQueue::queueContinuation,unaff_x22 + 0x50,0,0);
  lVar6 = 0;
  FUN_1004a0c7c();
  lVar13 = *(long *)(lVar6 + -8);
  lVar16 = lVar16 + lVar4;
  (**(code **)(lVar13 + 0x30))(lVar16,1,lVar6);
  bVar1 = (int)lVar16 != 0;
  if (!bVar1) {
    uVar7 = *(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0;
    _swift_task_alloc(uVar7);
    (**(code **)(lVar13 + 0x10))();
    uVar8 = uVar8 & 0xfffffffffffffff0;
    _swift_task_alloc();
    (**(code **)(lVar14 + 0x10))();
    uVar11 = (ulong)*(byte *)(lVar14 + 0x50);
    uVar17 = uVar11 + 0x10 & (uVar11 ^ 0xffffffffffffffff);
    puVar9 = &DAT_10073d738;
    _swift_allocObject(&DAT_10073d738,uVar17 + lVar10,uVar11 | 7);
    (**(code **)(lVar14 + 0x20))(puVar9 + uVar17,uVar8,puVar2);
    *(undefined8 *)(unaff_x22 + 0x68) = &DAT_100779e08;
    *(undefined **)(unaff_x22 + 0x70) = puVar9;
    Swift::AsyncStream::Continuation::_yield(uVar5,(undefined8 *)(unaff_x22 + 0x68),lVar6);
    (**(code **)(lVar13 + 8))(uVar7,lVar6);
    _swift_task_dealloc(uVar8);
    _swift_task_dealloc(uVar7);
  }
  lVar16 = 0;
  FUN_10048a8fc();
  (**(code **)(*(long *)(lVar16 + -8) + 0x38))(uVar5,bVar1,1,lVar16);
  FUN_1004a10cc(uVar5,&DAT_100778d48,FUN_10048a8fc);
  _swift_task_dealloc(uVar5);
  (**(code **)(*plVar15 + 0x60))();
  _swift_release(plVar15);
  (**(code **)(lVar14 + 8))(uVar3,puVar2);
  _swift_task_dealloc(uVar3);
  _swift_continuation_await(unaff_x22 + 0x10);
  return;
}

