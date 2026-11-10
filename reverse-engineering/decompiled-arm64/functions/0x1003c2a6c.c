// rea decompile_all
// name: FUN_1003c2a6c
// address: 0x1003c2a6c
// body: available
// range: 0x1003c2a6c-0x1003c2ec7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003c2a6c(ulong *param_1,undefined8 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  byte bVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong *puVar28;
  ulong uVar29;
  ulong uVar30;
  undefined8 uVar31;
  ulong uVar32;
  ulong uVar33;
  ulong local_480;
  ulong uStack_478;
  ulong local_470;
  ulong uStack_468;
  ulong uStack_460;
  ulong uStack_458;
  ulong local_450;
  long lStack_448;
  ulong local_440;
  ulong uStack_438;
  ulong local_430;
  ulong local_420;
  ulong uStack_418;
  ulong uStack_410;
  ulong uStack_408;
  ulong local_400;
  ulong uStack_3f8;
  ulong local_3f0;
  ulong uStack_3e8;
  ulong local_3e0;
  ulong uStack_3d8;
  ulong local_3d0;
  ulong local_3c0;
  ulong uStack_3b8;
  ulong uStack_3b0;
  ulong uStack_3a8;
  ulong local_3a0;
  ulong uStack_398;
  ulong local_390;
  ulong uStack_388;
  ulong local_380;
  ulong uStack_378;
  ulong local_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  long lStack_330;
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
  long local_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  ulong local_2b0;
  ulong uStack_2a8;
  ulong uStack_2a0;
  ulong uStack_298;
  ulong local_290;
  ulong uStack_288;
  ulong uStack_280;
  ulong local_278;
  ulong local_270;
  ulong uStack_268;
  ulong local_260;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  ulong local_1f0;
  ulong uStack_1e8;
  ulong uStack_1e0;
  ulong uStack_1d8;
  ulong local_1d0;
  ulong uStack_1c8;
  ulong uStack_1c0;
  ulong uStack_1b8;
  ulong local_1b0;
  ulong uStack_1a8;
  ulong local_1a0;
  ulong local_190;
  ulong uStack_188;
  ulong uStack_180;
  ulong uStack_178;
  ulong local_170;
  ulong uStack_168;
  ulong local_160;
  ulong local_158;
  ulong local_150;
  ulong uStack_148;
  ulong local_140;
  ulong local_130;
  ulong uStack_128;
  ulong local_120;
  ulong uStack_118;
  ulong local_110;
  ulong uStack_108;
  ulong local_100;
  ulong local_f8;
  ulong local_f0;
  ulong uStack_e8;
  ulong local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulong uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  
  uVar23 = *param_1;
  uVar24 = param_1[4];
  uVar32 = param_1[5];
  uVar11 = param_1[6];
  uVar33 = param_1[7];
  uVar25 = param_1[8];
  uVar1 = param_1[9];
  uVar12 = param_1[10];
  uVar2 = param_1[0xb];
  uVar26 = param_1[0xc];
  uVar3 = param_1[0xd];
  uVar13 = param_1[0xe];
  uVar29 = param_1[0xf];
  uVar27 = param_1[0x11];
  uVar14 = param_1[0x12];
  uVar30 = param_1[0x13];
  lVar4 = param_2[4];
  uVar15 = param_2[5];
  uVar5 = param_2[6];
  uVar16 = param_2[7];
  uVar6 = param_2[8];
  uVar17 = param_2[9];
  uVar7 = param_2[10];
  uVar18 = param_2[0xb];
  uVar8 = param_2[0xc];
  uVar19 = param_2[0xd];
  uVar9 = param_2[0xe];
  uVar20 = param_2[0xf];
  uVar10 = param_2[0x11];
  uVar21 = param_2[0x12];
  uVar31 = param_2[0x13];
  FUN_10034dfa0(uVar23,param_1[1],param_1[2],param_1[3],*param_2,param_2[1],param_2[2],param_2[3]);
  if ((uVar23 & 1) == 0) {
    return 0;
  }
  if (uVar24 == 0) {
    if (lVar4 != 0) {
      return 0;
    }
  }
  else {
    if (lVar4 == 0) {
      return 0;
    }
    FUN_10034dfa0(uVar24,uVar32,uVar11,uVar33,lVar4,uVar15,uVar5,uVar16);
    if ((uVar24 & 1) == 0) {
      return 0;
    }
  }
  FUN_10034dfa0(uVar25,uVar1,uVar12,uVar2,uVar6,uVar17,uVar7,uVar18);
  if ((uVar25 & 1) == 0) {
    return 0;
  }
  FUN_10034dfa0(uVar26,uVar3,uVar13,uVar29,uVar8,uVar19,uVar9,uVar20);
  if ((uVar26 & 1) == 0) {
    return 0;
  }
  FUN_10034e458(uVar27,uVar14,uVar30,uVar10,uVar21,uVar31);
  if ((uVar27 & 1) == 0) {
    return 0;
  }
  uVar33 = param_1[0x1b];
  uVar32 = param_2[0x1b];
  if (uVar33 == 1) {
    if (uVar32 != 1) {
      return 0;
    }
  }
  else if (uVar33 == 0) {
    if (uVar32 != 0) {
      return 0;
    }
  }
  else {
    if (uVar32 < 2) {
      return 0;
    }
    bVar22 = *(byte *)(param_2 + 0x20);
    uVar3 = param_1[0x20];
    uStack_c8 = param_2[0x15];
    local_d0 = param_2[0x14];
    uStack_b8 = param_2[0x17];
    uStack_c0 = param_2[0x16];
    uStack_a8 = param_2[0x19];
    local_b0 = param_2[0x18];
    local_a0 = param_2[0x1a];
    uStack_88 = param_2[0x1d];
    local_90 = param_2[0x1c];
    local_80 = param_2[0x1e];
    uVar1 = param_2[0x1f];
    local_e0 = param_1[0x1e];
    uVar2 = param_1[0x1f];
    local_100 = param_1[0x1a];
    uStack_118 = param_1[0x17];
    local_120 = param_1[0x16];
    uStack_108 = param_1[0x19];
    local_110 = param_1[0x18];
    uStack_128 = param_1[0x15];
    local_130 = param_1[0x14];
    uStack_e8 = param_1[0x1d];
    local_f0 = param_1[0x1c];
    puVar28 = &local_130;
    local_f8 = uVar33;
    uStack_98 = uVar32;
    thunk_FUN_1004461e8(puVar28,&local_d0);
    if (((ulong)puVar28 & 1) == 0) {
      return 0;
    }
    if ((uVar3 & 1) == 0) {
      if ((bVar22 & 1) != 0) {
        return 0;
      }
      if (uVar2 != uVar1) {
        return 0;
      }
    }
    else if ((bVar22 & 1) == 0) {
      return 0;
    }
  }
  local_1a0 = param_1[0x2b];
  uStack_1c8 = param_1[0x26];
  local_1d0 = param_1[0x25];
  uStack_1b8 = param_1[0x28];
  uStack_1c0 = param_1[0x27];
  uStack_1a8 = param_1[0x2a];
  local_1b0 = param_1[0x29];
  uStack_1e8 = param_1[0x22];
  local_1f0 = param_1[0x21];
  uStack_1d8 = param_1[0x24];
  uStack_1e0 = param_1[0x23];
  local_200 = param_2[0x2b];
  uStack_228 = param_2[0x26];
  local_230 = param_2[0x25];
  uStack_218 = param_2[0x28];
  uStack_220 = param_2[0x27];
  uStack_208 = param_2[0x2a];
  local_210 = param_2[0x29];
  uStack_248 = param_2[0x22];
  local_250 = param_2[0x21];
  uStack_238 = param_2[0x24];
  uStack_240 = param_2[0x23];
  puVar28 = &local_1f0;
  thunk_FUN_1004461e8(puVar28,&local_250);
  if (((ulong)puVar28 & 1) == 0) {
    return 0;
  }
  uStack_288 = param_1[0x31];
  local_290 = param_1[0x30];
  uVar32 = param_1[0x33];
  uStack_280 = param_1[0x32];
  uStack_268 = param_1[0x35];
  local_270 = param_1[0x34];
  local_260 = param_1[0x36];
  uStack_2a8 = param_1[0x2d];
  local_2b0 = param_1[0x2c];
  uStack_298 = param_1[0x2f];
  uStack_2a0 = param_1[0x2e];
  uStack_2e8 = param_2[0x31];
  local_2f0 = param_2[0x30];
  lStack_330 = param_2[0x33];
  uStack_2e0 = param_2[0x32];
  uStack_2c8 = param_2[0x35];
  local_2d0 = param_2[0x34];
  local_2c0 = param_2[0x36];
  uStack_308 = param_2[0x2d];
  local_310 = param_2[0x2c];
  uStack_2f8 = param_2[0x2f];
  uStack_300 = param_2[0x2e];
  local_2d8 = lStack_330;
  local_278 = uVar32;
  if (uVar32 == 0) {
    if (lStack_330 != 0) goto LAB_1003c2db8;
    uStack_3b8 = param_1[0x2d];
    local_3c0 = param_1[0x2c];
    uStack_3a8 = param_1[0x2f];
    uStack_3b0 = param_1[0x2e];
    uStack_398 = param_1[0x31];
    local_3a0 = param_1[0x30];
    local_390 = param_1[0x32];
    uStack_388 = 0;
    uStack_378 = param_1[0x35];
    local_380 = param_1[0x34];
    local_370 = param_1[0x36];
    FUN_100279fb4(&local_2b0);
    FUN_100279fb4(&local_310);
    FUN_100279f8c(&local_3c0);
  }
  else {
    if (lStack_330 == 0) {
LAB_1003c2db8:
      uStack_3b8 = param_1[0x2d];
      local_3c0 = param_1[0x2c];
      uStack_3a8 = param_1[0x2f];
      uStack_3b0 = param_1[0x2e];
      uStack_398 = param_1[0x31];
      local_3a0 = param_1[0x30];
      uStack_378 = param_1[0x35];
      local_380 = param_1[0x34];
      uStack_360 = param_2[0x2d];
      local_368 = param_2[0x2c];
      uStack_350 = param_2[0x2f];
      local_358 = param_2[0x2e];
      local_390 = param_1[0x32];
      local_370 = param_1[0x36];
      uStack_340 = param_2[0x31];
      local_348 = param_2[0x30];
      local_338 = param_2[0x32];
      local_318 = param_2[0x36];
      uStack_320 = param_2[0x35];
      local_328 = param_2[0x34];
      uStack_388 = uVar32;
      FUN_100279fb4(&local_2b0);
      FUN_100279fb4(&local_310);
      FUN_1003c40b4(&local_3c0);
      return 0;
    }
    uStack_188 = param_1[0x2d];
    local_190 = param_1[0x2c];
    uStack_178 = param_1[0x2f];
    uStack_180 = param_1[0x2e];
    uStack_168 = param_1[0x31];
    local_170 = param_1[0x30];
    local_140 = param_1[0x36];
    local_160 = param_1[0x32];
    uStack_148 = param_1[0x35];
    local_150 = param_1[0x34];
    uStack_478 = param_2[0x2d];
    local_480 = param_2[0x2c];
    uStack_468 = param_2[0x2f];
    local_470 = param_2[0x2e];
    uStack_458 = param_2[0x31];
    uStack_460 = param_2[0x30];
    local_450 = param_2[0x32];
    uStack_438 = param_2[0x35];
    local_440 = param_2[0x34];
    local_430 = param_2[0x36];
    puVar28 = &local_190;
    lStack_448 = lStack_330;
    local_3c0 = local_480;
    uStack_3b8 = uStack_478;
    uStack_3b0 = local_470;
    uStack_3a8 = uStack_468;
    local_3a0 = uStack_460;
    uStack_398 = uStack_458;
    local_390 = local_450;
    uStack_388 = lStack_330;
    local_380 = local_440;
    uStack_378 = uStack_438;
    local_370 = local_430;
    local_158 = uVar32;
    thunk_FUN_1004461e8(puVar28,&local_3c0);
    FUN_100279fb4(&local_2b0);
    FUN_100279fb4(&local_310);
    FUN_100279f8c(&local_480);
    uStack_418 = param_1[0x2d];
    local_420 = param_1[0x2c];
    uStack_408 = param_1[0x2f];
    uStack_410 = param_1[0x2e];
    uStack_3f8 = param_1[0x31];
    local_400 = param_1[0x30];
    local_3f0 = param_1[0x32];
    uStack_3d8 = param_1[0x35];
    local_3e0 = param_1[0x34];
    local_3d0 = param_1[0x36];
    uStack_3e8 = uVar32;
    FUN_100279f8c(&local_420);
    if (((ulong)puVar28 & 1) == 0) {
      return 0;
    }
  }
  uVar32 = param_1[0x37];
  if (uVar32 == 0) {
    if (param_2[0x37] == 0) {
      return 1;
    }
  }
  else if ((param_2[0x37] != 0) && (FUN_100340ff4(), (uVar32 & 1) != 0)) {
    return 1;
  }
  return 0;
}

