// rea decompile_all
// name: FUN_10031b12c
// address: 0x10031b12c
// body: available
// range: 0x10031b12c-0x10031b22f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10031b12c(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar2 = param_2;
  FUN_100309a1c();
  if (plVar2 != (long *)0x0) {
    plVar2 = (long *)0x0;
    do {
      FUN_10029eb00(param_3,"\n");
      plVar1 = param_2;
      FUN_100309a68(param_2,plVar2);
      if (*plVar1 != 0) {
        FUN_10031bae8(param_3,*plVar1,param_4);
      }
      if (plVar1[1] != 0) {
        FUN_10031bbb4(param_3,"Reasons",plVar1[1],param_4);
      }
      if (plVar1[2] != 0) {
        FUN_1002a0bec(param_3,"%*sCRL Issuer:\n");
        FUN_10031bc98(param_3,plVar1[2],param_4);
      }
      plVar2 = (long *)((long)plVar2 + 1);
      plVar1 = param_2;
      FUN_100309a1c();
    } while (plVar2 < plVar1);
  }
  return 1;
}

