// rea decompile_all
// name: FUN_1003e385c
// address: 0x1003e385c
// body: available
// range: 0x1003e385c-0x1003e444f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003e444c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003e385c(long param_1,ulong *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  int iVar7;
  URL UVar8;
  undefined **ppuVar9;
  _StringObject _Var10;
  undefined *puVar11;
  UnsafeBufferPointer<__int8> UVar12;
  code *pcVar13;
  undefined *puVar14;
  long extraout_x8;
  long extraout_x8_00;
  undefined1 *puVar15;
  ulong *puVar16;
  ulong uVar17;
  long extraout_x12;
  undefined1 *extraout_x12_00;
  bool bVar18;
  long lVar19;
  ulong uVar20;
  undefined8 *puVar21;
  ulong uVar22;
  undefined8 *puVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  long lVar28;
  ulong uVar29;
  undefined1 *local_350;
  undefined *local_348;
  undefined8 local_340;
  long local_338;
  undefined1 *local_330;
  ulong local_328;
  ulong *local_320;
  ulong local_318;
  undefined *local_310;
  long local_308;
  long local_300;
  long local_2f8;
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
  undefined *local_1b0;
  ulong uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined2 local_170;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined2 local_120;
  ulong local_110;
  ulong uStack_108;
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  ulong uStack_e8;
  ulong uStack_e0;
  ulong uStack_d8;
  byte local_d0;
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
  puVar14 = &DAT_1007759f0;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar14 + -8) + 0x40));
  uVar20 = (long)&local_350 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  UVar8 = Foundation::URL::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(UVar8.unknown + -8) + 0x40));
  puVar15 = (undefined1 *)(uVar20 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  lVar28 = *(long *)(param_1 + 0x10);
  if (lVar28 == 0) {
LAB_1003e4268:
    pcVar13 = (code *)0x0;
    puVar14 = (undefined *)0x0;
LAB_1003e4270:
    if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(pcVar13,puVar14);
  }
  lVar25 = param_1 + 0x20;
  local_338 = param_1;
  local_330 = puVar15;
  local_328 = uVar20;
  local_308 = extraout_x12;
  _swift_bridgeObjectRetain(param_1);
  lVar27 = 0;
  bVar18 = false;
  local_340 = 0;
  local_320 = param_2;
  local_310 = UVar8.unknown;
  local_300 = lVar25;
  local_2f8 = lVar28;
  do {
    puVar16 = (ulong *)(lVar25 + lVar27 * 0x48);
    uStack_228 = puVar16[3];
    uVar29 = puVar16[2];
    uStack_218 = puVar16[5];
    local_220 = puVar16[4];
    uStack_208 = puVar16[7];
    uStack_210 = puVar16[6];
    local_200 = (byte)puVar16[8];
    uVar17 = puVar16[1];
    uVar24 = *puVar16;
    local_240 = *puVar16;
    uVar20 = puVar16[1];
    lVar27 = lVar27 + 1;
    uStack_1f0 = uStack_b8;
    local_1f8 = local_c0;
    uStack_1e0 = uStack_a8;
    local_1e8 = uStack_b0;
    local_1b8 = local_80;
    uStack_1d0 = uStack_98;
    local_1d8 = local_a0;
    uStack_1c0 = uStack_88;
    local_1c8 = uStack_90;
    uStack_238 = uVar20;
    local_230 = uVar29;
    local_110 = uVar24;
    uStack_108 = uVar17;
    local_100 = uVar29;
    uStack_f8 = uStack_228;
    local_f0 = local_220;
    uStack_e8 = uStack_218;
    uStack_e0 = uStack_210;
    uStack_d8 = uStack_208;
    local_d0 = local_200;
    if (5 < local_200) {
      if (local_200 == 6) {
        if ((char)param_2[8] != '\x06') goto LAB_1003e396c;
        local_318 = uVar17;
        FUN_10033aa7c(&local_110,FUN_1003415b4);
        FUN_10033aa7c(&local_110,FUN_1003415b4);
        FUN_10033aa7c(param_2,FUN_1003415b4);
        puVar14 = local_310;
        uVar17 = local_328;
        Foundation::URL::_init();
        lVar28 = local_308;
        uVar29 = uVar17;
        (**(code **)(local_308 + 0x30))(uVar17,1,puVar14);
        puVar6 = local_330;
        if ((int)uVar29 == 1) {
          FUN_1003e5be0(uVar17);
          param_2 = local_320;
        }
        else {
          _Var10.unknown = local_330;
          (**(code **)(lVar28 + 0x20))(local_330,uVar17,puVar14);
          Foundation::URL::_get_host((URL)_Var10.unknown);
          if (uVar17 == 0) {
            (**(code **)(lVar28 + 8))(puVar6,puVar14);
            lVar25 = local_300;
            param_2 = local_320;
          }
          else {
            local_2e4 = 0;
            local_290 = 0;
            uStack_288 = 0;
            (*(code *)PTR____chkstk_darwin_1006fe2d8)();
            *(undefined4 **)(puVar15 + -0x10) = &local_2e4;
            *(undefined8 **)(puVar15 + -8) = &local_290;
            lVar25 = local_300;
            param_2 = local_320;
            uVar5 = local_340;
            local_348 = _Var10.unknown;
            if (((uVar17 >> 0x3c & 1) == 0) &&
               ((uVar17 & 0x2000000000000000) != 0 ||
                ((ulong)_Var10.unknown & 0x1000000000000000) != 0)) {
              if ((uVar17 >> 0x3d & 1) == 0) {
                local_350 = extraout_x12_00;
                if (((ulong)_Var10.unknown >> 0x3c & 1) == 0) {
                  UVar12 = Swift::_StringObject::get_sharedUTF8(_Var10);
                  if (UVar12.unknown == (undefined *)0x0) {
                    iVar7 = _inet_pton(2,(char *)0x0,&local_2e4);
                    if (iVar7 == 1) {
                      local_2e5 = 1;
                      puVar15 = local_350;
                      lVar25 = local_300;
                      param_2 = local_320;
                      puVar14 = local_310;
                    }
                    else {
                      iVar7 = _inet_pton(0x1e,(char *)0x0,&local_290);
                      local_2e5 = iVar7 == 1;
                      puVar15 = local_350;
                      lVar25 = local_300;
                      param_2 = local_320;
                      puVar14 = local_310;
                    }
                    goto LAB_1003e4114;
                  }
                }
                else {
                  UVar12.unknown = (undefined *)((uVar17 & 0xfffffffffffffff) + 0x20);
                }
                iVar7 = _inet_pton(2,UVar12.unknown,&local_2e4);
                if (iVar7 == 1) {
                  local_2e5 = 1;
                  puVar15 = local_350;
                  puVar14 = local_310;
                }
                else {
                  iVar7 = _inet_pton(0x1e,UVar12.unknown,&local_290);
                  local_2e5 = iVar7 == 1;
                  puVar15 = local_350;
                  puVar14 = local_310;
                }
              }
              else {
                uStack_2d8 = uVar17 & 0xffffffffffffff;
                local_350 = puVar15 + -0x20;
                local_2e0 = _Var10.unknown;
                iVar7 = _inet_pton(2,(char *)&local_2e0,&local_2e4);
                if (iVar7 == 1) {
                  local_2e5 = 1;
                  puVar15 = extraout_x12_00;
                }
                else {
                  iVar7 = _inet_pton(0x1e,(char *)&local_2e0,&local_290);
                  local_2e5 = iVar7 == 1;
                  puVar15 = extraout_x12_00;
                }
              }
            }
            else {
              Swift::_StringGuts::__slowWithCString((_StringGuts)0x1003e6270);
              puVar15 = extraout_x12_00;
              lVar25 = local_300;
              local_340 = uVar5;
            }
LAB_1003e4114:
            if ((local_2e5 & 1) == 0) {
              _swift_bridgeObjectRetain(uVar20);
              puVar11 = local_348;
              FUN_1003e032c(local_348,uVar17,uVar24,local_318);
              FUN_10033aa7c(&local_110,FUN_100341668);
              _swift_bridgeObjectRelease(uVar17);
              (**(code **)(local_308 + 8))(local_330,puVar14);
              FUN_10033aa7c(&local_110,FUN_100341668);
              FUN_1003e5b30(&local_240);
              if (((ulong)puVar11 & 1) != 0) goto LAB_1003e4260;
              goto LAB_1003e3ffc;
            }
            (**(code **)(local_308 + 8))(local_330,puVar14);
            _swift_bridgeObjectRelease(uVar17);
          }
        }
        FUN_10033aa7c(&local_110,FUN_100341668);
        FUN_1003e5b30(&local_240);
        lVar28 = local_2f8;
        if (lVar27 != local_2f8) goto LAB_1003e4088;
      }
      else {
        if (local_200 != 7) goto LAB_1003e4320;
        if ((char)param_2[8] != '\a') goto LAB_1003e396c;
        uVar20 = param_2[2];
        uVar24 = param_2[3] >> 1;
        if (SBORROW8(uVar24,uVar20)) {
                    /* WARNING: Does not return */
          pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e4400);
          (*pcVar13)();
        }
        uVar26 = uStack_228 >> 1;
        if (SBORROW8(uVar26,uVar29)) {
                    /* WARNING: Does not return */
          pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e4404);
          (*pcVar13)();
        }
        uVar22 = param_2[1];
        if (uVar24 - uVar20 == 0x10) {
          if (uVar26 - uVar29 == 0x20) {
            lVar28 = uVar29 + 0x10;
            if (SCARRY8(uVar29,0x10)) {
                    /* WARNING: Does not return */
              pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e4408);
              (*pcVar13)();
            }
            if (lVar28 < (long)uVar29) {
                    /* WARNING: Does not return */
              pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e4410);
              (*pcVar13)();
            }
            if ((long)uVar26 < (long)uVar29) {
                    /* WARNING: Does not return */
              pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e441c);
              (*pcVar13)();
            }
            if ((long)uVar26 < lVar28) {
                    /* WARNING: Does not return */
              pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e4420);
              (*pcVar13)();
            }
            if (lVar28 < 0) {
                    /* WARNING: Does not return */
              pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e4428);
              (*pcVar13)();
            }
            if (SBORROW8(uVar29,uVar26)) {
                    /* WARNING: Does not return */
              pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e4430);
              (*pcVar13)();
            }
            uVar3 = uVar29;
            if (0xf < (uVar29 - uVar26) + 0xf) {
              uVar3 = uVar26 - 0x10;
            }
            uVar4 = uVar26 - uVar3;
            if ((long)uVar26 < (long)uVar3) {
                    /* WARNING: Does not return */
              pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e4438);
              (*pcVar13)();
            }
            if ((long)uVar3 < (long)uVar29) {
                    /* WARNING: Does not return */
              pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e4440);
              (*pcVar13)();
            }
            local_318 = uVar17;
            FUN_1003e1fd4(uVar17,uVar3);
            if ((uVar17 & 1) != 0) {
              uVar17 = 0;
              if (0xf < uVar4) {
                uVar4 = 0x10;
              }
              uVar26 = uVar20;
              if ((long)uVar20 <= (long)uVar24) {
                uVar26 = uVar24;
              }
              while( true ) {
                if (uVar4 == uVar17) {
                    /* WARNING: Does not return */
                  pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e43f4);
                  (*pcVar13)();
                }
                if (uVar26 - uVar20 == uVar17) {
                    /* WARNING: Does not return */
                  pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e43f8);
                  (*pcVar13)();
                }
                if (uVar17 == 0x10) {
                    /* WARNING: Does not return */
                  pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e43fc);
                  (*pcVar13)();
                }
                lVar25 = local_300;
                lVar28 = local_2f8;
                if (((*(byte *)(local_318 + uVar29 + uVar17) ^ *(byte *)(uVar22 + uVar20 + uVar17))
                    & *(byte *)(local_318 + uVar3 + uVar17)) != 0) break;
                uVar17 = uVar17 + 1;
                if (uVar17 == 0x10) goto LAB_1003e43bc;
              }
              goto LAB_1003e3ecc;
            }
          }
        }
        else if ((uVar24 - uVar20 == 4) && (uVar26 - uVar29 == 8)) {
          lVar28 = uVar29 + 4;
          if (SCARRY8(uVar29,4)) {
                    /* WARNING: Does not return */
            pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e440c);
            (*pcVar13)();
          }
          if (lVar28 < (long)uVar29) {
                    /* WARNING: Does not return */
            pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e4414);
            (*pcVar13)();
          }
          if ((long)uVar26 < (long)uVar29) {
                    /* WARNING: Does not return */
            pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e4418);
            (*pcVar13)();
          }
          if ((long)uVar26 < lVar28) {
                    /* WARNING: Does not return */
            pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e4424);
            (*pcVar13)();
          }
          if (lVar28 < 0) {
                    /* WARNING: Does not return */
            pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e442c);
            (*pcVar13)();
          }
          if (SBORROW8(uVar29,uVar26)) {
                    /* WARNING: Does not return */
            pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e4434);
            (*pcVar13)();
          }
          uVar3 = uVar29;
          if (3 < (uVar29 - uVar26) + 3) {
            uVar3 = uVar26 - 4;
          }
          if ((long)uVar26 < (long)uVar3) {
                    /* WARNING: Does not return */
            pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e443c);
            (*pcVar13)();
          }
          if ((long)uVar3 < (long)uVar29) {
                    /* WARNING: Does not return */
            pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e4444);
            (*pcVar13)();
          }
          local_318 = uVar17;
          FUN_1003e1fd4(uVar17,uVar3);
          if ((uVar17 & 1) != 0) {
            uVar17 = uVar20;
            if ((long)uVar20 <= (long)uVar24) {
              uVar17 = uVar24;
            }
            if ((long)uVar26 <= (long)uVar3) {
LAB_1003e4444:
                    /* WARNING: Does not return */
              pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e4448);
              (*pcVar13)();
            }
            if ((long)uVar24 <= (long)uVar20) {
LAB_1003e4448:
                    /* WARNING: Does not return */
              pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e444c);
              (*pcVar13)();
            }
            pbVar1 = (byte *)(uVar22 + uVar20);
            pbVar2 = (byte *)(local_318 + uVar29);
            lVar25 = local_300;
            lVar28 = local_2f8;
            if (((*pbVar2 ^ *pbVar1) & *(byte *)(local_318 + uVar3)) == 0) {
              if ((long)uVar26 <= (long)(uVar3 + 1)) goto LAB_1003e4444;
              lVar19 = uVar17 - uVar20;
              if (lVar19 == 1) goto LAB_1003e4448;
              if (((pbVar2[1] ^ pbVar1[1]) & *(byte *)(local_318 + uVar3 + 1)) == 0) {
                if ((long)uVar26 <= (long)(uVar3 + 2)) goto LAB_1003e4444;
                if (lVar19 == 2) goto LAB_1003e4448;
                if (((pbVar2[2] ^ pbVar1[2]) & *(byte *)(local_318 + uVar3 + 2)) == 0) {
                  if ((long)uVar26 <= (long)(uVar3 + 3)) goto LAB_1003e4444;
                  if (lVar19 == 3) goto LAB_1003e4448;
                  if (((pbVar2[3] ^ pbVar1[3]) & *(byte *)(local_318 + uVar3 + 3)) == 0)
                  goto LAB_1003e43bc;
                }
              }
            }
