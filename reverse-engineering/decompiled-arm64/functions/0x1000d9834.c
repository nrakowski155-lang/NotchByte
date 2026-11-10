// rea decompile_all
// name: FUN_1000d9834
// address: 0x1000d9834
// body: available
// range: 0x1000d9834-0x1000d990f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000d98ec to 0x10059c82c /usr/lib/swift/libswift_Concurrency.dylib::Swift::$withCheckedThrowingContinuation (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1000d990c to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000d9834(void)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long unaff_x22;
  String isolation;
  
  uVar4 = *(undefined8 *)(unaff_x22 + 0x50);
  lVar2 = 0x20;
  _swift_task_alloc();
  *(long *)(unaff_x22 + 0x58) = lVar2;
  *(undefined8 *)(lVar2 + 0x10) = uVar4;
  bVar1 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xf,0,0,0x12,0,0);
  if ((bVar1 & 1) != 0) {
    plVar3 = (long *)(ulong)*(uint *)(PTR__withCheckedThrowingContinuation_100703048 + 4);
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0x60) = plVar3;
    *plVar3 = unaff_x22;
    plVar3[1] = (long)FUN_1000d9910;
    isolation.bridgeObject = (void *)0x0;
    isolation.str = (char *)(unaff_x22 + 0x70);
    Swift::_withCheckedThrowingContinuation(isolation);
    return;
  }
  _swift_task_switch(FUN_1000d9994,0,0);
  return;
}

