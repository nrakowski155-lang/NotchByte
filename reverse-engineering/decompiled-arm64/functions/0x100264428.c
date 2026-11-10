// rea decompile_all
// name: FUN_100264428
// address: 0x100264428
// body: available
// range: 0x100264428-0x100264e77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100264bf8) */
/* WARNING: Removing unreachable block (ram,0x0001002649c8) */
/* WARNING: Removing unreachable block (ram,0x0001002647b0) */
/* WARNING: Removing unreachable block (ram,0x0001002646ac) */
/* WARNING: Removing unreachable block (ram,0x0001002648b4) */
/* WARNING: Removing unreachable block (ram,0x000100264ad4) */
/* WARNING: Removing unreachable block (ram,0x000100264d14) */
/* WARNING: Removing unreachable block (ram,0x0001002645fc) */

void FUN_100264428(undefined1 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  char *pcVar19;
  char *pcVar20;
  long unaff_x21;
  undefined8 uVar21;
  undefined8 uVar22;
  ulong uVar23;
  undefined8 uVar24;
  ulong uVar25;
  undefined8 uVar26;
  ulong uVar27;
  ulong uVar28;
  undefined8 uVar29;
  ulong uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  ulong uVar34;
  ulong uVar35;
  undefined8 local_730;
  undefined8 uStack_728;
  undefined8 uStack_720;
  undefined8 uStack_718;
  undefined8 local_710;
  undefined8 uStack_708;
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  long local_6f0;
  undefined8 local_6e8;
  undefined8 uStack_6e0;
  undefined8 local_6d8;
  undefined8 local_6d0;
  undefined8 uStack_6c8;
  undefined8 uStack_6c0;
  undefined8 uStack_6b8;
  undefined8 local_6b0;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  long local_690;
  undefined8 local_688;
  undefined8 uStack_680;
  undefined8 local_678;
  undefined8 local_670;
  undefined8 uStack_668;
  undefined8 uStack_660;
  undefined8 uStack_658;
  undefined8 local_650;
  undefined8 uStack_648;
  undefined8 uStack_640;
  undefined8 uStack_638;
  long local_630;
  undefined8 local_628;
  undefined8 uStack_620;
  undefined8 local_618;
  undefined8 local_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  long local_5d0;
  undefined8 local_5c8;
  undefined8 uStack_5c0;
  undefined8 local_5b8;
  undefined8 local_5b0;
  undefined8 uStack_5a8;
  undefined8 uStack_5a0;
  undefined8 uStack_598;
  undefined8 local_590;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined8 uStack_578;
  long local_570;
  undefined8 local_568;
  undefined8 uStack_560;
  undefined8 local_558;
  undefined8 local_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 local_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  long local_510;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 local_4f8;
  undefined8 local_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  long local_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  undefined8 local_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  long local_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  long local_3f0;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  undefined8 local_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  long local_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  long local_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  long local_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  long local_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  long local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  long local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  long local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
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
  
  FUN_10043af28();
  uVar21 = *param_2;
  uVar1 = *(undefined1 *)(param_2 + 1);
  FUN_10042f644(&local_730);
  if (local_6f0 == 0) {
    pcVar20 = "Unconsumed sequence nodes";
    puVar2 = (undefined8 *)0xd000000000000030;
  }
  else {
    uStack_c8 = uStack_728;
    local_d0 = local_730;
    uStack_b8 = uStack_718;
    uStack_c0 = uStack_720;
    uStack_a8 = uStack_708;
    local_b0 = local_710;
    uStack_98 = uStack_6f8;
    uStack_a0 = uStack_700;
    local_90 = local_6f0;
    uStack_80 = uStack_6e0;
    local_88 = local_6e8;
    local_78 = local_6d8;
    puVar2 = &local_d0;
    FUN_100265530(puVar2,uVar21,uVar1);
    if (unaff_x21 != 0) {
      return;
    }
    if (((ulong)puVar2 & 0xff) != 0) {
      pcVar19 = " nodes to decode";
      puVar2 = (undefined8 *)0x2064696c61766e49;
      uVar11 = 0xef6e6f6973726576;
      uVar21 = 0xd00000000000001f;
      uVar18 = 0x52;
      goto LAB_10026453c;
    }
    uVar21 = *param_2;
    uVar11 = (ulong)*(byte *)(param_2 + 1);
    FUN_10042f644(&local_6d0);
    if (local_690 != 0) {
      uStack_128 = uStack_6c8;
      local_130 = local_6d0;
      uStack_118 = uStack_6b8;
      local_120 = uStack_6c0;
      uStack_108 = uStack_6a8;
      local_110 = local_6b0;
      uStack_f8 = uStack_698;
      local_100 = uStack_6a0;
      uStack_e0 = uStack_680;
      local_e8 = local_688;
      local_f0 = local_690;
      local_d8 = local_678;
      puVar2 = &local_130;
      FUN_100267bd8();
      uVar18 = param_5;
      _swift_unknownObjectRetain();
      FUN_100266ef4(&local_6d0);
      uVar22 = *param_2;
      uVar23 = (ulong)*(byte *)(param_2 + 1);
      FUN_10042f644(&local_670);
      if (local_630 == 0) {
        puVar3 = (undefined8 *)0xd00000000000003c;
        FUN_100457cbc(0xd00000000000003c,0x80000001005aa2d0,0xd000000000000013,0x80000001005aa230,
                      0x407);
        puVar4 = puVar3;
        FUN_10023ecf8();
        _swift_allocError(&DAT_10073b0e8,puVar4,0,0);
        *puVar4 = puVar3;
        _swift_willThrow();
LAB_100264724:
        _swift_unknownObjectRelease(puVar2);
        return;
      }
      uStack_188 = uStack_668;
      local_190 = local_670;
      uStack_178 = uStack_658;
      local_180 = uStack_660;
      uStack_168 = uStack_648;
      local_170 = local_650;
      uStack_158 = uStack_638;
      local_160 = uStack_640;
      uStack_140 = uStack_620;
      local_148 = local_628;
      local_150 = local_630;
      local_138 = local_618;
      puVar3 = &local_190;
      FUN_100267bd8();
      uVar12 = uVar18;
      _swift_unknownObjectRetain();
      FUN_100266ef4(&local_670);
      uVar24 = *param_2;
      uVar28 = (ulong)*(byte *)(param_2 + 1);
      FUN_10042f644(&local_610);
      if (local_5d0 == 0) {
        puVar4 = (undefined8 *)0xd00000000000003c;
        FUN_100457cbc(0xd00000000000003c,0x80000001005aa2d0,0xd000000000000013,0x80000001005aa230,
                      0x407);
        puVar5 = puVar4;
        FUN_10023ecf8();
        _swift_allocError(&DAT_10073b0e8,puVar5,0,0);
        *puVar5 = puVar4;
        _swift_willThrow();
      }
      else {
        uStack_1e8 = uStack_608;
        local_1f0 = local_610;
        uStack_1d8 = uStack_5f8;
        local_1e0 = uStack_600;
        uStack_1c8 = uStack_5e8;
        local_1d0 = local_5f0;
        uStack_1b8 = uStack_5d8;
        local_1c0 = uStack_5e0;
        uStack_1a0 = uStack_5c0;
        local_1a8 = local_5c8;
        local_1b0 = local_5d0;
        local_198 = local_5b8;
        puVar4 = &local_1f0;
        FUN_100267bd8();
        uVar13 = uVar12;
        _swift_unknownObjectRetain();
        FUN_100266ef4(&local_610);
        uVar29 = *param_2;
        uVar25 = (ulong)*(byte *)(param_2 + 1);
        FUN_10042f644(&local_5b0);
        if (local_570 == 0) {
          puVar5 = (undefined8 *)0xd00000000000003c;
          FUN_100457cbc(0xd00000000000003c,0x80000001005aa2d0,0xd000000000000013,0x80000001005aa230,
                        0x407);
          puVar6 = puVar5;
          FUN_10023ecf8();
          _swift_allocError(&DAT_10073b0e8,puVar6,0,0);
          *puVar6 = puVar5;
          _swift_willThrow();
          _swift_unknownObjectRelease(puVar3);
          _swift_unknownObjectRelease(puVar4);
          goto LAB_100264724;
        }
        uStack_248 = uStack_5a8;
        local_250 = local_5b0;
        uStack_238 = uStack_598;
        local_240 = uStack_5a0;
        uStack_228 = uStack_588;
        local_230 = local_590;
        uStack_218 = uStack_578;
        local_220 = uStack_580;
        uStack_200 = uStack_560;
        local_208 = local_568;
        local_210 = local_570;
        local_1f8 = local_558;
        puVar5 = &local_250;
        FUN_100267bd8();
        uVar14 = uVar13;
        _swift_unknownObjectRetain();
        FUN_100266ef4(&local_5b0);
        uVar26 = *param_2;
        uVar30 = (ulong)*(byte *)(param_2 + 1);
        FUN_10042f644(&local_550);
        if (local_510 != 0) {
          uStack_2a8 = uStack_548;
          local_2b0 = local_550;
          uStack_298 = uStack_538;
          local_2a0 = uStack_540;
          uStack_288 = uStack_528;
          local_290 = local_530;
          uStack_278 = uStack_518;
          local_280 = uStack_520;
          uStack_260 = uStack_500;
          local_268 = local_508;
          local_270 = local_510;
          local_258 = local_4f8;
          puVar6 = &local_2b0;
          FUN_100267bd8();
          uVar15 = uVar14;
          _swift_unknownObjectRetain();
          FUN_100266ef4(&local_550);
          uVar31 = *param_2;
          uVar27 = (ulong)*(byte *)(param_2 + 1);
          FUN_10042f644(&local_4f0);
          if (local_4b0 == 0) {
            puVar7 = (undefined8 *)0xd00000000000003c;
            FUN_100457cbc(0xd00000000000003c,0x80000001005aa2d0,0xd000000000000013,
                          0x80000001005aa230,0x407);
            puVar8 = puVar7;
            FUN_10023ecf8();
            _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
            *puVar8 = puVar7;
            _swift_willThrow();
            _swift_unknownObjectRelease(puVar5);
            _swift_unknownObjectRelease(puVar6);
            _swift_unknownObjectRelease(puVar2);
            _swift_unknownObjectRelease(puVar3);
            _swift_unknownObjectRelease(puVar4);
            return;
          }
          uStack_308 = uStack_4e8;
          local_310 = local_4f0;
          uStack_2f8 = uStack_4d8;
          local_300 = uStack_4e0;
          uStack_2e8 = uStack_4c8;
          local_2f0 = local_4d0;
          uStack_2d8 = uStack_4b8;
          local_2e0 = uStack_4c0;
          uStack_2c0 = uStack_4a0;
          local_2c8 = local_4a8;
          local_2d0 = local_4b0;
          local_2b8 = local_498;
          puVar7 = &local_310;
          FUN_100267bd8();
          uVar16 = uVar15;
          _swift_unknownObjectRetain(puVar7);
          FUN_100266ef4(&local_4f0);
          uVar32 = *param_2;
          uVar35 = (ulong)*(byte *)(param_2 + 1);
          FUN_10042f644(&local_490);
          if (local_450 != 0) {
            uStack_368 = uStack_488;
            local_370 = local_490;
            uStack_358 = uStack_478;
            local_360 = uStack_480;
            uStack_348 = uStack_468;
            local_350 = local_470;
            uStack_338 = uStack_458;
            local_340 = uStack_460;
            uStack_320 = uStack_440;
            local_328 = local_448;
            local_330 = local_450;
            local_318 = local_438;
            puVar8 = &local_370;
            FUN_100267bd8();
            uVar17 = uVar16;
            _swift_unknownObjectRetain(puVar8);
            FUN_100266ef4(&local_490);
            uVar33 = *param_2;
            uVar34 = (ulong)*(byte *)(param_2 + 1);
            FUN_10042f644(&local_430);
            if (local_3f0 != 0) {
              uStack_3c8 = uStack_428;
              local_3d0 = local_430;
              uStack_3b8 = uStack_418;
              local_3c0 = uStack_420;
              uStack_3a8 = uStack_408;
              local_3b0 = local_410;
              uStack_398 = uStack_3f8;
              local_3a0 = uStack_400;
              uStack_380 = uStack_3e0;
              local_388 = local_3e8;
              local_390 = local_3f0;
              local_378 = local_3d8;
              puVar9 = &local_3d0;
              FUN_100267bd8();
              _swift_unknownObjectRetain();
              FUN_100266ef4(&local_430);
              *(undefined8 **)(param_1 + 8) = puVar2;
              *(undefined8 *)(param_1 + 0x10) = uVar21;
              *param_1 = 0;
              *(ulong *)(param_1 + 0x18) = uVar11;
              *(undefined8 *)(param_1 + 0x20) = param_5;
              *(undefined8 **)(param_1 + 0x28) = puVar3;
              *(undefined8 *)(param_1 + 0x30) = uVar22;
              *(ulong *)(param_1 + 0x38) = uVar23;
              *(undefined8 *)(param_1 + 0x40) = uVar18;
              *(undefined8 **)(param_1 + 0x48) = puVar4;
              *(undefined8 *)(param_1 + 0x50) = uVar24;
              *(ulong *)(param_1 + 0x58) = uVar28;
              *(undefined8 *)(param_1 + 0x60) = uVar12;
              *(undefined8 **)(param_1 + 0x68) = puVar5;
              *(undefined8 *)(param_1 + 0x70) = uVar29;
              *(ulong *)(param_1 + 0x78) = uVar25;
              *(undefined8 *)(param_1 + 0x80) = uVar13;
              *(undefined8 **)(param_1 + 0x88) = puVar6;
              *(undefined8 *)(param_1 + 0x90) = uVar26;
              *(ulong *)(param_1 + 0x98) = uVar30;
              *(undefined8 *)(param_1 + 0xa0) = uVar14;
              *(undefined8 **)(param_1 + 0xa8) = puVar7;
              *(undefined8 *)(param_1 + 0xb0) = uVar31;
              *(ulong *)(param_1 + 0xb8) = uVar27;
              *(undefined8 *)(param_1 + 0xc0) = uVar15;
              *(undefined8 **)(param_1 + 200) = puVar8;
              *(undefined8 *)(param_1 + 0xd0) = uVar32;
              *(ulong *)(param_1 + 0xd8) = uVar35;
              *(undefined8 *)(param_1 + 0xe0) = uVar16;
              *(undefined8 **)(param_1 + 0xe8) = puVar9;
              *(undefined8 *)(param_1 + 0xf0) = uVar33;
              *(ulong *)(param_1 + 0xf8) = uVar34;
              *(undefined8 *)(param_1 + 0x100) = uVar17;
              return;
            }
            puVar9 = (undefined8 *)0xd00000000000003c;
            FUN_100457cbc(0xd00000000000003c,0x80000001005aa2d0,0xd000000000000013,
                          0x80000001005aa230,0x407);
            puVar10 = puVar9;
            FUN_10023ecf8();
            _swift_allocError(&DAT_10073b0e8,puVar10,0,0);
            *puVar10 = puVar9;
            _swift_willThrow();
            _swift_unknownObjectRelease(puVar7);
            _swift_unknownObjectRelease(puVar8);
            _swift_unknownObjectRelease(puVar2);
            _swift_unknownObjectRelease(puVar3);
            _swift_unknownObjectRelease(puVar4);
            _swift_unknownObjectRelease(puVar5);
            _swift_unknownObjectRelease(puVar6);
            return;
          }
          puVar8 = (undefined8 *)0xd00000000000003c;
          FUN_100457cbc(0xd00000000000003c,0x80000001005aa2d0,0xd000000000000013,0x80000001005aa230,
                        0x407);
          puVar9 = puVar8;
          FUN_10023ecf8();
          _swift_allocError(&DAT_10073b0e8,puVar9,0,0);
          *puVar9 = puVar8;
          _swift_willThrow();
          _swift_unknownObjectRelease(puVar6);
          _swift_unknownObjectRelease(puVar7);
          _swift_unknownObjectRelease(puVar2);
          _swift_unknownObjectRelease(puVar3);
          _swift_unknownObjectRelease(puVar4);
          _swift_unknownObjectRelease(puVar5);
          return;
        }
        puVar6 = (undefined8 *)0xd00000000000003c;
        FUN_100457cbc(0xd00000000000003c,0x80000001005aa2d0,0xd000000000000013,0x80000001005aa230,
                      0x407);
        puVar7 = puVar6;
        FUN_10023ecf8();
        _swift_allocError(&DAT_10073b0e8,puVar7,0,0);
        *puVar7 = puVar6;
        _swift_willThrow();
        _swift_unknownObjectRelease(puVar4);
        _swift_unknownObjectRelease(puVar5);
      }
      _swift_unknownObjectRelease(puVar2);
      _swift_unknownObjectRelease(puVar3);
      return;
    }
    pcVar20 = "JWTKit/RSAPrivateKey+ASN1.swift";
    puVar2 = (undefined8 *)0xd00000000000003c;
  }
  pcVar19 = " base64url private exponent";
  uVar11 = (ulong)pcVar20 | 0x8000000000000000;
  uVar21 = 0xd000000000000013;
  uVar18 = 0x407;
LAB_10026453c:
  FUN_100457cbc(puVar2,uVar11,uVar21,(ulong)pcVar19 | 0x8000000000000000,uVar18);
  puVar3 = puVar2;
  FUN_10023ecf8();
  _swift_allocError(&DAT_10073b0e8,puVar3,0,0);
  *puVar3 = puVar2;
  _swift_willThrow();
  return;
}