LAB_1003e3ecc:
            FUN_10033aa7c(&local_110,FUN_1003415b4);
            FUN_10033aa7c(param_2,FUN_1003415b4);
            FUN_1003e5b30(&local_240);
            goto joined_r0x0001003e3eec;
          }
        }
        FUN_10033aa7c(&local_110,FUN_1003415b4);
        FUN_10033aa7c(param_2,FUN_1003415b4);
        FUN_1003e5b30(&local_240);
LAB_1003e3ffc:
        if (lVar27 != local_2f8) {
          bVar18 = true;
          lVar25 = local_300;
          lVar28 = local_2f8;
          goto LAB_1003e3994;
        }
      }
LAB_1003e42bc:
      lVar19 = local_338;
      _swift_bridgeObjectRelease(local_338);
LAB_1003e42c8:
      puVar11 = &DAT_100736f68;
      _swift_allocObject(&DAT_100736f68,0x18,7);
      *(long *)(puVar11 + 0x10) = lVar19;
      puVar14 = &DAT_100736f90;
      _swift_allocObject(&DAT_100736f90,0x20,7);
      *(code **)(puVar14 + 0x10) = FUN_1003e5dd8;
      *(undefined **)(puVar14 + 0x18) = puVar11;
      _swift_bridgeObjectRetain(lVar19);
      pcVar13 = thunk_FUN_100003730;
      goto LAB_1003e4270;
    }
    if (local_200 == 2) {
      if ((char)param_2[8] != '\x02') goto LAB_1003e396c;
      uVar20 = *param_2;
      uVar29 = param_2[1];
      FUN_10033aa7c(&local_110,FUN_1003415b4);
      FUN_10033aa7c(param_2,FUN_1003415b4);
      FUN_10033aa7c(&local_110,FUN_1003415b4);
      FUN_10033aa7c(param_2,FUN_1003415b4);
      FUN_1003e032c(uVar20,uVar29,uVar24,uVar17);
      FUN_1003e5b30(&local_240);
      FUN_10033aa7c(&local_110,FUN_100341668);
      FUN_10033aa7c(param_2,FUN_100341668);
      if ((uVar20 & 1) != 0) {
LAB_1003e4260:
        _swift_bridgeObjectRelease(local_338);
        goto LAB_1003e4268;
      }
joined_r0x0001003e3eec:
      if (lVar27 == lVar28) goto LAB_1003e42bc;
LAB_1003e4088:
      bVar18 = true;
    }
    else {
      if (local_200 != 4) {
LAB_1003e4320:
        FUN_10033aa7c(&local_110,FUN_1003415b4);
        FUN_10033aa7c(&local_110,FUN_1003415b4);
        FUN_10033aa7c(param_2,FUN_1003415b4);
        FUN_1003e5b30(&local_240);
        _swift_bridgeObjectRelease(local_338);
        puVar11 = &DAT_100736f18;
        _swift_allocObject(&DAT_100736f18,0x51,7);
        *(ulong *)(puVar11 + 0x38) = uStack_e8;
        *(ulong *)(puVar11 + 0x30) = local_f0;
        *(ulong *)(puVar11 + 0x48) = uStack_d8;
        *(ulong *)(puVar11 + 0x40) = uStack_e0;
        puVar11[0x50] = local_d0;
        *(ulong *)(puVar11 + 0x18) = uStack_108;
        *(ulong *)(puVar11 + 0x10) = local_110;
        *(ulong *)(puVar11 + 0x28) = uStack_f8;
        *(ulong *)(puVar11 + 0x20) = local_100;
        puVar14 = &DAT_100736f40;
        _swift_allocObject(&DAT_100736f40,0x20,7);
        *(code **)(puVar14 + 0x10) = FUN_1003e5dac;
        *(undefined **)(puVar14 + 0x18) = puVar11;
        pcVar13 = thunk_FUN_100003730;
        goto LAB_1003e4270;
      }
      if ((char)param_2[8] == '\x04') {
        uVar20 = *param_2;
        lVar19 = *(long *)(uVar20 + 0x10);
        if (lVar19 != *(long *)(uVar24 + 0x10)) goto LAB_1003e3ecc;
        if (lVar19 == 0) {
LAB_1003e43bc:
          pcVar13 = FUN_1003415b4;
          FUN_10033aa7c(&local_110,FUN_1003415b4);
        }
        else {
          FUN_10033aa7c(&local_110,FUN_1003415b4);
          if (uVar20 != uVar24) {
            puVar21 = (undefined8 *)(uVar20 + 0x20);
            puVar23 = (undefined8 *)(uVar24 + 0x20);
            FUN_10033aa7c(&local_110,FUN_1003415b4);
            FUN_10033aa7c(param_2,FUN_1003415b4);
            while( true ) {
              lVar19 = lVar19 + -1;
              uStack_2d8 = puVar21[1];
              local_2e0 = (undefined *)*puVar21;
              uStack_2c8 = puVar21[3];
              local_2d0 = puVar21[2];
              uStack_2b8 = puVar21[5];
              local_2c0 = puVar21[4];
              uStack_2a8 = puVar21[7];
              uStack_2b0 = puVar21[6];
              local_2a0 = *(undefined2 *)(puVar21 + 8);
              uStack_268 = puVar23[5];
              local_270 = puVar23[4];
              uStack_258 = puVar23[7];
              uStack_260 = puVar23[6];
              local_250 = *(undefined2 *)(puVar23 + 8);
              uStack_278 = puVar23[3];
              local_280 = puVar23[2];
              uStack_288 = puVar23[1];
              local_290 = *puVar23;
              uStack_158 = puVar23[1];
              local_160 = *puVar23;
              uStack_148 = puVar23[3];
              uStack_150 = puVar23[2];
              uStack_138 = puVar23[5];
              local_140 = puVar23[4];
              uStack_128 = puVar23[7];
              uStack_130 = puVar23[6];
              local_120 = *(undefined2 *)(puVar23 + 8);
              local_1b0 = local_2e0;
              uStack_1a8 = uStack_2d8;
              uStack_1a0 = local_2d0;
              uStack_198 = uStack_2c8;
              local_190 = local_2c0;
              uStack_188 = uStack_2b8;
              uStack_180 = uStack_2b0;
              uStack_178 = uStack_2a8;
              local_170 = local_2a0;
              FUN_10033c8e8(&local_2e0,FUN_10033b85c);
              FUN_10033c8e8(&local_290,FUN_10033b85c);
              ppuVar9 = &local_1b0;
              FUN_10035c8d8(ppuVar9,&local_160);
              FUN_10033c8e8(&local_290,FUN_10033b8f4);
              FUN_10033c8e8(&local_2e0,FUN_10033b8f4);
              if (((ulong)ppuVar9 & 1) == 0) break;
              if (lVar19 == 0) {
                pcVar13 = FUN_100341668;
                param_2 = &local_110;
                goto LAB_1003e4254;
              }
              puVar23 = puVar23 + 9;
              puVar21 = puVar21 + 9;
            }
            FUN_10033aa7c(&local_110,FUN_100341668);
            FUN_1003e5b30(&local_240);
            lVar25 = local_300;
            goto joined_r0x0001003e3eec;
          }
          pcVar13 = FUN_1003415b4;
        }
LAB_1003e4254:
        FUN_10033aa7c(param_2,pcVar13);
        FUN_1003e5b30(&local_240);
        goto LAB_1003e4260;
      }
LAB_1003e396c:
      FUN_10033aa7c(&local_110,FUN_1003415b4);
      FUN_10033aa7c(param_2,FUN_1003415b4);
      FUN_1003e5b30(&local_240);
      lVar19 = local_338;
      if (lVar27 == lVar28) {
        _swift_bridgeObjectRelease(local_338);
        if (bVar18) goto LAB_1003e42c8;
        goto LAB_1003e4268;
      }
    }
LAB_1003e3994:
    if (lVar27 == lVar28) {
                    /* WARNING: Does not return */
      pcVar13 = (code *)SoftwareBreakpoint(1,0x1003e43f0);
      (*pcVar13)();
    }
  } while( true );
}

