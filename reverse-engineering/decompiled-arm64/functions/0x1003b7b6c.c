// rea decompile_all
// name: FUN_1003b7b6c
// address: 0x1003b7b6c
// body: available
// range: 0x1003b7b6c-0x1003b7d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003b7d30 to 0x10059b6e0 /usr/lib/swift/libswift_Concurrency.dylib::Swift::TaskGroup::$next (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1003b7d60 to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b7b6c(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  byte bVar3;
  undefined *puVar4;
  ulong uVar5;
  TaskPriority TVar6;
  ulong uVar7;
  long *plVar8;
  long unaff_x22;
  code *pcVar9;
  undefined8 uVar10;
  
  uVar10 = *(undefined8 *)(unaff_x22 + 0xb8);
  uVar1 = *(undefined8 *)(unaff_x22 + 0xa8);
  uVar2 = *(undefined8 *)(unaff_x22 + 0xb0);
  puVar4 = &DAT_100775138;
  FUN_1001be828();
  uVar7 = *(long *)(*(long *)(puVar4 + -8) + 0x40) + 0xf;
  uVar5 = uVar7 & 0xfffffffffffffff0;
  _swift_task_alloc(uVar5);
  TVar6 = Swift::TaskPriority::typeMetadataAccessor();
  pcVar9 = *(code **)(*(long *)(TVar6.unknown + -8) + 0x38);
  (*pcVar9)(uVar5,1,1,TVar6.unknown);
  puVar4 = &DAT_1007348d0;
  _swift_allocObject(&DAT_1007348d0,0x30,7);
  *(undefined8 *)(puVar4 + 0x10) = 0;
  *(undefined8 *)(puVar4 + 0x18) = 0;
  *(undefined8 *)(puVar4 + 0x20) = uVar1;
  *(undefined8 *)(puVar4 + 0x28) = uVar2;
  _swift_retain(uVar2);
  FUN_1003b8028(uVar5,&DAT_100775148,puVar4);
  FUN_10024dacc(uVar5,&DAT_100775138);
  _swift_task_dealloc(uVar5);
  uVar7 = uVar7 & 0xfffffffffffffff0;
  _swift_task_alloc(uVar7);
  (*pcVar9)();
  puVar4 = &DAT_1007348f8;
  _swift_allocObject(&DAT_1007348f8,0x28,7);
  *(undefined8 *)(puVar4 + 0x10) = 0;
  *(undefined8 *)(puVar4 + 0x18) = 0;
  *(undefined8 *)(puVar4 + 0x20) = uVar10;
  FUN_1003b8028(uVar7,&DAT_100775158,puVar4);
  FUN_10024dacc(uVar7,&DAT_100775138);
  _swift_task_dealloc(uVar7);
  bVar3 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xf,0,0,0x12,0,0);
  *(byte *)(unaff_x22 + 0x100) = bVar3 & 1;
  if ((bVar3 & 1) != 0) {
    plVar8 = (long *)(ulong)*(uint *)(PTR__next_100702ef8 + 4);
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0xc0) = plVar8;
    FUN_1001be828(&DAT_100775130);
    *plVar8 = unaff_x22;
    plVar8[1] = (long)FUN_1003b7d64;
    Swift::TaskGroup::_next((undefined *)(unaff_x22 + 0x38));
    return;
  }
  _swift_task_switch(FUN_1003b7dc4,0,0);
  return;
}

