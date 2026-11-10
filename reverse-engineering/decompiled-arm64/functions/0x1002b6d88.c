// rea decompile_all
// name: FUN_1002b6d88
// address: 0x1002b6d88
// body: available
// range: 0x1002b6d88-0x1002b6e33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1002b6d88(long *param_1)

{
  long *plVar1;
  long lVar2;
  
  if (param_1 == (long *)0x0) {
    return (long *)0x0;
  }
  plVar1 = param_1;
  FUN_1002d7760();
  if (plVar1 != (long *)0x0) {
    lVar2 = param_1[1];
    if (lVar2 != 0) {
      FUN_1002c808c();
      *(int *)(plVar1 + 5) = (int)lVar2;
      lVar2 = param_1[1];
      FUN_1002c7e04();
      plVar1[2] = lVar2;
      if (lVar2 == 0) goto LAB_1002b6e18;
    }
    lVar2 = *param_1;
    if (lVar2 != 0) {
      FUN_1002c7e04();
      *plVar1 = lVar2;
      if (lVar2 == 0) goto LAB_1002b6e18;
    }
    lVar2 = param_1[2];
    if (lVar2 != 0) {
      FUN_1002c7e04();
      plVar1[1] = lVar2;
      if (lVar2 == 0) goto LAB_1002b6e18;
    }
    lVar2 = param_1[3];
    if (lVar2 != 0) {
      FUN_1002c7e04();
      plVar1[3] = lVar2;
      if (lVar2 == 0) goto LAB_1002b6e18;
    }
    lVar2 = param_1[4];
    if (lVar2 == 0) {
      return plVar1;
    }
    FUN_1002c7e04();
    plVar1[4] = lVar2;
    if (lVar2 != 0) {
      return plVar1;
    }
  }
LAB_1002b6e18:
  FUN_1002d779c(plVar1);
  return (long *)0x0;
}

