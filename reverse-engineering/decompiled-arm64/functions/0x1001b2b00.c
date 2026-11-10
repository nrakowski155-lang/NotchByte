// rea decompile_all
// name: FUN_1001b2b00
// address: 0x1001b2b00
// body: available
// range: 0x1001b2b00-0x1001b2c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001b2c4c to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b2b00(void)

{
  Component CVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined7 extraout_var;
  ulong uVar4;
  Calendar CVar5;
  Date DVar6;
  long lVar7;
  undefined8 unaff_x20;
  long unaff_x22;
  
  *(undefined8 *)(unaff_x22 + 0x78) = unaff_x20;
  puVar2 = &DAT_10075f140;
  FUN_1000025c4();
  uVar3 = *(long *)(*(long *)(puVar2 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x80) = uVar3;
  CVar1 = Foundation::Calendar::Component::typeMetadataAccessor();
  *(long *)(unaff_x22 + 0x88) = CONCAT71(extraout_var,CVar1.value);
  lVar7 = *(long *)(CONCAT71(extraout_var,CVar1.value) + -8);
  *(long *)(unaff_x22 + 0x90) = lVar7;
  uVar3 = *(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x98) = uVar3;
  puVar2 = &DAT_10075f908;
  FUN_1000025c4();
  uVar3 = *(long *)(*(long *)(puVar2 + -8) + 0x40) + 0xf;
  uVar4 = uVar3 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0xa0) = uVar4;
  uVar3 = uVar3 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0xa8) = uVar3;
  CVar5 = Foundation::Calendar::typeMetadataAccessor();
  *(undefined **)(unaff_x22 + 0xb0) = CVar5.unknown;
  lVar7 = *(long *)(CVar5.unknown + -8);
  *(long *)(unaff_x22 + 0xb8) = lVar7;
  uVar3 = *(long *)(lVar7 + 0x40) + 0xf;
  uVar4 = uVar3 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0xc0) = uVar4;
  uVar4 = uVar3 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 200) = uVar4;
  uVar3 = uVar3 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0xd0) = uVar3;
  DVar6 = Foundation::Date::typeMetadataAccessor();
  *(undefined **)(unaff_x22 + 0xd8) = DVar6.unknown;
  lVar7 = *(long *)(DVar6.unknown + -8);
  *(long *)(unaff_x22 + 0xe0) = lVar7;
  lVar7 = *(long *)(lVar7 + 0x40);
  *(long *)(unaff_x22 + 0xe8) = lVar7;
  uVar3 = lVar7 + 0xf;
  uVar4 = uVar3 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0xf0) = uVar4;
  uVar4 = uVar3 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0xf8) = uVar4;
  uVar4 = uVar3 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x100) = uVar4;
  uVar4 = uVar3 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x108) = uVar4;
  uVar3 = uVar3 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x110) = uVar3;
  _swift_task_switch(FUN_1001b2c50,0,0);
  return;
}

