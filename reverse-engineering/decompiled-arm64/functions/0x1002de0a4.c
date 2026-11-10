// rea decompile_all
// name: FUN_1002de0a4
// address: 0x1002de0a4
// body: available
// range: 0x1002de0a4-0x1002de323 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002de320 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002de0a4(undefined8 param_1,long param_2,undefined8 param_3,long param_4)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 local_7c0;
  long local_7b8;
  undefined8 local_7b0;
  undefined8 uStack_7a8;
  undefined8 uStack_7a0;
  undefined8 uStack_798;
  ulong local_790 [5];
  undefined8 uStack_768;
  undefined8 uStack_760;
  undefined8 uStack_758;
  ulong local_750 [16];
  undefined1 auStack_6d0 [1632];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002df8e4(auStack_6d0,param_3);
  local_750[5] = 0;
  local_750[4] = 0;
  local_750[7] = 0;
  local_750[6] = 0;
  local_750[9] = 0;
  local_750[8] = 0;
  local_750[0xb] = 0;
  local_750[10] = 0;
  local_750[0xd] = 0;
  local_750[0xc] = 0;
  local_750[0xf] = 0;
  local_750[0xe] = 0;
  bVar1 = true;
  uVar5 = 0xdc;
  do {
    if (!bVar1) {
      FUN_1002df510(local_750 + 4,local_750 + 8,local_750 + 0xc,local_750 + 4,local_750 + 8,
                    local_750 + 0xc);
    }
    if (((uint)uVar5 & 0xff) * -0x33333333 < 0x33333334) {
      if (uVar5 == 0xdc) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(ulong *)(param_4 + (uVar5 + 4 >> 3 & 0x1ffffffffffffff8)) >> (uVar5 + 4 & 0x3f) &
                1;
      }
      uVar4 = uVar5 - 1;
      if (uVar4 < 0xe0) {
        uVar4 = *(ulong *)(param_4 + (uVar4 >> 3 & 0x1ffffffffffffff8)) >> (uVar4 & 0x3f) & 1;
      }
      else {
        uVar4 = 0;
      }
      FUN_1002e5044(&local_7b8,&local_7c0,
                    uVar4 | uVar3 << 5 |
                            (*(ulong *)(param_4 + (uVar5 + 3 >> 3 & 0x1ffffffffffffff8)) >>
                             (uVar5 + 3 & 0x3f) & 1) << 4 |
                            (*(ulong *)(param_4 + (uVar5 + 2 >> 3 & 0x1ffffffffffffff8)) >>
                             (uVar5 + 2 & 0x3f) & 1) << 3 |
                            (*(ulong *)(param_4 + (uVar5 + 1 >> 3 & 0x1ffffffffffffff8)) >>
                             (uVar5 + 1 & 0x3f) & 1) << 2 |
                            (*(ulong *)(param_4 + (uVar5 >> 3 & 0x1ffffffffffffff8)) >>
                             (uVar5 & 0x3f) & 1) << 1);
      FUN_1002dfa68(local_7c0,0x11,auStack_6d0,&local_7b0);
      FUN_1002dfacc(local_750,local_790);
      lVar2 = 0;
      do {
        uVar3 = *(ulong *)((long)local_750 + lVar2);
        uVar4 = *(ulong *)((long)local_750 + lVar2 + 8);
        *(ulong *)((long)local_790 + lVar2 + 8) =
             uVar4 ^ (uVar4 ^ *(ulong *)((long)local_790 + lVar2 + 8)) & ~-local_7b8;
        *(ulong *)((long)local_790 + lVar2) =
             uVar3 ^ (uVar3 ^ *(ulong *)((long)local_790 + lVar2)) & ~-local_7b8;
        lVar2 = lVar2 + 0x10;
      } while (lVar2 != 0x20);
      if (bVar1) {
        local_750[9] = local_790[1];
        local_750[8] = local_790[0];
        local_750[0xb] = local_790[3];
        local_750[10] = local_790[2];
        local_750[0xd] = uStack_768;
        local_750[0xc] = local_790[4];
        local_750[0xf] = uStack_758;
        local_750[0xe] = uStack_760;
        local_750[5] = uStack_7a8;
        local_750[4] = local_7b0;
        local_750[7] = uStack_798;
        local_750[6] = uStack_7a0;
      }
      else {
        FUN_1002dee08(local_750 + 4,local_750 + 8,local_750 + 0xc,local_750 + 4,local_750 + 8,
                      local_750 + 0xc,0,&local_7b0,local_790,local_790 + 4);
      }
      bVar1 = false;
    }
    uVar5 = uVar5 - 1;
  } while (uVar5 < 0xdd);
  FUN_1002ded78(param_2,local_750 + 4);
  FUN_1002ded78(param_2 + 0x48,local_750 + 8);
  FUN_1002ded78(param_2 + 0x90,local_750 + 0xc);
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

