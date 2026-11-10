// rea decompile_all
// name: FUN_1002e2e94
// address: 0x1002e2e94
// body: available
// range: 0x1002e2e94-0x1002e3827 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e3824 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e2e94(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4,ulong *param_5,
                  ulong *param_6)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  undefined1 auStack_130 [32];
  ulong local_110;
  ulong uStack_108;
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  ulong uStack_e8;
  ulong local_e0;
  ulong uStack_d8;
  ulong local_d0;
  ulong uStack_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  ulong uStack_78;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002e20d4(&local_90,param_6);
  FUN_1002e20d4(&local_b0,param_5);
  FUN_1002e1d30(&local_d0,param_4,&local_b0);
  uVar6 = *param_4;
  uVar7 = param_4[1];
  uVar5 = uVar6 - local_90;
  uVar13 = uStack_88 + (uVar6 < local_90);
  uVar11 = uVar7 - uVar13;
  uVar13 = (ulong)(byte)(CARRY8(uStack_88,(ulong)(uVar6 < local_90)) + (uVar7 < uVar13));
  uVar8 = local_80 + uVar13;
  uVar10 = param_4[2];
  uVar9 = param_4[3];
  uVar4 = uVar10 - uVar8;
  uVar13 = (ulong)(byte)(CARRY8(local_80,uVar13) + (uVar10 < uVar8));
  uVar8 = uStack_78 + uVar13;
  uVar13 = -(ulong)((char)(CARRY8(uStack_78,uVar13) + (uVar9 < uVar8)) != '\0');
  local_f0 = uVar5 + uVar13;
  uVar15 = uVar13 & 0xffffffff;
  bVar1 = CARRY8(uVar11,uVar15) || CARRY8(uVar11 + uVar15,(ulong)CARRY8(uVar5,uVar13));
  uStack_e8 = uVar11 + uVar15 + (ulong)CARRY8(uVar5,uVar13);
  local_e0 = uVar4 + bVar1;
  uStack_d8 = (uVar13 & 0xffffffff00000001) + (uVar9 - uVar8) + (ulong)CARRY8(uVar4,(ulong)bVar1);
  uVar13 = local_90 + uVar6;
  uVar5 = uVar7 + CARRY8(local_90,uVar6);
  uVar7 = (ulong)CARRY8(uVar7,(ulong)CARRY8(local_90,uVar6));
  uVar8 = local_80 + uVar10;
  uVar10 = (ulong)CARRY8(local_80,uVar10);
  bVar2 = CARRY8(uStack_78,uVar9);
  uVar9 = uStack_78 + uVar9;
  uVar6 = uVar5 + uStack_88;
  bVar1 = CARRY8(uVar8,uVar7) || CARRY8(uVar8 + uVar7,(ulong)CARRY8(uVar5,uStack_88));
  uVar8 = uVar8 + uVar7 + (ulong)CARRY8(uVar5,uStack_88);
  uVar7 = uVar9 + uVar10 + (ulong)bVar1;
  if (CARRY8(uVar9,uVar10) || CARRY8(uVar9 + uVar10,(ulong)bVar1)) {
    bVar2 = bVar2 + 1;
  }
  uVar9 = (ulong)(byte)-((0xfffffffffffffffe < uVar13) + -1);
  uVar5 = uVar6 - uVar9;
  uVar9 = (ulong)(byte)-((-1 - (uVar6 < uVar9)) + (0xfffffffe < uVar5));
  uVar10 = (ulong)(uVar8 < uVar9);
  uVar11 = uVar7 - uVar10;
  bVar1 = (byte)-((-1 - (uVar7 < uVar10)) + (0xffffffff00000000 < uVar11)) <= bVar2;
  uVar16 = -(ulong)bVar1;
  uVar10 = -(ulong)!bVar1;
  uVar4 = uVar16 & uVar13 + 1 | uVar10 & uVar13;
  uVar15 = uVar16 & uVar5 - 0xffffffff | uVar10 & uVar6;
  uVar5 = uVar16 & uVar8 - uVar9 | uVar10 & uVar8;
  uVar6 = uVar16 & uVar11 + 0xffffffff | uVar10 & uVar7;
  uVar10 = uVar4 >> 0x3f | uVar15 << 1;
  uVar11 = uVar15 >> 0x3f | uVar5 << 1;
  uVar16 = uVar5 >> 0x3f | uVar6 << 1;
  uVar13 = (ulong)(byte)-((0xffffffff < uVar10) + -1);
  uVar8 = (ulong)(uVar11 < uVar13);
  uVar9 = uVar16 - uVar8;
  bVar1 = (ulong)(byte)-((-1 - (uVar16 < uVar8)) + (0xffffffff00000000 < uVar9)) <= uVar6 >> 0x3f;
  uVar12 = -(ulong)bVar1;
  uVar8 = -(ulong)!bVar1;
  uVar14 = uVar12 & (uVar4 << 1 | 1) | uVar8 & uVar4 << 1;
  uVar7 = uVar12 & uVar10 - 0x100000000 | uVar8 & uVar10;
  uVar11 = uVar12 & uVar11 - uVar13 | uVar8 & uVar11;
  uVar16 = uVar12 & uVar9 + 0xffffffff | uVar8 & uVar16;
  uVar13 = uVar14 + uVar4;
  uVar9 = uVar15 + CARRY8(uVar14,uVar4);
  uVar4 = (ulong)CARRY8(uVar15,(ulong)CARRY8(uVar14,uVar4));
  uVar8 = uVar9 + uVar7;
  uVar10 = uVar5 + uVar4 + (ulong)CARRY8(uVar9,uVar7);
  uVar7 = (ulong)(CARRY8(uVar5,uVar4) || CARRY8(uVar5 + uVar4,(ulong)CARRY8(uVar9,uVar7)));
  uVar9 = uVar10 + uVar11;
  bVar2 = CARRY8(uVar6,uVar7) || CARRY8(uVar6 + uVar7,(ulong)CARRY8(uVar10,uVar11));
  uVar10 = uVar6 + uVar7 + (ulong)CARRY8(uVar10,uVar11);
  uVar6 = uVar10 + uVar16;
  if (CARRY8(uVar10,uVar16)) {
    bVar2 = bVar2 + 1;
  }
  uVar10 = (ulong)(byte)-((0xfffffffffffffffe < uVar13) + -1);
  uVar5 = uVar8 - uVar10;
  uVar10 = (ulong)(byte)-((-1 - (uVar8 < uVar10)) + (0xfffffffe < uVar5));
  uVar7 = (ulong)(uVar9 < uVar10);
  uVar11 = uVar6 - uVar7;
  bVar1 = (byte)-((-1 - (uVar6 < uVar7)) + (0xffffffff00000000 < uVar11)) <= bVar2;
  uVar7 = -(ulong)bVar1;
  uVar4 = -(ulong)!bVar1;
  local_110 = uVar7 & uVar13 + 1 | uVar13 & uVar4;
  uStack_108 = uVar7 & uVar5 - 0xffffffff | uVar4 & uVar8;
  local_100 = uVar7 & uVar9 - uVar10 | uVar4 & uVar9;
  uStack_f8 = uVar7 & uVar11 + 0xffffffff | uVar4 & uVar6;
  FUN_1002e1d30(auStack_130,&local_f0,&local_110);
  FUN_1002e20d4(param_1,auStack_130);
  uVar7 = local_d0 >> 0x3f | uStack_c8 << 1;
  uVar10 = uStack_c8 >> 0x3f | local_c0 << 1;
  uVar5 = local_c0 >> 0x3f | uStack_b8 << 1;
  uVar13 = (ulong)(byte)-((0xffffffff < uVar7) + -1);
  uVar8 = (ulong)(uVar10 < uVar13);
  uVar9 = uVar5 - uVar8;
  bVar1 = (ulong)(byte)-((-1 - (uVar5 < uVar8)) + (0xffffffff00000000 < uVar9)) <= uStack_b8 >> 0x3f
  ;
  uVar11 = -(ulong)bVar1;
  uVar4 = -(ulong)!bVar1;
  uVar6 = uVar11 & (local_d0 << 1 | 1) | uVar4 & local_d0 << 1;
  uVar8 = uVar11 & uVar7 - 0x100000000 | uVar4 & uVar7;
  uVar13 = uVar11 & uVar10 - uVar13 | uVar4 & uVar10;
  uVar5 = uVar11 & uVar9 + 0xffffffff | uVar4 & uVar5;
  uVar11 = uVar6 >> 0x3f | uVar8 << 1;
  uVar7 = uVar8 >> 0x3f | uVar13 << 1;
  uVar10 = uVar13 >> 0x3f | uVar5 << 1;
  uVar13 = (ulong)(byte)-((0xffffffff < uVar11) + -1);
  uVar8 = (ulong)(uVar7 < uVar13);
  uVar9 = uVar10 - uVar8;
  bVar1 = (ulong)(byte)-((-1 - (uVar10 < uVar8)) + (0xffffffff00000000 < uVar9)) <= uVar5 >> 0x3f;
  uVar8 = -(ulong)bVar1;
  uVar5 = -(ulong)!bVar1;
  uVar20 = (uVar6 << 1 | 1) & uVar8 | uVar5 & uVar6 << 1;
  uVar16 = uVar8 & uVar11 - 0x100000000 | uVar5 & uVar11;
  uVar4 = uVar8 & uVar7 - uVar13 | uVar5 & uVar7;
  uVar15 = uVar8 & uVar9 + 0xffffffff | uVar5 & uVar10;
  uVar6 = uVar20 >> 0x3f | uVar16 << 1;
  uVar7 = uVar16 >> 0x3f | uVar4 << 1;
  uVar5 = uVar4 >> 0x3f | uVar15 << 1;
  uVar13 = (ulong)(byte)-((0xffffffff < uVar6) + -1);
  uVar8 = (ulong)(uVar7 < uVar13);
  uVar9 = uVar5 - uVar8;
  bVar1 = (ulong)(byte)-((-1 - (uVar5 < uVar8)) + (0xffffffff00000000 < uVar9)) <= uVar15 >> 0x3f;
  uVar8 = -(ulong)bVar1;
  uVar12 = -(ulong)!bVar1;
  uVar11 = (uVar20 << 1 | 1) & uVar8 | uVar12 & uVar20 << 1;
  uVar10 = uVar8 & uVar6 - 0x100000000 | uVar12 & uVar6;
  uVar7 = uVar8 & uVar7 - uVar13 | uVar12 & uVar7;
  uVar5 = uVar8 & uVar9 + 0xffffffff | uVar12 & uVar5;
  uVar9 = *param_1 - uVar11;
  uVar13 = (ulong)(*param_1 < uVar11);
  uVar8 = uVar10 + uVar13;
  uVar6 = param_1[1] - uVar8;
  uVar13 = (ulong)(byte)(CARRY8(uVar10,uVar13) + (param_1[1] < uVar8));
  uVar8 = uVar7 + uVar13;
  uVar10 = param_1[2] - uVar8;
  uVar13 = (ulong)(byte)(CARRY8(uVar7,uVar13) + (param_1[2] < uVar8));
  uVar8 = uVar5 + uVar13;
  uVar13 = -(ulong)((char)(CARRY8(uVar5,uVar13) + (param_1[3] < uVar8)) != '\0');
  uVar7 = uVar13 & 0xffffffff;
  bVar1 = CARRY8(uVar6,uVar7) || CARRY8(uVar6 + uVar7,(ulong)CARRY8(uVar9,uVar13));
  *param_1 = uVar9 + uVar13;
  param_1[1] = uVar6 + uVar7 + (ulong)CARRY8(uVar9,uVar13);
  param_1[2] = uVar10 + bVar1;
  param_1[3] = (uVar13 & 0xffffffff00000001) + (param_1[3] - uVar8) +
               (ulong)CARRY8(uVar10,(ulong)bVar1);
  uVar9 = local_b0 + local_90;
  bVar1 = CARRY8(uStack_a8,uStack_88) ||
          CARRY8(uStack_a8 + uStack_88,(ulong)CARRY8(local_b0,local_90));
  uVar7 = uStack_a8 + uStack_88 + (ulong)CARRY8(local_b0,local_90);
  bVar3 = CARRY8(local_a0,local_80) || CARRY8(local_a0 + local_80,(ulong)bVar1);
  uVar5 = local_a0 + local_80 + (ulong)bVar1;
  uVar11 = uStack_98 + uStack_78 + (ulong)bVar3;
  uVar13 = (ulong)(byte)-((0xfffffffffffffffe < uVar9) + -1);
  uVar6 = uVar7 - uVar13;
  uVar13 = (ulong)(byte)-((-1 - (uVar7 < uVar13)) + (0xfffffffe < uVar6));
  uVar8 = (ulong)(uVar5 < uVar13);
  uVar10 = uVar11 - uVar8;
  bVar1 = (byte)-((-1 - (uVar11 < uVar8)) + (0xffffffff00000000 < uVar10)) <=
          (CARRY8(uStack_98,uStack_78) || CARRY8(uStack_98 + uStack_78,(ulong)bVar3));
  uVar8 = -(ulong)bVar1;
  uVar12 = -(ulong)!bVar1;
  uVar18 = uVar8 & uVar9 + 1 | uVar12 & uVar9;
  uVar14 = uVar8 & uVar6 - 0xffffffff | uVar12 & uVar7;
  uVar19 = uVar8 & uVar5 - uVar13 | uVar12 & uVar5;
  uVar7 = uVar8 & uVar10 + 0xffffffff | uVar12 & uVar11;
  uVar8 = *param_5;
  uVar9 = *param_6;
  uVar10 = param_6[1];
  uVar13 = uVar9 + uVar8;
  uVar5 = param_5[1] + (ulong)CARRY8(uVar9,uVar8);
  uVar11 = (ulong)CARRY8(param_5[1],(ulong)CARRY8(uVar9,uVar8));
  uVar8 = param_6[2] + param_5[2];
  uVar12 = (ulong)CARRY8(param_6[2],param_5[2]);
  bVar2 = CARRY8(param_6[3],param_5[3]);
  uVar9 = param_6[3] + param_5[3];
  uVar6 = uVar5 + uVar10;
  bVar1 = CARRY8(uVar8,uVar11) || CARRY8(uVar8 + uVar11,(ulong)CARRY8(uVar5,uVar10));
  uVar8 = uVar8 + uVar11 + (ulong)CARRY8(uVar5,uVar10);
  uVar10 = uVar9 + uVar12 + (ulong)bVar1;
  if (CARRY8(uVar9,uVar12) || CARRY8(uVar9 + uVar12,(ulong)bVar1)) {
    bVar2 = bVar2 + 1;
  }
  uVar9 = (ulong)(byte)-((0xfffffffffffffffe < uVar13) + -1);
  uVar11 = uVar6 - uVar9;
  uVar9 = (ulong)(byte)-((-1 - (uVar6 < uVar9)) + (0xfffffffe < uVar11));
  uVar5 = (ulong)(uVar8 < uVar9);
  uVar12 = uVar10 - uVar5;
  bVar1 = (byte)-((-1 - (uVar10 < uVar5)) + (0xffffffff00000000 < uVar12)) <= bVar2;
  uVar5 = -(ulong)bVar1;
  uVar17 = -(ulong)!bVar1;
  local_f0 = uVar5 & uVar13 + 1 | uVar17 & uVar13;
  uStack_e8 = uVar5 & uVar11 - 0xffffffff | uVar17 & uVar6;
  local_e0 = uVar5 & uVar8 - uVar9 | uVar17 & uVar8;
  uStack_d8 = uVar5 & uVar12 + 0xffffffff | uVar17 & uVar10;
  FUN_1002e20d4(param_3,&local_f0);
  uVar9 = *param_3 - uVar18;
  uVar13 = (ulong)(*param_3 < uVar18);
  uVar8 = uVar14 + uVar13;
  uVar6 = param_3[1] - uVar8;
  uVar13 = (ulong)(byte)(CARRY8(uVar14,uVar13) + (param_3[1] < uVar8));
  uVar8 = uVar19 + uVar13;
  uVar10 = param_3[2] - uVar8;
  uVar13 = (ulong)(byte)(CARRY8(uVar19,uVar13) + (param_3[2] < uVar8));
  uVar8 = uVar7 + uVar13;
  uVar13 = -(ulong)((char)(CARRY8(uVar7,uVar13) + (param_3[3] < uVar8)) != '\0');
  uVar7 = uVar13 & 0xffffffff;
  bVar1 = CARRY8(uVar6,uVar7) || CARRY8(uVar6 + uVar7,(ulong)CARRY8(uVar9,uVar13));
  *param_3 = uVar9 + uVar13;
  param_3[1] = uVar6 + uVar7 + (ulong)CARRY8(uVar9,uVar13);
  param_3[2] = uVar10 + bVar1;
  param_3[3] = (uVar13 & 0xffffffff00000001) + (param_3[3] - uVar8) +
               (ulong)CARRY8(uVar10,(ulong)bVar1);
  uVar9 = uVar20 - *param_1;
  uVar13 = (ulong)(uVar20 < *param_1);
  uVar8 = param_1[1] + uVar13;
  uVar6 = uVar16 - uVar8;
  uVar13 = (ulong)(byte)(CARRY8(param_1[1],uVar13) + (uVar16 < uVar8));
  uVar8 = param_1[2] + uVar13;
  uVar10 = uVar4 - uVar8;
  uVar13 = (ulong)(byte)(CARRY8(param_1[2],uVar13) + (uVar4 < uVar8));
  uVar8 = param_1[3] + uVar13;
  uVar13 = -(ulong)((char)(CARRY8(param_1[3],uVar13) + (uVar15 < uVar8)) != '\0');
  uVar7 = uVar13 & 0xffffffff;
  bVar1 = CARRY8(uVar6,uVar7) || CARRY8(uVar6 + uVar7,(ulong)CARRY8(uVar9,uVar13));
  *param_2 = uVar9 + uVar13;
  param_2[1] = uVar6 + uVar7 + (ulong)CARRY8(uVar9,uVar13);
  param_2[2] = uVar10 + bVar1;
  param_2[3] = (uVar13 & 0xffffffff00000001) + (uVar15 - uVar8) + (ulong)CARRY8(uVar10,(ulong)bVar1)
  ;
  uVar6 = local_b0 >> 0x3f | uStack_a8 << 1;
  uVar10 = uStack_a8 >> 0x3f | local_a0 << 1;
  uVar7 = local_a0 >> 0x3f | uStack_98 << 1;
  uVar13 = (ulong)(byte)-((0xffffffff < uVar6) + -1);
  uVar8 = (ulong)(uVar10 < uVar13);
  uVar9 = uVar7 - uVar8;
  bVar1 = (ulong)(byte)-((-1 - (uVar7 < uVar8)) + (0xffffffff00000000 < uVar9)) <= uStack_98 >> 0x3f
  ;
  uVar8 = -(ulong)bVar1;
  uVar5 = -(ulong)!bVar1;
  local_b0 = uVar8 & (local_b0 << 1 | 1) | uVar5 & local_b0 << 1;
  uStack_a8 = uVar8 & uVar6 - 0x100000000 | uVar5 & uVar6;
  local_a0 = uVar8 & uVar10 - uVar13 | uVar5 & uVar10;
  uStack_98 = uVar8 & uVar9 + 0xffffffff | uVar5 & uVar7;
  FUN_1002e20d4(&local_b0,&local_b0);
  FUN_1002e1d30(param_2,auStack_130,param_2);
  uVar10 = local_b0 >> 0x3f | uStack_a8 << 1;
  uVar6 = uStack_a8 >> 0x3f | local_a0 << 1;
  uVar5 = local_a0 >> 0x3f | uStack_98 << 1;
  uVar13 = (ulong)(byte)-((0xffffffff < uVar10) + -1);
  uVar8 = (ulong)(uVar6 < uVar13);
  uVar9 = uVar5 - uVar8;
  bVar1 = (ulong)(byte)-((-1 - (uVar5 < uVar8)) + (0xffffffff00000000 < uVar9)) <= uStack_98 >> 0x3f
  ;
  uVar11 = -(ulong)bVar1;
  uVar4 = -(ulong)!bVar1;
  uVar8 = uVar11 & (local_b0 << 1 | 1) | uVar4 & local_b0 << 1;
  uVar10 = uVar11 & uVar10 - 0x100000000 | uVar4 & uVar10;
  uVar7 = uVar11 & uVar6 - uVar13 | uVar4 & uVar6;
  uVar5 = uVar11 & uVar9 + 0xffffffff | uVar4 & uVar5;
  uVar9 = *param_2 - uVar8;
  uVar13 = (ulong)(*param_2 < uVar8);
  uVar8 = uVar10 + uVar13;
  uVar6 = param_2[1] - uVar8;
  uVar13 = (ulong)(byte)(CARRY8(uVar10,uVar13) + (param_2[1] < uVar8));
  uVar8 = uVar7 + uVar13;
  uVar10 = param_2[2] - uVar8;
  uVar13 = (ulong)(byte)(CARRY8(uVar7,uVar13) + (param_2[2] < uVar8));
  uVar8 = uVar5 + uVar13;
  uVar13 = -(ulong)((char)(CARRY8(uVar5,uVar13) + (param_2[3] < uVar8)) != '\0');
  uVar7 = uVar13 & 0xffffffff;
  bVar1 = CARRY8(uVar6,uVar7) || CARRY8(uVar6 + uVar7,(ulong)CARRY8(uVar9,uVar13));
  *param_2 = uVar9 + uVar13;
  param_2[1] = uVar6 + uVar7 + (ulong)CARRY8(uVar9,uVar13);
  param_2[2] = uVar10 + bVar1;
  param_2[3] = (uVar13 & 0xffffffff00000001) + (param_2[3] - uVar8) +
               (ulong)CARRY8(uVar10,(ulong)bVar1);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

