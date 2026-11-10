// rea decompile_all
// name: FUN_100148c6c
// address: 0x100148c6c
// body: available
// range: 0x100148c6c-0x100148d1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100148cfc to 0x100148ddc FUN_100148ddc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100148c6c(void)

{
  long *plVar1;
  undefined8 uVar2;
  long unaff_x22;
  
  if (*(byte *)(unaff_x22 + 0x40) - 7 < 3) {
    plVar1 = (long *)(ulong)DAT_1007692bc;
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0x38) = plVar1;
    *plVar1 = unaff_x22;
    plVar1[1] = (long)FUN_100148d94;
    uVar2 = 1;
  }
  else {
    if (1 < *(byte *)(unaff_x22 + 0x40) - 5) {
      _swift_release(*(undefined8 *)(unaff_x22 + 0x18));
                    /* WARNING: Could not recover jumptable at 0x000100148d18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(unaff_x22 + 8))();
      return;
    }
    plVar1 = (long *)(ulong)DAT_1007692bc;
    _swift_task_alloc();
    *(long **)(unaff_x22 + 0x30) = plVar1;
    *plVar1 = unaff_x22;
    plVar1[1] = (long)FUN_100148d1c;
    uVar2 = 0;
  }
  FUN_100148ddc(uVar2);
  return;
}

