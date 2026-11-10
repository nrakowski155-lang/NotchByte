// rea decompile_all
// name: FUN_10029e788
// address: 0x10029e788
// body: available
// range: 0x10029e788-0x10029e7ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_10029e788(long param_1)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x48;
  FUN_1002fc488();
  if (plVar1 != (long *)0x0) {
    *plVar1 = param_1;
    *(undefined4 *)((long)plVar1 + 0x14) = 1;
    *(undefined4 *)((long)plVar1 + 0x24) = 1;
    FUN_1002c26e0(plVar1 + 1);
    if ((*(code **)(param_1 + 0x38) != (code *)0x0) &&
       (plVar2 = plVar1, (**(code **)(param_1 + 0x38))(), (int)plVar2 == 0)) {
      FUN_1002fc508(plVar1);
      plVar1 = (long *)0x0;
    }
  }
  return plVar1;
}

