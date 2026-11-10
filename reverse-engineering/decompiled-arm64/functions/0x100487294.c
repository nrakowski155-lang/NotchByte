// rea decompile_all
// name: FUN_100487294
// address: 0x100487294
// body: available
// range: 0x100487294-0x100487437 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004873f4 to 0x10059ca60 /usr/lib/swift/libswift_Concurrency.dylib::Swift::TaskLocal::$withValue (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10048741c to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100487294(void)

{
  undefined8 uVar1;
  byte bVar2;
  undefined *puVar3;
  ulong uVar4;
  Date DVar5;
  long *plVar6;
  long lVar7;
  long unaff_x22;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (DAT_1007779e0 != -1) {
    _swift_once(&DAT_1007779e0,FUN_100486328);
  }
  uVar1 = DAT_100784440;
  *(undefined8 *)(unaff_x22 + 0x20) = DAT_100784440;
  puVar3 = &DAT_100778d78;
  FUN_1001be828();
  *(undefined **)(unaff_x22 + 0x28) = puVar3;
  lVar7 = *(long *)(*(long *)(puVar3 + -8) + 0x40);
  *(long *)(unaff_x22 + 0x30) = lVar7;
  uVar4 = lVar7 + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x38) = uVar4;
  uVar9 = *(undefined8 *)(unaff_x22 + 0x18);
  uVar8 = *(undefined8 *)(unaff_x22 + 0x10);
  _swift_retain(uVar1);
  Foundation::Date::init();
  DVar5 = Foundation::Date::typeMetadataAccessor();
  (**(code **)(*(long *)(DVar5.unknown + -8) + 0x38))(uVar4,0,1,DVar5.unknown);
  lVar7 = 0x20;
  _swift_task_alloc();
  *(long *)(unaff_x22 + 0x40) = lVar7;
  *(undefined8 *)(lVar7 + 0x18) = uVar9;
  *(undefined8 *)(lVar7 + 0x10) = uVar8;
  bVar2 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xf,0,0,0x12,0,0);
  if ((bVar2 & 1) != 0) {
    plVar6 = (long *)(ulong)*(uint *)(PTR__withValue_100703068 + 4);
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0x48) = plVar6;
    *plVar6 = unaff_x22;
    plVar6[1] = (long)FUN_100487438;
    Swift::TaskLocal::_withValue();
    return;
  }
  _swift_task_switch(FUN_1004874f0,0,0);
  return;
}

