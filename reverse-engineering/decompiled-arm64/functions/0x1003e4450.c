// rea decompile_all
// name: FUN_1003e4450
// address: 0x1003e4450
// body: available
// range: 0x1003e4450-0x1003e52cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003e52c8 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003e4450(long param_1,ulong *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong *puVar7;
  int iVar8;
  URL UVar9;
  undefined **ppuVar10;
  ulong uVar11;
  ulong uVar12;
  _StringObject _Var13;
  UnsafeBufferPointer<__int8> UVar14;
  code *pcVar15;
  undefined *puVar16;
  long extraout_x8;
  long extraout_x8_00;
  undefined *puVar17;
  ulong *puVar18;
  ulong uVar19;
  undefined8 extraout_x12;
  long extraout_x13;
  long lVar20;
  ulong uVar21;
  undefined8 *puVar22;
  long lVar23;
  undefined8 *puVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  ulong uVar29;
  undefined auStack_380 [16];
  long alStack_370 [2];
  undefined *local_360;
  undefined *local_358;
  undefined8 local_350;
  ulong local_348;
  long local_340;
  undefined *local_338;
  ulong local_330;
  long local_328;
  undefined8 uStack_320;
  ulong local_318;
  long local_310;
  long local_308;
  ulong local_300;
  ulong *local_2f8;
  byte local_2e5;
  undefined4 local_2e4;
  undefined *local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined2 local_2a0;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined2 local_250;
  ulong local_240;
  ulong uStack_238;
  ulong local_230;
  ulong uStack_228;
  ulong local_220;
  ulong uStack_218;
  ulong uStack_210;
  ulong uStack_208;
  byte local_200;
  ulong local_1f8;
  ulong uStack_1f0;
  ulong local_1e8;
  ulong uStack_1e0;
  ulong local_1d8;
  ulong uStack_1d0;
  ulong local_1c8;
  ulong uStack_1c0;
  undefined1 local_1b8;
  ulong local_1b0;
  ulong uStack_1a8;
  ulong local_1a0;
  ulong uStack_198;
  ulong local_190;
  ulong uStack_188;
  ulong uStack_180;
  ulong uStack_178;
  byte local_170;
  undefined *local_160;
  ulong uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined2 local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined2 local_d0;
  ulong local_c0;
  ulong uStack_b8;
  ulong uStack_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  undefined1 local_80;
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  uStack_98 = param_2[5];
  local_a0 = param_2[4];
  uStack_88 = param_2[7];
  uStack_90 = param_2[6];
  local_80 = (undefined1)param_2[8];
  uStack_b8 = param_2[1];
  local_c0 = *param_2;
  uStack_a8 = param_2[3];
  uStack_b0 = param_2[2];
  puVar17 = &DAT_1007759f0;
  local_2f8 = param_2;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar17 + -8) + 0x40));
  uVar21 = (long)&local_360 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  UVar9 = Foundation::URL::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(UVar9.unknown + -8) + 0x40));
  puVar17 = (undefined *)(uVar21 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  lVar23 = *(long *)(param_1 + 0x10);
  if (lVar23 != 0) {
    lVar26 = param_1 + 0x20;
    local_340 = param_1;
    local_338 = puVar17;
    local_330 = uVar21;
    local_328 = extraout_x13;
    uStack_320 = extraout_x12;
    _swift_bridgeObjectRetain(param_1);
    lVar28 = 0;
    local_350 = 0;
    local_310 = lVar23;
    local_308 = lVar26;
    do {
      puVar7 = local_2f8;
      pcVar15 = FUN_1003415b4;
      puVar18 = (ulong *)(lVar26 + lVar28 * 0x48);
      uStack_228 = puVar18[3];
      uVar29 = puVar18[2];
      uStack_218 = puVar18[5];
      local_220 = puVar18[4];
      uStack_208 = puVar18[7];
      uStack_210 = puVar18[6];
      local_200 = (byte)puVar18[8];
      uVar19 = puVar18[1];
      local_300 = *puVar18;
      local_240 = *puVar18;
      uVar21 = puVar18[1];
      uStack_1f0 = uStack_b8;
      local_1f8 = local_c0;
      uStack_1e0 = uStack_a8;
      local_1e8 = uStack_b0;
      local_1b8 = local_80;
      uStack_1d0 = uStack_98;
      local_1d8 = local_a0;
      uStack_1c0 = uStack_88;
      local_1c8 = uStack_90;
      local_1b0 = local_300;
      uStack_238 = uVar21;
      local_230 = uVar29;
      uStack_1a8 = uVar19;
      local_1a0 = uVar29;
      uStack_198 = uStack_228;
      local_190 = local_220;
      uStack_188 = uStack_218;
      uStack_180 = uStack_210;
      uStack_178 = uStack_208;
      local_170 = local_200;
      if (local_200 < 6) {
        if (local_200 == 2) {
          if ((char)local_2f8[8] == '\x02') {
            uVar21 = *local_2f8;
            uVar29 = local_2f8[1];
            FUN_10033aa7c(&local_1b0,FUN_1003415b4);
            FUN_10033aa7c(&local_1b0,FUN_1003415b4);
            FUN_10033aa7c(puVar7,FUN_1003415b4);
            FUN_10033aa7c(&local_1b0,FUN_1003415b4);
            FUN_10033aa7c(puVar7,FUN_1003415b4);
            uVar12 = uVar21;
            FUN_1003e032c(uVar21,uVar29,local_300,uVar19);
            FUN_10033aa7c(&local_1b0,FUN_100341668);
            if ((uVar12 & 1) == 0) {
              FUN_10033aa7c(&local_1b0,FUN_100341668);
              FUN_10033aa7c(puVar7,FUN_100341668);
              FUN_1003e5b30(&local_240);
              lVar26 = local_308;
              goto LAB_1003e4584;
            }
            _swift_bridgeObjectRelease(local_340);
            puVar16 = &DAT_100736e78;
            _swift_allocObject(&DAT_100736e78,0x61,7);
            *(ulong *)(puVar16 + 0x10) = uVar21;
            *(ulong *)(puVar16 + 0x18) = uVar29;
            *(ulong *)(puVar16 + 0x48) = uStack_188;
            *(ulong *)(puVar16 + 0x40) = local_190;
            *(ulong *)(puVar16 + 0x58) = uStack_178;
            *(ulong *)(puVar16 + 0x50) = uStack_180;
            puVar16[0x60] = local_170;
            *(ulong *)(puVar16 + 0x28) = uStack_1a8;
            *(ulong *)(puVar16 + 0x20) = local_1b0;
            *(ulong *)(puVar16 + 0x38) = uStack_198;
            *(ulong *)(puVar16 + 0x30) = local_1a0;
            FUN_1003e5b30(&local_240);
            puVar17 = &DAT_100736ea0;
            _swift_allocObject(&DAT_100736ea0,0x20,7);
            *(code **)(puVar17 + 0x10) = FUN_1003e5d0c;
            *(undefined **)(puVar17 + 0x18) = puVar16;
            pcVar15 = thunk_FUN_100003730;
            goto LAB_1003e51bc;
          }
        }
        else {
          if (local_200 != 4) {
LAB_1003e4f38:
            FUN_10033aa7c(&local_1b0,FUN_1003415b4);
            FUN_10033aa7c(&local_1b0,FUN_1003415b4);
            FUN_10033aa7c(local_2f8,FUN_1003415b4);
            FUN_1003e5b30(&local_240);
            _swift_bridgeObjectRelease(local_340);
            puVar16 = &DAT_100736d88;
            _swift_allocObject(&DAT_100736d88,0x51,7);
            *(ulong *)(puVar16 + 0x38) = uStack_188;
            *(ulong *)(puVar16 + 0x30) = local_190;
            *(ulong *)(puVar16 + 0x48) = uStack_178;
            *(ulong *)(puVar16 + 0x40) = uStack_180;
            puVar16[0x50] = local_170;
            *(ulong *)(puVar16 + 0x18) = uStack_1a8;
            *(ulong *)(puVar16 + 0x10) = local_1b0;
            *(ulong *)(puVar16 + 0x28) = uStack_198;
            *(ulong *)(puVar16 + 0x20) = local_1a0;
            puVar17 = &DAT_100736db0;
            _swift_allocObject(&DAT_100736db0,0x20,7);
            *(code **)(puVar17 + 0x10) = FUN_1003e5bd8;
            *(undefined **)(puVar17 + 0x18) = puVar16;
            pcVar15 = FUN_100003730;
            goto LAB_1003e51bc;
          }
          if ((char)local_2f8[8] == '\x04') {
            uVar21 = *local_2f8;
            lVar20 = *(long *)(uVar21 + 0x10);
            if (lVar20 != *(long *)(local_300 + 0x10)) goto LAB_1003e4908;
            if (lVar20 == 0) {
              FUN_10033aa7c(&local_1b0,FUN_1003415b4);
              puVar7 = local_2f8;
              FUN_10033aa7c(local_2f8,FUN_1003415b4);
              FUN_10033aa7c(&local_1b0,FUN_1003415b4);
              FUN_10033aa7c(puVar7,FUN_1003415b4);
            }
            else {
              FUN_10033aa7c(&local_1b0,FUN_1003415b4);
              puVar7 = local_2f8;
              FUN_10033aa7c(local_2f8,FUN_1003415b4);
              FUN_10033aa7c(&local_1b0,FUN_1003415b4);
              FUN_10033aa7c(puVar7,FUN_1003415b4);
              if (uVar21 != local_300) {
                puVar22 = (undefined8 *)(uVar21 + 0x20);
                puVar24 = (undefined8 *)(local_300 + 0x20);
                while( true ) {
                  lVar20 = lVar20 + -1;
                  uStack_2d8 = puVar22[1];
                  local_2e0 = (undefined *)*puVar22;
                  uStack_2c8 = puVar22[3];
                  local_2d0 = puVar22[2];
                  uStack_2b8 = puVar22[5];
                  local_2c0 = puVar22[4];
                  uStack_2a8 = puVar22[7];
                  uStack_2b0 = puVar22[6];
                  local_2a0 = *(undefined2 *)(puVar22 + 8);
                  uStack_268 = puVar24[5];
                  local_270 = puVar24[4];
                  uStack_258 = puVar24[7];
                  uStack_260 = puVar24[6];
                  local_250 = *(undefined2 *)(puVar24 + 8);
                  uStack_278 = puVar24[3];
                  local_280 = puVar24[2];
                  uStack_288 = puVar24[1];
                  local_290 = *puVar24;
                  uStack_108 = puVar24[1];
                  local_110 = *puVar24;
                  uStack_f8 = puVar24[3];
                  uStack_100 = puVar24[2];
                  uStack_e8 = puVar24[5];
                  local_f0 = puVar24[4];
                  uStack_d8 = puVar24[7];
                  uStack_e0 = puVar24[6];
                  local_d0 = *(undefined2 *)(puVar24 + 8);
                  local_160 = local_2e0;
                  uStack_158 = uStack_2d8;
                  uStack_150 = local_2d0;
                  uStack_148 = uStack_2c8;
                  local_140 = local_2c0;
                  uStack_138 = uStack_2b8;
                  uStack_130 = uStack_2b0;
                  uStack_128 = uStack_2a8;
                  local_120 = local_2a0;
                  FUN_10033c8e8(&local_2e0,FUN_10033b85c);
                  FUN_10033c8e8(&local_290,FUN_10033b85c);
                  ppuVar10 = &local_160;
                  FUN_10035c8d8(ppuVar10,&local_110);
                  FUN_10033c8e8(&local_290,FUN_10033b8f4);
                  FUN_10033c8e8(&local_2e0,FUN_10033b8f4);
                  if (((ulong)ppuVar10 & 1) == 0) break;
                  if (lVar20 == 0) goto LAB_1003e5144;
                  puVar24 = puVar24 + 9;
                  puVar22 = puVar22 + 9;
                }
                goto LAB_1003e4ca8;
              }
            }
LAB_1003e5144:
            _swift_bridgeObjectRelease(local_340);
            puVar16 = &DAT_100736ec8;
            _swift_allocObject(&DAT_100736ec8,0x59,7);
            *(ulong *)(puVar16 + 0x10) = uVar21;
            *(ulong *)(puVar16 + 0x30) = uStack_198;
            *(ulong *)(puVar16 + 0x28) = local_1a0;
            *(ulong *)(puVar16 + 0x40) = uStack_188;
            *(ulong *)(puVar16 + 0x38) = local_190;
            *(ulong *)(puVar16 + 0x50) = uStack_178;
            *(ulong *)(puVar16 + 0x48) = uStack_180;
            puVar16[0x58] = local_170;
            *(ulong *)(puVar16 + 0x20) = uStack_1a8;
            *(ulong *)(puVar16 + 0x18) = local_1b0;
            FUN_1003e5b30(&local_240);
            puVar17 = &DAT_100736ef0;
            _swift_allocObject(&DAT_100736ef0,0x20,7);
            *(code **)(puVar17 + 0x10) = FUN_1003e5d60;
            *(undefined **)(puVar17 + 0x18) = puVar16;
            pcVar15 = thunk_FUN_100003730;
            goto LAB_1003e51bc;
          }
        }
LAB_1003e4a00:
        FUN_10033aa7c(&local_1b0,FUN_1003415b4);
LAB_1003e4a14:
        FUN_10033aa7c(local_2f8,pcVar15);
        FUN_1003e5b30(&local_240);
      }
      else if (local_200 == 6) {
        uVar29 = *local_2f8;
        uVar12 = local_2f8[1];
        uVar25 = local_2f8[8];
        local_318 = uVar19;
        FUN_10033aa7c(&local_1b0,FUN_1003415b4);
        FUN_10033aa7c(puVar7,FUN_1003415b4);
        if ((char)uVar25 == '\x06') {
          FUN_10033aa7c(&local_1b0,FUN_1003415b4);
          FUN_10033aa7c(local_2f8,FUN_1003415b4);
          uVar19 = local_330;
          local_348 = uVar29;
          Foundation::URL::_init();
          uVar6 = uStack_320;
          lVar23 = local_328;
          uVar29 = uVar19;
          (**(code **)(local_328 + 0x30))(uVar19,1,uStack_320);
          puVar16 = local_338;
          if ((int)uVar29 == 1) {
            FUN_1003e5be0(uVar19);
            FUN_10033aa7c(&local_1b0,FUN_100341668);
            FUN_10033aa7c(local_2f8,FUN_100341668);
            FUN_1003e5b30(&local_240);
            lVar23 = local_310;
            lVar26 = local_308;
          }
          else {
            _Var13.unknown = local_338;
            (**(code **)(lVar23 + 0x20))(local_338,uVar19,uVar6);
            Foundation::URL::_get_host((URL)_Var13.unknown);
            if (uVar19 == 0) {
              (**(code **)(lVar23 + 8))(puVar16,uVar6);
LAB_1003e4ca8:
              FUN_10033aa7c(&local_1b0,FUN_100341668);
              FUN_10033aa7c(local_2f8,FUN_100341668);
              FUN_1003e5b30(&local_240);
              lVar23 = local_310;
              lVar26 = local_308;
            }
            else {
              local_2e4 = 0;
              local_290 = 0;
              uStack_288 = 0;
              (*(code *)PTR____chkstk_darwin_1006fe2d8)();
              puVar16 = puVar17 + -0x20;
              *(undefined4 **)(puVar17 + -0x10) = &local_2e4;
              *(undefined8 **)(puVar17 + -8) = &local_290;
              lVar26 = local_308;
              lVar23 = local_310;
              uVar6 = local_350;
              local_360 = _Var13.unknown;
              if (((uVar19 >> 0x3c & 1) == 0) &&
                 ((uVar19 & 0x2000000000000000) != 0 ||
                  ((ulong)_Var13.unknown & 0x1000000000000000) != 0)) {
                local_358 = puVar16;
                if ((uVar19 >> 0x3d & 1) == 0) {
                  if (((ulong)_Var13.unknown >> 0x3c & 1) == 0) {
                    UVar14 = Swift::_StringObject::get_sharedUTF8(_Var13);
                    if (UVar14.unknown == (undefined *)0x0) {
                      iVar8 = _inet_pton(2,(char *)0x0,&local_2e4);
                      if (iVar8 == 1) {
                        local_2e5 = 1;
                        lVar23 = local_310;
                        lVar26 = local_308;
                      }
                      else {
                        iVar8 = _inet_pton(0x1e,(char *)0x0,&local_290);
                        local_2e5 = iVar8 == 1;
                        lVar23 = local_310;
                        lVar26 = local_308;
                      }
                      goto LAB_1003e4dcc;
                    }
                  }
                  else {
                    UVar14.unknown = (undefined *)((uVar19 & 0xfffffffffffffff) + 0x20);
                  }
                  iVar8 = _inet_pton(2,UVar14.unknown,&local_2e4);
                  if (iVar8 == 1) {
                    local_2e5 = 1;
                  }
                  else {
                    iVar8 = _inet_pton(0x1e,UVar14.unknown,&local_290);
                    local_2e5 = iVar8 == 1;
                  }
                }
                else {
                  uStack_2d8 = uVar19 & 0xffffffffffffff;
                  local_2e0 = _Var13.unknown;
                  iVar8 = _inet_pton(2,(char *)&local_2e0,&local_2e4);
                  if (iVar8 == 1) {
                    local_2e5 = 1;
                  }
                  else {
                    iVar8 = _inet_pton(0x1e,(char *)&local_2e0,&local_290);
                    local_2e5 = iVar8 == 1;
                  }
                }
              }
              else {
                Swift::_StringGuts::__slowWithCString((_StringGuts)0x1003e5c20);
                lVar23 = local_310;
                lVar26 = local_308;
                local_350 = uVar6;
              }
LAB_1003e4dcc:
              if ((local_2e5 & 1) != 0) {
                (**(code **)(local_328 + 8))(local_338,uStack_320);
                _swift_bridgeObjectRelease(uVar19);
                pcVar15 = FUN_100341668;
                FUN_10033aa7c(&local_1b0,FUN_100341668);
                goto LAB_1003e4a14;
              }
              _swift_bridgeObjectRetain(uVar21);
              puVar16 = local_360;
              FUN_1003e032c(local_360,uVar19,local_300,local_318);
              FUN_10033aa7c(&local_1b0,FUN_100341668);
              _swift_bridgeObjectRelease(uVar19);
              (**(code **)(local_328 + 8))(local_338,uStack_320);
              if (((ulong)puVar16 & 1) != 0) {
                _swift_bridgeObjectRelease(local_340);
                puVar16 = &DAT_100736dd8;
                _swift_allocObject(&DAT_100736dd8,0x61,7);
                *(ulong *)(puVar16 + 0x10) = local_348;
                *(ulong *)(puVar16 + 0x18) = uVar12;
                *(ulong *)(puVar16 + 0x48) = uStack_188;
                *(ulong *)(puVar16 + 0x40) = local_190;
                *(ulong *)(puVar16 + 0x58) = uStack_178;
                *(ulong *)(puVar16 + 0x50) = uStack_180;
                puVar16[0x60] = local_170;
                *(ulong *)(puVar16 + 0x28) = uStack_1a8;
                *(ulong *)(puVar16 + 0x20) = local_1b0;
                *(ulong *)(puVar16 + 0x38) = uStack_198;
                *(ulong *)(puVar16 + 0x30) = local_1a0;
                FUN_1003e5b30(&local_240);
                puVar17 = &DAT_100736e00;
                _swift_allocObject(&DAT_100736e00,0x20,7);
                *(code **)(puVar17 + 0x10) = FUN_1003e5c38;
                *(undefined **)(puVar17 + 0x18) = puVar16;
                pcVar15 = thunk_FUN_100003730;
                goto LAB_1003e51bc;
              }
              FUN_10033aa7c(&local_1b0,FUN_100341668);
              FUN_10033aa7c(local_2f8,FUN_100341668);
              FUN_1003e5b30(&local_240);
            }
          }
        }
        else {
          FUN_1003e5b30(&local_240);
          lVar23 = local_310;
        }
      }
      else {
        if (local_200 != 7) goto LAB_1003e4f38;
        if ((char)local_2f8[8] != '\a') goto LAB_1003e4a00;
        uVar21 = local_2f8[2];
        uVar12 = local_2f8[3];
        uVar25 = uVar12 >> 1;
        if (SBORROW8(uVar25,uVar21)) {
                    /* WARNING: Does not return */
          pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e527c);
          (*pcVar15)();
        }
        uVar27 = uStack_228 >> 1;
        if (SBORROW8(uVar27,uVar29)) {
                    /* WARNING: Does not return */
          pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e5280);
          (*pcVar15)();
        }
        uVar4 = *local_2f8;
        uVar5 = local_2f8[1];
        if (uVar25 - uVar21 == 0x10) {
          if (uVar27 - uVar29 != 0x20) goto LAB_1003e4558;
          lVar26 = uVar29 + 0x10;
          if (SCARRY8(uVar29,0x10)) {
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e5284);
            (*pcVar15)();
          }
          if (lVar26 < (long)uVar29) {
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e528c);
            (*pcVar15)();
          }
          if ((long)uVar27 < (long)uVar29) {
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e5294);
            (*pcVar15)();
          }
          if ((long)uVar27 < lVar26) {
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e529c);
            (*pcVar15)();
          }
          if (lVar26 < 0) {
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e52a8);
            (*pcVar15)();
          }
          if (SBORROW8(uVar29,uVar27)) {
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e52ac);
            (*pcVar15)();
          }
          uVar3 = uVar29;
          if (0xf < (uVar29 - uVar27) + 0xf) {
            uVar3 = uVar27 - 0x10;
          }
          uVar11 = uVar27 - uVar3;
          if ((long)uVar27 < (long)uVar3) {
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e52b4);
            (*pcVar15)();
          }
          if ((long)uVar3 < (long)uVar29) {
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e52bc);
            local_348 = uVar4;
            local_300 = uVar12;
            (*pcVar15)();
          }
          local_348 = uVar4;
          local_318 = uVar19;
          local_300 = uVar12;
          FUN_1003e1fd4(uVar19,uVar3);
          if ((uVar19 & 1) != 0) {
            uVar19 = 0;
            if (0xf < uVar11) {
              uVar11 = 0x10;
            }
            uVar12 = uVar21;
            if ((long)uVar21 <= (long)uVar25) {
              uVar12 = uVar25;
            }
            while( true ) {
              if (uVar11 == uVar19) {
                    /* WARNING: Does not return */
                pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e5270);
                (*pcVar15)();
              }
              if (uVar12 - uVar21 == uVar19) {
                    /* WARNING: Does not return */
                pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e5274);
                (*pcVar15)();
              }
              if (uVar19 == 0x10) {
                    /* WARNING: Does not return */
                pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e5278);
                (*pcVar15)();
              }
              lVar26 = local_308;
              if (((*(byte *)(local_318 + uVar29 + uVar19) ^ *(byte *)(uVar5 + uVar21 + uVar19)) &
                  *(byte *)(local_318 + uVar3 + uVar19)) != 0) break;
              uVar19 = uVar19 + 1;
              if (uVar19 == 0x10) goto LAB_1003e4fd4;
            }
            goto LAB_1003e4908;
          }
          FUN_10033aa7c(&local_1b0,FUN_1003415b4);
          FUN_10033aa7c(local_2f8,FUN_1003415b4);
          FUN_1003e5b30(&local_240);
          lVar26 = local_308;
        }
        else if ((uVar25 - uVar21 == 4) && (uVar27 - uVar29 == 8)) {
          lVar23 = uVar29 + 4;
          if (SCARRY8(uVar29,4)) {
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e5288);
            (*pcVar15)();
          }
          if (lVar23 < (long)uVar29) {
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e5290);
            (*pcVar15)();
          }
          if ((long)uVar27 < (long)uVar29) {
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e5298);
            (*pcVar15)();
          }
          if ((long)uVar27 < lVar23) {
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e52a0);
            (*pcVar15)();
          }
          if (lVar23 < 0) {
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e52a4);
            (*pcVar15)();
          }
          if (SBORROW8(uVar29,uVar27)) {
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e52b0);
            (*pcVar15)();
          }
          uVar3 = uVar29;
          if (3 < (uVar29 - uVar27) + 3) {
            uVar3 = uVar27 - 4;
          }
          if ((long)uVar27 < (long)uVar3) {
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e52b8);
            (*pcVar15)();
          }
          if ((long)uVar3 < (long)uVar29) {
                    /* WARNING: Does not return */
            pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e52c0);
            local_348 = uVar4;
            local_300 = uVar12;
            (*pcVar15)();
          }
          uVar11 = uVar19;
          local_348 = uVar4;
          local_300 = uVar12;
          FUN_1003e1fd4(uVar19,uVar3);
          if ((uVar11 & 1) == 0) {
            FUN_10033aa7c(&local_1b0,FUN_1003415b4);
            FUN_10033aa7c(local_2f8,FUN_1003415b4);
            FUN_1003e5b30(&local_240);
            lVar23 = local_310;
            lVar26 = local_308;
          }
          else {
            uVar12 = uVar21;
            if ((long)uVar21 <= (long)uVar25) {
              uVar12 = uVar25;
            }
            if ((long)uVar27 <= (long)uVar3) {
LAB_1003e52c0:
                    /* WARNING: Does not return */
              pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e52c4);
              (*pcVar15)();
            }
            if ((long)uVar25 <= (long)uVar21) {
LAB_1003e52c4:
                    /* WARNING: Does not return */
              pcVar15 = (code *)SoftwareBreakpoint(1,0x1003e52c8);
              (*pcVar15)();
            }
            pbVar1 = (byte *)(uVar5 + uVar21);
            pbVar2 = (byte *)(uVar19 + uVar29);
            lVar23 = local_310;
            lVar26 = local_308;
            if (((*pbVar2 ^ *pbVar1) & *(byte *)(uVar19 + uVar3)) == 0) {
              if ((long)uVar27 <= (long)(uVar3 + 1)) goto LAB_1003e52c0;
              lVar20 = uVar12 - uVar21;
              if (lVar20 == 1) goto LAB_1003e52c4;
              if (((pbVar2[1] ^ pbVar1[1]) & *(byte *)(uVar19 + uVar3 + 1)) == 0) {
                if ((long)uVar27 <= (long)(uVar3 + 2)) goto LAB_1003e52c0;
                if (lVar20 == 2) goto LAB_1003e52c4;
                if (((pbVar2[2] ^ pbVar1[2]) & *(byte *)(uVar19 + uVar3 + 2)) == 0) {
                  if ((long)uVar27 <= (long)(uVar3 + 3)) goto LAB_1003e52c0;
                  if (lVar20 == 3) goto LAB_1003e52c4;
                  if (((pbVar2[3] ^ pbVar1[3]) & *(byte *)(uVar19 + uVar3 + 3)) == 0) {
LAB_1003e4fd4:
                    FUN_10033aa7c(&local_1b0,FUN_1003415b4);
                    puVar7 = local_2f8;
                    FUN_10033aa7c(local_2f8,FUN_1003415b4);
                    FUN_10033aa7c(&local_1b0,FUN_1003415b4);
                    FUN_10033aa7c(puVar7,FUN_1003415b4);
                    FUN_1003e5b30(&local_240);
                    _swift_bridgeObjectRelease(local_340);
                    puVar16 = &DAT_100736e28;
                    _swift_allocObject(&DAT_100736e28,0x71,7);
                    *(ulong *)(puVar16 + 0x10) = local_348;
                    *(ulong *)(puVar16 + 0x18) = uVar5;
                    *(ulong *)(puVar16 + 0x20) = uVar21;
                    *(ulong *)(puVar16 + 0x28) = local_300;
                    *(ulong *)(puVar16 + 0x58) = uStack_188;
                    *(ulong *)(puVar16 + 0x50) = local_190;
                    *(ulong *)(puVar16 + 0x68) = uStack_178;
                    *(ulong *)(puVar16 + 0x60) = uStack_180;
                    puVar16[0x70] = local_170;
                    *(ulong *)(puVar16 + 0x38) = uStack_1a8;
                    *(ulong *)(puVar16 + 0x30) = local_1b0;
                    *(ulong *)(puVar16 + 0x48) = uStack_198;
                    *(ulong *)(puVar16 + 0x40) = local_1a0;
                    puVar17 = &DAT_100736e50;
                    _swift_allocObject(&DAT_100736e50,0x20,7);
                    *(code **)(puVar17 + 0x10) = FUN_1003e5c8c;
                    *(undefined **)(puVar17 + 0x18) = puVar16;
                    pcVar15 = thunk_FUN_100003730;
                    goto LAB_1003e51bc;
                  }
                }
              }
            }
LAB_1003e4908:
            FUN_10033aa7c(&local_1b0,FUN_1003415b4);
            FUN_10033aa7c(local_2f8,FUN_1003415b4);
            FUN_1003e5b30(&local_240);
          }
        }
        else {
LAB_1003e4558:
          FUN_10033aa7c(&local_1b0,FUN_1003415b4);
          FUN_10033aa7c(local_2f8,FUN_1003415b4);
          FUN_1003e5b30(&local_240);
          lVar26 = local_308;
        }
      }
LAB_1003e4584:
      lVar28 = lVar28 + 1;
    } while (lVar28 != lVar23);
    _swift_bridgeObjectRelease(local_340);
  }
  pcVar15 = (code *)0x0;
  puVar17 = (undefined *)0x0;
LAB_1003e51bc:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_70) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(pcVar15,puVar17);
  }
  return;
}

