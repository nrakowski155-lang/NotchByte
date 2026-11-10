// rea decompile_all
// name: FUN_10031d3d4
// address: 0x10031d3d4
// body: available
// range: 0x10031d3d4-0x10031d6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10031d6f0 to 0x10032fa50 FUN_10032fa50 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10031d3d4(long param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  char **ppcVar6;
  char **ppcVar7;
  char **ppcVar8;
  undefined4 uVar9;
  long lVar10;
  char *pcVar11;
  long lVar12;
  char *local_70;
  long lStack_68;
  char local_51;
  char local_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  char *local_40;
  ulong local_38;
  char *local_30;
  long lStack_28;
  
  ppcVar8 = &local_70;
  iVar3 = (int)&local_70;
  ppcVar6 = &local_70;
  iVar4 = *param_2;
  if (iVar4 < 4) {
    if (iVar4 == 1) {
      local_30 = *(char **)(*(int **)(param_1 + 8) + 2);
      lStack_28 = (long)**(int **)(param_1 + 8);
      local_40 = *(char **)(*(int **)(param_2 + 2) + 2);
      local_38 = (ulong)**(int **)(param_2 + 2);
      ppcVar6 = &local_30;
      FUN_1002a3b0c(ppcVar6,&local_50,0x40);
      if ((int)ppcVar6 == 0) {
        return 0x35;
      }
      ppcVar6 = &local_40;
      FUN_1002a3b0c(ppcVar6,&local_70,0x40);
      if ((int)ppcVar6 == 0) {
        if ((local_38 != 0) && (*local_40 == '.')) goto LAB_10031d438;
      }
      else {
        if ((lStack_68 != 0) &&
           (FUN_1002a37b4(&local_70,CONCAT71(uStack_4f,local_50),uStack_48), iVar3 == 0)) {
          return 0x2f;
        }
        if ((local_38 == 0) || (*local_40 != '@')) goto LAB_10031d6f0;
        FUN_1002a36b8(&local_40,1);
      }
      if ((lStack_28 == 0) || (*local_30 != '@')) {
        FUN_10032fa78();
LAB_10031d6f0:
                    /* WARNING: Subroutine does not return */
        FUN_10032fa50();
      }
      FUN_1002a36b8(&local_30,1);
      ppcVar8 = &local_40;
      ppcVar6 = &local_30;
    }
    else {
      if (iVar4 != 2) {
        return 0x33;
      }
      local_30 = *(char **)(*(uint **)(param_1 + 8) + 2);
      uVar1 = **(uint **)(param_1 + 8);
      lStack_28 = (long)(int)uVar1;
      local_40 = *(char **)(*(uint **)(param_2 + 2) + 2);
      uVar2 = **(uint **)(param_2 + 2);
      local_38 = (ulong)(int)uVar2;
      if (uVar2 == 0) {
        return 0;
      }
      if (*local_40 == '.') {
LAB_10031d438:
        ppcVar8 = &local_30;
        goto LAB_10031d43c;
      }
      if (uVar2 < uVar1) {
        ppcVar6 = &local_30;
        FUN_1002a36b8(ppcVar6,~local_38 + lStack_28);
        if ((int)ppcVar6 == 0) {
          return 0x2f;
        }
        ppcVar6 = &local_30;
        FUN_1002a37e8(ppcVar6,&local_50);
        if ((int)ppcVar6 == 0) {
          return 0x2f;
        }
        if (local_50 != '.') {
          return 0x2f;
        }
      }
      ppcVar8 = &local_30;
      ppcVar6 = &local_40;
    }
  }
  else {
    if (iVar4 != 6) {
      if (iVar4 != 4) {
        return 0x33;
      }
      lVar10 = *(long *)(param_1 + 8);
      lVar12 = *(long *)(param_2 + 2);
      if (((*(int *)(lVar10 + 8) != 0) && (lVar5 = lVar10, FUN_100329894(lVar10,0), (int)lVar5 < 0))
         || ((*(int *)(lVar12 + 8) != 0 && (lVar5 = lVar12, FUN_100329894(lVar12,0), (int)lVar5 < 0)
             ))) {
        return 0x11;
      }
      iVar4 = *(int *)(lVar12 + 0x20);
      if (*(int *)(lVar10 + 0x20) < iVar4) {
        return 0x2f;
      }
      if ((iVar4 != 0) &&
         (iVar4 = _memcmp(*(void **)(lVar12 + 0x18),*(void **)(lVar10 + 0x18),(long)iVar4),
         iVar4 != 0)) {
        return 0x2f;
      }
      return 0;
    }
    local_30 = *(char **)(*(int **)(param_1 + 8) + 2);
    lStack_28 = (long)**(int **)(param_1 + 8);
    pcVar11 = *(char **)(*(int **)(param_2 + 2) + 2);
    iVar4 = **(int **)(param_2 + 2);
    local_38 = (ulong)iVar4;
    ppcVar7 = &local_30;
    local_40 = pcVar11;
    FUN_1002a3b0c(ppcVar7,&local_50,0x3a);
    if ((int)ppcVar7 == 0) {
      return 0x35;
    }
    ppcVar7 = &local_30;
    FUN_1002a36b8(ppcVar7,1);
    if ((int)ppcVar7 == 0) {
      return 0x35;
    }
    ppcVar7 = &local_30;
    FUN_1002a37e8(ppcVar7,&local_51);
    if ((int)ppcVar7 == 0) {
      return 0x35;
    }
    if (local_51 != '/') {
      return 0x35;
    }
    ppcVar7 = &local_30;
    FUN_1002a37e8(ppcVar7,&local_51);
    if ((int)ppcVar7 == 0) {
      return 0x35;
    }
    if (local_51 != '/') {
      return 0x35;
    }
    ppcVar7 = &local_30;
    FUN_1002a3b0c(ppcVar7,&local_70,0x3a);
    if ((int)ppcVar7 == 0) {
      ppcVar7 = &local_30;
      FUN_1002a3b0c(ppcVar7,&local_70,0x2f);
      if ((int)ppcVar7 == 0) {
        lStack_68 = lStack_28;
        local_70 = local_30;
      }
    }
    if (lStack_68 == 0) {
      return 0x35;
    }
    if ((iVar4 != 0) && (*pcVar11 == '.')) {
LAB_10031d43c:
      FUN_10031d6f4(ppcVar8,&local_40);
      iVar4 = (int)ppcVar8;
      goto LAB_10031d6c4;
    }
    ppcVar8 = &local_40;
  }
  FUN_10031d74c(ppcVar8,ppcVar6);
  iVar4 = (int)ppcVar8;
LAB_10031d6c4:
  uVar9 = 0x2f;
  if (iVar4 != 0) {
    uVar9 = 0;
  }
  return uVar9;
}

