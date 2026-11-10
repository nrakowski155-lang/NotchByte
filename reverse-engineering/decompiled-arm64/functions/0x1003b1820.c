// rea decompile_all
// name: FUN_1003b1820
// address: 0x1003b1820
// body: available
// range: 0x1003b1820-0x1003b19ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003b19b8 to 0x10059c244 /usr/lib/swift/libswift_Concurrency.dylib::Swift::$withTaskGroup (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003b19ec to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b1820(void)

{
  byte bVar1;
  ulong uVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  long unaff_x22;
  long *plVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  
  lVar4 = *(long *)(unaff_x22 + 0x130);
  uVar6 = *(undefined8 *)(unaff_x22 + 0x128);
  uVar12 = *(undefined8 *)(*(long *)(unaff_x22 + 0x138) + (long)*(int *)(lVar4 + 0x2c));
  *(undefined8 *)(unaff_x22 + 0x140) = uVar12;
  lVar8 = *(long *)(lVar4 + -8);
  lVar9 = *(long *)(lVar8 + 0x40);
  uVar2 = lVar9 + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc(uVar2);
  (**(code **)(lVar8 + 0x10))();
  uVar5 = (ulong)*(byte *)(lVar8 + 0x50);
  uVar11 = uVar5 + 0x20 & (uVar5 ^ 0xffffffffffffffff);
  uVar10 = lVar9 + uVar11 + 7 & 0xfffffffffffffff8;
  puVar3 = &DAT_1007348a8;
  _swift_allocObject(&DAT_1007348a8,uVar10 + 8,uVar5 | 7);
  *(undefined **)(unaff_x22 + 0x148) = puVar3;
  *(undefined8 *)(puVar3 + 0x10) = *(undefined8 *)(lVar4 + 0x10);
  *(undefined8 *)(puVar3 + 0x18) = *(undefined8 *)(lVar4 + 0x18);
  (**(code **)(lVar8 + 0x20))(puVar3 + uVar11,uVar2,lVar4);
  *(undefined8 *)(puVar3 + uVar10) = uVar6;
  _swift_task_dealloc(uVar2);
  _swift_bridgeObjectRetain(uVar6);
  lVar4 = 0x30;
  _swift_task_alloc();
  *(long *)(unaff_x22 + 0x150) = lVar4;
  *(undefined **)(lVar4 + 0x10) = &DAT_100775108;
  *(undefined **)(lVar4 + 0x18) = puVar3;
  *(undefined8 *)(lVar4 + 0x20) = uVar12;
  bVar1 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xf,0,0,0x12,0,0);
  if ((bVar1 & 1) != 0) {
    FUN_1001be828(&DAT_100775120);
    plVar7 = (long *)(ulong)*(uint *)(PTR__withTaskGroup_100703028 + 4);
    _swift_retain(puVar3);
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0x158) = plVar7;
    *plVar7 = unaff_x22;
    plVar7[1] = (long)FUN_1003b19f0;
    Swift::_withTaskGroup();
    return;
  }
  _swift_retain(puVar3);
  _swift_task_switch(FUN_1003b1a64,0,0);
  return;
}

