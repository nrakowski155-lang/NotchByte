// rea decompile_all
// name: FUN_1003c0e54
// address: 0x1003c0e54
// body: available
// range: 0x1003c0e54-0x1003c121f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003c0fd4) */

void FUN_1003c0e54(undefined8 *param_1,undefined8 *param_2,long *param_3,char param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  long *plVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 **ppuVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long unaff_x21;
  undefined8 uVar12;
  undefined8 local_460;
  undefined8 uStack_458;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 **local_3c0;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 **local_310;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 *local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  long local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [64];
  long local_f0;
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
  
  plVar6 = (long *)*param_2;
  if (((plVar6 == param_3) && (*(char *)(param_2 + 1) == param_4)) &&
     ((*(byte *)(param_2 + 7) & 1) == 0)) {
    puVar1 = (undefined8 *)param_2[2];
    uVar3 = param_2[3];
    uVar2 = param_2[4];
    uVar4 = param_2[5];
    uVar11 = param_2[6];
    puVar8 = puVar1;
    local_258 = puVar1;
    local_250 = uVar3;
    local_248 = uVar2;
    local_240 = uVar4;
    local_238 = uVar11;
    _swift_unknownObjectRetain_n(puVar1,2);
    FUN_10043af40();
    uVar12 = *puVar8;
    uVar5 = *(undefined1 *)(puVar8 + 1);
    FUN_10042f644(&local_230);
    if (local_1f0 == 0) {
      puVar8 = (undefined8 *)0xd000000000000035;
      FUN_100457cbc(0xd000000000000035,0x80000001005c0180,0xd000000000000013,0x80000001005aa230,
                    0x407);
      puVar10 = puVar8;
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar10,0,0);
      *puVar10 = puVar8;
      _swift_willThrow();
    }
    else {
      uStack_c8 = uStack_228;
      local_d0 = local_230;
      uStack_b8 = uStack_218;
      uStack_c0 = uStack_220;
      uStack_a8 = uStack_208;
      local_b0 = local_210;
      uStack_98 = uStack_1f8;
      uStack_a0 = uStack_200;
      local_90 = local_1f0;
      uStack_80 = uStack_1e0;
      local_88 = local_1e8;
      local_78 = local_1d8;
      FUN_1003a4d60(&local_1d0,&local_d0,uVar12,uVar5);
      if (unaff_x21 == 0) {
        uStack_298 = uStack_168;
        local_2a0 = local_170;
        uStack_288 = uStack_158;
        uStack_290 = uStack_160;
        uStack_278 = uStack_148;
        local_280 = local_150;
        uStack_268 = uStack_138;
        uStack_270 = uStack_140;
        uStack_2d8 = uStack_1a8;
        local_2e0 = local_1b0;
        uStack_2c8 = uStack_198;
        uStack_2d0 = uStack_1a0;
        uStack_2b8 = uStack_188;
        local_2c0 = local_190;
        uStack_2a8 = uStack_178;
        uStack_2b0 = uStack_180;
        uStack_2f8 = uStack_1c8;
        local_300 = local_1d0;
        uStack_2e8 = uStack_1b8;
        uStack_2f0 = uStack_1c0;
        ppuVar9 = &local_258;
        FUN_1003c009c(ppuVar9,0,2);
        uStack_348 = uStack_168;
        local_350 = local_170;
        uStack_338 = uStack_158;
        uStack_340 = uStack_160;
        uStack_328 = uStack_148;
        local_330 = local_150;
        uStack_318 = uStack_138;
        uStack_320 = uStack_140;
        uStack_388 = uStack_1a8;
        local_390 = local_1b0;
        uStack_378 = uStack_198;
        uStack_380 = uStack_1a0;
        uStack_368 = uStack_188;
        local_370 = local_190;
        uStack_358 = uStack_178;
        uStack_360 = uStack_180;
        uStack_3a8 = uStack_1c8;
        local_3b0 = local_1d0;
        uStack_398 = uStack_1b8;
        uStack_3a0 = uStack_1c0;
        uStack_3f8 = uStack_298;
        local_400 = local_2a0;
        uStack_3e8 = uStack_288;
        uStack_3f0 = uStack_290;
        uStack_3d8 = uStack_278;
        local_3e0 = local_280;
        uStack_3c8 = uStack_268;
        uStack_3d0 = uStack_270;
        uStack_438 = uStack_2d8;
        local_440 = local_2e0;
        uStack_428 = uStack_2c8;
        uStack_430 = uStack_2d0;
        uStack_418 = uStack_2b8;
        local_420 = local_2c0;
        uStack_408 = uStack_2a8;
        uStack_410 = uStack_2b0;
        uStack_458 = uStack_2f8;
        local_460 = local_300;
        uStack_448 = uStack_2e8;
        uStack_450 = uStack_2f0;
        local_3c0 = ppuVar9;
        local_310 = ppuVar9;
        FUN_1003ba2d4(&local_460);
        FUN_1003ba348(&local_3b0);
        FUN_10042f644(auStack_130);
        FUN_100266ef4(auStack_130);
        if (local_f0 == 0) {
          _swift_unknownObjectRelease(local_258);
          _swift_unknownObjectRelease(puVar1,uVar3,uVar2,uVar4,uVar11,0);
          FUN_100266cbc(param_2);
          param_1[0x11] = uStack_3d8;
          param_1[0x10] = local_3e0;
          param_1[0x13] = uStack_3c8;
          param_1[0x12] = uStack_3d0;
          param_1[0x14] = local_3c0;
          param_1[9] = uStack_418;
          param_1[8] = local_420;
          param_1[0xb] = uStack_408;
          param_1[10] = uStack_410;
          param_1[0xd] = uStack_3f8;
          param_1[0xc] = local_400;
          param_1[0xf] = uStack_3e8;
          param_1[0xe] = uStack_3f0;
          param_1[1] = uStack_458;
          *param_1 = local_460;
          param_1[3] = uStack_448;
          param_1[2] = uStack_450;
          param_1[5] = uStack_438;
          param_1[4] = local_440;
          param_1[7] = uStack_428;
          param_1[6] = uStack_430;
          return;
        }
        puVar8 = (undefined8 *)0xd000000000000019;
        FUN_100457cbc(0xd000000000000019,0x80000001005aa250,0xd000000000000013,0x80000001005aa230,
                      0x32);
        puVar10 = puVar8;
        FUN_1003333f4();
        _swift_allocError(&DAT_10073b0e8,puVar10,0,0);
        *puVar10 = puVar8;
        _swift_willThrow();
        _swift_unknownObjectRelease(puVar1,uVar3,uVar2,uVar4,uVar11,0);
        FUN_1003ba348(&local_460);
        _swift_unknownObjectRelease(local_258);
        goto LAB_1003c1070;
      }
    }
    _swift_unknownObjectRelease(local_258);
    _swift_unknownObjectRelease(puVar1,uVar3,uVar2,uVar4,uVar11,0);
  }
  else {
    thunk_FUN_100457fcc(plVar6,*(char *)(param_2 + 1),0xd000000000000013,0x80000001005aa230,0x2a);
    plVar7 = plVar6;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,plVar7,0,0);
    *plVar7 = (long)plVar6;
    _swift_willThrow();
  }
LAB_1003c1070:
  FUN_100266cbc(param_2);
  return;
}

