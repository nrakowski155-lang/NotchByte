// rea decompile_all
// name: FUN_10049fabc
// address: 0x10049fabc
// body: available
// range: 0x10049fabc-0x10049fb93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10049fb90 to 0x10059b7ac /usr/lib/swift/libswift_Concurrency.dylib::Swift::AsyncStream::Iterator::$next (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049fabc(void)

{
  long lVar1;
  ulong uVar2;
  AsyncStream AVar3;
  long *plVar4;
  long unaff_x22;
  
  lVar1 = 0;
  FUN_100157060(0,&DAT_100779e40,FUN_10048a918,PTR_typeMetadataAccessor_100702fc8);
  *(long *)(unaff_x22 + 0x28) = lVar1;
  lVar1 = *(long *)(lVar1 + -8);
  *(long *)(unaff_x22 + 0x30) = lVar1;
  uVar2 = *(long *)(lVar1 + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x38) = uVar2;
  AVar3.unknown = (undefined *)0x0;
  FUN_100157060(0,&DAT_100779e20,FUN_10048a918,PTR_typeMetadataAccessor_100702fd8);
  Swift::AsyncStream::_makeAsyncIterator(AVar3);
  plVar4 = (long *)(ulong)*(uint *)(PTR__next_100702fc0 + 4);
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x40) = plVar4;
  *plVar4 = unaff_x22;
  plVar4[1] = (long)FUN_10049fb94;
  Swift::AsyncStream::Iterator::_next((Iterator)(unaff_x22 + 0x10));
  return;
}

