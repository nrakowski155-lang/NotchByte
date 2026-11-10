// rea decompile_all
// name: FUN_1003b1ae8
// address: 0x1003b1ae8
// body: available
// range: 0x1003b1ae8-0x1003b1b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003b1b64 to 0x10059b6d4 /usr/lib/swift/libswift_Concurrency.dylib::Swift::TaskGroup::$awaitAllRemainingTasks (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b1ae8(undefined8 param_1,undefined8 param_2)

{
  long *plVar1;
  TaskGroup TVar2;
  long lVar3;
  long lVar4;
  long *unaff_x22;
  
  lVar4 = *unaff_x22;
  lVar3 = *unaff_x22;
  *(undefined8 *)(lVar4 + 0x168) = param_1;
  *(undefined8 *)(lVar4 + 0x170) = param_2;
  _swift_task_dealloc(*(undefined8 *)(lVar4 + 0x160));
  plVar1 = (long *)(ulong)*(uint *)(PTR__awaitAllRemainingTasks_100702ee8 + 4);
  _swift_task_alloc();
  *(long **)(lVar4 + 0x178) = plVar1;
  TVar2.unknown = &DAT_100775130;
  FUN_1001be828();
  *plVar1 = lVar3;
  plVar1[1] = (long)FUN_1003b1b68;
  Swift::TaskGroup::_awaitAllRemainingTasks(TVar2);
  return;
}

