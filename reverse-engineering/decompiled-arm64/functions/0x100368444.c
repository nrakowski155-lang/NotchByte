// rea decompile_all
// name: FUN_100368444
// address: 0x100368444
// body: available
// range: 0x100368444-0x1003688c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010036882c) */
/* WARNING: Removing unreachable block (ram,0x00010036874c) */
/* WARNING: Removing unreachable block (ram,0x000100368568) */

void FUN_100368444(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long unaff_x21;
  undefined8 uVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 local_468;
  undefined8 local_458;
  long *local_450;
  undefined8 *puStack_448;
  undefined8 local_440;
  undefined8 uStack_438;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 local_420;
  undefined8 uStack_418;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 local_400;
  long lStack_3f8;
  long *local_3f0;
  undefined8 *puStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 uStack_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  long lStack_398;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 uStack_360;
  undefined8 uStack_358;
  long local_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 local_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  long local_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  long local_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  long local_250;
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
  long local_1f0;
  char local_1e8;
  long local_1b0;
  long local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  long local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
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
  long local_d0;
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
  
  puVar2 = param_2;
  FUN_10043af28();
  uVar8 = *puVar2;
  uVar1 = *(undefined1 *)(puVar2 + 1);
  FUN_10042f644(&local_350);
  if (local_310 == 0) {
    puVar2 = (undefined8 *)0xd00000000000002e;
    FUN_100457cbc(0xd00000000000002e,0x80000001005be700,0xd000000000000013,0x80000001005aa230,0x407)
    ;
    puVar5 = puVar2;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar5,0,0);
    *puVar5 = puVar2;
    _swift_willThrow();
    return;
  }
  uStack_c8 = uStack_348;
  local_d0 = local_350;
  uStack_b8 = uStack_338;
  uStack_c0 = uStack_340;
  uStack_a8 = uStack_328;
  local_b0 = local_330;
  uStack_98 = uStack_318;
  uStack_a0 = uStack_320;
  local_90 = local_310;
  uStack_80 = uStack_300;
  local_88 = local_308;
  local_78 = local_2f8;
  plVar3 = &local_d0;
  FUN_1003a6070(plVar3,uVar8,uVar1);
  if (unaff_x21 != 0) {
    return;
  }
  plVar4 = plVar3;
  FUN_10043af58();
  puVar5 = (undefined8 *)*plVar4;
  FUN_100367b8c(puVar5,(char)plVar4[1],param_2);
  puVar2 = puVar5;
  FUN_10043af40();
  uVar8 = *puVar2;
  uVar1 = *(undefined1 *)(puVar2 + 1);
  FUN_10042f644(&local_2f0);
  if (local_2b0 == 0) {
    puVar2 = (undefined8 *)0xd000000000000045;
    FUN_100457cbc(0xd000000000000045,0x80000001005bee50,0xd000000000000013,0x80000001005beaf0,0x255)
    ;
    puVar6 = puVar2;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar6,0,0);
    *puVar6 = puVar2;
    _swift_willThrow();
    _swift_bridgeObjectRelease(puVar5);
    return;
  }
  uStack_128 = uStack_2e8;
  local_130 = local_2f0;
  uStack_118 = uStack_2d8;
  uStack_120 = uStack_2e0;
  uStack_108 = uStack_2c8;
  local_110 = local_2d0;
  uStack_f8 = uStack_2b8;
  uStack_100 = uStack_2c0;
  uStack_e0 = uStack_2a0;
  local_e8 = local_2a8;
  local_f0 = local_2b0;
  local_d8 = local_298;
  FUN_100354494(&local_290,&local_130,uVar8,uVar1);
  uStack_388 = uStack_288;
  local_390 = local_290;
  uStack_378 = uStack_278;
  uStack_380 = uStack_280;
  uStack_368 = uStack_268;
  local_370 = local_270;
  uStack_358 = uStack_258;
  uStack_360 = uStack_260;
  plVar9 = (long *)*param_2;
  puVar2 = (undefined8 *)param_2[1];
  uVar8 = param_2[2];
  local_458 = param_2[3];
  uVar10 = param_2[4];
  local_3f0 = plVar9;
  puStack_3e8 = puVar2;
  local_3e0 = uVar8;
  uStack_3d8 = local_458;
  local_3d0 = uVar10;
  _swift_unknownObjectRetain(plVar9);
  FUN_10042f644(&local_250);
  if (local_210 == 0) {
    _swift_unknownObjectRelease(local_3f0);
  }
  else {
    uStack_188 = uStack_248;
    local_190 = local_250;
    uStack_178 = uStack_238;
    uStack_180 = uStack_240;
    uStack_168 = uStack_228;
    local_170 = local_230;
    uStack_158 = uStack_218;
    uStack_160 = uStack_220;
    uStack_140 = uStack_200;
    local_148 = local_208;
    local_150 = local_210;
    local_138 = local_1f8;
    if ((local_250 == 0) && (uStack_188._0_1_ = (char)uStack_248, (char)uStack_188 == '\x02')) {
      _swift_unknownObjectRelease(plVar9);
      uVar10 = local_3d0;
      uVar8 = local_3e0;
      puVar2 = puStack_3e8;
      plVar9 = local_3f0;
      *param_2 = local_3f0;
      param_2[1] = puStack_3e8;
      param_2[2] = local_3e0;
      param_2[3] = uStack_3d8;
      local_458 = uStack_3d8;
      param_2[4] = local_3d0;
      _swift_unknownObjectRetain(local_3f0);
      local_468 = 0;
      FUN_10036b774(0,2,&local_190);
      _swift_unknownObjectRelease(plVar9);
      FUN_100266ef4(&local_250);
      goto LAB_10036878c;
    }
    _swift_unknownObjectRelease(local_3f0);
    FUN_100266ef4(&local_250);
  }
  local_468 = 0;
