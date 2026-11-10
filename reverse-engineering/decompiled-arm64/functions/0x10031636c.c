// rea decompile_all
// name: FUN_10031636c
// address: 0x10031636c
// body: available
// range: 0x10031636c-0x1003163db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003163d8 to 0x10032f820 FUN_10032f820 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10031636c(long param_1)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = param_1;
  FUN_1002fcd80();
  if ((int)lVar1 != 0x2ea) {
    plVar2 = (long *)0x18;
    FUN_1002fc488();
    if (plVar2 != (long *)0x0) {
      FUN_1002fcc28();
      *plVar2 = param_1;
      FUN_100309a14();
      plVar2[1] = param_1;
      if (*plVar2 == 0 || param_1 == 0) {
        FUN_1003163dc(plVar2);
        plVar2 = (long *)0x0;
      }
    }
    return plVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_10032f820();
}

