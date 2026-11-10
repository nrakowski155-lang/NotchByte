// rea decompile_all
// name: FUN_1002b1484
// address: 0x1002b1484
// body: available
// range: 0x1002b1484-0x1002b18e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002b18e4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002b1484(undefined8 param_1,ulong *param_2,ulong *param_3)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  uint uVar18;
  uint uVar19;
  ulong local_2b0 [5];
  undefined1 auStack_288 [40];
  undefined1 auStack_260 [40];
  undefined1 auStack_238 [40];
  undefined1 auStack_210 [40];
  undefined1 auStack_1e8 [40];
  undefined1 auStack_1c0 [40];
  ulong local_198 [11];
  ulong local_140 [6];
  ulong local_110 [6];
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong uStack_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  undefined8 local_80;
  long local_78;
  
  local_78 = *(long *)PTR____stack_chk_guard_1006fe318;
  uStack_b8 = param_2[1];
  uStack_b0 = param_2[2];
  local_c0 = *param_2 & 0xfffffffffffffff8;
  uStack_a8 = param_2[3] & 0x3fffffffffffffff | 0x4000000000000000;
  uStack_98 = param_3[1];
  local_a0 = *param_3;
  uStack_90 = param_3[2];
  uStack_88 = param_3[3] & 0x7fffffffffffffff;
  FUN_1002aef64(local_110 + 5,&local_a0);
  local_110[2] = 0;
  local_110[1] = 0;
  local_110[4] = 0;
  local_110[3] = 0;
  local_110[0] = 1;
  local_140[1] = 0;
  local_140[0] = 0;
  local_140[3] = 0;
  local_140[2] = 0;
  local_140[4] = 0;
  local_198[6] = uStack_e0;
  local_198[5] = local_110[5];
  local_198[8] = uStack_d0;
  local_198[7] = uStack_d8;
  uVar8 = 0xfe;
  local_198[9] = local_c8;
  local_198[2] = 0;
  local_198[1] = 0;
  local_198[0] = 1;
  local_198[4] = 0;
  local_198[3] = 0;
  uVar19 = 0;
  do {
    lVar9 = 0;
    uVar18 = (uint)uVar8;
    uVar1 = *(byte *)((long)&local_c0 + (uVar8 >> 3)) >> (ulong)(uVar18 & 7) & 1;
    do {
      uVar8 = *(ulong *)((long)local_198 + lVar9 + 0x28);
      uVar11 = (uVar8 ^ *(ulong *)((long)local_110 + lVar9)) & -(ulong)(uVar1 ^ uVar19);
      *(ulong *)((long)local_110 + lVar9) = uVar11 ^ *(ulong *)((long)local_110 + lVar9);
      *(ulong *)((long)local_198 + lVar9 + 0x28) = uVar11 ^ uVar8;
      lVar9 = lVar9 + 8;
    } while (lVar9 != 0x28);
    lVar9 = 0;
    do {
      uVar8 = (*(ulong *)((long)local_198 + lVar9) ^ *(ulong *)((long)local_140 + lVar9)) &
              -(ulong)(uVar1 ^ uVar19);
      *(ulong *)((long)local_140 + lVar9) = uVar8 ^ *(ulong *)((long)local_140 + lVar9);
      *(ulong *)((long)local_198 + lVar9) = uVar8 ^ *(ulong *)((long)local_198 + lVar9);
      lVar9 = lVar9 + 8;
    } while (lVar9 != 0x28);
    FUN_1002ae77c(auStack_288,local_198 + 5,local_198);
    FUN_1002ae77c(local_2b0,local_110,local_140);
    FUN_1002ae900(auStack_210,local_110,local_140);
    FUN_1002ae900(auStack_238,local_198 + 5,local_198);
    FUN_1002b1b0c(local_198,auStack_288,auStack_210);
    FUN_1002b1b0c(local_140,auStack_238,local_2b0);
    FUN_1002b1da0(auStack_1c0,local_2b0);
    FUN_1002b1da0(auStack_1e8,auStack_210);
    FUN_1002ae900(auStack_260,local_198,local_140);
    FUN_1002ae77c(auStack_238,local_198,local_140);
    FUN_1002b1b0c(local_110,auStack_1e8,auStack_1c0);
    FUN_1002ae77c(local_2b0,auStack_1e8,auStack_1c0);
    FUN_1002b1da0(local_140,auStack_238);
    lVar9 = 0;
    do {
      if (0x1a666666666664 < *(ulong *)((long)local_2b0 + lVar9)) {
        FUN_10032c938();
        goto LAB_1002b18e0;
      }
      lVar9 = lVar9 + 8;
    } while (lVar9 != 0x28);
    lVar9 = 0;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = local_2b0[4];
    lVar10 = SUB168(auVar2 * ZEXT816(0x1db42),8);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = local_2b0[3];
    lVar12 = SUB168(auVar3 * ZEXT816(0x1db42),8);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = local_2b0[0];
    uVar11 = local_2b0[0] * 0x1db42 >> 0x33 | SUB168(auVar4 * ZEXT816(0x1db42),8) << 0xd;
    uVar8 = uVar11 + local_2b0[1] * 0x1db42;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = local_2b0[2];
    lVar17 = SUB168(auVar5 * ZEXT816(0x1db42),8);
    auVar6._8_8_ = 0;
    auVar6._0_8_ = local_2b0[1];
    lVar14 = SUB168(auVar6 * ZEXT816(0x1db42),8);
    if (CARRY8(uVar11,local_2b0[1] * 0x1db42)) {
      lVar14 = lVar14 + 1;
    }
    uVar15 = uVar8 >> 0x33 | lVar14 << 0xd;
    uVar11 = uVar15 + local_2b0[2] * 0x1db42;
    if (CARRY8(uVar15,local_2b0[2] * 0x1db42)) {
      lVar17 = lVar17 + 1;
    }
    uVar16 = uVar11 >> 0x33 | lVar17 << 0xd;
    uVar15 = uVar16 + local_2b0[3] * 0x1db42;
    if (CARRY8(uVar16,local_2b0[3] * 0x1db42)) {
      lVar12 = lVar12 + 1;
    }
    uVar13 = uVar15 >> 0x33 | lVar12 << 0xd;
    uVar16 = uVar13 + local_2b0[4] * 0x1db42;
    if (CARRY8(uVar13,local_2b0[4] * 0x1db42)) {
      lVar10 = lVar10 + 1;
    }
    uVar13 = (local_2b0[0] * 0x1db42 & 0x7fffffffffffe) + (uVar16 >> 0x33 | lVar10 << 0xd) * 0x13;
    uVar8 = (uVar8 & 0x7ffffffffffff) + (uVar13 >> 0x33);
    local_198[0] = uVar13 & 0x7ffffffffffff;
    local_198[1] = uVar8 & 0x7ffffffffffff;
    local_198[2] = (uVar11 & 0x7ffffffffffff) + (uVar8 >> 0x33);
    local_198[3] = uVar15 & 0x7ffffffffffff;
    local_198[4] = uVar16 & 0x7ffffffffffff;
    do {
      if (0x8cccccccccccc < *(ulong *)((long)local_198 + lVar9)) goto LAB_1002b18e0;
      lVar9 = lVar9 + 8;
    } while (lVar9 != 0x28);
    FUN_1002b1da0(local_198 + 5,auStack_260);
    FUN_1002ae900(auStack_288,auStack_1c0,local_198);
    FUN_1002b1b0c(local_198,local_110 + 5,local_140);
    FUN_1002b1b0c(local_140,local_2b0,auStack_288);
    uVar8 = (ulong)(uVar18 - 1);
    uVar19 = uVar1;
  } while (uVar18 != 0);
  lVar9 = 0;
  do {
    uVar8 = *(ulong *)((long)local_198 + lVar9 + 0x28);
    uVar11 = (uVar8 ^ *(ulong *)((long)local_110 + lVar9)) & -(ulong)uVar1;
    *(ulong *)((long)local_110 + lVar9) = uVar11 ^ *(ulong *)((long)local_110 + lVar9);
    *(ulong *)((long)local_198 + lVar9 + 0x28) = uVar11 ^ uVar8;
    lVar9 = lVar9 + 8;
  } while (lVar9 != 0x28);
  lVar9 = 0;
  do {
    uVar8 = (*(ulong *)((long)local_198 + lVar9) ^ *(ulong *)((long)local_140 + lVar9)) &
            -(ulong)uVar1;
    *(ulong *)((long)local_140 + lVar9) = uVar8 ^ *(ulong *)((long)local_140 + lVar9);
    *(ulong *)((long)local_198 + lVar9) = uVar8 ^ *(ulong *)((long)local_198 + lVar9);
    lVar9 = lVar9 + 8;
  } while (lVar9 != 0x28);
  uStack_98 = local_140[1];
  local_a0 = local_140[0];
  uStack_88 = local_140[3];
  uStack_90 = local_140[2];
  local_80 = local_140[4];
  FUN_1002b18e8(local_140,&local_a0);
  FUN_1002b1b0c(local_110,local_110,local_140);
  FUN_1002adff8(param_1,local_110);
  iVar7 = 0x636ae0;
  FUN_1002fc604(&DAT_100636ae0,param_1,0x20);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_78) {
    return iVar7 != 0;
  }
LAB_1002b18e4:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
LAB_1002b18e0:
  FUN_10032c910();
  goto LAB_1002b18e4;
}

