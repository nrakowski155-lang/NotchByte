// rea decompile_all
// name: FUN_1003509b0
// address: 0x1003509b0
// body: available
// range: 0x1003509b0-0x100350f57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003509b0(long param_1,long param_2)

{
  ulong *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  ulong uVar23;
  long lVar24;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined2 local_340;
  ulong local_330;
  ulong uStack_328;
  ulong local_320;
  ulong uStack_318;
  ulong local_310;
  ulong uStack_308;
  ulong local_300;
  ulong uStack_2f8;
  undefined2 local_2f0;
  long local_2e0;
  long lStack_2d8;
  ulong local_2d0;
  ulong uStack_2c8;
  long local_2c0;
  long lStack_2b8;
  ulong local_2b0;
  ulong local_2a8;
  long local_2a0;
  long lStack_298;
  long lStack_290;
  ulong local_288;
  ulong local_280;
  ulong uStack_278;
  ulong uStack_270;
  ulong local_268;
  ulong local_260;
  long lStack_258;
  long local_250;
  long lStack_248;
  ulong local_240;
  ulong uStack_238;
  ulong local_230;
  ulong uStack_228;
  ulong local_220;
  long lStack_218;
  long local_210;
  long lStack_208;
  ulong local_200;
  long local_1f0;
  long lStack_1e8;
  long local_1e0;
  long lStack_1d8;
  long local_1d0;
  long lStack_1c8;
  ulong local_1c0;
  long local_1b8;
  long local_1b0;
  long lStack_1a8;
  long local_1a0;
  ulong local_198;
  ulong local_190;
  ulong uStack_188;
  ulong local_180;
  long local_178;
  long local_170;
  long lStack_168;
  long local_160;
  long local_158;
  ulong local_150;
  ulong uStack_148;
  ulong local_140;
  ulong local_138;
  long local_130;
  long lStack_128;
  long local_120;
  long local_118;
  long local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined2 local_c0;
  ulong local_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong uStack_80;
  ulong uStack_78;
  undefined2 local_70;
  
  lVar24 = *(long *)(param_1 + 0x10);
  if (lVar24 == *(long *)(param_2 + 0x10)) {
    if ((lVar24 == 0) || (param_1 == param_2)) {
      return 1;
    }
    lStack_218 = *(long *)(param_1 + 0xe8);
    local_220 = *(ulong *)(param_1 + 0xe0);
    lStack_208 = *(long *)(param_1 + 0xf8);
    local_210 = *(long *)(param_1 + 0xf0);
    local_200 = *(ulong *)(param_1 + 0x100);
    lStack_258 = *(long *)(param_1 + 0xa8);
    local_260 = *(ulong *)(param_1 + 0xa0);
    lStack_248 = *(long *)(param_1 + 0xb8);
    local_250 = *(long *)(param_1 + 0xb0);
    uStack_238 = *(ulong *)(param_1 + 200);
    local_240 = *(ulong *)(param_1 + 0xc0);
    uStack_228 = *(ulong *)(param_1 + 0xd8);
    local_230 = *(ulong *)(param_1 + 0xd0);
    lStack_298 = *(long *)(param_1 + 0x68);
    local_2a0 = *(long *)(param_1 + 0x60);
    local_288 = *(ulong *)(param_1 + 0x78);
    lStack_290 = *(long *)(param_1 + 0x70);
    uStack_278 = *(ulong *)(param_1 + 0x88);
    local_280 = *(ulong *)(param_1 + 0x80);
    local_268 = *(ulong *)(param_1 + 0x98);
    uStack_270 = *(ulong *)(param_1 + 0x90);
    lStack_2d8 = *(long *)(param_1 + 0x28);
    local_2e0 = *(long *)(param_1 + 0x20);
    uStack_2c8 = *(ulong *)(param_1 + 0x38);
    local_2d0 = *(ulong *)(param_1 + 0x30);
    lStack_2b8 = *(long *)(param_1 + 0x48);
    local_2c0 = *(long *)(param_1 + 0x40);
    local_2a8 = *(ulong *)(param_1 + 0x58);
    local_2b0 = *(ulong *)(param_1 + 0x50);
    lStack_128 = *(long *)(param_2 + 0xe8);
    local_130 = *(long *)(param_2 + 0xe0);
    local_118 = *(long *)(param_2 + 0xf8);
    local_120 = *(long *)(param_2 + 0xf0);
    local_110 = *(long *)(param_2 + 0x100);
    lStack_168 = *(long *)(param_2 + 0xa8);
    local_170 = *(long *)(param_2 + 0xa0);
    local_158 = *(long *)(param_2 + 0xb8);
    local_160 = *(long *)(param_2 + 0xb0);
    uStack_148 = *(ulong *)(param_2 + 200);
    local_150 = *(ulong *)(param_2 + 0xc0);
    local_138 = *(ulong *)(param_2 + 0xd8);
    local_140 = *(ulong *)(param_2 + 0xd0);
    lStack_1a8 = *(long *)(param_2 + 0x68);
    local_1b0 = *(long *)(param_2 + 0x60);
    local_198 = *(ulong *)(param_2 + 0x78);
    local_1a0 = *(long *)(param_2 + 0x70);
    uStack_188 = *(ulong *)(param_2 + 0x88);
    local_190 = *(ulong *)(param_2 + 0x80);
    local_178 = *(long *)(param_2 + 0x98);
    local_180 = *(ulong *)(param_2 + 0x90);
    lStack_1e8 = *(long *)(param_2 + 0x28);
    local_1f0 = *(long *)(param_2 + 0x20);
    lStack_1d8 = *(long *)(param_2 + 0x38);
    local_1e0 = *(long *)(param_2 + 0x30);
    lStack_1c8 = *(long *)(param_2 + 0x48);
    local_1d0 = *(long *)(param_2 + 0x40);
    local_1b8 = *(long *)(param_2 + 0x58);
    local_1c0 = *(ulong *)(param_2 + 0x50);
    if (local_2e0 == local_1f0) {
      lVar15 = 1;
      while (lVar10 = lStack_1c8, lVar9 = local_1d0, lVar8 = lStack_1d8, lVar7 = local_1e0,
            lVar6 = lStack_1e8, lVar5 = lStack_2b8, lVar4 = local_2c0, uVar13 = uStack_2c8,
            uVar11 = local_2d0, lVar3 = lStack_2d8, (local_2b0 & 1) != 0) {
        if ((local_1c0 & 1) == 0) {
          return 0;
        }
        FUN_10034e458();
        if ((uVar11 & 1) == 0) {
          return 0;
        }
        FUN_1003417c8(&local_2e0);
        FUN_1003417c8(&local_1f0);
LAB_100350c98:
        uVar18 = local_180;
        uVar20 = uStack_188;
        uVar23 = local_190;
        uVar21 = local_198;
        uVar17 = uStack_270;
        uVar19 = uStack_278;
        uVar13 = local_280;
        uVar11 = local_288;
        uVar14 = local_2a8;
        FUN_10034dfa0(local_2a8,local_2a0,lStack_298,lStack_290,local_1b8,local_1b0,lStack_1a8,
                      local_1a0);
        if ((uVar14 & 1) == 0) goto LAB_100350f24;
        if (uVar11 != 0) {
          if (uVar21 == 0) goto LAB_100350ee8;
          FUN_10034dfa0(uVar11,uVar13,uVar19,uVar17,uVar21,uVar23,uVar20,uVar18);
          if ((uVar11 & 1) != 0) goto LAB_100350d08;
          goto LAB_100350f24;
        }
        if (uVar21 != 0) {
LAB_100350ee8:
          local_330 = uVar11;
          uStack_328 = uVar13;
          local_320 = uVar19;
          uStack_318 = uVar17;
          local_310 = uVar21;
          uStack_308 = uVar23;
          local_300 = uVar20;
          uStack_2f8 = uVar18;
          _swift_unknownObjectRetain(uVar21);
          _swift_unknownObjectRetain(uVar11);
          FUN_10026ac50(&local_330);
          goto LAB_100350f24;
        }
LAB_100350d08:
        if (local_268 != 0) {
          if ((local_178 != 0) && (uVar11 = local_268, FUN_10035058c(), (uVar11 & 1) != 0))
          goto LAB_100350d28;
          goto LAB_100350f24;
        }
        if (local_178 != 0) goto LAB_100350f24;
LAB_100350d28:
        uVar18 = local_138;
        uVar20 = local_140;
        uVar23 = uStack_148;
        uVar21 = local_150;
        uVar17 = uStack_228;
        uVar19 = local_230;
        uVar13 = uStack_238;
        uVar11 = local_240;
        uVar14 = local_260;
        FUN_10034dfa0(local_260,lStack_258,local_250,lStack_248,local_170,lStack_168,local_160,
                      local_158);
        if ((uVar14 & 1) == 0) goto LAB_100350f24;
        if (uVar11 != 0) {
          if (uVar21 == 0) goto LAB_100350ee8;
          FUN_10034dfa0(uVar11,uVar13,uVar19,uVar17,uVar21,uVar23,uVar20,uVar18);
          if ((uVar11 & 1) != 0) goto LAB_100350d98;
          goto LAB_100350f24;
        }
        if (uVar21 != 0) goto LAB_100350ee8;
LAB_100350d98:
        uVar11 = local_220;
        FUN_10034dfa0(local_220,lStack_218,local_210,lStack_208,local_130,lStack_128,local_120,
                      local_118);
        lVar3 = local_110;
        if ((uVar11 & 1) == 0) goto LAB_100350f24;
        if (local_200 == 0) {
          FUN_10034188c(&local_1f0);
          FUN_10034188c(&local_2e0);
          if (lVar3 != 0) {
            return 0;
          }
        }
        else {
          if (local_110 == 0) goto LAB_100350f24;
          uVar11 = local_200;
          FUN_10035058c(local_200,local_110);
          FUN_10034188c(&local_1f0);
          FUN_10034188c(&local_2e0);
          if ((uVar11 & 1) == 0) {
            return 0;
          }
        }
        if (lVar15 == lVar24) {
          return 1;
        }
        plVar2 = (long *)(param_1 + 0x20) + lVar15 * 0x1d;
        lStack_218 = plVar2[0x19];
        local_220 = plVar2[0x18];
        lStack_208 = plVar2[0x1b];
        local_210 = plVar2[0x1a];
        local_200 = plVar2[0x1c];
        lStack_258 = plVar2[0x11];
        local_260 = plVar2[0x10];
        lStack_248 = plVar2[0x13];
        local_250 = plVar2[0x12];
        uStack_238 = plVar2[0x15];
        local_240 = plVar2[0x14];
        uStack_228 = plVar2[0x17];
        local_230 = plVar2[0x16];
        lStack_298 = plVar2[9];
        local_2a0 = plVar2[8];
        local_288 = plVar2[0xb];
        lStack_290 = plVar2[10];
        uStack_278 = plVar2[0xd];
        local_280 = plVar2[0xc];
        local_268 = plVar2[0xf];
        uStack_270 = plVar2[0xe];
        lStack_2d8 = plVar2[1];
        local_2e0 = *plVar2;
        uStack_2c8 = plVar2[3];
        local_2d0 = plVar2[2];
        lStack_2b8 = plVar2[5];
        local_2c0 = plVar2[4];
        local_2a8 = plVar2[7];
        local_2b0 = plVar2[6];
        plVar2 = (long *)(param_2 + 0x20) + lVar15 * 0x1d;
        lStack_128 = plVar2[0x19];
        local_130 = plVar2[0x18];
        local_118 = plVar2[0x1b];
        local_120 = plVar2[0x1a];
        local_110 = plVar2[0x1c];
        lStack_168 = plVar2[0x11];
        local_170 = plVar2[0x10];
        local_158 = plVar2[0x13];
        local_160 = plVar2[0x12];
        uStack_148 = plVar2[0x15];
        local_150 = plVar2[0x14];
        local_138 = plVar2[0x17];
        local_140 = plVar2[0x16];
        lStack_1a8 = plVar2[9];
        local_1b0 = plVar2[8];
        local_198 = plVar2[0xb];
        local_1a0 = plVar2[10];
        uStack_188 = plVar2[0xd];
        local_190 = plVar2[0xc];
        local_178 = plVar2[0xf];
        local_180 = plVar2[0xe];
        lStack_1e8 = plVar2[1];
        local_1f0 = *plVar2;
        lStack_1d8 = plVar2[3];
        local_1e0 = plVar2[2];
        lStack_1c8 = plVar2[5];
        local_1d0 = plVar2[4];
        local_1b8 = plVar2[7];
        local_1c0 = plVar2[6];
        lVar15 = lVar15 + 1;
        if (local_2e0 != local_1f0) {
          return 0;
        }
      }
      if ((local_1c0 & 1) == 0) {
        lVar16 = *(long *)(lStack_2d8 + 0x10);
        if (lVar16 == *(long *)(lStack_1e8 + 0x10)) {
          if (lVar16 == 0) {
            FUN_1003417c8(&local_2e0);
            FUN_1003417c8(&local_1f0);
            _swift_bridgeObjectRetain(lVar3);
            _swift_unknownObjectRetain(uVar11);
            _swift_bridgeObjectRetain(lVar6);
            _swift_unknownObjectRetain(lVar7);
          }
          else {
            FUN_1003417c8(&local_2e0);
            FUN_1003417c8(&local_1f0);
            _swift_bridgeObjectRetain(lVar3);
            _swift_unknownObjectRetain(uVar11);
            _swift_bridgeObjectRetain(lVar6);
            _swift_unknownObjectRetain(lVar7);
            if (lVar3 != lVar6) {
              lVar22 = 0x20;
              while( true ) {
                lVar16 = lVar16 + -1;
                puVar12 = (undefined8 *)(lVar3 + lVar22);
                uStack_378 = puVar12[1];
                local_380 = *puVar12;
                uStack_368 = puVar12[3];
                local_370 = puVar12[2];
                uStack_358 = puVar12[5];
                local_360 = puVar12[4];
                uStack_348 = puVar12[7];
                uStack_350 = puVar12[6];
                local_340 = *(undefined2 *)(puVar12 + 8);
                puVar1 = (ulong *)(lVar6 + lVar22);
                uStack_308 = puVar1[5];
                local_310 = puVar1[4];
                uStack_2f8 = puVar1[7];
                local_300 = puVar1[6];
                local_2f0 = (undefined2)puVar1[8];
                uStack_318 = puVar1[3];
                local_320 = puVar1[2];
                uStack_328 = puVar1[1];
                local_330 = *puVar1;
                uStack_a8 = puVar1[1];
                local_b0 = *puVar1;
                uStack_98 = puVar1[3];
                uStack_a0 = puVar1[2];
                uStack_88 = puVar1[5];
                local_90 = puVar1[4];
                uStack_78 = puVar1[7];
                uStack_80 = puVar1[6];
                local_70 = (undefined2)puVar1[8];
                local_100 = local_380;
                uStack_f8 = uStack_378;
                uStack_f0 = local_370;
                uStack_e8 = uStack_368;
                local_e0 = local_360;
                uStack_d8 = uStack_358;
                uStack_d0 = uStack_350;
                uStack_c8 = uStack_348;
                local_c0 = local_340;
                FUN_10033c8e8(&local_380,FUN_10033b85c);
                FUN_10033c8e8(&local_330,FUN_10033b85c);
                puVar12 = &local_100;
                FUN_10035c8d8(puVar12,&local_b0);
                FUN_10033c8e8(&local_330,FUN_10033b8f4);
                FUN_10033c8e8(&local_380,FUN_10033b8f4);
                if (((ulong)puVar12 & 1) == 0) {
                  _swift_unknownObjectRelease(uVar11);
                  _swift_bridgeObjectRelease(lVar3);
                  _swift_unknownObjectRelease(lVar7);
                  _swift_bridgeObjectRelease(lVar6);
                  goto LAB_100350f24;
                }
                if (lVar16 == 0) break;
                lVar22 = lVar22 + 0x48;
              }
            }
          }
          FUN_10034e458(uVar13,lVar4,lVar5,lVar8,lVar9,lVar10);
          _swift_unknownObjectRelease(uVar11);
          _swift_bridgeObjectRelease(lVar3);
          _swift_unknownObjectRelease(lVar7);
          _swift_bridgeObjectRelease(lVar6);
          if ((uVar13 & 1) != 0) goto LAB_100350c98;
        }
        else {
          FUN_1003417c8(&local_2e0);
          FUN_1003417c8(&local_1f0);
        }
LAB_100350f24:
        FUN_10034188c(&local_1f0);
        FUN_10034188c(&local_2e0);
      }
    }
  }
  return 0;
}

