// rea decompile_all
// name: FUN_1001ae3ac
// address: 0x1001ae3ac
// body: available
// range: 0x1001ae3ac-0x1001ae49f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001ae484 to 0x10059b7ac /usr/lib/swift/libswift_Concurrency.dylib::Swift::AsyncStream::Iterator::$next (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001ae3ac(void)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  AsyncStream AVar4;
  undefined8 uVar5;
  long *plVar6;
  long unaff_x22;
  
  if (DAT_100759c78 != -1) {
    _swift_once(&DAT_100759c78,FUN_100140c9c);
  }
  uVar5 = DAT_100782c80;
  lVar1 = *(long *)(unaff_x22 + 0x58);
  uVar3 = *(undefined8 *)(unaff_x22 + 0x60);
  lVar2 = *(long *)(unaff_x22 + 0x48);
  AVar4.unknown = *(undefined **)(unaff_x22 + 0x50);
  _swift_retain(DAT_100782c80);
  FUN_10048bdf0(uVar3);
  _swift_release(uVar5);
  Swift::AsyncStream::_makeAsyncIterator(AVar4);
  (**(code **)(lVar1 + 8))(uVar3,AVar4.unknown);
  _swift_beginAccess(lVar2 + 0x10,unaff_x22 + 0x30,0,0);
  plVar6 = (long *)(ulong)*(uint *)(PTR__next_100702fc0 + 4);
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x80) = plVar6;
  *plVar6 = unaff_x22;
  plVar6[1] = (long)FUN_1001ae4a0;
  Swift::AsyncStream::Iterator::_next((Iterator)(unaff_x22 + 0x10));
  return;
}

