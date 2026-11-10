// rea decompile_all
// name: FUN_100275024
// address: 0x100275024
// body: available
// range: 0x100275024-0x1002750e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100275024(ulong *param_1,undefined8 param_2,int param_3,long param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  if (param_3 == 0x7fffffff) {
    *param_1 = (ulong)((int)param_2 - 1);
    return;
  }
  lVar1 = 0;
  FUN_100237754();
  lVar2 = *(long *)(lVar1 + -8);
  if (*(int *)(lVar2 + 0x54) == param_3) {
    lVar3 = (long)*(int *)(param_4 + 0x18);
  }
  else {
    lVar1 = 0;
    FUN_10023a918();
    lVar2 = *(long *)(lVar1 + -8);
    if (*(int *)(lVar2 + 0x54) == param_3) {
      lVar3 = (long)*(int *)(param_4 + 0x20);
    }
    else {
      lVar1 = 0;
      FUN_100236cb4();
      lVar2 = *(long *)(lVar1 + -8);
      lVar3 = (long)*(int *)(param_4 + 0x24);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001002750e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar2 + 0x38))((long)param_1 + lVar3,param_2,param_2,lVar1);
  return;
}