LAB_10036878c:
  uStack_3d8 = local_458;
  local_3f0 = plVar9;
  puStack_3e8 = puVar2;
  local_3e0 = uVar8;
  local_3d0 = uVar10;
  _swift_unknownObjectRetain(plVar9);
  FUN_10042f644(&local_1f0);
  if (local_1b0 == 0) {
    _swift_unknownObjectRelease(local_3f0);
  }
  else if ((local_1f0 == 1) && (local_1e8 == '\x02')) {
    _swift_unknownObjectRelease(plVar9);
    FUN_100266ef4(&local_1f0);
    param_2[1] = puStack_3e8;
    *param_2 = local_3f0;
    param_2[3] = uStack_3d8;
    param_2[2] = local_3e0;
    param_2[4] = local_3d0;
  }
  else {
    _swift_unknownObjectRelease(local_3f0);
    FUN_100266ef4(&local_1f0);
  }
  lVar7 = *plVar4;
  FUN_100367ce8(lVar7,(char)plVar4[1],param_2);
  uStack_3d8 = uStack_288;
  local_3e0 = local_290;
  uStack_3c8 = uStack_278;
  local_3d0 = uStack_280;
  uStack_3b8 = uStack_268;
  local_3c0 = local_270;
  uStack_3a8 = uStack_258;
  uStack_3b0 = uStack_260;
  uStack_438 = uStack_388;
  local_440 = local_390;
  uStack_428 = uStack_378;
  local_430 = uStack_380;
  uStack_418 = uStack_368;
  local_420 = local_370;
  uStack_408 = uStack_358;
  local_410 = uStack_360;
  local_400 = local_468;
  local_3a0 = local_468;
  local_450 = plVar3;
  puStack_448 = puVar5;
  lStack_3f8 = lVar7;
  local_3f0 = plVar3;
  puStack_3e8 = puVar5;
  lStack_398 = lVar7;
  FUN_100341994(&local_450);
  FUN_1003419f8(&local_3f0);
  param_1[5] = uStack_428;
  param_1[4] = local_430;
  param_1[7] = uStack_418;
  param_1[6] = local_420;
  param_1[9] = uStack_408;
  param_1[8] = local_410;
  param_1[0xb] = lStack_3f8;
  param_1[10] = local_400;
  param_1[1] = puStack_448;
  *param_1 = local_450;
  param_1[3] = uStack_438;
  param_1[2] = local_440;
  return;
}

