// rea decompile_all
// name: FUN_100299c94
// address: 0x100299c94
// body: available
// range: 0x100299c94-0x100299dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100299dc4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x100299dc8 to 0x10059cf1c _abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100299c94(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 extraout_var;
  size_t sVar3;
  long lVar4;
  long lVar5;
  undefined1 local_80 [20];
  int local_6c;
  char acStack_46 [14];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_10029aa78(param_2,local_80);
  if ((int)param_2 != 0) {
    if (((int)param_3 != 0) || (param_4 != 0)) {
      puVar2 = local_80;
      FUN_10029ad10(puVar2,param_3,param_4);
      if ((int)puVar2 == 0) goto LAB_100299d04;
    }
    if (0xffffff9b < local_6c - 0x96U) {
      iVar1 = _snprintf(acStack_46,0xe,"%02d%02d%02d%02d%02d%02dZ");
      lVar5 = CONCAT44(extraout_var,iVar1);
      if (iVar1 != 0xd) {
                    /* WARNING: Subroutine does not return */
        _abort();
      }
      lVar4 = param_1;
      if ((param_1 == 0) && (FUN_10029d95c(), lVar4 = lVar5, lVar5 == 0)) goto LAB_100299d08;
      lVar5 = lVar4;
      sVar3 = _strlen(acStack_46);
      lVar4 = lVar5;
      FUN_10029a130(lVar5,acStack_46,sVar3);
      if ((int)lVar4 != 0) {
        *(undefined4 *)(lVar5 + 4) = 0x17;
        goto LAB_100299d08;
      }
      if (param_1 == 0) {
        thunk_FUN_10029a2d0(lVar5);
      }
    }
  }
LAB_100299d04:
  lVar5 = 0;
LAB_100299d08:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return lVar5;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

