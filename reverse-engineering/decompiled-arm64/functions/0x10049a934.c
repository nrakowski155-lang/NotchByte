// rea decompile_all
// name: FUN_10049a934
// address: 0x10049a934
// body: available
// range: 0x10049a934-0x10049aa4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10049aa48 to 0x10059b7ac /usr/lib/swift/libswift_Concurrency.dylib::Swift::AsyncStream::Iterator::$next (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049a934(void)

{
  undefined8 uVar1;
  long lVar2;
  Iterator IVar3;
  ulong uVar4;
  AsyncStream AVar5;
  long *plVar6;
  long lVar7;
  long unaff_x22;
  
  uVar1 = *(undefined8 *)(unaff_x22 + 0x28);
  lVar2 = *(long *)(unaff_x22 + 0x30);
  IVar3 = Swift::AsyncStream::Iterator::typeMetadataAccessor();
  *(__int64 *)(unaff_x22 + 0x78) = IVar3._depth;
  lVar7 = *(long *)(IVar3._depth + -8);
  *(long *)(unaff_x22 + 0x80) = lVar7;
  uVar4 = *(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x88) = uVar4;
  AVar5 = Swift::AsyncStream::typeMetadataAccessor();
  lVar7 = *(long *)(AVar5.unknown + -8);
  uVar4 = *(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc(uVar4);
  FUN_10048bdf0(uVar4,uVar1,0);
  Swift::AsyncStream::_makeAsyncIterator(AVar5);
  (**(code **)(lVar7 + 8))(uVar4,AVar5.unknown);
  _swift_task_dealloc(uVar4);
  _swift_beginAccess(lVar2 + 0x10,unaff_x22 + 0x10,0,0);
  plVar6 = (long *)(ulong)*(uint *)(PTR__next_100702fc0 + 4);
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x90) = plVar6;
  *plVar6 = unaff_x22;
  plVar6[1] = (long)FUN_10049aa4c;
  Swift::AsyncStream::Iterator::_next((Iterator)*(__int64 *)(unaff_x22 + 0x58));
  return;
}

