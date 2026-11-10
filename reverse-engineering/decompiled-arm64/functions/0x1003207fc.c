// rea decompile_all
// name: FUN_1003207fc
// address: 0x1003207fc
// body: available
// range: 0x1003207fc-0x1003208ff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003208fc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_1003207fc(char *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined1 *puVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 auStack_58 [32];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  pcVar2 = _strchr(param_1,0x2f);
  if ((pcVar2 != (char *)0x0) && (pcVar4 = param_1, FUN_1002fc6e0(), pcVar4 != (char *)0x0)) {
    pcVar4[(long)pcVar2 - (long)param_1] = '\0';
    puVar3 = auStack_58;
    FUN_1003205e0(puVar3,pcVar4);
    iVar1 = (int)puVar3;
    pcVar5 = pcVar4;
    if (iVar1 == 0) {
LAB_1003208b4:
      pcVar4 = (char *)0x0;
    }
    else {
      puVar3 = auStack_58 + ((ulong)puVar3 & 0xffffffff);
      FUN_1003205e0(puVar3,pcVar4 + ((long)pcVar2 - (long)param_1) + 1);
      FUN_1002fc508();
      if (iVar1 != (int)puVar3) {
        pcVar5 = (char *)0x0;
        goto LAB_1003208b4;
      }
      FUN_10029d818();
      if ((pcVar4 != (char *)0x0) &&
         (pcVar2 = pcVar4, FUN_1002987a8(pcVar4,auStack_58,iVar1 << 1), (int)pcVar2 != 0))
      goto LAB_1003208cc;
      pcVar5 = (char *)0x0;
    }
    FUN_1002fc508(pcVar5);
    thunk_FUN_10029a2d0(pcVar4);
  }
  pcVar4 = (char *)0x0;
LAB_1003208cc:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return pcVar4;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

