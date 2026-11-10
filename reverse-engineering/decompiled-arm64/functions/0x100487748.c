// rea decompile_all
// name: FUN_100487748
// address: 0x100487748
// body: available
// range: 0x100487748-0x1004878c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100487898 to 0x10059c628 /usr/lib/swift/libswift_Concurrency.dylib::Swift::$withCheckedContinuation (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1004878c4 to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100487748(void)

{
  long lVar1;
  undefined8 uVar2;
  byte bVar3;
  undefined8 uVar4;
  long lVar5;
  long unaff_x22;
  long *plVar6;
  code *pcVar7;
  String isolation;
  undefined8 local_50;
  
  lVar1 = *(long *)(unaff_x22 + 0x88);
  uVar2 = *(undefined8 *)(unaff_x22 + 0x90);
  uVar4 = *(undefined8 *)(unaff_x22 + 0x80);
  lVar5 = *(long *)(lVar1 + 0x60);
  plVar6 = *(long **)(lVar5 + 0x10);
  pcVar7 = *(code **)(*plVar6 + 0x58);
  _swift_retain(lVar5);
  (*pcVar7)();
  _swift_beginAccess(lVar5 + 0x18,unaff_x22 + 0x50,0x21,0);
  _swift_retain(uVar4);
  FUN_100494300(&local_50,uVar4);
  _swift_endAccess(unaff_x22 + 0x50);
  (**(code **)(*plVar6 + 0x60))();
  _swift_release(lVar5);
  _swift_release(local_50);
  lVar5 = 0x30;
  _swift_task_alloc();
  *(long *)(unaff_x22 + 0x98) = lVar5;
  *(long *)(lVar5 + 0x10) = lVar1;
  *(undefined8 *)(lVar5 + 0x18) = uVar4;
  *(undefined8 *)(lVar5 + 0x20) = uVar2;
  bVar3 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xf,0,0,0x12,0,0);
  if ((bVar3 & 1) != 0) {
    plVar6 = (long *)(ulong)*(uint *)(PTR__withCheckedContinuation_100703038 + 4);
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0xa0) = plVar6;
    *plVar6 = unaff_x22;
    plVar6[1] = (long)FUN_1004878c8;
    isolation.bridgeObject = (void *)0x0;
    isolation.str = (char *)plVar6;
    Swift::_withCheckedContinuation(isolation);
    return;
  }
  _swift_task_switch(FUN_100487924,0,0);
  return;
}

