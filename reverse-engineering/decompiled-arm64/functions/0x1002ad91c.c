// rea decompile_all
// name: FUN_1002ad91c
// address: 0x1002ad91c
// body: available
// range: 0x1002ad91c-0x1002ad9c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1002ad91c(long param_1,long param_2)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 local_38;
  
  plVar1 = (long *)0x10;
  FUN_1002fc430();
  if (plVar1 != (long *)0x0) {
    FUN_1002fc6e0();
    *plVar1 = param_2;
    FUN_100309a14();
    plVar1[1] = param_2;
    if (*plVar1 != 0 && param_2 != 0) {
      uVar2 = *(undefined8 *)(param_1 + 8);
      local_38 = 0;
      FUN_1002fc188(uVar2,&local_38,plVar1,FUN_1002add98,FUN_1002adda4);
      if ((int)uVar2 != 0) {
        FUN_1002add58(local_38);
        return plVar1;
      }
    }
    FUN_1002add58(plVar1);
  }
  return (long *)0x0;
}

