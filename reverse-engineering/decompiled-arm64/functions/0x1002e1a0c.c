// rea decompile_all
// name: FUN_1002e1a0c
// address: 0x1002e1a0c
// body: available
// range: 0x1002e1a0c-0x1002e1d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e1d2c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002e1a0c(long param_1,ulong *param_2,ulong *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong *puVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  ulong local_e8;
  ulong uStack_e0;
  ulong local_d8;
  ulong uStack_d0;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  ulong uStack_78;
  ulong local_70;
  ulong uStack_68;
  ulong local_60;
  ulong uStack_58;
  ulong uStack_50;
  ulong uStack_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar27 = param_1;
  FUN_1002e403c();
  if ((int)lVar27 == 0) {
    uStack_58 = param_2[0x13];
    local_60 = param_2[0x12];
    uStack_48 = param_2[0x15];
    uStack_50 = param_2[0x14];
    FUN_1002e1d30(&local_60,&local_60,&local_60);
    uStack_78 = param_3[1];
    local_80 = *param_3;
    uStack_68 = param_3[3];
    local_70 = param_3[2];
    FUN_1002e1d30(&local_80,&local_80,&local_60);
    uVar17 = *param_2;
    uVar22 = uVar17 - (uVar17 << 0x20);
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar17;
    uVar24 = SUB168(auVar1 * ZEXT816(0xffffffff00000001),8);
    uVar25 = (uVar17 << 0x20) - uVar17;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar17;
    lVar27 = SUB168(auVar2 * ZEXT816(0xffffffff),8);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar17;
    uVar16 = SUB168(auVar3 * ZEXT816(0xffffffffffffffff),8);
    uVar20 = uVar16 + uVar25 + (ulong)CARRY8(-uVar17,uVar17);
    if (CARRY8(uVar16,uVar25) || CARRY8(uVar16 + uVar25,(ulong)CARRY8(-uVar17,uVar17))) {
      lVar27 = lVar27 + 1;
    }
    uVar16 = uVar20 + param_2[1];
    uVar21 = (uVar16 << 0x20) - uVar16;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar16;
    uVar17 = SUB168(auVar4 * ZEXT816(0xffffffffffffffff),8);
    uVar19 = uVar16 - (uVar16 << 0x20);
    uVar25 = uVar17 + uVar21;
    uVar26 = lVar27 + (ulong)CARRY8(uVar20,param_2[1]) + (ulong)CARRY8(-uVar16,uVar16);
    uVar23 = uVar22 + CARRY8(uVar26,uVar25);
    uVar28 = (ulong)CARRY8(uVar22,(ulong)CARRY8(uVar26,uVar25));
    uVar20 = uVar19 + uVar24;
    uVar22 = (ulong)CARRY8(uVar19,uVar24);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar16;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = uVar16;
    uVar16 = SUB168(auVar6 * ZEXT816(0xffffffff),8);
    bVar13 = CARRY8(uVar23,uVar16) || CARRY8(uVar23 + uVar16,(ulong)CARRY8(uVar17,uVar21));
    uVar16 = uVar23 + uVar16 + (ulong)CARRY8(uVar17,uVar21);
    uVar24 = uVar20 + uVar28 + (ulong)bVar13;
    if (CARRY8(uVar20,uVar28) || CARRY8(uVar20 + uVar28,(ulong)bVar13)) {
      uVar22 = uVar22 + 1;
    }
    bVar13 = CARRY8(uVar26 + uVar25,param_2[2]);
    uVar20 = uVar26 + uVar25 + param_2[2];
    uVar23 = (uVar20 << 0x20) - uVar20;
    uVar19 = uVar24 + CARRY8(uVar16,(ulong)bVar13);
    auVar7._8_8_ = 0;
    auVar7._0_8_ = uVar20;
    uVar25 = SUB168(auVar7 * ZEXT816(0xffffffffffffffff),8);
    uVar17 = uVar22 + SUB168(auVar5 * ZEXT816(0xffffffff00000001),8) +
             (ulong)CARRY8(uVar24,(ulong)CARRY8(uVar16,(ulong)bVar13));
    uVar24 = uVar20 - (uVar20 << 0x20);
    bVar14 = CARRY8(uVar16 + bVar13,uVar25 + uVar23) ||
             CARRY8(uVar16 + bVar13 + uVar25 + uVar23,(ulong)CARRY8(-uVar20,uVar20));
    uVar21 = uVar19 + bVar14;
    uVar19 = (ulong)CARRY8(uVar19,(ulong)bVar14);
    uVar22 = uVar24 + uVar17;
    uVar24 = (ulong)CARRY8(uVar24,uVar17);
    auVar8._8_8_ = 0;
    auVar8._0_8_ = uVar20;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = uVar20;
    uVar17 = SUB168(auVar9 * ZEXT816(0xffffffff),8);
    uVar16 = uVar16 + bVar13 + (ulong)CARRY8(-uVar20,uVar20) + uVar25 + uVar23;
    bVar13 = CARRY8(uVar21,uVar17) || CARRY8(uVar21 + uVar17,(ulong)CARRY8(uVar25,uVar23));
    uVar25 = uVar21 + uVar17 + (ulong)CARRY8(uVar25,uVar23);
    uVar20 = uVar22 + uVar19 + (ulong)bVar13;
    if (CARRY8(uVar22,uVar19) || CARRY8(uVar22 + uVar19,(ulong)bVar13)) {
      uVar24 = uVar24 + 1;
    }
    bVar13 = CARRY8(uVar16,param_2[3]);
    uVar16 = uVar16 + param_2[3];
    uVar26 = (uVar16 << 0x20) - uVar16;
    uVar21 = uVar20 + CARRY8(uVar25,(ulong)bVar13);
    auVar10._8_8_ = 0;
    auVar10._0_8_ = uVar16;
    uVar17 = SUB168(auVar10 * ZEXT816(0xffffffff00000001),8);
    auVar11._8_8_ = 0;
    auVar11._0_8_ = uVar16;
    uVar22 = SUB168(auVar11 * ZEXT816(0xffffffff),8);
    auVar12._8_8_ = 0;
    auVar12._0_8_ = uVar16;
    uVar19 = SUB168(auVar12 * ZEXT816(0xffffffffffffffff),8);
    uVar23 = uVar24 + SUB168(auVar8 * ZEXT816(0xffffffff00000001),8) +
             (ulong)CARRY8(uVar20,(ulong)CARRY8(uVar25,(ulong)bVar13));
    uVar24 = uVar16 - (uVar16 << 0x20);
    uVar20 = uVar19 + uVar26;
    if (CARRY8(uVar19,uVar26)) {
      uVar22 = uVar22 + 1;
    }
    uVar19 = uVar25 + bVar13 + (ulong)CARRY8(-uVar16,uVar16) + uVar20;
    bVar13 = CARRY8(uVar25 + bVar13,uVar20) ||
             CARRY8(uVar25 + bVar13 + uVar20,(ulong)CARRY8(-uVar16,uVar16));
    bVar14 = CARRY8(uVar21,uVar22) || CARRY8(uVar21 + uVar22,(ulong)bVar13);
    uVar16 = uVar21 + uVar22 + (ulong)bVar13;
    uVar20 = uVar24 + uVar23 + (ulong)bVar14;
    if (CARRY8(uVar24,uVar23) || CARRY8(uVar24 + uVar23,(ulong)bVar14)) {
      uVar17 = uVar17 + 1;
    }
    uVar22 = (ulong)(byte)-((0xfffffffffffffffe < uVar19) + -1);
    uVar25 = uVar16 - uVar22;
    uVar22 = (ulong)(byte)-((-1 - (uVar16 < uVar22)) + (0xfffffffe < uVar25));
    uVar24 = (ulong)(uVar20 < uVar22);
    uVar21 = uVar17 - uVar24;
    bVar13 = (char)((-1 - (uVar17 < uVar24)) + (0xffffffff00000000 < uVar21)) != '\0';
    uVar24 = 0;
    if (!bVar13) {
      uVar24 = 0xffffffffffffffff;
    }
    uVar23 = -(ulong)bVar13;
    local_a0 = uVar24 & uVar19 + 1 | uVar23 & uVar19;
    uStack_98 = uVar24 & uVar25 - 0xffffffff | uVar23 & uVar16;
    local_90 = uVar24 & uVar20 - uVar22 | uVar23 & uVar20;
    uStack_88 = uVar24 & uVar21 + 0xffffffff | uVar17 & uVar23;
    if (((local_80 != local_a0 || uStack_78 != uStack_98) || local_70 != local_90) ||
        uStack_68 != uStack_88) {
      if (*(int *)(param_1 + 0x148) != *(int *)(param_1 + 0x108)) {
        FUN_10032e5c0();
        goto LAB_1002e1d2c;
      }
      puVar18 = &local_e8;
      FUN_1002c7750(puVar18,param_3,*(undefined8 *)(param_1 + 0x100));
      if (puVar18 == (ulong *)0x0) {
        puVar18 = &local_e8;
        FUN_1002c8b7c(puVar18,*(undefined8 *)(param_1 + 0x140),(long)*(int *)(param_1 + 0x148));
        if ((int)puVar18 != 0) {
          uStack_78 = uStack_e0;
          local_80 = local_e8;
          uStack_68 = uStack_d0;
          local_70 = local_d8;
          FUN_1002e1d30(&local_80,&local_80,&local_60);
          if (((local_80 == local_a0 && uStack_78 == uStack_98) && local_70 == local_90) &&
              uStack_68 == uStack_88) goto LAB_1002e1d20;
        }
      }
      goto LAB_1002e1a44;
    }
LAB_1002e1d20:
    uVar15 = 1;
  }
  else {
LAB_1002e1a44:
    uVar15 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_38) {
    return uVar15;
  }
LAB_1002e1d2c:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

