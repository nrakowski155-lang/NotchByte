// rea decompile_all
// name: FUN_1001ae4ec
// address: 0x1001ae4ec
// body: available
// range: 0x1001ae4ec-0x1001ae5a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001ae5a4 to 0x10059b7ac /usr/lib/swift/libswift_Concurrency.dylib::Swift::AsyncStream::Iterator::$next (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001ae4ec(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long unaff_x22;
  
  if (*(char *)(unaff_x22 + 0x18) == '\x02') {
    uVar2 = *(undefined8 *)(unaff_x22 + 0x78);
    uVar1 = *(undefined8 *)(unaff_x22 + 0x60);
    (**(code **)(*(long *)(unaff_x22 + 0x70) + 8))(uVar2,*(undefined8 *)(unaff_x22 + 0x68));
    _swift_task_dealloc(uVar2);
    _swift_task_dealloc(uVar1);
                    /* WARNING: Could not recover jumptable at 0x0001001ae540. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_x22 + 8))();
    return;
  }
  lVar3 = *(long *)(unaff_x22 + 0x48) + 0x10;
  _swift_weakLoadStrong();
  if (lVar3 != 0) {
    FUN_1001af850();
    _swift_release(lVar3);
  }
  plVar4 = (long *)(ulong)*(uint *)(PTR__next_100702fc0 + 4);
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x80) = plVar4;
  *plVar4 = unaff_x22;
  plVar4[1] = (long)FUN_1001ae4a0;
  Swift::AsyncStream::Iterator::_next((Iterator)(unaff_x22 + 0x10));
  return;
}

