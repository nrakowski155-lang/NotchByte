// rea decompile_all
// name: FUN_1002acd58
// address: 0x1002acd58
// body: available
// range: 0x1002acd58-0x1002ad01f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ad010 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1002acd58(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
                    long param_5,long param_6,ulong param_7,undefined8 param_8,uint param_9)

{
  long *plVar1;
  code *pcVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auStack_140 [32];
  long alStack_120 [14];
  ulong local_b0 [9];
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002d7fdc();
  if ((int)param_1 == 0x2a0) {
    if (0x40 < param_9) goto LAB_1002ad01c;
    local_b0[5] = 0;
    local_b0[4] = 0;
    local_b0[7] = 0;
    local_b0[6] = 0;
    local_b0[1] = 0;
    local_b0[0] = 0;
    local_b0[3] = 0;
    local_b0[2] = 0;
    if (param_9 != 0) {
      ___memcpy_chk(local_b0,param_8,param_9,0x40);
    }
    lVar3 = 0;
    do {
      *(ulong *)((long)local_b0 + lVar3 + 8) =
           *(ulong *)((long)local_b0 + lVar3 + 8) ^ 0x3636363636363636;
      *(ulong *)((long)local_b0 + lVar3) = *(ulong *)((long)local_b0 + lVar3) ^ 0x3636363636363636;
      lVar3 = lVar3 + 0x10;
    } while (lVar3 != 0x40);
    FUN_1002f17f4(alStack_120);
    FUN_1002f19b8(alStack_120,local_b0,0x40);
    FUN_1002f19b8(alStack_120,param_4,0xd);
    lVar3 = 0;
    if (0x11f < param_7) {
      lVar3 = param_7 - 0x120;
    }
    FUN_1002f19b8(alStack_120,param_5,lVar3);
    plVar1 = alStack_120;
    FUN_1002acac0(plVar1,auStack_140,param_5 + lVar3,param_6 - lVar3,param_7 - lVar3);
    if ((int)plVar1 == 0) goto LAB_1002acfd8;
    FUN_1002f17f4(alStack_120);
    lVar3 = 0;
    do {
      *(ulong *)((long)local_b0 + lVar3 + 8) =
           *(ulong *)((long)local_b0 + lVar3 + 8) ^ 0x6a6a6a6a6a6a6a6a;
      *(ulong *)((long)local_b0 + lVar3) = *(ulong *)((long)local_b0 + lVar3) ^ 0x6a6a6a6a6a6a6a6a;
      lVar3 = lVar3 + 0x10;
    } while (lVar3 != 0x40);
    FUN_1002f19b8(alStack_120,local_b0,0x40);
    uVar4 = 0x20;
    FUN_1002f19b8(alStack_120,auStack_140,0x20);
    FUN_1002f1acc(param_2,alStack_120);
LAB_1002acfd0:
    *param_3 = uVar4;
    plVar1 = (long *)0x1;
LAB_1002acfd8:
    if (*(long *)PTR____stack_chk_guard_1006fe318 != local_68) {
                    /* WARNING: Subroutine does not return */
      ___stack_chk_fail();
    }
    return plVar1;
  }
  if ((int)param_1 == 0x40) {
    if (param_9 < 0x41) {
      local_b0[5] = 0;
      local_b0[4] = 0;
      local_b0[7] = 0;
      local_b0[6] = 0;
      local_b0[1] = 0;
      local_b0[0] = 0;
      local_b0[3] = 0;
      local_b0[2] = 0;
      if (param_9 != 0) {
        ___memcpy_chk(local_b0,param_8,param_9,0x40);
      }
      lVar3 = 0;
      do {
        *(ulong *)((long)local_b0 + lVar3 + 8) =
             *(ulong *)((long)local_b0 + lVar3 + 8) ^ 0x3636363636363636;
        *(ulong *)((long)local_b0 + lVar3) = *(ulong *)((long)local_b0 + lVar3) ^ 0x3636363636363636
        ;
        lVar3 = lVar3 + 0x10;
      } while (lVar3 != 0x40);
      FUN_1002f1354(alStack_120);
      FUN_1002f142c(alStack_120,local_b0,0x40);
      FUN_1002f142c(alStack_120,param_4,0xd);
      lVar3 = 0;
      if (0x113 < param_7) {
        lVar3 = param_7 - 0x114;
      }
      FUN_1002f142c(alStack_120,param_5,lVar3);
      plVar1 = alStack_120;
      FUN_1002ac84c(plVar1,auStack_140,param_5 + lVar3,param_6 - lVar3,param_7 - lVar3);
      if ((int)plVar1 == 0) goto LAB_1002acfd8;
      FUN_1002f1354(alStack_120);
      lVar3 = 0;
      do {
        *(ulong *)((long)local_b0 + lVar3 + 8) =
             *(ulong *)((long)local_b0 + lVar3 + 8) ^ 0x6a6a6a6a6a6a6a6a;
        *(ulong *)((long)local_b0 + lVar3) = *(ulong *)((long)local_b0 + lVar3) ^ 0x6a6a6a6a6a6a6a6a
        ;
        lVar3 = lVar3 + 0x10;
      } while (lVar3 != 0x40);
      FUN_1002f142c(alStack_120,local_b0,0x40);
      uVar4 = 0x14;
      FUN_1002f142c(alStack_120,auStack_140,0x14);
      FUN_1002f1540(param_2,alStack_120);
      goto LAB_1002acfd0;
    }
  }
  else {
    FUN_10032c640();
  }
  FUN_10032c618();
LAB_1002ad01c:
  FUN_10032c5f0();
  if (param_1 == 0) {
    plVar1 = (long *)0x10;
    FUN_1002fc430();
    if (plVar1 == (long *)0x0) {
      return (long *)0x0;
    }
    pcVar2 = FUN_1002ad0a0;
    FUN_1002fbf40(FUN_1002ad0a0,FUN_1002ad0a8);
    plVar1[1] = (long)pcVar2;
    pcVar2 = FUN_1002ad0b4;
    FUN_1002fbf40(FUN_1002ad0b4,FUN_1002ad0e8);
    *plVar1 = (long)pcVar2;
    if (plVar1[1] != 0 && pcVar2 != (code *)0x0) {
      return plVar1;
    }
    FUN_1002ad12c(plVar1);
  }
  return (long *)0x0;
}

