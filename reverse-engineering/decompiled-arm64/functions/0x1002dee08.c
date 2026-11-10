// rea decompile_all
// name: FUN_1002dee08
// address: 0x1002dee08
// body: available
// range: 0x1002dee08-0x1002df4ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002df0e0 to 0x1002df510 FUN_1002df510 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002df4a8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002dee08(long *param_1,undefined8 *param_2,ulong *param_3,ulong *param_4,ulong *param_5,
                  ulong *param_6,int param_7,long param_8,long param_9,ulong param_10)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  bool bVar7;
  ulong *puVar8;
  undefined1 *puVar9;
  ulong *puVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong local_250;
  long lStack_248;
  ulong local_240;
  long lStack_238;
  ulong local_230;
  long lStack_228;
  ulong local_220;
  long lStack_218;
  ulong local_210;
  long lStack_208;
  ulong local_200;
  long lStack_1f8;
  ulong local_1f0;
  long lStack_1e8;
  ulong local_1e0;
  long lStack_1d8;
  ulong local_1d0;
  long lStack_1c8;
  ulong local_1c0;
  long lStack_1b8;
  ulong local_1b0;
  long lStack_1a8;
  ulong local_1a0;
  long lStack_198;
  ulong local_190;
  long lStack_188;
  ulong local_180;
  long lStack_178;
  ulong local_170 [13];
  ulong uStack_108;
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  ulong uStack_e8;
  ulong local_e0;
  ulong uStack_d8;
  undefined1 auStack_d0 [32];
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong uStack_80;
  ulong uStack_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (param_7 == 0) {
    FUN_1002deab8(&local_1e0,param_10);
    FUN_1002deb54(&local_b0,&local_1e0);
    FUN_1002dec80(&local_1e0,&local_b0,param_10);
    FUN_1002deb54(&local_f0,&local_1e0);
    FUN_1002dec80(&local_250,&local_f0,param_5);
    FUN_1002deb54(&local_f0,&local_250);
    FUN_1002dec80(&local_250,&local_b0,param_4);
    FUN_1002deb54(&local_b0,&local_250);
  }
  else {
    local_f0 = *param_5;
    uStack_e8 = param_5[1];
    local_e0 = param_5[2];
    uStack_d8 = param_5[3];
    local_b0 = *param_4;
    uStack_a8 = param_4[1];
    local_a0 = param_4[2];
    uStack_98 = param_4[3];
  }
  uVar6 = uStack_98;
  uVar5 = local_a0;
  uVar4 = uStack_a8;
  uVar12 = local_b0;
  uVar3 = uStack_d8;
  uVar2 = local_e0;
  uVar1 = uStack_e8;
  uVar13 = local_f0;
  FUN_1002deab8(&local_1e0,param_6);
  FUN_1002deb54(&local_90,&local_1e0);
  FUN_1002dec80(&local_1e0,&local_90,param_6);
  FUN_1002deb54(auStack_d0,&local_1e0);
  FUN_1002dec80(&local_1e0,auStack_d0,param_9);
  bVar7 = local_1e0 < uVar13;
  uVar13 = local_1e0 - uVar13;
  local_1e0 = uVar13 + 0x100;
  lStack_1d8 = (lStack_1d8 - (ulong)bVar7) + 1 + (ulong)(0xfffffffffffffeff < uVar13);
  uVar13 = local_1d0 - uVar1;
  lStack_1c8 = lStack_1c8 - (ulong)(local_1d0 < uVar1);
  local_1d0 = uVar13 + 0xfffeffffffffff00;
  if (0x10000000000ff < uVar13) {
    lStack_1c8 = lStack_1c8 + 1;
  }
  uVar13 = local_1c0 - uVar2;
  lStack_1b8 = lStack_1b8 - (ulong)(local_1c0 < uVar2);
  local_1c0 = uVar13 - 0x100;
  if (0xff < uVar13) {
    lStack_1b8 = lStack_1b8 + 1;
  }
  uVar13 = local_1b0 - uVar3;
  lStack_1a8 = lStack_1a8 - (ulong)(local_1b0 < uVar3);
  local_1b0 = uVar13 - 0x100;
  if (0xff < uVar13) {
    lStack_1a8 = lStack_1a8 + 1;
  }
  FUN_1002deb54(auStack_d0,&local_1e0);
  FUN_1002dec80(&local_1e0,&local_90,param_8);
  bVar7 = local_1e0 < uVar12;
  uVar12 = local_1e0 - uVar12;
  local_1e0 = uVar12 + 0x100;
  lStack_1d8 = (lStack_1d8 - (ulong)bVar7) + 1 + (ulong)(0xfffffffffffffeff < uVar12);
  uVar13 = local_1d0 - uVar4;
  lStack_1c8 = lStack_1c8 - (ulong)(local_1d0 < uVar4);
  local_1d0 = uVar13 + 0xfffeffffffffff00;
  if (0x10000000000ff < uVar13) {
    lStack_1c8 = lStack_1c8 + 1;
  }
  uVar13 = local_1c0 - uVar5;
  lStack_1b8 = lStack_1b8 - (ulong)(local_1c0 < uVar5);
  local_1c0 = uVar13 - 0x100;
  if (0xff < uVar13) {
    lStack_1b8 = lStack_1b8 + 1;
  }
  uVar13 = local_1b0 - uVar6;
  lStack_1a8 = lStack_1a8 - (ulong)(local_1b0 < uVar6);
  local_1b0 = uVar13 - 0x100;
  if (0xff < uVar13) {
    lStack_1a8 = lStack_1a8 + 1;
  }
  FUN_1002deb54(&local_90,&local_1e0);
  puVar8 = &local_90;
  FUN_1002df4ac();
  puVar9 = auStack_d0;
  FUN_1002df4ac();
  puVar10 = param_6;
  FUN_1002df4ac();
  uVar13 = param_10;
  FUN_1002df4ac();
  if (((ulong)puVar9 & (ulong)puVar8 & ((ulong)puVar10 ^ 0xffffffffffffffff) & (uVar13 ^ 1)) == 0) {
    if (param_7 == 0) {
      FUN_1002dec80(&local_1e0,param_6,param_10);
      FUN_1002deb54(local_170 + 0xc,&local_1e0);
    }
    else {
      local_170[0xc] = *param_6;
      uStack_108 = param_6[1];
      local_100 = param_6[2];
      uStack_f8 = param_6[3];
    }
    FUN_1002dec80(&local_1e0,&local_90,local_170 + 0xc);
    FUN_1002deb54(local_170,&local_1e0);
    uStack_108 = uStack_88;
    local_170[0xc] = local_90;
    uStack_f8 = uStack_78;
    local_100 = uStack_80;
    FUN_1002deab8(&local_1e0,&local_90);
    FUN_1002deb54(&local_90,&local_1e0);
    FUN_1002dec80(&local_1e0,&local_90,local_170 + 0xc);
    FUN_1002deb54(local_170 + 0xc,&local_1e0);
    FUN_1002dec80(&local_1e0,&local_b0,&local_90);
    FUN_1002deb54(&local_b0,&local_1e0);
    FUN_1002dec80(&local_1e0,&local_f0,local_170 + 0xc);
    FUN_1002deab8(&local_250,auStack_d0);
    uVar4 = uStack_98;
    uVar3 = local_a0;
    uVar2 = uStack_a8;
    uVar1 = local_b0;
    uVar12 = local_170[0xc] + local_b0 * 2;
    bVar7 = local_250 < uVar12;
    uVar12 = local_250 - uVar12;
    local_250 = uVar12 + 0x200;
    lStack_248 = (lStack_248 - ((ulong)CARRY8(local_170[0xc],local_b0 * 2) + (ulong)bVar7)) + 2 +
                 (ulong)(0xfffffffffffffdff < uVar12);
    uVar12 = uStack_108 + uStack_a8 * 2;
    bVar7 = local_240 < uVar12;
    uVar12 = local_240 - uVar12;
    local_240 = uVar12 + 0xfffdfffffffffe00;
    lStack_238 = (lStack_238 - ((ulong)CARRY8(uStack_108,uStack_a8 * 2) + (ulong)bVar7)) + 1 +
                 (ulong)(0x20000000001ff < uVar12);
    uVar12 = local_100 + local_a0 * 2;
    bVar7 = local_230 < uVar12;
    uVar12 = local_230 - uVar12;
    local_230 = uVar12 - 0x200;
    lStack_228 = (lStack_228 - ((ulong)CARRY8(local_100,local_a0 * 2) + (ulong)bVar7)) + 1 +
                 (ulong)(0x1ff < uVar12);
    uVar12 = uStack_f8 + uStack_98 * 2;
    bVar7 = local_220 < uVar12;
    uVar12 = local_220 - uVar12;
    local_220 = uVar12 - 0x200;
    lStack_218 = (lStack_218 - ((ulong)CARRY8(uStack_f8,uStack_98 * 2) + (ulong)bVar7)) + 1 +
                 (ulong)(0x1ff < uVar12);
    FUN_1002deb54(local_170 + 8,&local_250);
    local_b0 = (uVar1 - local_170[8]) + 0x400000000000004;
    uStack_a8 = (uVar2 - local_170[9]) + 0x3fffbfffffffffc;
    local_a0 = (uVar3 - local_170[10]) + 0x3fffffffffffffc;
    uStack_98 = (uVar4 - local_170[0xb]) + 0x3fffffffffffffc;
    FUN_1002dec80(&local_250,auStack_d0,&local_b0);
    bVar7 = local_250 < local_1e0;
    local_250 = local_250 - local_1e0;
    lStack_248 = (lStack_248 - (lStack_1d8 + (ulong)bVar7)) + 0x100000000000000;
    bVar7 = local_240 < local_1d0;
    local_240 = local_240 - local_1d0;
    lStack_238 = (lStack_238 - (lStack_1c8 + (ulong)bVar7)) + 0xffffffffffffff;
    bVar7 = local_230 < local_1c0;
    local_230 = local_230 - local_1c0;
    lStack_228 = (lStack_228 - (lStack_1b8 + (ulong)bVar7)) + 0xffffffffffffff;
    bVar7 = local_220 < local_1b0;
    local_220 = local_220 - local_1b0;
    lStack_218 = (lStack_218 - (lStack_1a8 + (ulong)bVar7)) + 0x100000000000000;
    bVar7 = local_210 < local_1a0;
    local_210 = local_210 - local_1a0;
    lStack_208 = (lStack_208 - (lStack_198 + (ulong)bVar7)) + 0xfffeffffffffff;
    bVar7 = local_200 < local_190;
    local_200 = local_200 - local_190;
    lStack_1f8 = (lStack_1f8 - (lStack_188 + (ulong)bVar7)) + 0xffffffffffffff;
    bVar7 = local_1f0 < local_180;
    local_1f0 = local_1f0 - local_180;
    lStack_1e8 = (lStack_1e8 - (lStack_178 + (ulong)bVar7)) + 0xffffffffffffff;
    FUN_1002deb54(local_170 + 4,&local_250);
    lVar11 = 0;
    uVar12 = -(long)puVar10;
    do {
      uVar1 = *(ulong *)(param_8 + lVar11);
      uVar2 = ((ulong *)(param_8 + lVar11))[1];
      *(ulong *)((long)local_170 + lVar11 + 0x48) =
           uVar2 ^ (uVar2 ^ *(ulong *)((long)local_170 + lVar11 + 0x48)) & ~uVar12;
      *(ulong *)((long)local_170 + lVar11 + 0x40) =
           uVar1 ^ (uVar1 ^ *(ulong *)((long)local_170 + lVar11 + 0x40)) & ~uVar12;
      lVar11 = lVar11 + 0x10;
    } while (lVar11 != 0x20);
    lVar11 = 0;
    uVar13 = -uVar13;
    do {
      uVar1 = *(ulong *)((long)param_4 + lVar11);
      uVar2 = ((ulong *)((long)param_4 + lVar11))[1];
      *(ulong *)((long)local_170 + lVar11 + 0x48) =
           uVar2 ^ (uVar2 ^ *(ulong *)((long)local_170 + lVar11 + 0x48)) & ~uVar13;
      *(ulong *)((long)local_170 + lVar11 + 0x40) =
           uVar1 ^ (uVar1 ^ *(ulong *)((long)local_170 + lVar11 + 0x40)) & ~uVar13;
      lVar11 = lVar11 + 0x10;
    } while (lVar11 != 0x20);
    lVar11 = 0;
    do {
      uVar1 = *(ulong *)(param_9 + lVar11);
      uVar2 = ((ulong *)(param_9 + lVar11))[1];
      *(ulong *)((long)local_170 + lVar11 + 0x28) =
           uVar2 ^ (uVar2 ^ *(ulong *)((long)local_170 + lVar11 + 0x28)) & ~uVar12;
      *(ulong *)((long)local_170 + lVar11 + 0x20) =
           uVar1 ^ (uVar1 ^ *(ulong *)((long)local_170 + lVar11 + 0x20)) & ~uVar12;
      lVar11 = lVar11 + 0x10;
    } while (lVar11 != 0x20);
    lVar11 = 0;
    do {
      uVar1 = *(ulong *)((long)param_5 + lVar11);
      uVar2 = ((ulong *)((long)param_5 + lVar11))[1];
      *(ulong *)((long)local_170 + lVar11 + 0x28) =
           uVar2 ^ (uVar2 ^ *(ulong *)((long)local_170 + lVar11 + 0x28)) & ~uVar13;
      *(ulong *)((long)local_170 + lVar11 + 0x20) =
           uVar1 ^ (uVar1 ^ *(ulong *)((long)local_170 + lVar11 + 0x20)) & ~uVar13;
      lVar11 = lVar11 + 0x10;
    } while (lVar11 != 0x20);
    lVar11 = 0;
    do {
      uVar1 = *(ulong *)(param_10 + lVar11);
      uVar2 = ((ulong *)(param_10 + lVar11))[1];
      *(ulong *)((long)local_170 + lVar11 + 8) =
           uVar2 ^ (uVar2 ^ *(ulong *)((long)local_170 + lVar11 + 8)) & ~uVar12;
      *(ulong *)((long)local_170 + lVar11) =
           uVar1 ^ (uVar1 ^ *(ulong *)((long)local_170 + lVar11)) & ~uVar12;
      lVar11 = lVar11 + 0x10;
    } while (lVar11 != 0x20);
    lVar11 = 0;
    do {
      uVar12 = *(ulong *)((long)param_6 + lVar11);
      uVar1 = ((ulong *)((long)param_6 + lVar11))[1];
      *(ulong *)((long)local_170 + lVar11 + 8) =
           uVar1 ^ (uVar1 ^ *(ulong *)((long)local_170 + lVar11 + 8)) & ~uVar13;
      *(ulong *)((long)local_170 + lVar11) =
           uVar12 ^ (uVar12 ^ *(ulong *)((long)local_170 + lVar11)) & ~uVar13;
      lVar11 = lVar11 + 0x10;
    } while (lVar11 != 0x20);
    param_1[1] = local_170[9];
    *param_1 = local_170[8];
    param_1[3] = local_170[0xb];
    param_1[2] = local_170[10];
    param_2[1] = local_170[5];
    *param_2 = local_170[4];
    param_2[3] = local_170[7];
    param_2[2] = local_170[6];
    param_3[1] = local_170[1];
    *param_3 = local_170[0];
    param_3[3] = local_170[3];
    param_3[2] = local_170[2];
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
      return;
    }
  }
  else if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    FUN_1002df510(param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

