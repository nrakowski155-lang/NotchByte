// rea decompile_all
// name: FUN_1003b5c38
// address: 0x1003b5c38
// body: available
// range: 0x1003b5c38-0x1003b5d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003b5d94 to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b5c38(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  ulong uVar2;
  SHA1 SVar3;
  ulong uVar4;
  SHA1Digest SVar5;
  long lVar6;
  undefined8 unaff_x20;
  long unaff_x22;
  
  *(undefined8 *)(unaff_x22 + 0x400) = unaff_x20;
  *(undefined8 *)(unaff_x22 + 0x3f8) = param_3;
  *(undefined8 *)(unaff_x22 + 0x3f0) = param_2;
  *(undefined8 *)(unaff_x22 + 1000) = param_1;
  puVar1 = &DAT_1007751b8;
  FUN_1001be828();
  *(undefined **)(unaff_x22 + 0x408) = puVar1;
  uVar2 = *(long *)(*(long *)(puVar1 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x410) = uVar2;
  SVar3 = CryptoKit::Insecure::SHA1::typeMetadataAccessor();
  *(undefined **)(unaff_x22 + 0x418) = SVar3.unknown;
  lVar6 = *(long *)(SVar3.unknown + -8);
  *(long *)(unaff_x22 + 0x420) = lVar6;
  uVar2 = *(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x428) = uVar2;
  lVar6 = 0;
  FUN_100344010();
  *(long *)(unaff_x22 + 0x430) = lVar6;
  lVar6 = *(long *)(lVar6 + -8);
  *(long *)(unaff_x22 + 0x438) = lVar6;
  uVar2 = *(long *)(lVar6 + 0x40) + 0xf;
  uVar4 = uVar2 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x440) = uVar4;
  uVar2 = uVar2 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x448) = uVar2;
  lVar6 = 0;
  FUN_10034cc84();
  uVar2 = *(long *)(*(long *)(lVar6 + -8) + 0x40) + 0xf;
  uVar4 = uVar2 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x450) = uVar4;
  uVar2 = uVar2 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x458) = uVar2;
  SVar5 = CryptoKit::Insecure::SHA1Digest::typeMetadataAccessor();
  *(undefined **)(unaff_x22 + 0x460) = SVar5.unknown;
  lVar6 = *(long *)(SVar5.unknown + -8);
  *(long *)(unaff_x22 + 0x468) = lVar6;
  uVar2 = *(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x470) = uVar2;
  puVar1 = &DAT_100774538;
  FUN_1001be828();
  uVar2 = *(long *)(*(long *)(puVar1 + -8) + 0x40) + 0xf;
  uVar4 = uVar2 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x478) = uVar4;
  uVar4 = uVar2 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x480) = uVar4;
  uVar2 = uVar2 & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0x488) = uVar2;
  _swift_task_switch(FUN_1003b5d98,0,0);
  return;
}

