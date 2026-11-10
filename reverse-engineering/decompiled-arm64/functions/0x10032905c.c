// rea decompile_all
// name: FUN_10032905c
// address: 0x10032905c
// body: available
// range: 0x10032905c-0x1003290ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10032905c(long param_1,undefined8 param_2,undefined8 param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  FUN_1002fd1c0();
  if (param_1 != 0) {
    plVar1 = (long *)&DAT_10072ecc8;
    FUN_10029d3ec();
    plVar2 = plVar1;
    FUN_10029da40();
    if ((plVar1 != (long *)0x0) && (plVar2 != (long *)0x0)) {
      *plVar1 = param_1;
      lVar3 = plVar1[1];
      FUN_100309f78(lVar3,plVar2);
      if (lVar3 != 0) {
        FUN_100299a00(plVar2,param_2,param_3);
        return plVar1;
      }
    }
    FUN_10029d030(plVar1,&DAT_10072ecc8);
    FUN_10029da4c(plVar2);
  }
  return (long *)0x0;
}

