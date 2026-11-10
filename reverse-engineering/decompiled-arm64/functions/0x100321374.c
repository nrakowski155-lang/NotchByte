// rea decompile_all
// name: FUN_100321374
// address: 0x100321374
// body: available
// range: 0x100321374-0x100321423 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100321374(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                    undefined8 param_5)

{
  long *plVar1;
  long *plVar2;
  
  if (((param_1 != (long *)0x0) && (plVar2 = (long *)*param_1, plVar2 != (long *)0x0)) ||
     (plVar2 = param_1, FUN_100329034(), plVar2 != (long *)0x0)) {
    plVar1 = plVar2;
    FUN_100321424(plVar2,param_2);
    if (((int)plVar1 == 0) ||
       (plVar1 = plVar2, FUN_10032146c(plVar2,param_3,param_4,param_5), (int)plVar1 == 0)) {
      if ((param_1 == (long *)0x0) || (plVar2 != (long *)*param_1)) {
        FUN_100329040(plVar2);
      }
      plVar2 = (long *)0x0;
    }
    else if ((param_1 != (long *)0x0) && (*param_1 == 0)) {
      *param_1 = (long)plVar2;
    }
  }
  return plVar2;
}

