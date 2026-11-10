// rea decompile_all
// name: FUN_10049a578
// address: 0x10049a578
// body: available
// range: 0x10049a578-0x10049a717 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10049a714 to 0x10059b7ac /usr/lib/swift/libswift_Concurrency.dylib::Swift::AsyncStream::Iterator::$next (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049a578(void)

{
  undefined8 uVar1;
  long lVar2;
  undefined *puVar3;
  ulong uVar4;
  AsyncStream AVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long unaff_x22;
  long lVar9;
  long lVar10;
  
  uVar1 = *(undefined8 *)(unaff_x22 + 0x28);
  lVar2 = *(long *)(unaff_x22 + 0x30);
  puVar3 = &DAT_1007797d8;
  FUN_1001be828();
  *(undefined **)(unaff_x22 + 0x50) = puVar3;
  lVar8 = *(long *)(puVar3 + -8);
  *(long *)(unaff_x22 + 0x58) = lVar8;
  uVar4 = *(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x60) = uVar4;
  AVar5.unknown = &DAT_1007797e0;
  FUN_1001be828();
  lVar9 = *(long *)(AVar5.unknown + -8);
  uVar4 = *(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc(uVar4);
  lVar8 = 0x20;
  _swift_task_alloc();
  *(undefined8 *)(lVar8 + 0x10) = uVar1;
  *(undefined1 *)(lVar8 + 0x18) = 0;
  puVar3 = &DAT_1007797e8;
  FUN_1001be828();
  lVar10 = *(long *)(puVar3 + -8);
  uVar6 = *(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc(uVar6);
  (**(code **)(lVar10 + 0x68))();
  Swift::AsyncStream::_init((BufferingPolicy)(__int8)PTR___type_metadata_for_Swift_Bool_100701758);
  _swift_task_dealloc(uVar6);
  _swift_task_dealloc(lVar8);
  Swift::AsyncStream::_makeAsyncIterator(AVar5);
  (**(code **)(lVar9 + 8))(uVar4,AVar5.unknown);
  _swift_task_dealloc(uVar4);
  _swift_beginAccess(lVar2 + 0x10,unaff_x22 + 0x10,0,0);
  plVar7 = (long *)(ulong)*(uint *)(PTR__next_100702fc0 + 4);
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x68) = plVar7;
  *plVar7 = unaff_x22;
  plVar7[1] = (long)FUN_10049a718;
  Swift::AsyncStream::Iterator::_next((Iterator)(unaff_x22 + 0x70));
  return;
}

