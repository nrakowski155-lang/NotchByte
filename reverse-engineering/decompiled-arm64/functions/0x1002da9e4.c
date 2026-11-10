// rea decompile_all
// name: FUN_1002da9e4
// address: 0x1002da9e4
// body: available
// range: 0x1002da9e4-0x1002daa93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002daa90 to 0x10032e230 FUN_10032e230 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002da9e4(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  
  lVar2 = param_1;
  FUN_1002e3928();
  if ((int)lVar2 != 0) {
    return true;
  }
  FUN_1002ba7d0();
  FUN_1002c8ec8(param_4);
  lVar2 = param_4;
  FUN_1002c8f6c();
  if (lVar2 != 0) {
    if (*(int *)(param_1 + 0x214) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_10032e230();
    }
    lVar3 = lVar2;
    FUN_1002c94f0();
    if ((int)lVar3 != 0) {
      FUN_1002e3928(param_1,param_2,lVar2);
      bVar1 = (int)param_1 != 0;
      goto LAB_1002daa70;
    }
  }
  bVar1 = false;
LAB_1002daa70:
  FUN_1002c9060(param_4);
  return bVar1;
}

