// rea decompile_all
// name: FUN_100318bd8
// address: 0x100318bd8
// body: available
// range: 0x100318bd8-0x100318e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100318e44 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100318bd8(undefined8 param_1,int *param_2,undefined8 param_3)

{
  long lVar1;
  char *pcVar2;
  char *pcVar3;
  undefined8 uVar4;
  int iVar5;
  char acStack_155 [5];
  undefined8 local_150;
  char local_148 [256];
  long local_48;
  
  local_48 = *(long *)PTR____stack_chk_guard_1006fe318;
  iVar5 = *param_2;
  local_150 = param_3;
  if (iVar5 < 4) {
    if (iVar5 < 2) {
      if (iVar5 == 0) {
        pcVar2 = "othername";
LAB_100318cb0:
        pcVar3 = "<unsupported>";
        goto LAB_100318df0;
      }
      if (iVar5 != 1) goto LAB_100318e00;
      uVar4 = *(undefined8 *)(param_2 + 2);
      pcVar2 = "email";
    }
    else {
      if (iVar5 != 2) {
        if (iVar5 != 3) goto LAB_100318e00;
        pcVar2 = "X400Name";
        goto LAB_100318cb0;
      }
      uVar4 = *(undefined8 *)(param_2 + 2);
      pcVar2 = "DNS";
    }
LAB_100318cd8:
    FUN_10031f25c(pcVar2,uVar4,&local_150);
  }
  else {
    if (iVar5 < 6) {
      if (iVar5 != 4) {
        if (iVar5 != 5) goto LAB_100318e00;
        pcVar2 = "EdiPartyName";
        goto LAB_100318cb0;
      }
      lVar1 = *(long *)(param_2 + 2);
      FUN_100322c24(lVar1,local_148,0x100);
      if (lVar1 == 0) goto LAB_100318e00;
      pcVar2 = "DirName";
    }
    else {
      if (iVar5 == 6) {
        uVar4 = *(undefined8 *)(param_2 + 2);
        pcVar2 = "URI";
        goto LAB_100318cd8;
      }
      if (iVar5 != 7) {
        if (iVar5 != 8) goto LAB_100318e00;
        FUN_100298398(local_148,0x100,*(undefined8 *)(param_2 + 2));
        pcVar2 = "Registered ID";
        goto LAB_100318dec;
      }
      if (**(int **)(param_2 + 2) == 0x10) {
        local_148[0] = '\0';
        _snprintf(acStack_155,5,"%X");
        FUN_1002fcb7c(local_148,acStack_155,0x100);
        iVar5 = 7;
        do {
          FUN_1002fcb7c(local_148,":",0x100);
          _snprintf(acStack_155,5,"%X");
          FUN_1002fcb7c(local_148,acStack_155,0x100);
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      else {
        if (**(int **)(param_2 + 2) != 4) {
          pcVar2 = "IP Address";
          pcVar3 = "<invalid>";
          goto LAB_100318df0;
        }
        _snprintf(local_148,0x100,"%d.%d.%d.%d");
      }
      pcVar2 = "IP Address";
    }
LAB_100318dec:
    pcVar3 = local_148;
LAB_100318df0:
    FUN_10031f0e0(pcVar2,pcVar3,&local_150);
  }
LAB_100318e00:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_48) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

