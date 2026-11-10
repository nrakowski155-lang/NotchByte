// rea decompile_all
// name: FUN_1001b3790
// address: 0x1001b3790
// body: available
// range: 0x1001b3790-0x1001b3847 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001b3844 to 0x1001ac7e4 FUN_1001ac7e4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b3790(void)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  long unaff_x22;
  
  uVar4 = *(undefined8 *)(unaff_x22 + 0x48);
  puVar1 = &DAT_100716cc0;
  _swift_allocObject(&DAT_100716cc0,0x18,7);
  *(undefined **)(unaff_x22 + 0x80) = puVar1;
  _swift_weakInit(puVar1 + 0x10,uVar4);
  plVar2 = (long *)(ulong)DAT_10076bfbc;
  lVar3 = (long)DAT_10076bfb8;
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x88) = plVar2;
  *plVar2 = unaff_x22;
  plVar2[1] = (long)FUN_1001b3848;
  (*(code *)((long)&DAT_10076bfb8 + lVar3))
            (0,0,0xd000000000000017,0x80000001005a8fb0,FUN_1001b3eb4,puVar1);
  return;
}

