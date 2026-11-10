// rea decompile_all
// name: FUN_1002b0134
// address: 0x1002b0134
// body: available
// range: 0x1002b0134-0x1002b0dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002b0dbc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002b0134(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  ulong uVar1;
  ulong uVar2;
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
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  long lVar32;
  long lVar33;
  ulong uVar34;
  ulong uVar35;
  long lVar36;
  ulong uVar37;
  ulong uVar38;
  long lVar39;
  long lVar40;
  long lVar41;
  long lVar42;
  long lVar43;
  long lVar44;
  long lVar45;
  long lVar46;
  long lVar47;
  ulong uVar48;
  long lVar49;
  ulong uVar50;
  long lVar51;
  ulong uVar52;
  ulong uVar53;
  ulong uVar54;
  ulong uVar55;
  long lVar56;
  ulong uVar57;
  ulong uVar58;
  ulong uVar59;
  ulong uVar60;
  long lVar61;
  ulong uVar62;
  undefined1 auStack_2a8 [160];
  ushort local_208;
  uint local_206;
  byte local_202;
  byte local_201;
  undefined2 uStack_200;
  uint uStack_1fe;
  byte local_1fa;
  uint local_1f9;
  byte local_1f5;
  byte local_1f4;
  ushort local_1f3;
  uint local_1f1;
  byte local_1ed;
  uint local_1ec;
  ushort local_1c8;
  uint local_1c6;
  byte local_1c2;
  byte local_1c1;
  undefined2 uStack_1c0;
  uint uStack_1be;
  byte local_1ba;
  uint local_1b9;
  byte local_1b5;
  byte local_1b4;
  ushort local_1b3;
  uint local_1b1;
  byte local_1ad;
  uint local_1ac;
  undefined1 auStack_188 [216];
  ushort local_b0;
  uint local_ae;
  byte local_aa;
  byte local_a9;
  undefined2 uStack_a8;
  uint uStack_a6;
  byte local_a2;
  uint local_a1;
  byte local_9d;
  byte local_9c;
  ushort local_9b;
  uint local_99;
  byte local_95;
  uint local_94;
  undefined1 auStack_90 [32];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  FUN_1002f1da0(param_4,0x20,&local_b0);
  local_b0 = local_b0 & 0xfff8;
  local_94 = local_94 & 0x3fffffff | 0x40000000;
  FUN_1002f1c30(auStack_188);
  FUN_1002f1e58(auStack_188,auStack_90,0x20);
  FUN_1002f1e58(auStack_188,param_2,param_3);
  FUN_1002f1f50(&local_1c8,auStack_188);
  FUN_1002af9f4(&local_1c8);
  FUN_1002af224(auStack_2a8,&local_1c8);
  FUN_1002b0dc0(param_1,auStack_2a8);
  FUN_1002f1c30(auStack_188);
  FUN_1002f1e58(auStack_188,param_1,0x20);
  FUN_1002f1e58(auStack_188,param_4 + 0x20,0x20);
  FUN_1002f1e58(auStack_188,param_2,param_3);
  FUN_1002f1f50(&local_208,auStack_188);
  FUN_1002af9f4(&local_208);
  uVar37 = (ulong)local_208 | ((ulong)(byte)local_206 & 0x1f) << 0x10;
  uVar21 = (ulong)local_1f3 | ((ulong)(byte)local_1f1 & 0x1f) << 0x10;
  uVar22 = (ulong)local_b0 | ((ulong)(byte)local_ae & 0x1f) << 0x10;
  uVar23 = (ulong)local_9b | ((ulong)(byte)local_99 & 0x1f) << 0x10;
  uVar60 = (ulong)(local_206 >> 5) & 0x1fffff;
  uVar57 = (ulong)((local_206 >> 0x18 | (uint)local_202 << 8 | (uint)local_201 << 0x10) >> 2) &
           0x1fffff;
  uVar38 = (ulong)(local_ae >> 5) & 0x1fffff;
  uVar62 = (ulong)((local_ae >> 0x18 | (uint)local_aa << 8 | (uint)local_a9 << 0x10) >> 2) &
           0x1fffff;
  lVar46 = uVar38 * uVar60 + uVar22 * uVar57 + uVar62 * uVar37 +
           ((ulong)((local_1c6 >> 0x18 | (uint)local_1c2 << 8 | (uint)local_1c1 << 0x10) >> 2) &
           0x1fffff);
  uVar25 = (ulong)((uStack_1fe >> 0x18 | (uint)local_1fa << 8 | (local_1f9 & 0xff) << 0x10) >> 1) &
           0x1fffff;
  uVar27 = (ulong)(local_1f9 >> 6) & 0x1fffff;
  uVar29 = (ulong)(CONCAT13((undefined1)uStack_1fe,CONCAT21(uStack_200,local_201)) >> 7) & 0x1fffff;
  uVar54 = (ulong)(CONCAT13((undefined1)uStack_a6,CONCAT21(uStack_a8,local_a9)) >> 7) & 0x1fffff;
  uVar50 = (ulong)(uStack_a6 >> 4) & 0x1fffff;
  uVar30 = (ulong)(uStack_1fe >> 4) & 0x1fffff;
  uVar52 = (ulong)(local_a1 >> 6) & 0x1fffff;
  uVar55 = (ulong)((uStack_a6 >> 0x18 | (uint)local_a2 << 8 | (local_a1 & 0xff) << 0x10) >> 1) &
           0x1fffff;
  lVar47 = uVar25 * uVar38 + uVar22 * uVar27 + uVar54 * uVar29 + uVar57 * uVar50 + uVar62 * uVar30 +
           uVar37 * uVar52 + uVar55 * uVar60 + ((ulong)(local_1b9 >> 6) & 0x1fffff);
  uVar31 = ((ulong)(local_1f9 >> 0x18) | (ulong)local_1f5 << 8 | (ulong)local_1f4 << 0x10) >> 3;
  uVar59 = ((ulong)(local_a1 >> 0x18) | (ulong)local_9d << 8 | (ulong)local_9c << 0x10) >> 3;
  lVar14 = uVar31 * uVar38 + uVar22 * uVar21 + uVar25 * uVar54 + uVar50 * uVar30 + uVar62 * uVar27 +
           uVar57 * uVar52 + uVar55 * uVar29 + uVar59 * uVar60 + uVar23 * uVar37 +
           (ulong)local_1b3 + ((ulong)(byte)local_1b1 & 0x1f) * 0x10000;
  lVar33 = ((ulong)local_1c8 | ((ulong)(byte)local_1c6 & 0x1f) << 0x10) + uVar22 * uVar37;
  uVar1 = lVar33 + 0x100000;
  lVar15 = uVar37 * uVar38 + uVar22 * uVar60 + ((ulong)(local_1c6 >> 5) & 0x1fffff) +
           (uVar1 >> 0x15);
  lVar16 = uVar38 * uVar29 + uVar22 * uVar30 + uVar54 * uVar60 + uVar37 * uVar50 + uVar62 * uVar57 +
           ((ulong)(uStack_1be >> 4) & 0x1fffff);
  uVar2 = lVar16 + 0x100000;
  lVar17 = uVar38 * uVar30 + uVar22 * uVar25 + uVar57 * uVar54 + uVar50 * uVar60 + uVar62 * uVar29 +
           uVar55 * uVar37 + (uVar2 >> 0x15) +
           ((ulong)((uStack_1be >> 0x18 | (uint)local_1ba << 8 | (local_1b9 & 0xff) << 0x10) >> 1) &
           0x1fffff);
  uVar26 = (ulong)(local_1f1 >> 5) & 0x1fffff;
  uVar58 = (ulong)(local_99 >> 5) & 0x1fffff;
  uVar35 = (ulong)((local_1f1 >> 0x18 | (uint)local_1ed << 8 | (local_1ec & 0xff) << 0x10) >> 2) &
           0x1fffff;
  uVar34 = (ulong)(local_1ec >> 7);
  uVar48 = (ulong)((local_99 >> 0x18 | (uint)local_95 << 8 | (local_94 & 0xff) << 0x10) >> 2) &
           0x1fffff;
  uVar24 = (ulong)(local_94 >> 7);
  lVar61 = uVar38 * uVar34 + uVar54 * uVar26 + uVar21 * uVar50 + uVar62 * uVar35 + uVar52 * uVar27 +
           uVar55 * uVar31 + uVar59 * uVar25 + uVar58 * uVar29 + uVar23 * uVar30 + uVar24 * uVar60 +
           uVar48 * uVar57;
  lVar39 = uVar59 * uVar34 + uVar58 * uVar26 + uVar23 * uVar35 + uVar31 * uVar24 + uVar48 * uVar21;
  uVar3 = lVar39 + 0x100000;
  lVar42 = uVar35 * uVar58 + uVar23 * uVar34 + uVar21 * uVar24 + uVar48 * uVar26 + (uVar3 >> 0x15);
  lVar40 = uVar58 * uVar34 + uVar24 * uVar26 + uVar48 * uVar35;
  uVar4 = lVar40 + 0x100000;
  lVar51 = uVar35 * uVar24 + uVar48 * uVar34 + (uVar4 >> 0x15);
  uVar5 = uVar24 * uVar34 + 0x100000;
  lVar36 = uVar54 * uVar34 + uVar35 * uVar50 + uVar21 * uVar52 + uVar55 * uVar26 + uVar59 * uVar31 +
           uVar25 * uVar58 + uVar23 * uVar27 + uVar24 * uVar29 + uVar48 * uVar30;
  lVar28 = uVar35 * uVar52 + uVar55 * uVar34 + uVar59 * uVar26 + uVar31 * uVar58 + uVar23 * uVar21 +
           uVar25 * uVar24 + uVar48 * uVar27;
  uVar6 = lVar46 + 0x100000;
  lVar18 = uVar57 * uVar38 + uVar22 * uVar29 + uVar37 * uVar54 + uVar62 * uVar60 +
           ((ulong)(CONCAT13((undefined1)uStack_1be,CONCAT21(uStack_1c0,local_1c1)) >> 7) & 0x1fffff
           ) + (uVar6 >> 0x15);
  uVar7 = lVar36 + 0x100000;
  lVar43 = uVar50 * uVar34 + uVar52 * uVar26 + uVar55 * uVar35 + uVar59 * uVar21 + uVar58 * uVar27 +
           uVar23 * uVar31 + uVar24 * uVar30 + uVar48 * uVar25 + (uVar7 >> 0x15);
  uVar8 = lVar28 + 0x100000;
  lVar19 = uVar52 * uVar34 + uVar59 * uVar35 + uVar21 * uVar58 + uVar23 * uVar26 + uVar24 * uVar27 +
           uVar48 * uVar31 + (uVar8 >> 0x15);
  uVar53 = uVar5 >> 0x15;
  uVar9 = lVar15 + 0x100000;
  uVar10 = lVar18 + 0x100000;
  uVar11 = lVar19 + 0x100000;
  lVar39 = (lVar39 - (uVar3 & 0xffffffffffe00000)) + (uVar11 >> 0x15);
  uVar3 = lVar42 + 0x100000;
  lVar40 = (lVar40 - (uVar4 & 0x1ffffffe00000)) + (uVar3 >> 0x15);
  lVar42 = lVar42 - (uVar3 & 0xffffffffffe00000);
  uVar3 = lVar51 + 0x100000;
  lVar20 = (uVar24 * uVar34 - (uVar5 & 0x7ffffffe00000)) + (uVar3 >> 0x15);
  lVar51 = lVar51 - (uVar3 & 0x1ffffffe00000);
  uVar3 = lVar61 + 0x100000;
  lVar32 = uVar35 * uVar54 + uVar50 * uVar26 + uVar62 * uVar34 + uVar31 * uVar52 + uVar55 * uVar21 +
           uVar59 * uVar27 + uVar58 * uVar30 + uVar23 * uVar25 + uVar57 * uVar24 + uVar48 * uVar29 +
           (uVar3 >> 0x15);
  uVar4 = lVar47 + 0x100000;
  lVar44 = uVar38 * uVar27 + uVar22 * uVar31 + uVar54 * uVar30 + uVar50 * uVar29 + uVar62 * uVar25 +
           uVar52 * uVar60 + uVar55 * uVar57 + uVar59 * uVar37 +
           (((ulong)(local_1b9 >> 0x18) | (ulong)local_1b5 << 8 | (ulong)local_1b4 << 0x10) >> 3) +
           (uVar4 >> 0x15);
  uVar5 = lVar14 + 0x100000;
  lVar41 = uVar21 * uVar38 + uVar22 * uVar26 + uVar54 * uVar27 + uVar25 * uVar50 + uVar62 * uVar31 +
           uVar52 * uVar29 + uVar55 * uVar30 + uVar59 * uVar57 + uVar37 * uVar58 + uVar23 * uVar60 +
           ((ulong)(local_1b1 >> 5) & 0x1fffff) + (uVar5 >> 0x15);
  uVar12 = lVar41 + 0x100000;
  lVar45 = uVar38 * uVar26 + uVar22 * uVar35 + uVar31 * uVar54 + uVar50 * uVar27 + uVar62 * uVar21 +
           uVar52 * uVar30 + uVar55 * uVar25 + uVar59 * uVar29 + uVar58 * uVar60 + uVar23 * uVar57 +
           uVar48 * uVar37 +
           ((ulong)((local_1b1 >> 0x18 | (uint)local_1ad << 8 | (local_1ac & 0xff) << 0x10) >> 2) &
           0x1fffff);
  uVar13 = lVar45 + 0x100000;
  lVar49 = uVar35 * uVar38 + uVar22 * uVar34 + uVar21 * uVar54 + uVar31 * uVar50 + uVar62 * uVar26 +
           uVar25 * uVar52 + uVar55 * uVar27 + uVar59 * uVar30 + uVar57 * uVar58 + uVar23 * uVar29 +
           uVar37 * uVar24 + uVar48 * uVar60 + (ulong)(local_1ac >> 7) + (uVar13 >> 0x15);
  lVar56 = (lVar20 * 0xa2c13 + lVar51 * 0x72d18 + lVar40 * 0x9fb67 + lVar42 * -0xf39ad +
            lVar39 * 0x215d1 + (uVar12 >> 0x15) + lVar45) - (uVar13 & 0xffffffffffe00000);
  uVar13 = lVar44 + 0x100000;
  uVar37 = lVar49 + 0x100000;
  lVar45 = ((lVar61 + uVar53 * 0x72d18) - (uVar3 & 0xffffffffffe00000)) + lVar20 * 0x9fb67 +
           lVar51 * -0xf39ad + lVar40 * 0x215d1 + lVar42 * -0xa6f7d + (uVar37 >> 0x15);
  uVar3 = lVar32 + 0x100000;
  uVar21 = lVar43 + 0x100000;
  lVar28 = ((lVar28 + (long)(int)uVar53 * -0xa6f7d) - (uVar8 & 0xffffffffffe00000)) +
           (uVar21 >> 0x15);
  uVar8 = lVar28 + 0x100000;
  lVar19 = (lVar19 - (uVar11 & 0xffffffffffe00000)) + ((long)uVar8 >> 0x15);
  lVar61 = ((lVar36 + (long)(int)uVar53 * -0xf39ad) - (uVar7 & 0xffffffffffe00000)) +
           (uVar3 >> 0x15) + lVar20 * 0x215d1 + lVar51 * -0xa6f7d;
  uVar7 = lVar61 + 0x100000;
  lVar43 = ((lVar43 + uVar53 * 0x215d1) - (uVar21 & 0xffffffffffe00000)) + lVar20 * -0xa6f7d +
           ((long)uVar7 >> 0x15);
  uVar11 = lVar43 + 0x100000;
  lVar28 = (lVar28 - (uVar8 & 0xffffffffffe00000)) + ((long)uVar11 >> 0x15);
  lVar43 = lVar43 - (uVar11 & 0xffffffffffe00000);
  lVar36 = (lVar40 * 0xa2c13 + lVar42 * 0x72d18 + lVar39 * 0x9fb67 + lVar14 + (uVar13 >> 0x15)) -
           (uVar5 & 0xffffffffffe00000);
  uVar5 = lVar17 + 0x100000;
  lVar47 = ((lVar47 + lVar39 * 0xa2c13) - (uVar4 & 0xffffffffffe00000)) + (uVar5 >> 0x15);
  uVar4 = lVar36 + 0x100000;
  lVar14 = ((lVar51 * 0xa2c13 + lVar40 * 0x72d18 + lVar42 * 0x9fb67 + lVar39 * -0xf39ad + lVar41) -
           (uVar12 & 0xffffffffffe00000)) + ((long)uVar4 >> 0x15);
  uVar8 = lVar45 + 0x100000;
  lVar32 = ((lVar32 + uVar53 * 0x9fb67) - (uVar3 & 0xffffffffffe00000)) + lVar20 * -0xf39ad +
           lVar51 * 0x215d1 + lVar40 * -0xa6f7d + ((long)uVar8 >> 0x15);
  uVar3 = lVar56 + 0x100000;
  lVar51 = ((lVar20 * 0x72d18 + uVar53 * 0xa2c13 + lVar51 * 0x9fb67 + lVar40 * -0xf39ad +
             lVar42 * 0x215d1 + lVar39 * -0xa6f7d + lVar49) - (uVar37 & 0xffffffffffe00000)) +
           ((long)uVar3 >> 0x15);
  uVar11 = lVar51 + 0x100000;
  lVar40 = (lVar45 - (uVar8 & 0xffffffffffe00000)) + ((long)uVar11 >> 0x15);
  uVar8 = lVar32 + 0x100000;
  lVar20 = (lVar61 - (uVar7 & 0xffffffffffe00000)) + ((long)uVar8 >> 0x15);
  lVar32 = lVar32 - (uVar8 & 0xffffffffffe00000);
  uVar7 = lVar14 + 0x100000;
  lVar41 = (lVar56 + lVar19 * -0xa6f7d + ((long)uVar7 >> 0x15)) - (uVar3 & 0xffffffffffe00000);
  uVar3 = lVar47 + 0x100000;
  lVar42 = ((lVar42 * 0xa2c13 + lVar39 * 0x72d18 + lVar44) - (uVar13 & 0xffffffffffe00000)) +
           ((long)uVar3 >> 0x15);
  uVar8 = lVar42 + 0x100000;
  lVar49 = (lVar19 * -0xf39ad + lVar28 * 0x215d1 + lVar43 * -0xa6f7d + lVar36 +
           ((long)uVar8 >> 0x15)) - (uVar4 & 0xffffffffffe00000);
  lVar39 = (lVar33 - (uVar1 & 0xfffffe00000)) + lVar40 * 0xa2c13;
  uVar1 = lVar39 + 0x100000;
  lVar15 = (lVar15 - (uVar9 & 0xffffffffffe00000)) + lVar40 * 0x72d18 + lVar32 * 0xa2c13 +
           ((long)uVar1 >> 0x15);
  lVar44 = ((lVar47 + lVar19 * 0x72d18) - (uVar3 & 0xffffffffffe00000)) + lVar28 * 0x9fb67 +
           lVar43 * -0xf39ad + lVar20 * 0x215d1 + lVar32 * -0xa6f7d;
  uVar3 = lVar44 + 0x100000;
  lVar47 = ((lVar42 + lVar19 * 0x9fb67 + lVar28 * -0xf39ad + lVar43 * 0x215d1) -
           (uVar8 & 0xffffffffffe00000)) + lVar20 * -0xa6f7d + ((long)uVar3 >> 0x15);
  uVar4 = lVar49 + 0x100000;
  lVar14 = ((lVar19 * 0x215d1 + lVar28 * -0xa6f7d + lVar14) - (uVar7 & 0xffffffffffe00000)) +
           ((long)uVar4 >> 0x15);
  uVar7 = lVar41 + 0x100000;
  lVar42 = (lVar51 - (uVar11 & 0xffffffffffe00000)) + ((long)uVar7 >> 0x15);
  uVar8 = lVar15 + 0x100000;
  uVar11 = lVar47 + 0x100000;
  uVar12 = lVar14 + 0x100000;
  uVar13 = lVar42 + 0x100000;
  lVar33 = (long)uVar13 >> 0x15;
  lVar45 = ((lVar46 + (uVar9 >> 0x15)) - (uVar6 & 0xffffffffffe00000)) + lVar40 * 0x9fb67 +
           lVar20 * 0xa2c13 + lVar32 * 0x72d18;
  uVar6 = lVar45 + 0x100000;
  lVar46 = (lVar18 - (uVar10 & 0xffffffffffe00000)) + lVar43 * 0xa2c13 + lVar40 * -0xf39ad +
           lVar20 * 0x72d18 + lVar32 * 0x9fb67 + ((long)uVar6 >> 0x15);
  uVar9 = lVar46 + 0x100000;
  lVar51 = (lVar16 - (uVar2 & 0xffffffffffe00000)) + (uVar10 >> 0x15) + lVar28 * 0xa2c13 +
           lVar43 * 0x72d18 + lVar40 * 0x215d1 + lVar20 * 0x9fb67 + lVar32 * -0xf39ad;
  uVar2 = lVar51 + 0x100000;
  lVar16 = ((lVar17 + lVar19 * 0xa2c13) - (uVar5 & 0xffffffffffe00000)) + lVar28 * 0x72d18 +
           lVar43 * 0x9fb67 + lVar40 * -0xa6f7d + lVar20 * -0xf39ad + lVar32 * 0x215d1 +
           ((long)uVar2 >> 0x15);
  uVar5 = lVar16 + 0x100000;
  uVar37 = (lVar39 - (uVar1 & 0xffffffffffe00000)) + lVar33 * 0xa2c13;
  uVar1 = ((lVar15 + lVar33 * 0x72d18) - (uVar8 & 0xffffffffffe00000)) + ((long)uVar37 >> 0x15);
  uVar6 = ((lVar45 + lVar33 * 0x9fb67) - (uVar6 & 0xffffffffffe00000)) + ((long)uVar8 >> 0x15) +
          ((long)uVar1 >> 0x15);
  uVar8 = ((lVar46 + lVar33 * -0xf39ad) - (uVar9 & 0xffffffffffe00000)) + ((long)uVar6 >> 0x15);
  uVar2 = ((lVar51 + lVar33 * 0x215d1) - (uVar2 & 0xffffffffffe00000)) + ((long)uVar9 >> 0x15) +
          ((long)uVar8 >> 0x15);
  uVar9 = ((lVar16 + lVar33 * -0xa6f7d) - (uVar5 & 0xffffffffffe00000)) + ((long)uVar2 >> 0x15);
  uVar3 = (lVar44 - (uVar3 & 0xffffffffffe00000)) + ((long)uVar5 >> 0x15) + ((long)uVar9 >> 0x15);
  uVar5 = (lVar47 - (uVar11 & 0xffffffffffe00000)) + ((long)uVar3 >> 0x15);
  uVar4 = (lVar49 - (uVar4 & 0xffffffffffe00000)) + ((long)uVar11 >> 0x15) + ((long)uVar5 >> 0x15);
  uVar10 = (lVar14 - (uVar12 & 0xffffffffffe00000)) + ((long)uVar4 >> 0x15);
  uVar7 = ((lVar41 + ((long)uVar12 >> 0x15)) - (uVar7 & 0xffffffffffe00000)) +
          ((long)uVar10 >> 0x15);
  uVar11 = (lVar42 - (uVar13 & 0xffffffffffe00000)) + ((long)uVar7 >> 0x15);
  lVar46 = (long)uVar11 >> 0x15;
  lVar47 = (uVar37 & 0x1fffff) + lVar46 * 0xa2c13;
  *(char *)(param_1 + 0x21) = (char)((ulong)lVar47 >> 8);
  uVar1 = (uVar1 & 0x1fffff) + lVar46 * 0x72d18 + (lVar47 >> 0x15);
  *(char *)(param_1 + 0x20) = (char)lVar47;
  *(byte *)(param_1 + 0x22) = (byte)((ulong)lVar47 >> 0x10) & 0x1f | (byte)((uint)uVar1 << 5);
  *(char *)(param_1 + 0x23) = (char)(uVar1 >> 3);
  *(char *)(param_1 + 0x24) = (char)(uVar1 >> 0xb);
  uVar6 = (uVar6 & 0x1fffff) + lVar46 * 0x9fb67 + ((long)uVar1 >> 0x15);
  *(byte *)(param_1 + 0x25) = (byte)((uint)uVar1 >> 0x13) & 3 | (byte)((uint)uVar6 << 2);
  *(char *)(param_1 + 0x26) = (char)(uVar6 >> 6);
  uVar1 = (uVar8 & 0x1fffff) + lVar46 * -0xf39ad + ((long)uVar6 >> 0x15);
  *(byte *)(param_1 + 0x27) = (byte)((uint)uVar6 >> 0xe) & 0x7f | (byte)((uint)uVar1 << 7);
  *(char *)(param_1 + 0x28) = (char)(uVar1 >> 1);
  *(char *)(param_1 + 0x29) = (char)(uVar1 >> 9);
  uVar2 = (uVar2 & 0x1fffff) + lVar46 * 0x215d1 + ((long)uVar1 >> 0x15);
  *(byte *)(param_1 + 0x2a) = (byte)((uint)uVar1 >> 0x11) & 0xf | (byte)((uint)uVar2 << 4);
  *(char *)(param_1 + 0x2b) = (char)(uVar2 >> 4);
  *(char *)(param_1 + 0x2c) = (char)(uVar2 >> 0xc);
  uVar1 = (uVar9 & 0x1fffff) + lVar46 * -0xa6f7d + ((long)uVar2 >> 0x15);
  *(byte *)(param_1 + 0x2d) = (byte)((uint)uVar2 >> 0x14) & 1 | (byte)((uint)uVar1 << 1);
  *(char *)(param_1 + 0x2e) = (char)(uVar1 >> 7);
  uVar2 = (uVar3 & 0x1fffff) + ((long)uVar1 >> 0x15);
  *(byte *)(param_1 + 0x2f) = (byte)((uint)uVar1 >> 0xf) & 0x3f | (byte)((uint)uVar2 << 6);
  *(char *)(param_1 + 0x30) = (char)(uVar2 >> 2);
  *(char *)(param_1 + 0x31) = (char)(uVar2 >> 10);
  uVar1 = (uVar5 & 0x1fffff) + ((long)uVar2 >> 0x15);
  *(byte *)(param_1 + 0x32) = (byte)((uint)uVar2 >> 0x12) & 7 | (byte)((int)uVar1 << 3);
  *(char *)(param_1 + 0x33) = (char)(uVar1 >> 5);
  lVar46 = (uVar4 & 0x1fffff) + ((long)uVar1 >> 0x15);
  *(char *)(param_1 + 0x34) = (char)(uVar1 >> 0xd);
  *(char *)(param_1 + 0x36) = (char)((ulong)lVar46 >> 8);
  uVar1 = (uVar10 & 0x1fffff) + (lVar46 >> 0x15);
  *(char *)(param_1 + 0x35) = (char)lVar46;
  *(byte *)(param_1 + 0x37) = (byte)((ulong)lVar46 >> 0x10) & 0x1f | (byte)((uint)uVar1 << 5);
  *(char *)(param_1 + 0x38) = (char)(uVar1 >> 3);
  *(char *)(param_1 + 0x39) = (char)(uVar1 >> 0xb);
  uVar2 = (uVar7 & 0x1fffff) + ((long)uVar1 >> 0x15);
  uVar3 = (uVar11 & 0x1fffff) + ((long)uVar2 >> 0x15);
  *(byte *)(param_1 + 0x3a) = (byte)((uint)uVar1 >> 0x13) & 3 | (byte)((uint)uVar2 << 2);
  *(char *)(param_1 + 0x3b) = (char)(uVar2 >> 6);
  *(byte *)(param_1 + 0x3c) = (byte)((uint)uVar2 >> 0xe) & 0x7f | (byte)((int)uVar3 << 7);
  *(char *)(param_1 + 0x3d) = (char)((uint)((int)((long)uVar2 >> 0x15) + (int)uVar11) >> 1);
  *(char *)(param_1 + 0x3e) = (char)(uVar3 >> 9);
  *(char *)(param_1 + 0x3f) = (char)(uVar3 >> 0x11);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

