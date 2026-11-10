// rea decompile_all
// name: FUN_1002a4164
// address: 0x1002a4164
// body: available
// range: 0x1002a4164-0x1002a424f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002a424c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a4164(undefined8 param_1,long *param_2)

{
  char cVar1;
  long *plVar2;
  char *local_40;
  ulong local_38;
  long local_30;
  long local_28;
  
  local_28 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002a3ecc(param_1,&local_40,2,1);
  if (((int)param_1 == 0) || (local_38 == 0)) goto LAB_1002a4200;
  cVar1 = *local_40;
  if (local_38 != 1) {
    if ((cVar1 == '\0') && (-1 < local_40[1])) goto LAB_1002a4200;
    if ((8 < local_38) || (cVar1 == -1 && local_40[1] < '\0')) goto LAB_1002a4200;
  }
  local_30 = ((ulong)((uint)(int)cVar1 >> 7) & 0xff) * 0x101010101010101;
  plVar2 = &local_30;
  do {
    *(char *)plVar2 = local_40[local_38 - 1];
    local_38 = local_38 - 1;
    plVar2 = (long *)((long)plVar2 + 1);
  } while (local_38 != 0);
  *param_2 = local_30;
LAB_1002a4200:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

