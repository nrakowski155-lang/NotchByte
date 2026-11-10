// rea decompile_all
// name: FUN_1002e51d8
// address: 0x1002e51d8
// body: available
// range: 0x1002e51d8-0x1002e547f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e547c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002e51d8(long param_1,undefined8 param_2,long param_3,long param_4,long param_5,
             undefined1 *param_6)

{
  ulong uVar1;
  bool bVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined1 *local_24a8;
  undefined1 *local_24a0;
  undefined1 auStack_2498 [216];
  undefined1 auStack_23c0 [1735];
  char acStack_1cf9 [529];
  undefined1 auStack_1ae8 [5189];
  undefined1 auStack_6a3 [1587];
  long local_70;
  
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar6 = param_1;
  FUN_1002d9da8();
  if (param_6 < (undefined1 *)0x4) {
    puVar8 = (undefined1 *)0x0;
    puVar7 = (undefined1 *)0x0;
    local_24a8 = auStack_1ae8;
    local_24a0 = auStack_6a3;
LAB_1002e5294:
    uVar9 = (ulong)(int)lVar6;
    uVar1 = uVar9 + 1;
    if (0x211 < uVar1) {
      FUN_10032e750();
      goto LAB_1002e547c;
    }
    puVar3 = param_6;
    puVar4 = local_24a8;
    puVar5 = local_24a0;
    if (param_3 != 0) {
      FUN_1002e5078(param_1,acStack_1cf9,param_3,uVar9,4);
      FUN_1002e5480(param_1,auStack_23c0,param_1 + 0x10);
    }
    for (; puVar3 != (undefined1 *)0x0; puVar3 = puVar3 + -1) {
      FUN_1002e5078(param_1,puVar5,param_5,uVar9,4);
      FUN_1002e5480(param_1,puVar4,param_4);
      param_4 = param_4 + 0xd8;
      param_5 = param_5 + 0x48;
      puVar4 = puVar4 + 0x6c0;
      puVar5 = puVar5 + 0x211;
    }
    if ((int)lVar6 == -1) {
LAB_1002e5414:
      FUN_1002e4024(param_1,param_2);
    }
    else {
      bVar2 = true;
      do {
        if (!bVar2) {
          FUN_1002dc24c(param_1,param_2,param_2);
        }
        puVar3 = param_6;
        puVar4 = local_24a8;
        puVar5 = local_24a0;
        if ((param_3 != 0) && (acStack_1cf9[uVar9] != '\0')) {
          FUN_1002e5500(param_1,auStack_2498,auStack_23c0);
          if (bVar2) {
            FUN_1002e3fb8(param_2,auStack_2498);
            bVar2 = false;
          }
          else {
            FUN_1002dbe60(param_1,param_2,param_2,auStack_2498);
          }
        }
        for (; puVar3 != (undefined1 *)0x0; puVar3 = puVar3 + -1) {
          if (puVar5[uVar9] != '\0') {
            FUN_1002e5500(param_1,auStack_2498,puVar4);
            if (bVar2) {
              FUN_1002e3fb8(param_2,auStack_2498);
              bVar2 = false;
            }
            else {
              FUN_1002dbe60(param_1,param_2,param_2,auStack_2498);
            }
          }
          puVar4 = puVar4 + 0x6c0;
          puVar5 = puVar5 + 0x211;
        }
        uVar9 = uVar9 - 1;
      } while (uVar9 < uVar1);
      if (bVar2) goto LAB_1002e5414;
    }
    uVar10 = 1;
  }
  else {
    puVar8 = param_6;
    FUN_1002fc4c4(param_6,0x211);
    puVar7 = param_6;
    FUN_1002fc4c4(param_6,0x6c0);
    uVar10 = 0;
    if ((puVar8 != (undefined1 *)0x0) &&
       (local_24a8 = puVar7, local_24a0 = puVar8, puVar7 != (undefined1 *)0x0)) goto LAB_1002e5294;
  }
  FUN_1002fc508(puVar8);
  FUN_1002fc508(puVar7);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return uVar10;
  }
LAB_1002e547c:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

