// rea decompile_all
// name: FUN_1002a0b5c
// address: 0x1002a0b5c
// body: available
// range: 0x1002a0b5c-0x1002a0beb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002a0be8 to 0x10032bda8 FUN_10032bda8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002a0b5c(long param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x28);
  if (plVar3 == (long *)0x0) {
    FUN_10032be20();
LAB_1002a0bdc:
    FUN_10032bdf8();
LAB_1002a0be0:
    FUN_10032bd80();
  }
  else {
    lVar2 = *plVar3;
    if (lVar2 == 0) {
      lVar2 = plVar3[5];
LAB_1002a0bbc:
      FUN_1002fc508(lVar2);
      FUN_1002fc508(plVar3);
      return 1;
    }
    plVar1 = *(long **)(lVar2 + 0x28);
    if (plVar1 == (long *)0x0) goto LAB_1002a0bdc;
    if (*plVar1 != param_1) goto LAB_1002a0be0;
    *plVar1 = 0;
    *(undefined4 *)(lVar2 + 0x10) = 0;
    if (plVar1[5] != 0) {
      plVar1[2] = 0;
      plVar1[3] = 0;
      *plVar3 = 0;
      *(undefined4 *)(param_1 + 0x10) = 0;
      lVar2 = plVar3[5];
      if (lVar2 != 0) {
        plVar3[2] = 0;
        plVar3[3] = 0;
        goto LAB_1002a0bbc;
      }
      goto LAB_1002a0be8;
    }
  }
  FUN_10032bdd0();
LAB_1002a0be8:
                    /* WARNING: Subroutine does not return */
  FUN_10032bda8();
}

