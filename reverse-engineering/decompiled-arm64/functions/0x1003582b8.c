// rea decompile_all
// name: FUN_1003582b8
// address: 0x1003582b8
// body: available
// range: 0x1003582b8-0x100358447 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100358444 to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003582b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined1 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined4 param_9,undefined4 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,long param_14,undefined8 param_15,undefined8 param_16,
                  undefined8 param_17,undefined8 param_18)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined *puVar4;
  long unaff_x22;
  
  *(undefined8 *)(unaff_x22 + 0xa58) = param_18;
  *(undefined8 *)(unaff_x22 + 0xa50) = param_17;
  *(undefined8 *)(unaff_x22 + 0xa48) = param_16;
  *(undefined8 *)(unaff_x22 + 0xa40) = param_15;
  *(long *)(unaff_x22 + 0xa38) = param_14;
  *(undefined8 *)(unaff_x22 + 0xa30) = param_13;
  *(undefined8 *)(unaff_x22 + 0xa28) = param_12;
  *(undefined8 *)(unaff_x22 + 0xa20) = param_11;
  *(undefined1 *)(unaff_x22 + 0x43b) = param_9._1_1_;
  *(undefined1 *)(unaff_x22 + 0x43a) = (undefined1)param_9;
  *(undefined8 *)(unaff_x22 + 0xa18) = param_8;
  *(undefined8 *)(unaff_x22 + 0xa10) = param_7;
  *(undefined8 *)(unaff_x22 + 0xa08) = param_6;
  *(undefined1 *)(unaff_x22 + 0x439) = param_5;
  *(undefined8 *)(unaff_x22 + 0xa00) = param_4;
  *(undefined8 *)(unaff_x22 + 0x9f8) = param_3;
  *(undefined8 *)(unaff_x22 + 0x9f0) = param_2;
  *(undefined8 *)(unaff_x22 + 0x9e8) = param_1;
  lVar1 = 0;
  FUN_10040746c(0,param_15,param_18);
  *(long *)(unaff_x22 + 0xa60) = lVar1;
  lVar1 = *(long *)(lVar1 + -8);
  *(long *)(unaff_x22 + 0xa68) = lVar1;
  uVar2 = *(long *)(lVar1 + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0xa70) = uVar2;
  lVar1 = 0;
  FUN_10034cc84();
  uVar2 = *(long *)(*(long *)(lVar1 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0xa78) = uVar2;
  lVar1 = 0;
  FUN_100370c14();
  *(long *)(unaff_x22 + 0xa80) = lVar1;
  uVar2 = *(long *)(*(long *)(lVar1 + -8) + 0x40) + 0xf;
  uVar3 = uVar2 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0xa88) = uVar3;
  uVar2 = uVar2 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0xa90) = uVar2;
  puVar4 = &DAT_100774538;
  FUN_1001be828();
  uVar2 = *(long *)(*(long *)(puVar4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0xa98) = uVar2;
  lVar1 = *(long *)(param_14 + -8);
  *(long *)(unaff_x22 + 0xaa0) = lVar1;
  uVar2 = *(long *)(lVar1 + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0xaa8) = uVar2;
  lVar1 = 0;
  FUN_100344010();
  *(long *)(unaff_x22 + 0xab0) = lVar1;
  lVar1 = *(long *)(lVar1 + -8);
  *(long *)(unaff_x22 + 0xab8) = lVar1;
  uVar2 = *(long *)(lVar1 + 0x40) + 0xf;
  uVar3 = uVar2 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0xac0) = uVar3;
  uVar2 = uVar2 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0xac8) = uVar2;
  _swift_task_switch(FUN_100358448,0,0);
  return;
}

