// rea decompile_all
// name: FUN_1002b2138
// address: 0x1002b2138
// body: available
// range: 0x1002b2138-0x1002b23f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002b23f0 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002b2138(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,ulong param_4,
             undefined8 param_5,undefined8 param_6)

{
  undefined *puVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  undefined8 uVar13;
  byte bVar21;
  undefined8 uVar14;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  undefined1 auStack_3f8 [120];
  undefined1 auStack_380 [160];
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  ulong local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined1 auStack_178 [160];
  ulong local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_58;
  
  uVar3 = 0;
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  if ((0x1f < param_4) && (*(int *)((long)param_1 + 0xc4) == 0)) {
    FUN_1002ec448(&local_98,0x40);
    FUN_1002af9f4(&local_98);
    lVar4 = 0;
    auVar5 = ZEXT816(0);
    do {
      uVar13 = *(undefined8 *)((long)&uStack_90 + lVar4);
      uVar3 = *(undefined8 *)((long)&local_98 + lVar4);
      bVar22 = (byte)uVar3 >> 5;
      bVar6 = (byte)((ulong)uVar3 >> 8);
      bVar23 = bVar6 >> 5;
      bVar7 = (byte)((ulong)uVar3 >> 0x10);
      bVar24 = bVar7 >> 5;
      bVar8 = (byte)((ulong)uVar3 >> 0x18);
      bVar25 = bVar8 >> 5;
      bVar9 = (byte)((ulong)uVar3 >> 0x20);
      bVar26 = bVar9 >> 5;
      bVar10 = (byte)((ulong)uVar3 >> 0x28);
      bVar27 = bVar10 >> 5;
      bVar11 = (byte)((ulong)uVar3 >> 0x30);
      bVar28 = bVar11 >> 5;
      bVar12 = (byte)((ulong)uVar3 >> 0x38);
      bVar29 = bVar12 >> 5;
      bVar30 = (byte)uVar13 >> 5;
      bVar15 = (byte)((ulong)uVar13 >> 8);
      bVar31 = bVar15 >> 5;
      bVar16 = (byte)((ulong)uVar13 >> 0x10);
      bVar32 = bVar16 >> 5;
      bVar17 = (byte)((ulong)uVar13 >> 0x18);
      bVar33 = bVar17 >> 5;
      bVar18 = (byte)((ulong)uVar13 >> 0x20);
      bVar34 = bVar18 >> 5;
      bVar19 = (byte)((ulong)uVar13 >> 0x28);
      bVar35 = bVar19 >> 5;
      bVar20 = (byte)((ulong)uVar13 >> 0x30);
      bVar36 = bVar20 >> 5;
      bVar21 = (byte)((ulong)uVar13 >> 0x38);
      bVar37 = bVar21 >> 5;
      auVar2[1] = bVar23;
      auVar2[0] = bVar22;
      auVar2[2] = bVar24;
      auVar2[3] = bVar25;
      auVar2[4] = bVar26;
      auVar2[5] = bVar27;
      auVar2[6] = bVar28;
      auVar2[7] = bVar29;
      auVar2[8] = bVar30;
      auVar2[9] = bVar31;
      auVar2[10] = bVar32;
      auVar2[0xb] = bVar33;
      auVar2[0xc] = bVar34;
      auVar2[0xd] = bVar35;
      auVar2[0xe] = bVar36;
      auVar2[0xf] = bVar37;
      auVar5 = NEON_ext(auVar5,auVar2,0xf,1);
      *(byte *)((long)&uStack_90 + lVar4) = (byte)uVar13 << 3 | auVar5[8];
      *(byte *)((long)&uStack_90 + lVar4 + 1) = bVar15 << 3 | auVar5[9];
      *(byte *)((long)&uStack_90 + lVar4 + 2) = bVar16 << 3 | auVar5[10];
      *(byte *)((long)&uStack_90 + lVar4 + 3) = bVar17 << 3 | auVar5[0xb];
      *(byte *)((long)&uStack_90 + lVar4 + 4) = bVar18 << 3 | auVar5[0xc];
      *(byte *)((long)&uStack_90 + lVar4 + 5) = bVar19 << 3 | auVar5[0xd];
      *(byte *)((long)&uStack_90 + lVar4 + 6) = bVar20 << 3 | auVar5[0xe];
      *(byte *)((long)&uStack_90 + lVar4 + 7) = bVar21 << 3 | auVar5[0xf];
      *(byte *)((long)&local_98 + lVar4) = (byte)uVar3 << 3 | auVar5[0];
      *(byte *)((long)&local_98 + lVar4 + 1) = bVar6 << 3 | auVar5[1];
      *(byte *)((long)&local_98 + lVar4 + 2) = bVar7 << 3 | auVar5[2];
      *(byte *)((long)&local_98 + lVar4 + 3) = bVar8 << 3 | auVar5[3];
      *(byte *)((long)&local_98 + lVar4 + 4) = bVar9 << 3 | auVar5[4];
      *(byte *)((long)&local_98 + lVar4 + 5) = bVar10 << 3 | auVar5[5];
      *(byte *)((long)&local_98 + lVar4 + 6) = bVar11 << 3 | auVar5[6];
      *(byte *)((long)&local_98 + lVar4 + 7) = bVar12 << 3 | auVar5[7];
      lVar4 = lVar4 + 0x10;
      auVar5[9] = bVar31;
      auVar5[8] = bVar30;
      auVar5[10] = bVar32;
      auVar5[0xb] = bVar33;
      auVar5[0xc] = bVar34;
      auVar5[0xd] = bVar35;
      auVar5[0xe] = bVar36;
      auVar5[0xf] = bVar37;
      auVar5[1] = bVar23;
      auVar5[0] = bVar22;
      auVar5[2] = bVar24;
      auVar5[3] = bVar25;
      auVar5[4] = bVar26;
      auVar5[5] = bVar27;
      auVar5[6] = bVar28;
      auVar5[7] = bVar29;
    } while (lVar4 != 0x20);
    param_1[1] = uStack_90;
    *param_1 = local_98;
    param_1[3] = uStack_80;
    param_1[2] = local_88;
    FUN_1002af224(auStack_178,param_1);
    FUN_1002f1da0(param_5,param_6,&local_d8);
    param_1[0xd] = uStack_d0;
    param_1[0xc] = local_d8;
    param_1[0xf] = uStack_c0;
    param_1[0xe] = local_c8;
    param_1[0x11] = uStack_b0;
    param_1[0x10] = local_b8;
    param_1[0x13] = uStack_a0;
    param_1[0x12] = local_a8;
    FUN_1002af9f4(&local_d8);
    uStack_198 = uStack_d0;
    local_1a0 = local_d8;
    uStack_188 = uStack_c0;
    uStack_190 = local_c8;
    if (*(char *)(param_1 + 0x19) == '\0') {
      uStack_238 = 0x14def9dea2f79cd6;
      local_240 = 0x5812631a5cf5d3ed;
      uStack_228 = 0x1000000000000000;
      uStack_230 = 0;
      uStack_2d8 = 0;
      local_2e0 = 0;
      uStack_2c8 = 0;
      uStack_2d0 = 0;
      FUN_1002c8528(&local_2e0,-(local_d8 & 1),&local_240,&local_2e0,4);
      FUN_1002c7750(&local_1a0,&local_1a0,&local_2e0,4);
      FUN_1002c7750(&local_240,&local_240,&local_240,4);
      uStack_2d8 = 0;
      local_2e0 = 0;
      uStack_2c8 = 0;
      uStack_2d0 = 0;
      FUN_1002c8528(&local_2e0,(long)(((ulong)~(uint)local_1a0 & 2) - 1) >> 0x3f,&local_240,
                    &local_2e0,4);
      FUN_1002c7750(&local_1a0,&local_1a0,&local_2e0,4);
      FUN_1002c7750(&local_240,&local_240,&local_240,4);
      uStack_2d8 = 0;
      local_2e0 = 0;
      uStack_2c8 = 0;
      uStack_2d0 = 0;
      FUN_1002c8528(&local_2e0,(long)(((ulong)~(uint)local_1a0 & 4) - 1) >> 0x3f,&local_240,
                    &local_2e0,4);
      FUN_1002c7750(&local_1a0,&local_1a0,&local_2e0,4);
      if ((local_1a0 & 7) != 0) {
        FUN_10032ca28();
        goto LAB_1002b23f0;
      }
    }
    param_1[9] = uStack_198;
    param_1[8] = local_1a0;
    param_1[0xb] = uStack_188;
    param_1[10] = uStack_190;
    puVar1 = &DAT_100636f00;
    if (*(int *)(param_1 + 0x18) != 0) {
      puVar1 = &DAT_1006372c0;
    }
    FUN_1002aed80(&local_240,param_1 + 8,puVar1);
    FUN_1002aeab4(&local_2e0,&local_240);
    FUN_1002aeba8(auStack_380,auStack_178,&local_2e0);
    FUN_1002aeb10(auStack_3f8,auStack_380);
    FUN_1002adf40(param_1 + 4,auStack_3f8);
    uVar3 = param_1[4];
    uVar14 = param_1[7];
    uVar13 = param_1[6];
    param_2[1] = param_1[5];
    *param_2 = uVar3;
    param_2[3] = uVar14;
    param_2[2] = uVar13;
    *param_3 = 0x20;
    uVar3 = 1;
    *(undefined4 *)((long)param_1 + 0xc4) = 1;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return uVar3;
  }
LAB_1002b23f0:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

