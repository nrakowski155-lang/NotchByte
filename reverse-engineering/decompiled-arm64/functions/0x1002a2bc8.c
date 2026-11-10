// rea decompile_all
// name: FUN_1002a2bc8
// address: 0x1002a2bc8
// body: available
// range: 0x1002a2bc8-0x1002a2c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002a2c9c to 0x10032c140 FUN_10032c140 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a2bc8(long *param_1,undefined8 *param_2,uint param_3,int param_4)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  void *local_58;
  
  if (*param_1 == 0) {
    if ((param_3 == 1) || (param_4 == 0)) {
      plVar2 = param_1 + 2;
      if ((char)param_1[1] != '\0') {
        plVar2 = (long *)*plVar2;
      }
      lVar4 = plVar2[1];
      uVar3 = (ulong)param_3;
      plVar1 = plVar2;
      FUN_1002a2df4(plVar2,&local_58,uVar3);
      if ((int)plVar1 != 0) {
        plVar2[1] = plVar2[1] + uVar3;
        if (param_3 != 0) {
          _bzero(local_58,uVar3);
        }
        param_2[1] = 0;
        *param_2 = 0;
        param_2[3] = 0;
        param_2[2] = 0;
        param_2[5] = 0;
        param_2[4] = 0;
        *(undefined1 *)(param_2 + 1) = 1;
        param_2[2] = plVar2;
        param_2[3] = lVar4;
        *(char *)(param_2 + 4) = (char)param_3;
        *(byte *)((long)param_2 + 0x21) = *(byte *)((long)param_2 + 0x21) & 0xfe | (byte)param_4 & 1
        ;
        *param_1 = (long)param_2;
      }
      return;
    }
  }
  else {
    FUN_10032c118();
  }
                    /* WARNING: Subroutine does not return */
  FUN_10032c140();
}

