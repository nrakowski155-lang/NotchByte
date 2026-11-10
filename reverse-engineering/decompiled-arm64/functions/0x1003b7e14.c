// rea decompile_all
// name: FUN_1003b7e14
// address: 0x1003b7e14
// body: available
// range: 0x1003b7e14-0x1003b7ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003b7ebc to 0x10059b6e0 /usr/lib/swift/libswift_Concurrency.dylib::Swift::TaskGroup::$next (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003b7ee0 to 0x10059d984 _swift_taskGroup_wait_next_throwing (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b7e14(void)

{
  char cVar1;
  code *pcVar2;
  long *plVar3;
  TaskGroup TVar4;
  long unaff_x22;
  
  if (*(long *)(unaff_x22 + 0xd8) == 2) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1003b7ee8);
    (*pcVar2)();
  }
  cVar1 = *(char *)(unaff_x22 + 0x100);
  TVar4.unknown = (undefined *)**(undefined8 **)(unaff_x22 + 0x78);
  FUN_1001be828(&DAT_100775120);
  Swift::TaskGroup::cancelAll(TVar4);
  if (cVar1 == '\x01') {
    plVar3 = (long *)(ulong)*(uint *)(PTR__next_100702ef8 + 4);
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0xe0) = plVar3;
    FUN_1001be828(&DAT_100775130);
    *plVar3 = unaff_x22;
    plVar3[1] = (long)FUN_1003b7f04;
    Swift::TaskGroup::_next((undefined *)(unaff_x22 + 0x58));
    return;
  }
  _swift_taskGroup_wait_next_throwing(unaff_x22 + 0x68,TVar4.unknown,FUN_1003b7f64,unaff_x22 + 0x80)
  ;
  return;
}

