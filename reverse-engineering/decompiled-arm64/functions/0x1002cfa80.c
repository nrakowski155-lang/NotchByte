// rea decompile_all
// name: FUN_1002cfa80
// address: 0x1002cfa80
// body: available
// range: 0x1002cfa80-0x1002cfaff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1002cfa80(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  
  if ((int)param_1[1] == 0) {
    return (long *)0x1;
  }
  if (param_2 == 0) {
    FUN_1002c8138(param_1,0,(long)(int)param_1[1],0);
  }
  else {
    lVar2 = *param_1;
    FUN_1002cd40c(lVar2,lVar2);
    if (lVar2 != 0) {
      plVar3 = param_1;
      FUN_1002c7ebc(param_1,(long)(int)param_1[1] + 1);
      if ((int)plVar3 == 0) {
        return plVar3;
      }
      lVar1 = param_1[1];
      *(int *)(param_1 + 1) = (int)lVar1 + 1;
      *(long *)(*param_1 + (long)(int)lVar1 * 8) = lVar2;
    }
  }
  return (long *)0x1;
}

