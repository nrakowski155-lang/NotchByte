// rea decompile_all
// name: FUN_10048705c
// address: 0x10048705c
// body: available
// range: 0x10048705c-0x10048713f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004870e8 to 0x100487728 FUN_100487728 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10048705c(void)

{
  byte bVar1;
  long *plVar2;
  undefined8 *puVar3;
  long unaff_x22;
  
  puVar3 = (undefined8 *)(unaff_x22 + 0x10);
  *(undefined8 *)(unaff_x22 + 0x18) = 0;
  *puVar3 = 0;
  bVar1 = *(byte *)(unaff_x22 + 0x68);
  *(undefined8 *)(unaff_x22 + 0x28) = 0;
  *(undefined8 *)(unaff_x22 + 0x20) = 0;
  FUN_10048acb0(*(undefined8 *)(unaff_x22 + 0x58),bVar1 & 1,0,puVar3);
  FUN_10024dacc(puVar3,&DAT_100777c00);
  if ((bVar1 & 1) != 0) {
    plVar2 = (long *)(ulong)DAT_100778ddc;
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0x60) = plVar2;
    *plVar2 = unaff_x22;
    plVar2[1] = (long)FUN_100487140;
    FUN_100487728(*(undefined8 *)(unaff_x22 + 0x58));
    return;
  }
  FUN_100487b28(*(undefined8 *)(unaff_x22 + 0x58));
  *(undefined8 *)(unaff_x22 + 0x48) = 0;
  *(undefined8 *)(unaff_x22 + 0x40) = 0;
  puVar3 = (undefined8 *)(unaff_x22 + 0x30);
  *(undefined8 *)(unaff_x22 + 0x38) = 0;
  *puVar3 = 0;
  FUN_10048acb0(*(undefined8 *)(unaff_x22 + 0x58),*(byte *)(unaff_x22 + 0x68) & 1,2,puVar3);
  FUN_10024dacc(puVar3,&DAT_100777c00);
                    /* WARNING: Could not recover jumptable at 0x00010048713c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

