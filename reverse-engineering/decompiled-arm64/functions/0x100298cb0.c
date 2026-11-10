// rea decompile_all
// name: FUN_100298cb0
// address: 0x100298cb0
// body: available
// range: 0x100298cb0-0x100298dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100298dd4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100298cb0(undefined8 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  undefined8 uVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  char local_98 [80];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_2 == (int *)0x0) {
LAB_100298da0:
    uVar5 = 0;
  }
  else {
    iVar8 = *param_2;
    if (0 < iVar8) {
      lVar9 = 0;
      iVar6 = 0;
      lVar10 = *(long *)(param_2 + 2);
      do {
        cVar7 = *(char *)(lVar10 + lVar9);
        if (cVar7 == '\x7f') {
          cVar7 = '.';
        }
        else {
          cVar3 = cVar7;
          if (cVar7 != '\n') {
            cVar3 = '.';
          }
          cVar4 = cVar7;
          if (cVar7 != '\r') {
            cVar4 = cVar3;
          }
          if (cVar7 < ' ') {
            cVar7 = cVar4;
          }
        }
        local_98[iVar6] = cVar7;
        iVar2 = iVar6 + 1;
        bVar1 = 0x4e < iVar6;
        iVar6 = iVar2;
        if (bVar1) {
          uVar5 = param_1;
          FUN_10029e9f8(param_1,local_98,iVar2);
          if ((int)uVar5 < 1) goto LAB_100298da0;
          iVar8 = *param_2;
          iVar6 = 0;
        }
        lVar9 = lVar9 + 1;
      } while (lVar9 < iVar8);
      if ((0 < iVar6) && (FUN_10029e9f8(param_1,local_98), (int)param_1 < 1)) goto LAB_100298da0;
    }
    uVar5 = 1;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar5);
  }
  return;
}

