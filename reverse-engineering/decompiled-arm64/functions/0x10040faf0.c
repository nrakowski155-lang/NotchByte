// rea decompile_all
// name: FUN_10040faf0
// address: 0x10040faf0
// body: available
// range: 0x10040faf0-0x10040fc7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10040fc4c to 0x10059c628 /usr/lib/swift/libswift_Concurrency.dylib::Swift::$withCheckedContinuation (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10040fc78 to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10040faf0(void)

{
  byte bVar1;
  ID self;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long unaff_x22;
  undefined8 uVar5;
  String isolation;
  
  lVar3 = *(long *)(*(long *)(unaff_x22 + 0x90) + 0x10);
  _objc_msgSend(*(ID *)(lVar3 + 0x10),"lock");
  _swift_beginAccess(lVar3 + 0x18,unaff_x22 + 0x50,0,0);
  uVar2 = *(undefined8 *)(lVar3 + 0x18);
  if (*(char *)(lVar3 + 0x21) == '\x01') {
    self = *(ID *)(lVar3 + 0x10);
    bVar1 = *(byte *)(lVar3 + 0x20);
    FUN_100375e30(uVar2,bVar1 & 1);
    _objc_msgSend(self,"unlock");
                    /* WARNING: Could not recover jumptable at 0x00010040fb8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(unaff_x22 + 8))(uVar2,bVar1 & 1);
    return;
  }
  *(undefined8 *)(unaff_x22 + 0x88) = uVar2;
  uVar5 = *(undefined8 *)(unaff_x22 + 0x90);
  lVar3 = 0x20;
  _swift_task_alloc();
  *(long *)(unaff_x22 + 0x98) = lVar3;
  *(undefined8 **)(lVar3 + 0x10) = (undefined8 *)(unaff_x22 + 0x88);
  *(undefined8 *)(lVar3 + 0x18) = uVar5;
  bVar1 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xf,0,0,0x12,0,0);
  if ((bVar1 & 1) != 0) {
    plVar4 = (long *)(ulong)*(uint *)(PTR__withCheckedContinuation_100703038 + 4);
    _swift_bridgeObjectRetain(uVar2);
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0xa0) = plVar4;
    FUN_1001be828(&DAT_100775ab8);
    *plVar4 = unaff_x22;
    plVar4[1] = (long)FUN_10040fc7c;
    isolation.bridgeObject = (void *)0x0;
    isolation.str = (char *)(unaff_x22 + 0x68);
    Swift::_withCheckedContinuation(isolation);
    return;
  }
  _swift_bridgeObjectRetain(uVar2);
  _swift_task_switch(FUN_10040fce8,0,0);
  return;
}

