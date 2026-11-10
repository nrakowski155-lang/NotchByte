// rea decompile_all
// name: FUN_100094ddc
// address: 0x100094ddc
// body: available
// range: 0x100094ddc-0x100094e6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100094e68 to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100094ddc(void)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 in_x3;
  undefined8 in_x4;
  long lVar3;
  long unaff_x22;
  
  *(undefined8 *)(unaff_x22 + 0x90) = in_x3;
  *(undefined8 *)(unaff_x22 + 0x98) = in_x4;
  puVar1 = &DAT_100762f20;
  FUN_1000025c4();
  *(undefined **)(unaff_x22 + 0xa0) = puVar1;
  lVar3 = *(long *)(puVar1 + -8);
  *(long *)(unaff_x22 + 0xa8) = lVar3;
  uVar2 = *(long *)(lVar3 + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 0xb0) = uVar2;
  puVar1 = &DAT_100762f28;
  FUN_1000025c4();
  *(undefined **)(unaff_x22 + 0xb8) = puVar1;
  lVar3 = *(long *)(puVar1 + -8);
  *(long *)(unaff_x22 + 0xc0) = lVar3;
  uVar2 = *(long *)(lVar3 + 0x40) + 0xfU & 0xfffffffffffffff0;
  _swift_task_alloc();
  *(ulong *)(unaff_x22 + 200) = uVar2;
  _swift_task_switch(FUN_100094e6c,0,0);
  return;
}

