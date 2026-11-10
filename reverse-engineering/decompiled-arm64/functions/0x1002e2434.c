// rea decompile_all
// name: FUN_1002e2434
// address: 0x1002e2434
// body: available
// range: 0x1002e2434-0x1002e2e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002e29cc to 0x1002e2e94 FUN_1002e2e94 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002e2e90 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002e2434(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong *param_4,
                  ulong *param_5,ulong *param_6,int param_7,ulong *param_8,ulong *param_9,
                  ulong *param_10)

{
  bool bVar1;
  bool bVar2;
  ulong uVar3;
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
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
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
  ulong uVar32;
  ulong local_270;
  ulong uStack_268;
  ulong local_260;
  ulong uStack_258;
  ulong local_250;
  ulong uStack_248;
  ulong local_240;
  ulong uStack_238;
  ulong local_230;
  ulong uStack_228;
  ulong local_220;
  ulong uStack_218;
  ulong local_210;
  ulong uStack_208;
  ulong local_200;
  ulong uStack_1f8;
  ulong local_1f0;
  ulong uStack_1e8;
  ulong local_1e0;
  ulong uStack_1d8;
  ulong local_1d0;
  ulong uStack_1c8;
  ulong local_1c0;
  ulong uStack_1b8;
  undefined1 auStack_1b0 [32];
  ulong local_190;
  ulong uStack_188;
  ulong local_180;
  ulong uStack_178;
  ulong local_170;
  ulong uStack_168;
  ulong local_160;
  ulong uStack_158;
  ulong local_150;
  ulong uStack_148;
  ulong local_140;
  ulong uStack_138;
  ulong local_130;
  ulong uStack_128;
  ulong local_120;
  ulong uStack_118;
  ulong local_110;
  ulong uStack_108;
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  ulong uStack_e8;
  ulong local_e0;
  ulong uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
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
  uVar7 = *param_6;
  uVar8 = param_6[1];
  uVar3 = param_6[2];
  uVar12 = param_6[3];
  uVar4 = uVar8 | uVar7 | uVar3 | uVar12;
  uVar9 = *param_10;
  uVar6 = param_10[1];
  uVar32 = param_10[2];
  uVar10 = param_10[3];
  uVar5 = uVar6 | uVar9 | uVar32 | uVar10;
  FUN_1002e20d4(&local_f0,param_6);
  if (param_7 == 0) {
    FUN_1002e20d4(&local_90,param_10);
    FUN_1002e1d30(&local_110,param_4,&local_90);
    uVar11 = uVar9 + uVar7;
    bVar1 = CARRY8(uVar6,uVar8) || CARRY8(uVar6 + uVar8,(ulong)CARRY8(uVar9,uVar7));
    uVar8 = uVar6 + uVar8 + (ulong)CARRY8(uVar9,uVar7);
    bVar2 = CARRY8(uVar32,uVar3) || CARRY8(uVar32 + uVar3,(ulong)bVar1);
    uVar6 = uVar32 + uVar3 + (ulong)bVar1;
    uVar13 = uVar10 + uVar12 + (ulong)bVar2;
    uVar7 = (ulong)(byte)-((0xfffffffffffffffe < uVar11) + -1);
    uVar9 = uVar8 - uVar7;
    uVar7 = (ulong)(byte)-((-1 - (uVar8 < uVar7)) + (0xfffffffe < uVar9));
    uVar3 = (ulong)(uVar6 < uVar7);
    uVar32 = uVar13 - uVar3;
    bVar1 = (byte)-((-1 - (uVar13 < uVar3)) + (0xffffffff00000000 < uVar32)) <=
            (CARRY8(uVar10,uVar12) || CARRY8(uVar10 + uVar12,(ulong)bVar2));
    uVar3 = -(ulong)bVar1;
    uVar12 = -(ulong)!bVar1;
    local_150 = uVar3 & uVar11 + 1 | uVar12 & uVar11;
    uStack_148 = uVar3 & uVar9 - 0xffffffff | uVar12 & uVar8;
    local_140 = uVar3 & uVar6 - uVar7 | uVar12 & uVar6;
    uStack_138 = uVar3 & uVar32 + 0xffffffff | uVar12 & uVar13;
    FUN_1002e20d4(&local_150,&local_150);
    uVar9 = local_150 - local_f0;
    uVar7 = uStack_e8 + (local_150 < local_f0);
    uVar32 = uStack_148 - uVar7;
    uVar7 = (ulong)(byte)(CARRY8(uStack_e8,(ulong)(local_150 < local_f0)) + (uStack_148 < uVar7));
    uVar3 = local_e0 + uVar7;
    uVar8 = local_140 - uVar3;
    uVar7 = (ulong)(byte)(CARRY8(local_e0,uVar7) + (local_140 < uVar3));
    uVar3 = uStack_d8 + uVar7;
    uVar7 = -(ulong)((char)(CARRY8(uStack_d8,uVar7) + (uStack_138 < uVar3)) != '\0');
    uVar12 = uVar7 & 0xffffffff;
    bVar1 = CARRY8(uVar32,uVar12) || CARRY8(uVar32 + uVar12,(ulong)CARRY8(uVar9,uVar7));
    uVar12 = uVar32 + uVar12 + (ulong)CARRY8(uVar9,uVar7);
    uVar6 = uVar8 + bVar1;
    uVar10 = (uVar7 & 0xffffffff00000001) + (uStack_138 - uVar3) + (ulong)CARRY8(uVar8,(ulong)bVar1)
    ;
    uVar32 = (uVar9 + uVar7) - local_90;
    uVar7 = (ulong)(uVar9 + uVar7 < local_90);
    uVar3 = uStack_88 + uVar7;
    uVar9 = uVar12 - uVar3;
    uVar7 = (ulong)(byte)(CARRY8(uStack_88,uVar7) + (uVar12 < uVar3));
    uVar3 = local_80 + uVar7;
    uVar8 = uVar6 - uVar3;
    uVar7 = (ulong)(byte)(CARRY8(local_80,uVar7) + (uVar6 < uVar3));
    uVar3 = uStack_78 + uVar7;
    uVar7 = -(ulong)((char)(CARRY8(uStack_78,uVar7) + (uVar10 < uVar3)) != '\0');
    local_150 = uVar32 + uVar7;
    uVar12 = uVar7 & 0xffffffff;
    bVar1 = CARRY8(uVar9,uVar12) || CARRY8(uVar9 + uVar12,(ulong)CARRY8(uVar32,uVar7));
    uStack_148 = uVar9 + uVar12 + (ulong)CARRY8(uVar32,uVar7);
    local_140 = uVar8 + bVar1;
    uStack_138 = (uVar7 & 0xffffffff00000001) + (uVar10 - uVar3) + (ulong)CARRY8(uVar8,(ulong)bVar1)
    ;
    FUN_1002e1d30(&local_130,param_10,&local_90);
    FUN_1002e1d30(&local_130,&local_130,param_5);
  }
  else {
    uStack_108 = param_4[1];
    local_110 = *param_4;
    uStack_f8 = param_4[3];
    local_100 = param_4[2];
    uVar6 = uVar7 >> 0x3f | uVar8 << 1;
    uVar8 = uVar8 >> 0x3f | uVar3 << 1;
    uVar10 = uVar3 >> 0x3f | uVar12 << 1;
    uVar3 = (ulong)(byte)-((0xffffffff < uVar6) + -1);
    uVar9 = (ulong)(uVar8 < uVar3);
    uVar32 = uVar10 - uVar9;
    bVar1 = (ulong)(byte)-((-1 - (uVar10 < uVar9)) + (0xffffffff00000000 < uVar32)) <=
            uVar12 >> 0x3f;
    uVar9 = -(ulong)bVar1;
    uVar12 = -(ulong)!bVar1;
    local_150 = uVar9 & (uVar7 << 1 | 1) | uVar12 & uVar7 << 1;
    uStack_148 = uVar9 & uVar6 - 0x100000000 | uVar12 & uVar6;
    local_140 = uVar9 & uVar8 - uVar3 | uVar12 & uVar8;
    uStack_138 = uVar9 & uVar32 + 0xffffffff | uVar12 & uVar10;
    uStack_128 = param_5[1];
    local_130 = *param_5;
    uStack_118 = param_5[3];
    local_120 = param_5[2];
  }
  FUN_1002e1d30(&local_170,param_8,&local_f0);
  uVar32 = local_170 - local_110;
  uVar7 = uStack_108 + (local_170 < local_110);
  uVar8 = uStack_168 - uVar7;
  uVar7 = (ulong)(byte)(CARRY8(uStack_108,(ulong)(local_170 < local_110)) + (uStack_168 < uVar7));
  uVar3 = local_100 + uVar7;
  uVar12 = local_160 - uVar3;
  uVar7 = (ulong)(byte)(CARRY8(local_100,uVar7) + (local_160 < uVar3));
  uVar3 = uStack_f8 + uVar7;
  uVar6 = -(ulong)((char)(CARRY8(uStack_f8,uVar7) + (uStack_158 < uVar3)) != '\0');
  uVar9 = uVar32 + uVar6;
  uVar7 = uVar6 & 0xffffffff;
  bVar1 = CARRY8(uVar8,uVar7) || CARRY8(uVar8 + uVar7,(ulong)CARRY8(uVar32,uVar6));
  uVar14 = uVar8 + uVar7 + (ulong)CARRY8(uVar32,uVar6);
  uVar13 = uVar12 + bVar1;
  uVar15 = (uVar6 & 0xffffffff00000001) + (uStack_158 - uVar3) + (ulong)CARRY8(uVar12,(ulong)bVar1);
  local_190 = uVar9;
  uStack_188 = uVar14;
  local_180 = uVar13;
  uStack_178 = uVar15;
  FUN_1002e1d30(&local_d0,&local_190,&local_150);
  FUN_1002e1d30(auStack_1b0,param_6,&local_f0);
  FUN_1002e1d30(&local_1d0,param_9,auStack_1b0);
  uVar8 = local_1d0 - local_130;
  uVar7 = uStack_128 + (local_1d0 < local_130);
  uVar12 = uStack_1c8 - uVar7;
  uVar7 = (ulong)(byte)(CARRY8(uStack_128,(ulong)(local_1d0 < local_130)) + (uStack_1c8 < uVar7));
  uVar3 = local_120 + uVar7;
  uVar6 = local_1c0 - uVar3;
  uVar7 = (ulong)(byte)(CARRY8(local_120,uVar7) + (local_1c0 < uVar3));
  uVar3 = uStack_118 + uVar7;
  uVar10 = -(ulong)((char)(CARRY8(uStack_118,uVar7) + (uStack_1b8 < uVar3)) != '\0');
  uVar32 = uVar8 + uVar10;
  uVar7 = uVar10 & 0xffffffff;
  bVar1 = CARRY8(uVar12,uVar7) || CARRY8(uVar12 + uVar7,(ulong)CARRY8(uVar8,uVar10));
  uVar7 = uVar12 + uVar7 + (ulong)CARRY8(uVar8,uVar10);
  uVar8 = uVar6 + bVar1;
  uVar12 = (uVar10 & 0xffffffff00000001) + (uStack_1b8 - uVar3) + (ulong)CARRY8(uVar6,(ulong)bVar1);
  uVar10 = uVar32 >> 0x3f | uVar7 * 2;
  uVar11 = uVar7 >> 0x3f | uVar8 * 2;
  uVar6 = uVar8 >> 0x3f | uVar12 * 2;
  uVar7 = (ulong)(byte)-((0xffffffff < uVar10) + -1);
  uVar3 = (ulong)(uVar11 < uVar7);
  uVar8 = uVar6 - uVar3;
  bVar1 = (ulong)(byte)-((-1 - (uVar6 < uVar3)) + (0xffffffff00000000 < uVar8)) <= uVar12 >> 0x3f;
  uVar12 = -(ulong)bVar1;
  uVar3 = -(ulong)!bVar1;
  local_1f0 = uVar12 & (uVar32 * 2 | 1) | uVar3 & uVar32 * 2;
  uStack_1e8 = uVar12 & uVar10 - 0x100000000 | uVar3 & uVar10;
  local_1e0 = uVar12 & uVar11 - uVar7 | uVar3 & uVar11;
  uStack_1d8 = uVar12 & uVar8 + 0xffffffff | uVar3 & uVar6;
  uVar7 = uVar14 | uVar9 | uVar13 | uVar15 | uStack_1e8 | local_1f0 | local_1e0 | uStack_1d8;
  if ((long)((uVar5 | -uVar5) & (uVar4 | -uVar4) & (uVar7 ^ 0xffffffffffffffff) & uVar7 - 1) < 0) {
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
      FUN_1002e2e94(param_1,param_2,param_3,param_4,param_5,param_6);
      return;
    }
  }
  else {
    uVar8 = uVar9 >> 0x3f | uVar14 * 2;
    uVar12 = uVar14 >> 0x3f | uVar13 * 2;
    uVar10 = uVar13 >> 0x3f | uVar15 * 2;
    uVar7 = (ulong)(byte)-((0xffffffff < uVar8) + -1);
    uVar3 = (ulong)(uVar12 < uVar7);
    uVar32 = uVar10 - uVar3;
    bVar1 = (ulong)(byte)-((-1 - (uVar10 < uVar3)) + (0xffffffff00000000 < uVar32)) <=
            uVar15 >> 0x3f;
    uVar3 = -(ulong)bVar1;
    uVar6 = -(ulong)!bVar1;
    local_210 = uVar3 & (uVar9 * 2 | 1) | uVar6 & uVar9 * 2;
    uStack_208 = uVar3 & uVar8 - 0x100000000 | uVar6 & uVar8;
    local_200 = uVar3 & uVar12 - uVar7 | uVar6 & uVar12;
    uStack_1f8 = uVar3 & uVar32 + 0xffffffff | uVar6 & uVar10;
    FUN_1002e20d4(&local_210,&local_210);
    FUN_1002e1d30(&local_230,&local_190,&local_210);
    FUN_1002e1d30(&local_250,&local_110,&local_210);
    FUN_1002e20d4(&local_90,&local_1f0);
    uVar9 = local_90 - local_230;
    uVar7 = uStack_228 + (local_90 < local_230);
    uVar32 = uStack_88 - uVar7;
    uVar7 = (ulong)(byte)(CARRY8(uStack_228,(ulong)(local_90 < local_230)) + (uStack_88 < uVar7));
    uVar3 = local_220 + uVar7;
    uVar8 = local_80 - uVar3;
    uVar7 = (ulong)(byte)(CARRY8(local_220,uVar7) + (local_80 < uVar3));
    uVar3 = uStack_218 + uVar7;
    uVar12 = -(ulong)((char)(CARRY8(uStack_218,uVar7) + (uStack_78 < uVar3)) != '\0');
    uVar7 = uVar12 & 0xffffffff;
    bVar1 = CARRY8(uVar32,uVar7) || CARRY8(uVar32 + uVar7,(ulong)CARRY8(uVar9,uVar12));
    uVar10 = uVar32 + uVar7 + (ulong)CARRY8(uVar9,uVar12);
    uVar11 = uVar8 + bVar1;
    uVar6 = (uVar12 & 0xffffffff00000001) + (uStack_78 - uVar3) + (ulong)CARRY8(uVar8,(ulong)bVar1);
    uVar32 = (uVar9 + uVar12) - local_250;
    uVar7 = (ulong)(uVar9 + uVar12 < local_250);
    uVar3 = uStack_248 + uVar7;
    uVar9 = uVar10 - uVar3;
    uVar7 = (ulong)(byte)(CARRY8(uStack_248,uVar7) + (uVar10 < uVar3));
    uVar3 = local_240 + uVar7;
    uVar8 = uVar11 - uVar3;
    uVar7 = (ulong)(byte)(CARRY8(local_240,uVar7) + (uVar11 < uVar3));
    uVar3 = uStack_238 + uVar7;
    uVar7 = -(ulong)((char)(CARRY8(uStack_238,uVar7) + (uVar6 < uVar3)) != '\0');
    uVar12 = uVar7 & 0xffffffff;
    bVar1 = CARRY8(uVar9,uVar12) || CARRY8(uVar9 + uVar12,(ulong)CARRY8(uVar32,uVar7));
    uVar9 = uVar9 + uVar12 + (ulong)CARRY8(uVar32,uVar7);
    uVar10 = uVar8 + bVar1;
    uVar6 = (uVar7 & 0xffffffff00000001) + (uVar6 - uVar3) + (ulong)CARRY8(uVar8,(ulong)bVar1);
    uVar8 = (uVar32 + uVar7) - local_250;
    uVar7 = (ulong)(uVar32 + uVar7 < local_250);
    uVar3 = uStack_248 + uVar7;
    uVar32 = uVar9 - uVar3;
    uVar7 = (ulong)(byte)(CARRY8(uStack_248,uVar7) + (uVar9 < uVar3));
    uVar3 = local_240 + uVar7;
    uVar12 = uVar10 - uVar3;
    uVar7 = (ulong)(byte)(CARRY8(local_240,uVar7) + (uVar10 < uVar3));
    uVar3 = uStack_238 + uVar7;
    uVar10 = -(ulong)((char)(CARRY8(uStack_238,uVar7) + (uVar6 < uVar3)) != '\0');
    uVar9 = uVar8 + uVar10;
    uVar7 = uVar10 & 0xffffffff;
    bVar1 = CARRY8(uVar32,uVar7) || CARRY8(uVar32 + uVar7,(ulong)CARRY8(uVar8,uVar10));
    uVar15 = uVar32 + uVar7 + (ulong)CARRY8(uVar8,uVar10);
    uVar13 = uVar12 + bVar1;
    uVar11 = (uVar10 & 0xffffffff00000001) + (uVar6 - uVar3) + (ulong)CARRY8(uVar12,(ulong)bVar1);
    uVar32 = local_250 - uVar9;
    uVar7 = uVar15 + (local_250 < uVar9);
    uVar8 = uStack_248 - uVar7;
    uVar7 = (ulong)(byte)(CARRY8(uVar15,(ulong)(local_250 < uVar9)) + (uStack_248 < uVar7));
    uVar3 = uVar13 + uVar7;
    uVar12 = local_240 - uVar3;
    uVar7 = (ulong)(byte)(CARRY8(uVar13,uVar7) + (local_240 < uVar3));
    uVar3 = uVar11 + uVar7;
    uVar7 = -(ulong)((char)(CARRY8(uVar11,uVar7) + (uStack_238 < uVar3)) != '\0');
    local_b0 = uVar32 + uVar7;
    uVar6 = uVar7 & 0xffffffff;
    bVar1 = CARRY8(uVar8,uVar6) || CARRY8(uVar8 + uVar6,(ulong)CARRY8(uVar32,uVar7));
    uStack_a8 = uVar8 + uVar6 + (ulong)CARRY8(uVar32,uVar7);
    local_a0 = uVar12 + bVar1;
    uStack_98 = (uVar7 & 0xffffffff00000001) + (uStack_238 - uVar3) +
                (ulong)CARRY8(uVar12,(ulong)bVar1);
    FUN_1002e1d30(&local_b0,&local_b0,&local_1f0);
    FUN_1002e1d30(&local_270,&local_130,&local_230);
    uVar32 = local_b0 - local_270;
    uVar7 = uStack_268 + (local_b0 < local_270);
    uVar8 = uStack_a8 - uVar7;
    uVar7 = (ulong)(byte)(CARRY8(uStack_268,(ulong)(local_b0 < local_270)) + (uStack_a8 < uVar7));
    uVar3 = local_260 + uVar7;
    uVar12 = local_a0 - uVar3;
    uVar7 = (ulong)(byte)(CARRY8(local_260,uVar7) + (local_a0 < uVar3));
    uVar3 = uStack_258 + uVar7;
    uVar7 = -(ulong)((char)(CARRY8(uStack_258,uVar7) + (uStack_98 < uVar3)) != '\0');
    uVar6 = uVar7 & 0xffffffff;
    bVar1 = CARRY8(uVar8,uVar6) || CARRY8(uVar8 + uVar6,(ulong)CARRY8(uVar32,uVar7));
    uVar6 = uVar8 + uVar6 + (ulong)CARRY8(uVar32,uVar7);
    uVar10 = uVar12 + bVar1;
    uVar14 = (uVar7 & 0xffffffff00000001) + (uStack_98 - uVar3) + (ulong)CARRY8(uVar12,(ulong)bVar1)
    ;
    uVar8 = (uVar32 + uVar7) - local_270;
    uVar7 = (ulong)(uVar32 + uVar7 < local_270);
    uVar3 = uStack_268 + uVar7;
    uVar32 = uVar6 - uVar3;
    uVar7 = (ulong)(byte)(CARRY8(uStack_268,uVar7) + (uVar6 < uVar3));
    uVar3 = local_260 + uVar7;
    uVar12 = uVar10 - uVar3;
    uVar7 = (ulong)(byte)(CARRY8(local_260,uVar7) + (uVar10 < uVar3));
    uVar3 = uStack_258 + uVar7;
    uVar6 = -(ulong)((char)(CARRY8(uStack_258,uVar7) + (uVar14 < uVar3)) != '\0');
    uVar7 = uVar6 & 0xffffffff;
    bVar1 = CARRY8(uVar32,uVar7) || CARRY8(uVar32 + uVar7,(ulong)CARRY8(uVar8,uVar6));
    uVar10 = -(ulong)(uVar4 == 0);
    uVar4 = -(ulong)(uVar4 != 0);
    local_90 = uVar10 & *param_8 | uVar4 & uVar9;
    uStack_88 = param_8[1] & uVar10 | uVar4 & uVar15;
    local_80 = param_8[2] & uVar10 | uVar4 & uVar13;
    uStack_78 = param_8[3] & uVar10 | uVar4 & uVar11;
    FUN_1002e3828(param_1,uVar5,param_4,&local_90);
    local_b0 = *param_9 & uVar10 | uVar4 & uVar8 + uVar6;
    uStack_a8 = param_9[1] & uVar10 | uVar4 & uVar32 + uVar7 + (ulong)CARRY8(uVar8,uVar6);
    local_a0 = param_9[2] & uVar10 | uVar4 & uVar12 + bVar1;
    uStack_98 = param_9[3] & uVar10 |
                (uVar6 & 0xffffffff00000001) + (uVar14 - uVar3) + (ulong)CARRY8(uVar12,(ulong)bVar1)
                & uVar4;
    FUN_1002e3828(param_2,uVar5,param_5,&local_b0);
    bVar16 = (byte)uVar4;
    bVar17 = (byte)(uVar4 >> 8);
    bVar18 = (byte)(uVar4 >> 0x10);
    bVar19 = (byte)(uVar4 >> 0x18);
    bVar20 = (byte)(uVar4 >> 0x20);
    bVar21 = (byte)(uVar4 >> 0x28);
    bVar22 = (byte)(uVar4 >> 0x30);
    bVar23 = (byte)(uVar4 >> 0x38);
    uVar3 = param_10[1];
    uVar7 = *param_10;
    uVar32 = param_10[3];
    uVar9 = param_10[2];
    bVar24 = (byte)uVar10;
    bVar25 = (byte)(uVar10 >> 8);
    bVar26 = (byte)(uVar10 >> 0x10);
    bVar27 = (byte)(uVar10 >> 0x18);
    bVar28 = (byte)(uVar10 >> 0x20);
    bVar29 = (byte)(uVar10 >> 0x28);
    bVar30 = (byte)(uVar10 >> 0x30);
    bVar31 = (byte)(uVar10 >> 0x38);
    local_d0 = CONCAT17((byte)((ulong)local_d0 >> 0x38) & bVar23 | (byte)(uVar7 >> 0x38) & bVar31,
                        CONCAT16((byte)((ulong)local_d0 >> 0x30) & bVar22 |
                                 (byte)(uVar7 >> 0x30) & bVar30,
                                 CONCAT15((byte)((ulong)local_d0 >> 0x28) & bVar21 |
                                          (byte)(uVar7 >> 0x28) & bVar29,
                                          CONCAT14((byte)((ulong)local_d0 >> 0x20) & bVar20 |
                                                   (byte)(uVar7 >> 0x20) & bVar28,
                                                   CONCAT13((byte)((ulong)local_d0 >> 0x18) & bVar19
                                                            | (byte)(uVar7 >> 0x18) & bVar27,
                                                            CONCAT12((byte)((ulong)local_d0 >> 0x10)
                                                                     & bVar18 |
                                                                     (byte)(uVar7 >> 0x10) & bVar26,
                                                                     CONCAT11((byte)((ulong)local_d0
                                                                                    >> 8) & bVar17 |
                                                                              (byte)(uVar7 >> 8) &
                                                                              bVar25,(byte)local_d0
                                                                                     & bVar16 |
                                                                                     (byte)uVar7 &
                                                                                     bVar24)))))));
    uStack_c8 = CONCAT17((byte)((ulong)uStack_c8 >> 0x38) & bVar23 | (byte)(uVar3 >> 0x38) & bVar31,
                         CONCAT16((byte)((ulong)uStack_c8 >> 0x30) & bVar22 |
                                  (byte)(uVar3 >> 0x30) & bVar30,
                                  CONCAT15((byte)((ulong)uStack_c8 >> 0x28) & bVar21 |
                                           (byte)(uVar3 >> 0x28) & bVar29,
                                           CONCAT14((byte)((ulong)uStack_c8 >> 0x20) & bVar20 |
                                                    (byte)(uVar3 >> 0x20) & bVar28,
                                                    CONCAT13((byte)((ulong)uStack_c8 >> 0x18) &
                                                             bVar19 | (byte)(uVar3 >> 0x18) & bVar27
                                                             ,CONCAT12((byte)((ulong)uStack_c8 >>
                                                                             0x10) & bVar18 |
                                                                       (byte)(uVar3 >> 0x10) &
                                                                       bVar26,CONCAT11((byte)((ulong
                                                  )uStack_c8 >> 8) & bVar17 |
                                                  (byte)(uVar3 >> 8) & bVar25,
                                                  (byte)uStack_c8 & bVar16 | (byte)uVar3 & bVar24)))
                                                  ))));
    uStack_c0 = CONCAT17((byte)((ulong)uStack_c0 >> 0x38) & bVar23 | (byte)(uVar9 >> 0x38) & bVar31,
                         CONCAT16((byte)((ulong)uStack_c0 >> 0x30) & bVar22 |
                                  (byte)(uVar9 >> 0x30) & bVar30,
                                  CONCAT15((byte)((ulong)uStack_c0 >> 0x28) & bVar21 |
                                           (byte)(uVar9 >> 0x28) & bVar29,
                                           CONCAT14((byte)((ulong)uStack_c0 >> 0x20) & bVar20 |
                                                    (byte)(uVar9 >> 0x20) & bVar28,
                                                    CONCAT13((byte)((ulong)uStack_c0 >> 0x18) &
                                                             bVar19 | (byte)(uVar9 >> 0x18) & bVar27
                                                             ,CONCAT12((byte)((ulong)uStack_c0 >>
                                                                             0x10) & bVar18 |
                                                                       (byte)(uVar9 >> 0x10) &
                                                                       bVar26,CONCAT11((byte)((ulong
                                                  )uStack_c0 >> 8) & bVar17 |
                                                  (byte)(uVar9 >> 8) & bVar25,
                                                  (byte)uStack_c0 & bVar16 | (byte)uVar9 & bVar24)))
                                                  ))));
    uStack_b8 = CONCAT17((byte)((ulong)uStack_b8 >> 0x38) & bVar23 | (byte)(uVar32 >> 0x38) & bVar31
                         ,CONCAT16((byte)((ulong)uStack_b8 >> 0x30) & bVar22 |
                                   (byte)(uVar32 >> 0x30) & bVar30,
                                   CONCAT15((byte)((ulong)uStack_b8 >> 0x28) & bVar21 |
                                            (byte)(uVar32 >> 0x28) & bVar29,
                                            CONCAT14((byte)((ulong)uStack_b8 >> 0x20) & bVar20 |
                                                     (byte)(uVar32 >> 0x20) & bVar28,
                                                     CONCAT13((byte)((ulong)uStack_b8 >> 0x18) &
                                                              bVar19 | (byte)(uVar32 >> 0x18) &
                                                                       bVar27,
                                                              CONCAT12((byte)((ulong)uStack_b8 >>
                                                                             0x10) & bVar18 |
                                                                       (byte)(uVar32 >> 0x10) &
                                                                       bVar26,CONCAT11((byte)((ulong
                                                  )uStack_b8 >> 8) & bVar17 |
                                                  (byte)(uVar32 >> 8) & bVar25,
                                                  (byte)uStack_b8 & bVar16 | (byte)uVar32 & bVar24))
                                                  )))));
    FUN_1002e3828(param_3,uVar5,param_6,&local_d0);
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

