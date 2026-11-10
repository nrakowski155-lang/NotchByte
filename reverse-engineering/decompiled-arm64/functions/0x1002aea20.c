// rea decompile_all
// name: FUN_1002aea20
// address: 0x1002aea20
// body: available
// range: 0x1002aea20-0x1002aeab3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002aeab0 to 0x10032c848 FUN_10032c848 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002aea20(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  lVar1 = 0;
  do {
    if (0x8cccccccccccc < *(ulong *)((long)param_2 + lVar1)) {
      FUN_10032c870();
      goto LAB_1002aeab0;
    }
    lVar1 = lVar1 + 8;
  } while (lVar1 != 0x28);
  lVar1 = 0;
  lVar2 = param_2[4];
  lVar3 = *param_2;
  lVar5 = param_2[3];
  lVar4 = param_2[2];
  param_1[1] = 0xffffffffffffe - param_2[1];
  *param_1 = 0xfffffffffffda - lVar3;
  param_1[3] = 0xffffffffffffe - lVar5;
  param_1[2] = 0xffffffffffffe - lVar4;
  param_1[4] = 0xffffffffffffe - lVar2;
  while (*(ulong *)((long)param_1 + lVar1) < 0x1a666666666665) {
    lVar1 = lVar1 + 8;
    if (lVar1 == 0x28) {
      return;
    }
  }
LAB_1002aeab0:
                    /* WARNING: Subroutine does not return */
  FUN_10032c848();
}

