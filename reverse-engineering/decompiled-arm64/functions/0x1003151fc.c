// rea decompile_all
// name: FUN_1003151fc
// address: 0x1003151fc
// body: available
// range: 0x1003151fc-0x100315583 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003152d4 to 0x100317fe8 FUN_100317fe8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x100315580 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1003151fc(ulong param_1,char *param_2,uint param_3,ulong param_4)

{
  char *pcVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  size_t sVar8;
  int iVar9;
  ulong uVar10;
  ulong uVar11;
  char *pcVar12;
  int iVar13;
  int iVar14;
  ulong uVar15;
  int iVar16;
  int iVar17;
  char *pcVar18;
  char *local_f8;
  int local_e8;
  uint local_e4;
  char acStack_c0 [80];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_4 == 0) {
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
      FUN_100317fe8(param_1,param_2);
      return param_1;
    }
    goto LAB_100315580;
  }
  local_e4 = param_3 & ((int)param_3 >> 0x1f ^ 0xffffffffU);
  uVar15 = (ulong)local_e4;
  uVar4 = param_1;
  FUN_1003155f4(param_1,uVar15);
  if ((int)uVar4 == 0) {
LAB_100315534:
    uVar4 = 0xffffffff;
  }
  else {
    uVar10 = (param_4 & 0xf0000) - 0x10000;
    uVar11 = uVar10 >> 0x10;
    uVar4 = 0xffffffff;
    if (uVar11 < 2) {
      if (uVar11 == 0) {
        local_e8 = 1;
        local_e4 = 0;
        local_f8 = "+";
        iVar14 = 1;
        pcVar12 = ",";
      }
      else {
        if (uVar11 != 1) goto LAB_100315540;
        iVar14 = 3;
        local_e8 = 2;
        local_e4 = 0;
        local_f8 = " + ";
        pcVar12 = ", ";
      }
    }
    else if (uVar11 == 2) {
      local_e8 = (int)(uVar10 >> 0x10);
      local_e4 = 0;
      iVar14 = 3;
      local_f8 = " + ";
      pcVar12 = "; ";
    }
    else {
      if (uVar11 != 3) goto LAB_100315540;
      iVar14 = 3;
      local_e8 = 1;
      local_f8 = " + ";
      pcVar12 = "\n";
    }
    bVar2 = (param_4 & 0x800000) != 0;
    pcVar1 = "=";
    if (bVar2) {
      pcVar1 = " = ";
    }
    iVar9 = 3;
    if (!bVar2) {
      iVar9 = 1;
    }
    pcVar18 = param_2;
    FUN_100326ef4();
    iVar13 = (int)pcVar18 + -1;
    uVar4 = uVar15;
    if (0 < (int)pcVar18) {
      iVar16 = 0;
      pcVar18 = (char *)0xffffffff;
      do {
        iVar17 = (int)uVar15;
        iVar3 = iVar16;
        if ((param_4 & 0x100000) != 0) {
          iVar3 = iVar13;
        }
        pcVar5 = param_2;
        FUN_100326ea4(param_2,iVar3);
        if ((int)pcVar18 != -1) {
          pcVar6 = pcVar5;
          FUN_100329910();
          if ((int)pcVar18 == (int)pcVar6) {
            if ((param_1 != 0) &&
               (uVar4 = param_1, FUN_10029e9f8(param_1,local_f8,iVar14), (int)uVar4 != iVar14))
            goto LAB_100315534;
            iVar17 = iVar17 + iVar14;
          }
          else {
            if (((param_1 != 0) &&
                (uVar4 = param_1, FUN_10029e9f8(param_1,pcVar12,local_e8), (int)uVar4 != local_e8))
               || (uVar4 = param_1, FUN_1003155f4(param_1,local_e4), (int)uVar4 == 0))
            goto LAB_100315534;
            iVar17 = local_e4 + local_e8 + iVar17;
          }
        }
        pcVar18 = pcVar5;
        FUN_100329910();
        pcVar6 = pcVar5;
        FUN_1003275c0();
        FUN_100326e98(pcVar5);
        if ((param_4 & 0x600000) != 0) {
          FUN_10032f758();
          goto LAB_100315580;
        }
        pcVar7 = pcVar6;
        FUN_1002fcd80();
        iVar3 = (int)pcVar7;
        if (iVar3 == 0) {
          pcVar7 = acStack_c0;
          FUN_1002fd3b4(acStack_c0,0x50,pcVar6,1);
        }
        else {
          FUN_1002fd2a4();
        }
        sVar8 = _strlen(pcVar7);
        if ((param_1 != 0) &&
           ((uVar4 = param_1, FUN_10029e9f8(param_1,pcVar7,sVar8), (int)uVar4 != (int)sVar8 ||
            (uVar4 = param_1, FUN_10029e9f8(param_1,pcVar1,iVar9), (int)uVar4 != iVar9))))
        goto LAB_100315534;
        uVar4 = 0;
        if (iVar3 == 0 && (param_4 & 0x1000000) != 0) {
          uVar4 = 0x80;
        }
        uVar15 = param_1;
        FUN_1002987b0(param_1,pcVar5,uVar4 | param_4);
        if ((int)uVar15 < 0) goto LAB_100315534;
        uVar15 = (ulong)(uint)(iVar17 + iVar9 + (int)sVar8 + (int)uVar15);
        iVar16 = iVar16 + 1;
        iVar13 = iVar13 + -1;
        uVar4 = uVar15;
      } while (iVar13 != -1);
    }
  }
LAB_100315540:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return uVar4;
  }
LAB_100315580:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

