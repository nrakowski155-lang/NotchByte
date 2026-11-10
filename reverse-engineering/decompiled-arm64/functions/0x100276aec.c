// rea decompile_all
// name: FUN_100276aec
// address: 0x100276aec
// body: available
// range: 0x100276aec-0x100276cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100276cf8 to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100276aec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined1 param_7,undefined8 param_8,
                  long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14)

{
  DateDecodingStrategy DVar1;
  undefined *puVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  Iterator IVar8;
  Date DVar9;
  undefined7 extraout_var;
  long unaff_x22;
  
  *(undefined8 *)(unaff_x22 + 0x310) = param_14;
  *(undefined8 *)(unaff_x22 + 0x308) = param_13;
  *(undefined8 *)(unaff_x22 + 0x300) = param_12;
  *(undefined8 *)(unaff_x22 + 0x2f8) = param_11;
  *(undefined8 *)(unaff_x22 + 0x2f0) = param_10;
  *(long *)(unaff_x22 + 0x2e8) = param_9;
  *(undefined8 *)(unaff_x22 + 0x2e0) = param_8;
  *(undefined1 *)(unaff_x22 + 0x418) = param_7;
  *(undefined8 *)(unaff_x22 + 0x2d8) = param_6;
  *(undefined8 *)(unaff_x22 + 0x2d0) = param_5;
  *(undefined8 *)(unaff_x22 + 0x2c8) = param_4;
  *(undefined8 *)(unaff_x22 + 0x2c0) = param_2;
  *(undefined8 *)(unaff_x22 + 0x2b8) = param_1;
  puVar2 = &DAT_100770948;
  FUN_1001be828();
  uVar4 = *(long *)(*(long *)(puVar2 + -8) + 0x40) + 0xf;
  uVar3 = uVar4 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x318) = uVar3;
  uVar4 = uVar4 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 800) = uVar4;
  *(undefined8 *)(unaff_x22 + 0x288) = param_11;
  *(undefined **)(unaff_x22 + 0x290) = &DAT_100737140;
  *(undefined8 *)(unaff_x22 + 0x298) = param_14;
  *(undefined ***)(unaff_x22 + 0x2a0) = &PTR_PTR_1007370c0;
  uVar5 = 0xff;
  FUN_1003dd27c(0xff,unaff_x22 + 0x288);
  uVar6 = 0xff;
  FUN_1003dd288(0xff,uVar5,&PTR_PTR_100736460);
  *(undefined8 *)(unaff_x22 + 0x328) = uVar6;
  lVar7 = 0;
  FUN_10040746c(0,uVar6,&PTR_PTR_1007364a8);
  *(long *)(unaff_x22 + 0x330) = lVar7;
  lVar7 = *(long *)(lVar7 + -8);
  *(long *)(unaff_x22 + 0x338) = lVar7;
  uVar4 = *(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x340) = uVar4;
  IVar8 = Foundation::Data::Iterator::typeMetadataAccessor();
  *(__int64 *)(unaff_x22 + 0x348) = IVar8._depth;
  lVar7 = *(long *)(IVar8._depth + -8);
  *(long *)(unaff_x22 + 0x350) = lVar7;
  uVar4 = *(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x358) = uVar4;
  lVar7 = 0;
  FUN_100344010();
  lVar7 = *(long *)(lVar7 + -8);
  *(long *)(unaff_x22 + 0x360) = lVar7;
  uVar4 = *(long *)(lVar7 + 0x40) + 0xf;
  uVar3 = uVar4 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x368) = uVar3;
  uVar3 = uVar4 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x370) = uVar3;
  uVar4 = uVar4 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x378) = uVar4;
  DVar9 = Foundation::Date::typeMetadataAccessor();
  *(undefined **)(unaff_x22 + 0x380) = DVar9.unknown;
  lVar7 = *(long *)(DVar9.unknown + -8);
  *(long *)(unaff_x22 + 0x388) = lVar7;
  uVar4 = *(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x390) = uVar4;
  lVar7 = *(long *)(param_9 + -8);
  *(long *)(unaff_x22 + 0x398) = lVar7;
  uVar4 = *(long *)(lVar7 + 0x40) + 0xf;
  uVar3 = uVar4 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x3a0) = uVar3;
  uVar3 = uVar4 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x3a8) = uVar3;
  uVar4 = uVar4 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x3b0) = uVar4;
  DVar1 = Foundation::JSONDecoder::DateDecodingStrategy::typeMetadataAccessor();
  *(long *)(unaff_x22 + 0x3b8) = CONCAT71(extraout_var,DVar1.value);
  lVar7 = *(long *)(CONCAT71(extraout_var,DVar1.value) + -8);
  *(long *)(unaff_x22 + 0x3c0) = lVar7;
  uVar4 = *(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x3c8) = uVar4;
  _swift_task_switch(FUN_100276cfc,0,0);
  return;
}

