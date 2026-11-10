// rea decompile_all
// name: FUN_10048978c
// address: 0x10048978c
// body: available
// range: 0x10048978c-0x100489813 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100489810 to 0x100487728 FUN_100487728 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10048978c(void)

{
  long *plVar1;
  undefined8 *puVar2;
  long unaff_x22;
  
  *(undefined8 *)(unaff_x22 + 0x28) = 0;
  *(undefined8 *)(unaff_x22 + 0x20) = 0;
  puVar2 = (undefined8 *)(unaff_x22 + 0x10);
  *(undefined8 *)(unaff_x22 + 0x18) = 0;
  *puVar2 = 0;
  FUN_10048acb0(*(undefined8 *)(unaff_x22 + 0x58),1,0,puVar2);
  FUN_10024dacc(puVar2,&DAT_100777c00);
  plVar1 = (long *)(ulong)DAT_100778ddc;
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x60) = plVar1;
  *plVar1 = unaff_x22;
  plVar1[1] = (long)FUN_100489814;
  FUN_100487728(*(undefined8 *)(unaff_x22 + 0x58));
  return;
}

