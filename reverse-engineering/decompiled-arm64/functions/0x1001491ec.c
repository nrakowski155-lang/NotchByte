// rea decompile_all
// name: FUN_1001491ec
// address: 0x1001491ec
// body: available
// range: 0x1001491ec-0x1001492df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100149240 to 0x10059d9cc _swift_task_switch (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100149294 to 0x1000d981c FUN_1000d981c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1001492dc to 0x10008607c FUN_10008607c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001491ec(void)

{
  byte bVar1;
  MainActor *pMVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long unaff_x20;
  long *unaff_x22;
  long lVar6;
  
  lVar5 = *unaff_x22;
  pMVar2 = *(MainActor **)(lVar5 + 0xe0);
  lVar6 = *unaff_x22;
  *(long *)(lVar5 + 0xe8) = unaff_x20;
  _swift_task_dealloc();
  if (unaff_x20 != 0) {
    _swift_task_switch(FUN_1001499ec,*(undefined8 *)(lVar5 + 0xd0),*(undefined8 *)(lVar5 + 0xd8));
    return;
  }
  bVar1 = *(byte *)(lVar5 + 0x131);
  pMVar2 = Swift::MainActor::get_shared(*(MainActor **)(lVar5 + 0x90),pMVar2);
  *(MainActor **)(lVar5 + 0xf8) = pMVar2;
  if ((bVar1 & 1) != 0) {
    FUN_1000d9e94(0);
    plVar3 = (long *)(ulong)DAT_10076509c;
    _swift_task_alloc();
    *(long **)(lVar5 + 0x110) = plVar3;
    *plVar3 = lVar6;
    plVar3[1] = (long)FUN_100149668;
    FUN_1000d981c();
    return;
  }
  plVar3 = (long *)(ulong)DAT_100762a44;
  lVar4 = (long)DAT_100762a40;
  _swift_task_alloc();
  *(long **)(lVar5 + 0x100) = plVar3;
  *plVar3 = lVar6;
  plVar3[1] = (long)FUN_100149558;
  (*(code *)((long)&DAT_100762a40 + lVar4))();
  return;
}

