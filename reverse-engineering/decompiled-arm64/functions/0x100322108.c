// rea decompile_all
// name: FUN_100322108
// address: 0x100322108
// body: available
// range: 0x100322108-0x1003221db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100322108(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  
  plVar3 = *(long **)(param_1 + 0xd0);
  plVar4 = plVar3;
  FUN_100309a1c();
  if (plVar4 != (long *)0x0) {
    plVar4 = (long *)0x0;
    do {
      plVar1 = plVar3;
      FUN_100309a68(plVar3,plVar4);
      if ((undefined8 *)*plVar1 == param_2) {
        return plVar1;
      }
      plVar4 = (long *)((long)plVar4 + 1);
      plVar1 = plVar3;
      FUN_100309a1c();
    } while (plVar4 < plVar1);
  }
  plVar4 = (long *)0x18;
  FUN_1002fc488();
  if (plVar4 != (long *)0x0) {
    *plVar4 = (long)param_2;
    plVar4[2] = param_1;
    if (((code *)*param_2 == (code *)0x0) ||
       (plVar3 = plVar4, (*(code *)*param_2)(), (int)plVar3 != 0)) {
      lVar2 = *(long *)(param_1 + 0xd0);
      FUN_100309f78(lVar2,plVar4);
      if (lVar2 != 0) {
        return plVar4;
      }
    }
    else {
      FUN_1002fc508(plVar4);
      plVar4 = (long *)0x0;
    }
  }
  FUN_100321f58(plVar4);
  return (long *)0x0;
}

