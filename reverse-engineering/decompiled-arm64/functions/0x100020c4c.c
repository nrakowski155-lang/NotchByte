// rea decompile_all
// name: FUN_100020c4c
// address: 0x100020c4c
// body: available
// range: 0x100020c4c-0x100020d37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100020d1c to 0x10059b7ac /usr/lib/swift/libswift_Concurrency.dylib::Swift::AsyncStream::Iterator::$next (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100020c4c(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long *plVar4;
  AsyncStream AVar5;
  long unaff_x22;
  
  if (DAT_100759c40 != -1) {
    _swift_once(&DAT_100759c40,FUN_1001406e8);
  }
  uVar3 = DAT_100782c48;
  lVar1 = *(long *)(unaff_x22 + 0x48);
  uVar2 = *(undefined8 *)(unaff_x22 + 0x50);
  AVar5.unknown = *(undefined **)(unaff_x22 + 0x40);
  _swift_retain(DAT_100782c48);
  FUN_10048bdf0(uVar2);
  _swift_release(uVar3);
  Swift::AsyncStream::_makeAsyncIterator(AVar5);
  (**(code **)(lVar1 + 8))(uVar2,AVar5.unknown);
  *(undefined8 *)(unaff_x22 + 0x70) =
       _TtC9NotchNook27ActiveLiveActivitiesManager::__observationRegistrar;
  *(undefined8 *)(unaff_x22 + 0x78) = 0;
  plVar4 = (long *)(ulong)*(uint *)(PTR__next_100702fc0 + 4);
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x80) = plVar4;
  *plVar4 = unaff_x22;
  plVar4[1] = (long)FUN_100020d38;
  Swift::AsyncStream::Iterator::_next((Iterator)(unaff_x22 + 0x10));
  return;
}

