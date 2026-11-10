// rea decompile_all
// name: FUN_1003bd01c
// address: 0x1003bd01c
// body: available
// range: 0x1003bd01c-0x1003bd367 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003bd1f8) */
/* WARNING: Removing unreachable block (ram,0x0001003bd1d4) */
/* WARNING: Removing unreachable block (ram,0x0001003bd208) */
/* WARNING: Removing unreachable block (ram,0x0001003bd23c) */
/* WARNING: Removing unreachable block (ram,0x0001003bd108) */

void FUN_1003bd01c(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 uVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  long unaff_x21;
  long lVar11;
  undefined7 uStack_3a0;
  undefined1 local_399;
  undefined7 uStack_398;
  undefined1 uStack_391;
  undefined7 uStack_390;
  undefined1 local_389;
  undefined7 uStack_388;
  undefined1 uStack_381;
  undefined7 uStack_380;
  undefined1 local_379;
  undefined7 uStack_378;
  undefined1 uStack_371;
  undefined7 uStack_370;
  undefined1 local_369;
  undefined7 uStack_368;
  undefined1 uStack_361;
  undefined7 uStack_360;
  undefined1 local_359;
  undefined7 uStack_358;
  undefined1 uStack_351;
  long local_340;
  long lStack_338;
  long lStack_330;
  long local_328;
  long lStack_320;
  undefined1 local_318;
  undefined7 uStack_317;
  long local_310;
  long lStack_308;
  long local_300;
  long lStack_2f8;
  long local_2f0;
  long lStack_2e8;
  long local_2e0;
  long lStack_2d8;
  long local_2d0;
  long lStack_2c8;
  long local_2c0;
  long lStack_2b8;
  long local_2b0;
  long lStack_2a8;
  long local_2a0;
  long lStack_298;
  long local_290;
  long lStack_288;
  undefined1 local_280;
  undefined8 local_27f;
  undefined8 uStack_277;
  undefined8 local_26f;
  undefined8 uStack_267;
  undefined8 local_25f;
  undefined8 uStack_257;
  undefined8 local_24f;
  undefined8 uStack_247;
  undefined8 uStack_23f;
  undefined7 uStack_237;
  undefined1 local_230;
  undefined7 uStack_22f;
  long lStack_228;
  long local_220;
  long lStack_218;
  long local_210;
  long lStack_208;
  long lStack_200;
  long lStack_1f8;
  long local_1f0;
  long lStack_1e8;
  long lStack_1e0;
  long lStack_1d8;
  long local_1d0;
  long lStack_1c8;
  long local_1c0;
  long local_1b0;
  long lStack_1a8;
  long lStack_1a0;
  long lStack_198;
  long local_190;
  long lStack_188;
  long lStack_180;
  long lStack_178;
  long local_170;
  long lStack_168;
  long local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  long local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  long local_f8;
  long lStack_f0;
  long lStack_e8;
  long lStack_e0;
  undefined1 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  lVar6 = param_2;
  FUN_1003bd368(param_2,0,2,0);
  if (unaff_x21 == 0) {
    FUN_10042f644(&local_158);
    if (local_118 == 0) {
      puVar8 = (undefined8 *)0xd000000000000036;
      FUN_100457cbc(0xd000000000000036,0x80000001005c0070,0xd000000000000013,0x80000001005aa230,
                    0x3b1);
      puVar9 = puVar8;
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar9,0,0);
      *puVar9 = puVar8;
      _swift_willThrow();
    }
    else {
      uStack_c8 = uStack_150;
      local_d0 = local_158;
      uStack_b8 = uStack_140;
      uStack_c0 = uStack_148;
      uStack_a8 = uStack_130;
      local_b0 = local_138;
      uStack_98 = uStack_120;
      uStack_a0 = uStack_128;
      uStack_80 = uStack_108;
      local_88 = local_110;
      local_90 = local_118;
      local_78 = local_100;
      puVar8 = &local_d0;
      FUN_1003a2344(&local_f8);
      uVar5 = local_d8;
      lVar4 = lStack_e0;
      lVar3 = lStack_e8;
      lVar2 = lStack_f0;
      lVar1 = local_f8;
      FUN_10043b0a8();
      plVar7 = (long *)param_2;
      FUN_1003c6f4c(&local_1b0,param_2,*puVar8,*(undefined1 *)(puVar8 + 1));
      lStack_1e8 = lStack_188;
      local_1f0 = local_190;
      lStack_1d8 = lStack_178;
      lStack_1e0 = lStack_180;
      lStack_1c8 = lStack_168;
      local_1d0 = local_170;
      local_1c0 = local_160;
      lStack_208 = lStack_1a8;
      local_210 = local_1b0;
      lStack_1f8 = lStack_198;
      lStack_200 = lStack_1a0;
      FUN_10043af40();
      lVar10 = *plVar7;
      FUN_1003bd564(lVar10,*(undefined1 *)(plVar7 + 1),param_2);
      FUN_1003bc304(param_2,1,2);
      if (param_2 == 0) {
        lVar11 = 0;
      }
      else {
        _swift_bridgeObjectRetain();
        lVar11 = param_2;
        FUN_10033ebb8();
        _swift_bridgeObjectRelease(param_2);
      }
      lStack_298 = lStack_f0;
      local_2a0 = local_f8;
      lStack_288 = lStack_e0;
      local_290 = lStack_e8;
      uStack_371 = (undefined1)lStack_188;
      uStack_370 = (undefined7)((ulong)lStack_188 >> 8);
      local_379 = (undefined1)local_190;
      uStack_378 = (undefined7)((ulong)local_190 >> 8);
      uStack_361 = (undefined1)lStack_178;
      uStack_360 = (undefined7)((ulong)lStack_178 >> 8);
      local_369 = (undefined1)lStack_180;
      uStack_368 = (undefined7)((ulong)lStack_180 >> 8);
      uStack_351 = (undefined1)lStack_168;
      local_359 = (undefined1)local_170;
      uStack_358 = (undefined7)((ulong)local_170 >> 8);
      uStack_391 = (undefined1)lStack_1a8;
      uStack_390 = (undefined7)((ulong)lStack_1a8 >> 8);
      local_399 = (undefined1)local_1b0;
      uStack_398 = (undefined7)((ulong)local_1b0 >> 8);
      uStack_381 = (undefined1)lStack_198;
      uStack_380 = (undefined7)((ulong)lStack_198 >> 8);
      local_389 = (undefined1)lStack_1a0;
      uStack_388 = (undefined7)((ulong)lStack_1a0 >> 8);
      lStack_320 = lVar4;
      local_328 = lVar3;
      lStack_330 = lVar2;
      lStack_338 = lVar1;
      lStack_2e8 = lStack_188;
      local_2f0 = local_190;
      lStack_2d8 = lStack_178;
      local_2e0 = lStack_180;
      local_280 = local_d8;
      local_318 = uVar5;
      lStack_2c8 = lStack_168;
      local_2d0 = local_170;
      lStack_308 = lStack_1a8;
      local_310 = local_1b0;
      lStack_2f8 = lStack_198;
      local_300 = lStack_1a0;
      local_2c0 = local_160;
      lStack_228 = local_160;
      uStack_22f = (undefined7)((ulong)lStack_168 >> 8);
      uStack_247 = CONCAT17(uStack_361,uStack_368);
      local_24f = CONCAT17(local_369,uStack_370);
      uStack_23f = CONCAT17(local_359,uStack_360);
      uStack_237 = uStack_358;
      local_230 = uStack_351;
      uStack_257 = CONCAT17(uStack_371,uStack_378);
      local_25f = CONCAT17(local_379,uStack_380);
      uStack_277 = CONCAT17(uStack_391,uStack_398);
      local_27f = CONCAT17(local_399,uStack_3a0);
      uStack_267 = CONCAT17(uStack_381,uStack_388);
      local_26f = CONCAT17(local_389,uStack_390);
      local_340 = lVar6;
      lStack_2b8 = lVar10;
      local_2b0 = lVar11;
      lStack_2a8 = lVar6;
      local_220 = lVar10;
      lStack_218 = lVar11;
      FUN_1003a3400(&local_340);
      FUN_1003a2a84(&lStack_2a8);
      param_1[0xd] = lStack_2d8;
      param_1[0xc] = local_2e0;
      param_1[0xf] = lStack_2c8;
      param_1[0xe] = local_2d0;
      param_1[0x11] = lStack_2b8;
      param_1[0x10] = local_2c0;
      param_1[0x12] = local_2b0;
      param_1[5] = CONCAT71(uStack_317,local_318);
      param_1[4] = lStack_320;
      param_1[7] = lStack_308;
      param_1[6] = local_310;
      param_1[9] = lStack_2f8;
      param_1[8] = local_300;
      param_1[0xb] = lStack_2e8;
      param_1[10] = local_2f0;
      param_1[1] = lStack_338;
      *param_1 = local_340;
      param_1[3] = local_328;
      param_1[2] = lStack_330;
    }
  }
  return;
}

