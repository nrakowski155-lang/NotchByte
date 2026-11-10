// rea decompile_all
// name: FUN_1002b47d8
// address: 0x1002b47d8
// body: available
// range: 0x1002b47d8-0x1002b4aff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002b4afc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002b47d8(uint *param_1,uint *param_2,ulong param_3,undefined8 param_4,uint *param_5,
                  int param_6)

{
  bool bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint local_70;
  uint local_6c;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar11 = *param_5;
  uVar10 = param_5[1];
  bVar1 = 7 < param_3;
  uVar5 = uVar10;
  if (param_6 == 0) {
    while (bVar1) {
      uVar10 = *param_1;
      uVar12 = param_1[1];
      param_1 = param_1 + 2;
      local_70 = uVar10;
      local_6c = uVar12;
      FUN_1002b38e4(&local_70,param_4,0);
      uVar11 = local_70 ^ uVar11;
      uVar5 = local_6c ^ uVar5;
      *(char *)param_2 = (char)uVar11;
      *(char *)((long)param_2 + 1) = (char)(uVar11 >> 8);
      *(char *)((long)param_2 + 2) = (char)(uVar11 >> 0x10);
      *(char *)((long)param_2 + 3) = (char)(uVar11 >> 0x18);
      *(char *)(param_2 + 1) = (char)uVar5;
      *(char *)((long)param_2 + 5) = (char)(uVar5 >> 8);
      *(char *)((long)param_2 + 6) = (char)(uVar5 >> 0x10);
      *(char *)((long)param_2 + 7) = (char)(uVar5 >> 0x18);
      param_3 = param_3 - 8;
      bVar1 = 7 < param_3;
      uVar11 = uVar10;
      uVar5 = uVar12;
      param_2 = param_2 + 2;
    }
    uVar12 = uVar11;
    uVar10 = uVar5;
    if (param_3 != 0) {
      uVar12 = *param_1;
      uVar10 = param_1[1];
      local_70 = uVar12;
      local_6c = uVar10;
      FUN_1002b38e4(&local_70,param_4,0);
      uVar11 = local_70 ^ uVar11;
      puVar6 = (undefined1 *)((long)param_2 + param_3);
      if ((long)param_3 < 4) {
        if (param_3 != 1) {
          if (param_3 != 2) goto LAB_1002b4a70;
          goto LAB_1002b4a78;
        }
      }
      else {
        uVar5 = local_6c ^ uVar5;
        if ((long)param_3 < 6) {
          if (param_3 != 4) goto LAB_1002b4a64;
        }
        else {
          if (param_3 != 6) {
            puVar6 = puVar6 + -1;
            *puVar6 = (char)(uVar5 >> 0x10);
          }
          puVar6 = puVar6 + -1;
          *puVar6 = (char)(uVar5 >> 8);
LAB_1002b4a64:
          puVar6 = puVar6 + -1;
          *puVar6 = (char)uVar5;
        }
        puVar6 = puVar6 + -1;
        *puVar6 = (char)(uVar11 >> 0x18);
LAB_1002b4a70:
        puVar6 = puVar6 + -1;
        *puVar6 = (char)(uVar11 >> 0x10);
LAB_1002b4a78:
        puVar6 = puVar6 + -1;
        *puVar6 = (char)(uVar11 >> 8);
      }
      puVar6[-1] = (char)uVar11;
    }
    *(char *)param_5 = (char)uVar12;
    *(char *)((long)param_5 + 1) = (char)(uVar12 >> 8);
    *(char *)((long)param_5 + 2) = (char)(uVar12 >> 0x10);
    *(char *)((long)param_5 + 3) = (char)(uVar12 >> 0x18);
    *(char *)(param_5 + 1) = (char)uVar10;
    *(char *)((long)param_5 + 5) = (char)(uVar10 >> 8);
    *(char *)((long)param_5 + 6) = (char)(uVar10 >> 0x10);
    goto LAB_1002b4ac0;
  }
  while (bVar1) {
    local_70 = *param_1 ^ uVar11;
    local_6c = param_1[1] ^ uVar10;
    FUN_1002b38e4(&local_70,param_4,1);
    *param_2 = local_70;
    param_2[1] = local_6c;
    param_3 = param_3 - 8;
    bVar1 = 7 < param_3;
    uVar11 = local_70;
    uVar10 = local_6c;
    param_2 = param_2 + 2;
    param_1 = param_1 + 2;
  }
  if (param_3 == 0) {
    uVar2 = (undefined1)(uVar11 >> 8);
    uVar4 = (undefined1)(uVar11 >> 0x10);
    uVar7 = (undefined1)(uVar11 >> 0x18);
    uVar8 = (undefined1)(uVar10 >> 8);
    uVar9 = (undefined1)(uVar10 >> 0x10);
  }
  else {
    uVar5 = 0;
    pbVar3 = (byte *)((long)param_1 + param_3);
    if ((long)param_3 < 4) {
      local_6c = 0;
      if (param_3 != 1) {
        if (param_3 != 2) goto LAB_1002b49c4;
        goto LAB_1002b49cc;
      }
    }
    else {
      if ((long)param_3 < 6) {
        local_6c = uVar5;
        if (param_3 != 4) goto LAB_1002b49b0;
      }
      else {
        if (param_3 != 6) {
          pbVar3 = pbVar3 + -1;
          uVar5 = (uint)*pbVar3 << 0x10;
        }
        pbVar3 = pbVar3 + -1;
        uVar5 = uVar5 | (uint)*pbVar3 << 8;
LAB_1002b49b0:
        pbVar3 = pbVar3 + -1;
        local_6c = uVar5 | *pbVar3;
      }
      pbVar3 = pbVar3 + -1;
      uVar5 = (uint)*pbVar3 << 0x18;
LAB_1002b49c4:
      pbVar3 = pbVar3 + -1;
      uVar5 = uVar5 | (uint)*pbVar3 << 0x10;
LAB_1002b49cc:
      pbVar3 = pbVar3 + -1;
      uVar5 = uVar5 | (uint)*pbVar3 << 8;
    }
    local_70 = (uVar5 | pbVar3[-1]) ^ uVar11;
    local_6c = local_6c ^ uVar10;
    FUN_1002b38e4(&local_70,param_4,1);
    uVar2 = (undefined1)(local_70 >> 8);
    uVar4 = (undefined1)(local_70 >> 0x10);
    uVar7 = (undefined1)(local_70 >> 0x18);
    uVar8 = (undefined1)(local_6c >> 8);
    uVar9 = (undefined1)(local_6c >> 0x10);
    *param_2 = local_70;
    param_2[1] = local_6c;
    uVar11 = local_70;
    uVar10 = local_6c;
  }
  *(char *)param_5 = (char)uVar11;
  *(undefined1 *)((long)param_5 + 1) = uVar2;
  *(undefined1 *)((long)param_5 + 2) = uVar4;
  *(undefined1 *)((long)param_5 + 3) = uVar7;
  *(char *)(param_5 + 1) = (char)uVar10;
  *(undefined1 *)((long)param_5 + 5) = uVar8;
  *(undefined1 *)((long)param_5 + 6) = uVar9;
LAB_1002b4ac0:
  *(char *)((long)param_5 + 7) = (char)(uVar10 >> 0x18);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

