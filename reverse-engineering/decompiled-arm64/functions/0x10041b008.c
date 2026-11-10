// rea decompile_all
// name: FUN_10041b008
// address: 0x10041b008
// body: available
// range: 0x10041b008-0x10041ba1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_10041b008(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  char *pcVar5;
  undefined *puVar6;
  _StringGuts _Var7;
  void *pvVar8;
  char *pcVar9;
  void *pvVar10;
  long lVar11;
  char *pcVar12;
  undefined8 *unaff_x20;
  ulong uVar13;
  undefined1 auVar14 [16];
  String SVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  undefined8 local_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  ulong local_560;
  ulong uStack_558;
  undefined8 local_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  undefined8 local_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined8 local_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 local_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined8 uStack_498;
  undefined8 local_490;
  undefined8 uStack_488;
  undefined8 uStack_480;
  undefined8 uStack_478;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 uStack_460;
  undefined8 uStack_458;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined8 uStack_440;
  undefined8 uStack_438;
  undefined8 local_430;
  undefined8 uStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 uStack_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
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
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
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
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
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
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  if (DAT_100772d48 != -1) {
    _swift_once(&DAT_100772d48,FUN_10041981c);
  }
  uVar3 = DAT_100783980;
  uVar2 = DAT_100783978;
  uVar1 = DAT_100783970;
  uVar4 = DAT_100783968;
  pcVar12 = (char *)*unaff_x20;
  pvVar8 = (void *)unaff_x20[1];
  pcVar9 = (char *)unaff_x20[2];
  pvVar10 = (void *)unaff_x20[3];
  uVar13 = DAT_100783948;
  FUN_10034dfa0(DAT_100783948,DAT_100783950,DAT_100783958,DAT_100783960,pcVar12,pvVar8,pcVar9,
                pvVar10);
  if ((uVar13 & 1) == 0) {
LAB_10041b0c0:
    if (DAT_100772d50 != -1) {
      _swift_once(&DAT_100772d50,FUN_100419980);
    }
    uStack_a8 = uRam0000000100783990;
    local_b0 = _DAT_100783988;
    uStack_98 = uRam00000001007839a0;
    uStack_a0 = _DAT_100783998;
    uStack_88 = uRam00000001007839b0;
    local_90 = _DAT_1007839a8;
    uStack_78 = uRam00000001007839c0;
    uStack_80 = _DAT_1007839b8;
    FUN_10026ac84(&local_b0);
    uVar4 = 0;
    FUN_100354188();
    FUN_10026ac50(&local_b0);
    if ((uVar4 & 1) == 0) {
      if (DAT_100772d58 != -1) {
        _swift_once(&DAT_100772d58,FUN_100419ae4);
      }
      uStack_e8 = uRam00000001007839d0;
      local_f0 = _DAT_1007839c8;
      uStack_d8 = uRam00000001007839e0;
      uStack_e0 = _DAT_1007839d8;
      uStack_c8 = uRam00000001007839f0;
      local_d0 = _DAT_1007839e8;
      uStack_b8 = uRam0000000100783a00;
      uStack_c0 = _DAT_1007839f8;
      FUN_10026ac84(&local_f0);
      uVar4 = 0;
      FUN_100354188();
      FUN_10026ac50(&local_f0);
      if ((uVar4 & 1) == 0) {
        if (DAT_100772d60 != -1) {
          _swift_once(&DAT_100772d60,FUN_100419c48);
        }
        uVar13 = 0x7469576173646365;
        uStack_128 = uRam0000000100783a10;
        local_130 = _DAT_100783a08;
        uStack_118 = uRam0000000100783a20;
        local_120 = _DAT_100783a18;
        uStack_108 = uRam0000000100783a30;
        local_110 = _DAT_100783a28;
        uStack_f8 = uRam0000000100783a40;
        local_100 = _DAT_100783a38;
        FUN_10026ac84(&local_130);
        uVar4 = 0;
        FUN_100354188();
        FUN_10026ac50(&local_130);
        local_560 = uVar13;
        if ((uVar4 & 1) != 0) {
          uStack_558 = 0xef36353241485368;
          goto LAB_10041b174;
        }
        if (DAT_100772d68 != -1) {
          _swift_once(&DAT_100772d68,FUN_100419d20);
        }
        uStack_168 = uRam0000000100783a50;
        local_170 = _DAT_100783a48;
        uStack_158 = uRam0000000100783a60;
        local_160 = _DAT_100783a58;
        uStack_148 = uRam0000000100783a70;
        local_150 = _DAT_100783a68;
        uStack_138 = uRam0000000100783a80;
        local_140 = _DAT_100783a78;
        FUN_10026ac84(&local_170);
        uVar4 = 0;
        FUN_100354188();
        FUN_10026ac50(&local_170);
        if ((uVar4 & 1) != 0) {
          uStack_558 = 0xef34383341485368;
          goto LAB_10041b174;
        }
        if (DAT_100772d70 != -1) {
          _swift_once(&DAT_100772d70,FUN_100419df8);
        }
        uStack_1a8 = uRam0000000100783a90;
        local_1b0 = _DAT_100783a88;
        uStack_198 = uRam0000000100783aa0;
        uStack_1a0 = _DAT_100783a98;
        uStack_188 = uRam0000000100783ab0;
        local_190 = _DAT_100783aa8;
        uStack_178 = uRam0000000100783ac0;
        uStack_180 = _DAT_100783ab8;
        FUN_10026ac84(&local_1b0);
        uVar4 = 0;
        FUN_100354188();
        FUN_10026ac50(&local_1b0);
        if ((uVar4 & 1) != 0) {
          uStack_558 = 0xef32313541485368;
          goto LAB_10041b174;
        }
        if (DAT_100772d88 != -1) {
          _swift_once(&DAT_100772d88,FUN_10041a0f4);
        }
        uStack_1e8 = uRam0000000100783b50;
        local_1f0 = _DAT_100783b48;
        uStack_1d8 = uRam0000000100783b60;
        uStack_1e0 = _DAT_100783b58;
        uStack_1c8 = uRam0000000100783b70;
        local_1d0 = _DAT_100783b68;
        uStack_1b8 = uRam0000000100783b80;
        uStack_1c0 = _DAT_100783b78;
        FUN_10026ac84(&local_1f0);
        uVar4 = 0;
        FUN_100354188();
        FUN_10026ac50(&local_1f0);
        if ((uVar4 & 1) == 0) {
          if (DAT_100772d90 != -1) {
            _swift_once(&DAT_100772d90,FUN_10041a214);
          }
          uStack_228 = uRam0000000100783b90;
          local_230 = _DAT_100783b88;
          uStack_218 = uRam0000000100783ba0;
          uStack_220 = _DAT_100783b98;
          uStack_208 = uRam0000000100783bb0;
          local_210 = _DAT_100783ba8;
          uStack_1f8 = uRam0000000100783bc0;
          uStack_200 = _DAT_100783bb8;
          FUN_10026ac84(&local_230);
          uVar4 = 0;
          FUN_100354188();
          FUN_10026ac50(&local_230);
          if ((uVar4 & 1) != 0) goto LAB_10041b37c;
          if (DAT_100772d98 != -1) {
            _swift_once(&DAT_100772d98,FUN_10041a2c0);
          }
          uStack_268 = uRam0000000100783bd0;
          local_270 = _DAT_100783bc8;
          uStack_258 = uRam0000000100783be0;
          uStack_260 = _DAT_100783bd8;
          uStack_248 = uRam0000000100783bf0;
          local_250 = _DAT_100783be8;
          uStack_238 = uRam0000000100783c00;
          uStack_240 = _DAT_100783bf8;
          FUN_10026ac84(&local_270);
          uVar4 = 0;
          FUN_100354188();
          FUN_10026ac50(&local_270);
          if ((uVar4 & 1) == 0) {
            if (DAT_100772da0 != -1) {
              _swift_once(&DAT_100772da0,FUN_10041a3e0);
            }
            uStack_2a8 = uRam0000000100783c10;
            local_2b0 = _DAT_100783c08;
            uStack_298 = uRam0000000100783c20;
            uStack_2a0 = _DAT_100783c18;
            uStack_288 = uRam0000000100783c30;
            local_290 = _DAT_100783c28;
            uStack_278 = uRam0000000100783c40;
            uStack_280 = _DAT_100783c38;
            FUN_10026ac84(&local_2b0);
            uVar4 = 0;
            FUN_100354188();
            FUN_10026ac50(&local_2b0);
            if ((uVar4 & 1) != 0) goto LAB_10041b430;
            uStack_2e8 = uRam00000001007839d0;
            local_2f0 = _DAT_1007839c8;
            uStack_2d8 = uRam00000001007839e0;
            uStack_2e0 = _DAT_1007839d8;
            uStack_2c8 = uRam00000001007839f0;
            local_2d0 = _DAT_1007839e8;
            uStack_2b8 = uRam0000000100783a00;
            uStack_2c0 = _DAT_1007839f8;
            FUN_10026ac84(&local_2f0);
            uVar4 = 0;
            FUN_100354188();
            FUN_10026ac50(&local_2f0);
            if ((uVar4 & 1) == 0) {
              if (DAT_100772db0 != -1) {
                _swift_once(&DAT_100772db0,FUN_10041a5ac);
              }
              uStack_328 = uRam0000000100783c90;
              local_330 = _DAT_100783c88;
              uStack_318 = uRam0000000100783ca0;
              uStack_320 = _DAT_100783c98;
              uStack_308 = uRam0000000100783cb0;
              local_310 = _DAT_100783ca8;
              uStack_2f8 = uRam0000000100783cc0;
              uStack_300 = _DAT_100783cb8;
              FUN_10026ac84(&local_330);
              uVar4 = 0;
              FUN_100354188();
              FUN_10026ac50(&local_330);
              if ((uVar4 & 1) == 0) {
                if (DAT_100772dc8 != -1) {
                  _swift_once(&DAT_100772dc8,FUN_10041a850);
                }
                uStack_368 = uRam0000000100783d50;
                local_370 = _DAT_100783d48;
                uStack_358 = uRam0000000100783d60;
                uStack_360 = _DAT_100783d58;
                uStack_348 = uRam0000000100783d70;
                local_350 = _DAT_100783d68;
                uStack_338 = uRam0000000100783d80;
                uStack_340 = _DAT_100783d78;
                FUN_10026ac84(&local_370);
                uVar4 = 0;
                FUN_100354188();
                FUN_10026ac50(&local_370);
                if ((uVar4 & 1) == 0) {
                  if (DAT_100772dc0 != -1) {
                    _swift_once(&DAT_100772dc0,FUN_10041a778);
                  }
                  uStack_3a8 = uRam0000000100783d10;
                  local_3b0 = _DAT_100783d08;
                  uStack_398 = uRam0000000100783d20;
                  uStack_3a0 = _DAT_100783d18;
                  uStack_388 = uRam0000000100783d30;
                  local_390 = _DAT_100783d28;
                  uStack_378 = uRam0000000100783d40;
                  uStack_380 = _DAT_100783d38;
                  FUN_10026ac84(&local_3b0);
                  uVar4 = 0;
                  FUN_100354188();
                  FUN_10026ac50(&local_3b0);
                  if ((uVar4 & 1) == 0) {
                    if (DAT_100772dd8 != -1) {
                      _swift_once(&DAT_100772dd8,FUN_10041aa74);
                    }
                    uStack_3e8 = uRam0000000100783dd0;
                    local_3f0 = _DAT_100783dc8;
                    uStack_3d8 = uRam0000000100783de0;
                    uStack_3e0 = _DAT_100783dd8;
                    uStack_3c8 = uRam0000000100783df0;
                    local_3d0 = _DAT_100783de8;
                    uStack_3b8 = uRam0000000100783e00;
                    uStack_3c0 = _DAT_100783df8;
                    FUN_10026ac84(&local_3f0);
                    uVar4 = 0;
                    FUN_100354188();
                    FUN_10026ac50(&local_3f0);
                    local_560 = 0x363532616873;
                    if ((uVar4 & 1) == 0) {
                      if (DAT_100772dd0 != -1) {
                        _swift_once(&DAT_100772dd0,FUN_10041a99c);
                      }
                      uStack_428 = uRam0000000100783d90;
                      local_430 = _DAT_100783d88;
                      uStack_418 = uRam0000000100783da0;
                      uStack_420 = _DAT_100783d98;
                      uStack_408 = uRam0000000100783db0;
                      local_410 = _DAT_100783da8;
                      uStack_3f8 = uRam0000000100783dc0;
                      uStack_400 = _DAT_100783db8;
                      FUN_10026ac84(&local_430);
                      uVar4 = 0;
                      FUN_100354188();
                      FUN_10026ac50(&local_430);
                      if ((uVar4 & 1) == 0) {
                        if (DAT_100772de8 != -1) {
                          _swift_once(&DAT_100772de8,FUN_10041ac98);
                        }
                        uStack_468 = uRam0000000100783e50;
                        local_470 = _DAT_100783e48;
                        uStack_458 = uRam0000000100783e60;
                        uStack_460 = _DAT_100783e58;
                        uStack_448 = uRam0000000100783e70;
                        local_450 = _DAT_100783e68;
                        uStack_438 = uRam0000000100783e80;
                        uStack_440 = _DAT_100783e78;
                        FUN_10026ac84(&local_470);
                        uVar4 = 0;
                        FUN_100354188();
                        FUN_10026ac50(&local_470);
                        local_560 = 0x343833616873;
                        if ((uVar4 & 1) == 0) {
                          if (DAT_100772de0 != -1) {
                            _swift_once(&DAT_100772de0,FUN_10041abc0);
                          }
                          uStack_4a8 = uRam0000000100783e10;
                          local_4b0 = _DAT_100783e08;
                          uStack_498 = uRam0000000100783e20;
                          uStack_4a0 = _DAT_100783e18;
                          uStack_488 = uRam0000000100783e30;
                          local_490 = _DAT_100783e28;
                          uStack_478 = uRam0000000100783e40;
                          uStack_480 = _DAT_100783e38;
                          FUN_10026ac84(&local_4b0);
                          uVar4 = 0;
                          FUN_100354188();
                          FUN_10026ac50(&local_4b0);
                          if ((uVar4 & 1) == 0) {
                            if (DAT_100772df8 != -1) {
                              _swift_once(&DAT_100772df8,FUN_10041aebc);
                            }
                            uStack_4e8 = uRam0000000100783ed0;
                            local_4f0 = _DAT_100783ec8;
                            uStack_4d8 = uRam0000000100783ee0;
                            uStack_4e0 = _DAT_100783ed8;
                            uStack_4c8 = uRam0000000100783ef0;
                            local_4d0 = _DAT_100783ee8;
                            uStack_4b8 = uRam0000000100783f00;
                            uStack_4c0 = _DAT_100783ef8;
                            FUN_10026ac84(&local_4f0);
                            uVar4 = 0;
                            FUN_100354188();
                            FUN_10026ac50(&local_4f0);
                            local_560 = 0x323135616873;
                            if ((uVar4 & 1) == 0) {
                              if (DAT_100772df0 != -1) {
                                _swift_once(&DAT_100772df0,FUN_10041ade4);
                              }
                              uStack_528 = uRam0000000100783e90;
                              local_530 = _DAT_100783e88;
                              uStack_518 = uRam0000000100783ea0;
                              uStack_520 = _DAT_100783e98;
                              uStack_508 = uRam0000000100783eb0;
                              local_510 = _DAT_100783ea8;
                              uStack_4f8 = uRam0000000100783ec0;
                              uStack_500 = _DAT_100783eb8;
                              FUN_10026ac84(&local_530);
                              uVar4 = 0;
                              _Var7.unknown = (undefined *)unaff_x20;
                              FUN_100354188();
                              FUN_10026ac50(&local_530);
                              if ((uVar4 & 1) == 0) {
                                local_550 = 0;
                                uStack_548 = 0xe000000000000000;
                                Swift::_StringGuts::grow(0x1c,_Var7);
                                _swift_bridgeObjectRelease(uStack_548);
                                local_560 = 0xd000000000000014;
                                uStack_558 = 0x80000001005c1b60;
                                pcVar5 = pcVar12;
                                _swift_unknownObjectRetain();
                                FUN_1004474c0();
                                SVar16.bridgeObject = pvVar8;
                                SVar16.str = pcVar5;
                                SVar18.bridgeObject = pvVar10;
                                SVar18.str = pcVar9;
                                Swift::String::append(SVar16,SVar18);
                                _swift_unknownObjectRelease(pcVar12);
                                _swift_bridgeObjectRelease(pvVar8);
                                SVar15.bridgeObject = (void *)0xe300000000000000;
                                SVar15.str = (char *)0x202d20;
                                SVar19.bridgeObject = pvVar10;
                                SVar19.str = pcVar9;
                                Swift::String::append(SVar15,SVar19);
                                uStack_548 = unaff_x20[5];
                                local_550 = unaff_x20[4];
                                uStack_538 = unaff_x20[7];
                                uStack_540 = unaff_x20[6];
                                uStack_578 = unaff_x20[5];
                                local_580 = unaff_x20[4];
                                uStack_568 = unaff_x20[7];
                                uStack_570 = unaff_x20[6];
                                FUN_100266d24(&local_550);
                                puVar6 = &DAT_100774f00;
                                FUN_1001be828(&DAT_100774f00);
                                SVar16 = Swift::String::_init(&local_580,puVar6);
                                SVar20.bridgeObject = pvVar10;
                                SVar20.str = pcVar9;
                                Swift::String::append(SVar16,SVar20);
                                _swift_bridgeObjectRelease(SVar16.bridgeObject);
                                SVar17.bridgeObject = (void *)0xe100000000000000;
                                SVar17.str = (char *)0x29;
                                SVar21.bridgeObject = pvVar10;
                                SVar21.str = pcVar9;
                                Swift::String::append(SVar17,SVar21);
                                goto LAB_10041b174;
                              }
                            }
                          }
                        }
                      }
                    }
                    uStack_558 = 0xe600000000000000;
                    goto LAB_10041b174;
                  }
                }
                uStack_558 = 0xe400000000000000;
                local_560 = 0x31616873;
                goto LAB_10041b174;
              }
            }
            pcVar12 = "sha512WithRSAEncryption";
          }
          else {
LAB_10041b430:
            pcVar12 = "sha384WithRSAEncryption";
          }
        }
        else {
LAB_10041b37c:
          pcVar12 = "sha256WithRSAEncryption";
        }
        local_560 = 0xd000000000000017;
        uStack_558 = (ulong)(pcVar12 + -0x20) | 0x8000000000000000;
        goto LAB_10041b174;
      }
      uVar4 = 0x31323570;
    }
    else {
      uVar4 = 0x34383370;
    }
  }
  else {
    lVar11 = unaff_x20[4];
    if (uVar4 == 0) {
      if (lVar11 != 0) goto LAB_10041b0c0;
    }
    else if ((lVar11 == 0) ||
            (FUN_10034dfa0(uVar4,uVar1,uVar2,uVar3,lVar11,unaff_x20[5],unaff_x20[6],unaff_x20[7]),
            (uVar4 & 1) == 0)) goto LAB_10041b0c0;
    uVar4 = 0x36353270;
  }
  local_560 = uVar4 | 0x6c62755000000000;
  uStack_558 = 0xed000079654b6369;
LAB_10041b174:
  auVar14._8_8_ = uStack_558;
  auVar14._0_8_ = local_560;
  return auVar14;
}

