// rea decompile_all
// name: FUN_100148ddc
// address: 0x100148ddc
// body: available
// range: 0x100148ddc-0x100148ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100148e60 to 0x1000d981c FUN_1000d981c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100148ea4 to 0x10008607c FUN_10008607c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100148ddc(byte param_1)

{
  MainActor *pMVar1;
  MainActor *pMVar2;
  long *plVar3;
  long lVar4;
  undefined8 unaff_x20;
  long unaff_x22;
  
  *(undefined8 *)(unaff_x22 + 0x88) = unaff_x20;
  *(byte *)(unaff_x22 + 0x131) = param_1;
  pMVar1 = Swift::MainActor::typeMetadataAccessor();
  *(MainActor **)(unaff_x22 + 0x90) = pMVar1;
  pMVar2 = Swift::MainActor::get_shared(pMVar1,pMVar1);
  *(MainActor **)(unaff_x22 + 0x98) = pMVar2;
  pMVar1 = Swift::MainActor::get_shared(pMVar1,pMVar2);
  *(MainActor **)(unaff_x22 + 0xa0) = pMVar1;
  if ((param_1 & 1) != 0) {
    FUN_1000d9e94(0);
    plVar3 = (long *)(ulong)DAT_10076509c;
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0xb8) = plVar3;
    *plVar3 = unaff_x22;
    plVar3[1] = (long)FUN_10014904c;
    FUN_1000d981c();
    return;
  }
  plVar3 = (long *)(ulong)DAT_100762a44;
  lVar4 = (long)DAT_100762a40;
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0xa8) = plVar3;
  *plVar3 = unaff_x22;
  plVar3[1] = (long)FUN_100148ea8;
  (*(code *)((long)&DAT_100762a40 + lVar4))();
  return;
}

