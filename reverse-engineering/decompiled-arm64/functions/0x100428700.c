// rea decompile_all
// name: FUN_100428700
// address: 0x100428700
// body: available
// range: 0x100428700-0x100428b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100428700(undefined8 *param_1,undefined8 *param_2,long *param_3,char param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long unaff_x21;
  undefined8 uVar9;
  undefined7 uStack_46f;
  undefined1 uStack_468;
  undefined7 uStack_467;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined1 uStack_358;
  undefined7 local_357;
  undefined1 uStack_350;
  undefined8 uStack_34f;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  long local_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined1 uStack_268;
  undefined7 uStack_267;
  undefined1 uStack_260;
  undefined8 uStack_25f;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  long local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined1 uStack_1a8;
  undefined7 uStack_1a7;
  undefined1 uStack_1a0;
  undefined8 uStack_19f;
  undefined1 auStack_190 [64];
  long local_150;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  long local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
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
  
  plVar5 = (long *)*param_2;
  if (((plVar5 == param_3) && (*(char *)(param_2 + 1) == param_4)) &&
     ((*(byte *)(param_2 + 7) & 1) == 0)) {
    uVar1 = param_2[2];
    uVar3 = param_2[3];
    uVar2 = param_2[4];
    uVar4 = param_2[5];
    uVar9 = param_2[6];
    local_338 = uVar1;
    uStack_330 = uVar3;
    local_328 = uVar2;
    uStack_320 = uVar4;
    local_318 = uVar9;
    _swift_unknownObjectRetain_n(uVar1,2);
    FUN_10042f644(&local_310);
    if (local_2d0 == 0) {
      puVar7 = (undefined8 *)0xd00000000000002f;
      FUN_100457cbc(0xd00000000000002f,0x80000001005c1ec0,0xd000000000000013,0x80000001005aa230,
                    0x3b1);
      puVar8 = puVar7;
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
      *puVar8 = puVar7;
      _swift_willThrow();
    }
    else {
      uStack_c8 = uStack_308;
      local_d0 = local_310;
      uStack_b8 = uStack_2f8;
      uStack_c0 = uStack_300;
      uStack_a8 = uStack_2e8;
      local_b0 = local_2f0;
      uStack_98 = uStack_2d8;
      uStack_a0 = uStack_2e0;
      uStack_80 = uStack_2c0;
      local_88 = local_2c8;
      local_90 = local_2d0;
      local_78 = local_2b8;
      FUN_1004268dc(&local_2b0,&local_d0);
      if (unaff_x21 == 0) {
        FUN_10042f644(&local_250);
        if (local_210 != 0) {
          uStack_128 = uStack_248;
          local_130 = local_250;
          uStack_118 = uStack_238;
          uStack_120 = uStack_240;
          uStack_108 = uStack_228;
          local_110 = local_230;
          uStack_f8 = uStack_218;
          uStack_100 = uStack_220;
          uStack_e0 = uStack_200;
          local_e8 = local_208;
          local_f0 = local_210;
          local_d8 = local_1f8;
          FUN_1004268dc(&local_1f0,&local_130);
          uStack_46f = (undefined7)uStack_25f;
          uStack_468 = (undefined1)((ulong)uStack_25f >> 0x38);
          uStack_3d8 = uStack_288;
          local_3e0 = local_290;
          uStack_3c8 = uStack_278;
          uStack_3d0 = uStack_280;
          uStack_3f8 = uStack_2a8;
          local_400 = local_2b0;
          uStack_3e8 = uStack_298;
          uStack_3f0 = uStack_2a0;
          uStack_398 = uStack_1e8;
          local_3a0 = local_1f0;
          uStack_388 = uStack_1d8;
          uStack_390 = uStack_1e0;
          uStack_3b8 = CONCAT71(uStack_267,uStack_268);
          uStack_3a8 = CONCAT71(uStack_467,uStack_468);
          uStack_3b0 = CONCAT71(uStack_46f,uStack_260);
          local_3c0 = local_270;
          uStack_34f = uStack_19f;
          uStack_350 = uStack_1a0;
          uStack_368 = uStack_1b8;
          local_370 = uStack_1c0;
          uStack_358 = uStack_1a8;
          local_357 = uStack_1a7;
          uStack_360 = local_1b0;
          uStack_378 = uStack_1c8;
          local_380 = local_1d0;
          FUN_10042f644(auStack_190);
          FUN_100266ef4(auStack_190);
          if (local_150 == 0) {
            _swift_unknownObjectRelease(local_338);
            _swift_unknownObjectRelease(uVar1,uVar3,uVar2,uVar4,uVar9,0);
            FUN_100266cbc(param_2);
            param_1[0x11] = uStack_378;
            param_1[0x10] = local_380;
            param_1[0x13] = uStack_368;
            param_1[0x12] = local_370;
            param_1[0x15] = CONCAT71(local_357,uStack_358);
            param_1[0x14] = uStack_360;
            *(undefined8 *)((long)param_1 + 0xb1) = uStack_34f;
            *(ulong *)((long)param_1 + 0xa9) = CONCAT17(uStack_350,local_357);
            param_1[9] = uStack_3b8;
            param_1[8] = local_3c0;
            param_1[0xb] = uStack_3a8;
            param_1[10] = uStack_3b0;
            param_1[0xd] = uStack_398;
            param_1[0xc] = local_3a0;
            param_1[0xf] = uStack_388;
            param_1[0xe] = uStack_390;
            param_1[1] = uStack_3f8;
            *param_1 = local_400;
            param_1[3] = uStack_3e8;
            param_1[2] = uStack_3f0;
            param_1[5] = uStack_3d8;
            param_1[4] = local_3e0;
            param_1[7] = uStack_3c8;
            param_1[6] = uStack_3d0;
            return;
          }
          puVar7 = (undefined8 *)0xd000000000000019;
          FUN_100457cbc(0xd000000000000019,0x80000001005aa250,0xd000000000000013,0x80000001005aa230,
                        0x32);
          puVar8 = puVar7;
          FUN_1003333f4();
          _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
          *puVar8 = puVar7;
          _swift_willThrow();
          _swift_unknownObjectRelease(uVar1,uVar3,uVar2,uVar4,uVar9,0);
          FUN_100425c80(&local_400,FUN_100343ffc);
          _swift_unknownObjectRelease(local_338);
          goto LAB_100428abc;
        }
        puVar7 = (undefined8 *)0xd00000000000002f;
        FUN_100457cbc(0xd00000000000002f,0x80000001005c1ec0,0xd000000000000013,0x80000001005aa230,
                      0x3b1);
        puVar8 = puVar7;
        FUN_1003333f4();
        _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
        *puVar8 = puVar7;
        _swift_willThrow();
        FUN_10036ff50(&local_2b0);
      }
    }
    _swift_unknownObjectRelease(local_338);
    _swift_unknownObjectRelease(uVar1,uVar3,uVar2,uVar4,uVar9,0);
  }
  else {
    thunk_FUN_100457fcc(plVar5,*(char *)(param_2 + 1),0xd000000000000013,0x80000001005aa230,0x2a);
    plVar6 = plVar5;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,plVar6,0,0);
    *plVar6 = (long)plVar5;
    _swift_willThrow();
  }
LAB_100428abc:
  FUN_100266cbc(param_2);
  return;
}

