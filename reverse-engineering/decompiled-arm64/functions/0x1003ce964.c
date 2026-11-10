// rea decompile_all
// name: FUN_1003ce964
// address: 0x1003ce964
// body: available
// range: 0x1003ce964-0x1003cf047 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003cefb8) */

void FUN_1003ce964(long *param_1,undefined8 param_2,long *param_3,long param_4)

{
  ulong uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  long unaff_x21;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined1 local_3e0;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined1 local_390;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined1 local_340;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined1 local_2f0;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined1 local_2a0;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined1 local_250;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined1 local_200;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined1 local_1b0;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined1 local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined1 local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined1 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 local_70;
  undefined *local_58;
  
  local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar12 = param_3[1];
  if (0 < lVar12) {
    lVar15 = 0;
    do {
      lVar13 = lVar15 + 1;
      if (lVar13 < lVar12) {
        lVar10 = *param_3;
        puVar7 = (undefined8 *)(lVar10 + lVar13 * 0x48);
        uStack_f8 = puVar7[1];
        local_100 = *puVar7;
        uStack_e8 = puVar7[3];
        local_f0 = puVar7[2];
        uStack_d8 = puVar7[5];
        local_e0 = puVar7[4];
        uStack_c8 = puVar7[7];
        uStack_d0 = puVar7[6];
        local_c0 = *(undefined1 *)(puVar7 + 8);
        uStack_128 = puVar7[5];
        local_130 = puVar7[4];
        uStack_118 = puVar7[7];
        uStack_120 = puVar7[6];
        local_110 = *(undefined1 *)(puVar7 + 8);
        uStack_148 = puVar7[1];
        local_150 = *puVar7;
        uStack_138 = puVar7[3];
        uStack_140 = puVar7[2];
        puVar7 = (undefined8 *)(lVar10 + lVar15 * 0x48);
        uStack_a8 = puVar7[1];
        local_b0 = *puVar7;
        uStack_88 = puVar7[5];
        local_90 = puVar7[4];
        uStack_78 = puVar7[7];
        uStack_80 = puVar7[6];
        local_70 = *(undefined1 *)(puVar7 + 8);
        uStack_98 = puVar7[3];
        local_a0 = puVar7[2];
        uStack_178 = puVar7[5];
        local_180 = puVar7[4];
        uStack_168 = puVar7[7];
        uStack_170 = puVar7[6];
        local_160 = *(undefined1 *)(puVar7 + 8);
        uStack_198 = puVar7[1];
        local_1a0 = *puVar7;
        uStack_188 = puVar7[3];
        uStack_190 = puVar7[2];
        FUN_1003637b8(&local_100);
        FUN_1003637b8(&local_b0);
        puVar7 = &local_150;
        FUN_1003cdb54(puVar7,&local_1a0);
        if (unaff_x21 != 0) {
LAB_1003cef78:
          uStack_218 = uStack_178;
          local_220 = local_180;
          uStack_208 = uStack_168;
          uStack_210 = uStack_170;
          local_200 = local_160;
          uStack_238 = uStack_198;
          local_240 = local_1a0;
          uStack_228 = uStack_188;
          uStack_230 = uStack_190;
          FUN_100363814(&local_240);
          uStack_1c8 = uStack_128;
          local_1d0 = local_130;
          uStack_1b8 = uStack_118;
          uStack_1c0 = uStack_120;
          local_1b0 = local_110;
          uStack_1e8 = uStack_148;
          local_1f0 = local_150;
          uStack_1d8 = uStack_138;
          uStack_1e0 = uStack_140;
          FUN_100363814(&local_1f0);
          goto LAB_1003ceff8;
        }
        uStack_218 = uStack_178;
        local_220 = local_180;
        uStack_208 = uStack_168;
        uStack_210 = uStack_170;
        local_200 = local_160;
        uStack_238 = uStack_198;
        local_240 = local_1a0;
        uStack_228 = uStack_188;
        uStack_230 = uStack_190;
        FUN_100363814(&local_240);
        uStack_1c8 = uStack_128;
        local_1d0 = local_130;
        uStack_1b8 = uStack_118;
        uStack_1c0 = uStack_120;
        local_1b0 = local_110;
        uStack_1e8 = uStack_148;
        local_1f0 = local_150;
        uStack_1d8 = uStack_138;
        uStack_1e0 = uStack_140;
        FUN_100363814(&local_1f0);
        lVar13 = lVar15 + 2;
        if (lVar13 < lVar12) {
          lVar8 = lVar15 + 3;
          puVar11 = (undefined8 *)(lVar10 + lVar15 * 0x48 + 0x90);
          while( true ) {
            uStack_2d8 = puVar11[1];
            local_2e0 = *puVar11;
            uStack_2c8 = puVar11[3];
            local_2d0 = puVar11[2];
            uStack_2b8 = puVar11[5];
            local_2c0 = puVar11[4];
            uStack_2a8 = puVar11[7];
            uStack_2b0 = puVar11[6];
            local_2a0 = *(undefined1 *)(puVar11 + 8);
            uStack_308 = puVar11[5];
            local_310 = puVar11[4];
            uStack_2f8 = puVar11[7];
            uStack_300 = puVar11[6];
            local_2f0 = *(undefined1 *)(puVar11 + 8);
            uStack_328 = puVar11[1];
            local_330 = *puVar11;
            uStack_318 = puVar11[3];
            uStack_320 = puVar11[2];
            uStack_288 = puVar11[-8];
            local_290 = puVar11[-9];
            uStack_268 = puVar11[-4];
            local_270 = puVar11[-5];
            uStack_258 = puVar11[-2];
            local_260 = puVar11[-3];
            local_250 = *(undefined1 *)(puVar11 + -1);
            uStack_278 = puVar11[-6];
            local_280 = puVar11[-7];
            uStack_368 = puVar11[-6];
            uStack_370 = puVar11[-7];
            uStack_358 = puVar11[-4];
            local_360 = puVar11[-5];
            uStack_348 = puVar11[-2];
            uStack_350 = puVar11[-3];
            local_340 = *(undefined1 *)(puVar11 + -1);
            uStack_378 = puVar11[-8];
            local_380 = puVar11[-9];
            FUN_1003637b8(&local_2e0);
            FUN_1003637b8(&local_290);
            puVar3 = &local_330;
            FUN_1003cdb54(puVar3,&local_380);
            uStack_3f8 = uStack_358;
            local_400 = local_360;
            uStack_3e8 = uStack_348;
            uStack_3f0 = uStack_350;
            local_3e0 = local_340;
            uStack_418 = uStack_378;
            local_420 = local_380;
            uStack_408 = uStack_368;
            uStack_410 = uStack_370;
            FUN_100363814(&local_420);
            uStack_3a8 = uStack_308;
            local_3b0 = local_310;
            uStack_398 = uStack_2f8;
            uStack_3a0 = uStack_300;
            local_390 = local_2f0;
            uStack_3c8 = uStack_328;
            local_3d0 = local_330;
            uStack_3b8 = uStack_318;
            uStack_3c0 = uStack_320;
            FUN_100363814(&local_3d0);
            if ((((uint)puVar7 ^ (uint)puVar3) & 1) != 0) break;
            lVar13 = lVar12;
            if (lVar12 == lVar8) goto joined_r0x0001003cecac;
            lVar8 = lVar8 + 1;
            puVar11 = puVar11 + 9;
          }
          lVar13 = lVar8 + -1;
        }
joined_r0x0001003cecac:
        if (((ulong)puVar7 & 1) != 0) {
          if (lVar13 < lVar15) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1003cf038);
            (*pcVar2)();
          }
          if (lVar15 < lVar13) {
            lVar8 = *param_3;
            puVar7 = (undefined8 *)(lVar8 + lVar15 * 0x48);
            lVar10 = lVar13;
            lVar12 = lVar15;
            puVar11 = (undefined8 *)(lVar8 + lVar13 * 0x48);
            do {
              puVar3 = puVar11 + -9;
              lVar10 = lVar10 + -1;
              if (lVar12 != lVar10) {
                if (lVar8 == 0) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x1003cf040);
                  (*pcVar2)();
                }
                uStack_278 = puVar7[3];
                local_280 = puVar7[2];
                uStack_268 = puVar7[5];
                local_270 = puVar7[4];
                uStack_258 = puVar7[7];
                local_260 = puVar7[6];
                local_250 = *(undefined1 *)(puVar7 + 8);
                uStack_288 = puVar7[1];
                local_290 = *puVar7;
                _memmove(puVar7,puVar3,0x48);
                puVar11[-6] = uStack_278;
                puVar11[-7] = local_280;
                puVar11[-4] = uStack_268;
                puVar11[-5] = local_270;
                puVar11[-2] = uStack_258;
                puVar11[-3] = local_260;
                *(undefined1 *)(puVar11 + -1) = local_250;
                puVar11[-8] = uStack_288;
                *puVar3 = local_290;
              }
              lVar12 = lVar12 + 1;
              puVar7 = puVar7 + 9;
              puVar11 = puVar3;
            } while (lVar12 < lVar10);
          }
        }
      }
      lVar12 = param_3[1];
      lVar10 = lVar13;
      puVar6 = local_58;
      if (lVar13 < lVar12) {
        if (SBORROW8(lVar13,lVar15)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1003cf02c);
          (*pcVar2)();
        }
        if (lVar13 - lVar15 < param_4) {
          if (SCARRY8(lVar15,param_4)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1003cf030);
            (*pcVar2)();
          }
          lVar8 = lVar15 + param_4;
          if (lVar12 <= lVar15 + param_4) {
            lVar8 = lVar12;
          }
          if (lVar8 < lVar15) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1003cf034);
            (*pcVar2)();
          }
          if (lVar13 != lVar8) {
            lVar14 = *param_3;
            puVar7 = (undefined8 *)(lVar14 + lVar13 * 0x48);
            lVar12 = (lVar15 - lVar13) + 1;
            puVar11 = puVar7;
            lVar9 = lVar12;
LAB_1003ced9c:
            do {
              uStack_f8 = puVar7[1];
              local_100 = *puVar7;
              uStack_e8 = puVar7[3];
              local_f0 = puVar7[2];
              uStack_d8 = puVar7[5];
              local_e0 = puVar7[4];
              uStack_c8 = puVar7[7];
              uStack_d0 = puVar7[6];
              local_c0 = *(undefined1 *)(puVar7 + 8);
              uStack_128 = puVar7[5];
              local_130 = puVar7[4];
              uStack_118 = puVar7[7];
              uStack_120 = puVar7[6];
              local_110 = *(undefined1 *)(puVar7 + 8);
              uStack_148 = puVar7[1];
              local_150 = *puVar7;
              uStack_138 = puVar7[3];
              uStack_140 = puVar7[2];
              uStack_a8 = puVar7[-8];
              local_b0 = puVar7[-9];
              uStack_88 = puVar7[-4];
              local_90 = puVar7[-5];
              uStack_78 = puVar7[-2];
              uStack_80 = puVar7[-3];
              local_70 = *(undefined1 *)(puVar7 + -1);
              uStack_98 = puVar7[-6];
              local_a0 = puVar7[-7];
              uStack_188 = puVar7[-6];
              uStack_190 = puVar7[-7];
              uStack_178 = puVar7[-4];
              local_180 = puVar7[-5];
              uStack_168 = puVar7[-2];
              uStack_170 = puVar7[-3];
              local_160 = *(undefined1 *)(puVar7 + -1);
              uStack_198 = puVar7[-8];
              local_1a0 = puVar7[-9];
              FUN_1003637b8(&local_100);
              FUN_1003637b8(&local_b0);
              puVar3 = &local_150;
              FUN_1003cdb54(puVar3,&local_1a0);
              if (unaff_x21 != 0) goto LAB_1003cef78;
              uStack_218 = uStack_178;
              local_220 = local_180;
              uStack_208 = uStack_168;
              uStack_210 = uStack_170;
              local_200 = local_160;
              uStack_238 = uStack_198;
              local_240 = local_1a0;
              uStack_228 = uStack_188;
              uStack_230 = uStack_190;
              FUN_100363814(&local_240);
              uStack_1c8 = uStack_128;
              local_1d0 = local_130;
              uStack_1b8 = uStack_118;
              uStack_1c0 = uStack_120;
              local_1b0 = local_110;
              uStack_1e8 = uStack_148;
              local_1f0 = local_150;
              uStack_1d8 = uStack_138;
              uStack_1e0 = uStack_140;
              FUN_100363814(&local_1f0);
              if (((ulong)puVar3 & 1) != 0) {
                if (lVar14 == 0) {
                    /* WARNING: Does not return */
                  pcVar2 = (code *)SoftwareBreakpoint(1,0x1003cf03c);
                  (*pcVar2)();
                }
                puVar3 = puVar7 + -9;
                uStack_278 = puVar7[3];
                local_280 = puVar7[2];
                uStack_268 = puVar7[5];
                local_270 = puVar7[4];
                uStack_258 = puVar7[7];
                local_260 = puVar7[6];
                local_250 = *(undefined1 *)(puVar7 + 8);
                uStack_288 = puVar7[1];
                local_290 = *puVar7;
                puVar7[5] = puVar7[-4];
                puVar7[4] = puVar7[-5];
                puVar7[7] = puVar7[-2];
                puVar7[6] = puVar7[-3];
                puVar7[8] = puVar7[-1];
                puVar7[1] = puVar7[-8];
                *puVar7 = *puVar3;
                puVar7[3] = puVar7[-6];
                puVar7[2] = puVar7[-7];
                puVar7[-8] = uStack_288;
                *puVar3 = local_290;
                *(undefined1 *)(puVar7 + -1) = local_250;
                puVar7[-4] = uStack_268;
                puVar7[-5] = local_270;
                puVar7[-2] = uStack_258;
                puVar7[-3] = local_260;
                puVar7[-6] = uStack_278;
                puVar7[-7] = local_280;
                if (lVar12 != 0) {
                  lVar12 = lVar12 + 1;
                  puVar7 = puVar3;
                  goto LAB_1003ced9c;
                }
              }
              lVar13 = lVar13 + 1;
              puVar7 = puVar11 + 9;
              lVar12 = lVar9 + -1;
              puVar11 = puVar7;
              lVar9 = lVar12;
              lVar10 = lVar8;
              puVar6 = local_58;
            } while (lVar13 != lVar8);
          }
        }
      }
      local_58 = puVar6;
      if (lVar10 < lVar15) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003cf028);
        (*pcVar2)();
      }
      puVar4 = puVar6;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar5 = puVar6;
      if (((ulong)puVar4 & 1) == 0) {
        puVar5 = (undefined *)0x0;
        FUN_10035c71c(0,*(long *)(puVar6 + 0x10) + 1,1,puVar6);
      }
      uVar1 = *(ulong *)(puVar5 + 0x10);
      puVar6 = puVar5;
      if (*(ulong *)(puVar5 + 0x18) >> 1 <= uVar1) {
        puVar6 = (undefined *)(ulong)(1 < *(ulong *)(puVar5 + 0x18));
        FUN_10035c71c(puVar6,uVar1 + 1,1,puVar5);
      }
      *(ulong *)(puVar6 + 0x10) = uVar1 + 1;
      *(long *)(puVar6 + uVar1 * 0x10 + 0x20) = lVar15;
      *(long *)(puVar6 + uVar1 * 0x10 + 0x28) = lVar10;
      local_58 = puVar6;
      if (*param_1 == 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003cf044);
        (*pcVar2)();
      }
      FUN_1003cf264(&local_58,*param_1,param_3);
      if (unaff_x21 != 0) goto LAB_1003ceff8;
      lVar12 = param_3[1];
      lVar15 = lVar10;
    } while (lVar10 < lVar12);
  }
  if (*param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1003cf048);
    (*pcVar2)();
  }
  FUN_1003cf4dc(&local_58,*param_1,param_3);
LAB_1003ceff8:
  _swift_bridgeObjectRelease(local_58);
  return;
}

