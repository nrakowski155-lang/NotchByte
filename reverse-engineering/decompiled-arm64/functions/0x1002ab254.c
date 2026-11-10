// rea decompile_all
// name: FUN_1002ab254
// address: 0x1002ab254
// body: available
// range: 0x1002ab254-0x1002ab57b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ab578 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ab254(uint *param_1,uint *param_2,ulong param_3,undefined8 param_4,uint *param_5,
                  int param_6)

{
  bool bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  ulong uVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint local_70;
  uint local_6c;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  uVar15 = *param_5;
  uVar13 = param_5[1];
  if (param_6 == 0) {
    uVar9 = param_3;
    puVar10 = param_2;
    uVar14 = uVar15;
    uVar12 = uVar13;
    if (7 < (long)param_3) {
      do {
        uVar15 = *param_1;
        uVar13 = param_1[1];
        uVar9 = param_3 - 8;
        param_1 = param_1 + 2;
        local_70 = uVar15;
        local_6c = uVar13;
        FUN_1002ab68c(&local_70,param_4);
        uVar14 = local_70 ^ uVar14;
        uVar12 = local_6c ^ uVar12;
        *(char *)param_2 = (char)uVar14;
        *(char *)((long)param_2 + 1) = (char)(uVar14 >> 8);
        *(char *)((long)param_2 + 2) = (char)(uVar14 >> 0x10);
        *(char *)((long)param_2 + 3) = (char)(uVar14 >> 0x18);
        *(char *)(param_2 + 1) = (char)uVar12;
        *(char *)((long)param_2 + 5) = (char)(uVar12 >> 8);
        *(char *)((long)param_2 + 6) = (char)(uVar12 >> 0x10);
        puVar10 = param_2 + 2;
        *(char *)((long)param_2 + 7) = (char)(uVar12 >> 0x18);
        bVar1 = 0xf < param_3;
        param_3 = uVar9;
        param_2 = puVar10;
        uVar14 = uVar15;
        uVar12 = uVar13;
      } while (bVar1);
    }
    uVar14 = uVar15;
    uVar12 = uVar13;
    if (uVar9 != 0) {
      uVar14 = *param_1;
      uVar12 = param_1[1];
      local_70 = uVar14;
      local_6c = uVar12;
      FUN_1002ab68c(&local_70,param_4);
      uVar15 = local_70 ^ uVar15;
      puVar5 = (undefined1 *)((long)puVar10 + uVar9);
      if ((long)uVar9 < 4) {
        if (uVar9 != 1) {
          if (uVar9 != 2) goto LAB_1002ab4ec;
          goto LAB_1002ab4f4;
        }
      }
      else {
        uVar13 = local_6c ^ uVar13;
        if ((long)uVar9 < 6) {
          if (uVar9 != 4) goto LAB_1002ab4e0;
        }
        else {
          if (uVar9 != 6) {
            puVar5 = puVar5 + -1;
            *puVar5 = (char)(uVar13 >> 0x10);
          }
          puVar5 = puVar5 + -1;
          *puVar5 = (char)(uVar13 >> 8);
LAB_1002ab4e0:
          puVar5 = puVar5 + -1;
          *puVar5 = (char)uVar13;
        }
        puVar5 = puVar5 + -1;
        *puVar5 = (char)(uVar15 >> 0x18);
LAB_1002ab4ec:
        puVar5 = puVar5 + -1;
        *puVar5 = (char)(uVar15 >> 0x10);
LAB_1002ab4f4:
        puVar5 = puVar5 + -1;
        *puVar5 = (char)(uVar15 >> 8);
      }
      puVar5[-1] = (char)uVar15;
    }
    *(char *)param_5 = (char)uVar14;
    *(char *)((long)param_5 + 1) = (char)(uVar14 >> 8);
    *(char *)((long)param_5 + 2) = (char)(uVar14 >> 0x10);
    *(char *)((long)param_5 + 3) = (char)(uVar14 >> 0x18);
    *(char *)(param_5 + 1) = (char)uVar12;
    *(char *)((long)param_5 + 5) = (char)(uVar12 >> 8);
    *(char *)((long)param_5 + 6) = (char)(uVar12 >> 0x10);
    goto LAB_1002ab53c;
  }
  uVar9 = param_3;
  puVar10 = param_2;
  puVar11 = param_1;
  uVar12 = uVar13;
  if (7 < (long)param_3) {
    do {
      param_3 = uVar9 - 8;
      param_1 = puVar11 + 2;
      local_70 = *puVar11 ^ uVar15;
      local_6c = puVar11[1] ^ uVar13;
      FUN_1002ab57c(&local_70,param_4);
      param_2 = puVar10 + 2;
      *puVar10 = local_70;
      puVar10[1] = local_6c;
      bVar1 = 0xf < uVar9;
      uVar9 = param_3;
      puVar10 = param_2;
      puVar11 = param_1;
      uVar15 = local_70;
      uVar13 = local_6c;
      uVar12 = local_6c;
    } while (bVar1);
  }
  if (param_3 == 0) {
    uVar2 = (undefined1)(uVar15 >> 8);
    uVar4 = (undefined1)(uVar15 >> 0x10);
    uVar6 = (undefined1)(uVar15 >> 0x18);
    uVar7 = (undefined1)(uVar12 >> 8);
    uVar8 = (undefined1)(uVar12 >> 0x10);
  }
  else {
    uVar13 = 0;
    pbVar3 = (byte *)((long)param_1 + param_3);
    if ((long)param_3 < 4) {
      local_6c = 0;
      if (param_3 != 1) {
        if (param_3 != 2) goto LAB_1002ab444;
        goto LAB_1002ab44c;
      }
    }
    else {
      if ((long)param_3 < 6) {
        local_6c = uVar13;
        if (param_3 != 4) goto LAB_1002ab430;
      }
      else {
        if (param_3 != 6) {
          pbVar3 = pbVar3 + -1;
          uVar13 = (uint)*pbVar3 << 0x10;
        }
        pbVar3 = pbVar3 + -1;
        uVar13 = uVar13 | (uint)*pbVar3 << 8;
LAB_1002ab430:
        pbVar3 = pbVar3 + -1;
        local_6c = uVar13 | *pbVar3;
      }
      pbVar3 = pbVar3 + -1;
      uVar13 = (uint)*pbVar3 << 0x18;
LAB_1002ab444:
      pbVar3 = pbVar3 + -1;
      uVar13 = uVar13 | (uint)*pbVar3 << 0x10;
LAB_1002ab44c:
      pbVar3 = pbVar3 + -1;
      uVar13 = uVar13 | (uint)*pbVar3 << 8;
    }
    local_70 = (uVar13 | pbVar3[-1]) ^ uVar15;
    local_6c = local_6c ^ uVar12;
    FUN_1002ab57c(&local_70,param_4);
    uVar2 = (undefined1)(local_70 >> 8);
    uVar4 = (undefined1)(local_70 >> 0x10);
    uVar6 = (undefined1)(local_70 >> 0x18);
    uVar7 = (undefined1)(local_6c >> 8);
    uVar8 = (undefined1)(local_6c >> 0x10);
    *param_2 = local_70;
    param_2[1] = local_6c;
    uVar15 = local_70;
    uVar12 = local_6c;
  }
  *(char *)param_5 = (char)uVar15;
  *(undefined1 *)((long)param_5 + 1) = uVar2;
  *(undefined1 *)((long)param_5 + 2) = uVar4;
  *(undefined1 *)((long)param_5 + 3) = uVar6;
  *(char *)(param_5 + 1) = (char)uVar12;
  *(undefined1 *)((long)param_5 + 5) = uVar7;
  *(undefined1 *)((long)param_5 + 6) = uVar8;
LAB_1002ab53c:
  *(char *)((long)param_5 + 7) = (char)(uVar12 >> 0x18);
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

