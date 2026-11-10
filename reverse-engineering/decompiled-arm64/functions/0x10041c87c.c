// rea decompile_all
// name: FUN_10041c87c
// address: 0x10041c87c
// body: available
// range: 0x10041c87c-0x10041d113 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10041c87c(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  code *pcVar5;
  byte bVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined1 uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  undefined *local_4a8;
  undefined *local_4a0;
  undefined8 uStack_498;
  undefined8 local_490;
  undefined8 uStack_488;
  undefined8 local_480;
  undefined1 uStack_478;
  undefined7 uStack_477;
  undefined1 uStack_470;
  undefined8 uStack_46f;
  byte local_467;
  undefined *local_460;
  undefined8 uStack_458;
  long local_450;
  long lStack_448;
  ulong local_440;
  undefined1 uStack_438;
  undefined7 uStack_437;
  undefined1 uStack_430;
  undefined7 uStack_42f;
  undefined1 uStack_428;
  undefined7 uStack_427;
  long local_420;
  undefined8 uStack_418;
  undefined8 uStack_410;
  undefined8 uStack_408;
  undefined *local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined1 uStack_3d8;
  undefined7 uStack_3d7;
  undefined1 uStack_3d0;
  undefined8 uStack_3cf;
  undefined *local_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  ushort local_370;
  undefined *local_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined2 local_320;
  undefined *local_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  ushort local_2d0;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined1 uStack_298;
  undefined7 uStack_297;
  undefined1 uStack_290;
  undefined8 uStack_28f;
  undefined *local_280;
  undefined8 uStack_278;
  long local_270;
  long lStack_268;
  ulong local_260;
  ulong uStack_258;
  long local_250;
  long local_248;
  long local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined *local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined1 uStack_1e0;
  undefined1 uStack_1df;
  long local_1d0;
  long lStack_1c8;
  ulong local_1c0;
  ulong local_1b8;
  long local_1b0;
  undefined *local_1a0;
  undefined8 uStack_198;
  long lStack_190;
  long lStack_188;
  ulong local_180;
  ulong uStack_178;
  long lStack_170;
  long lStack_168;
  long local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined *local_140;
  undefined8 uStack_138;
  long lStack_130;
  long lStack_128;
  ulong local_120;
  ulong uStack_118;
  long lStack_110;
  long lStack_108;
  long local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  long local_e0;
  long lStack_d8;
  ulong uStack_d0;
  ulong uStack_c8;
  long local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined1 uStack_80;
  undefined8 uStack_7f;
  
  lStack_1c8 = param_2[1];
  local_1d0 = *param_2;
  local_1b8 = param_2[3];
  local_1c0 = param_2[2];
  local_1b0 = param_2[4];
  pcVar5 = (code *)param_2[5];
  lVar18 = param_2[6];
  local_e0 = local_1d0;
  lStack_d8 = lStack_1c8;
  uStack_d0 = local_1c0;
  uStack_c8 = local_1b8;
  local_c0 = local_1b0;
  FUN_100266d24(&local_e0);
  _swift_retain(lVar18);
  FUN_10042f644(&local_1a0);
  if (local_160 == 0) {
    FUN_100266d4c(&local_e0);
    _swift_release(lVar18);
    lVar1 = local_1d0;
    _swift_release(lVar18);
    _swift_unknownObjectRelease(lVar1);
    uVar10 = 1;
    puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    uStack_258 = uStack_178;
    local_260 = local_180;
    local_248 = lStack_168;
    local_250 = lStack_170;
    uStack_238 = uStack_158;
    local_240 = local_160;
    local_228 = uStack_148;
    local_230 = uStack_150;
    uStack_278 = uStack_198;
    local_280 = local_1a0;
    lStack_268 = lStack_188;
    local_270 = lStack_190;
    (*pcVar5)(&local_460,&local_280);
    FUN_100266ef4(&local_1a0);
    puVar8 = local_460;
    uStack_1e0 = (undefined1)local_420;
    uStack_1df = (undefined1)((ulong)local_420 >> 8);
    local_2a0 = CONCAT71(uStack_437,uStack_438);
    local_200 = local_440;
    uStack_218 = uStack_458;
    local_220 = local_460;
    uStack_208 = lStack_448;
    uStack_210 = local_450;
    if (((ushort)local_420 >> 8 & 1) != 0) {
      local_280 = local_460;
      bVar6 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xf,0,0,0x12,0,0);
      if ((bVar6 & 1) != 0) {
        puVar8 = &DAT_100774520;
        FUN_1001be828(&DAT_100774520);
        _swift_willThrowTypedImpl
                  (&local_280,puVar8,
                   PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0);
      }
      FUN_1001be828(&DAT_100774520);
      puVar13 = (undefined8 *)
                PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0;
      _swift_allocError();
      *puVar13 = local_460;
      FUN_100266d4c(&local_e0);
      _swift_release(lVar18);
LAB_10041cb0c:
      lVar1 = local_1d0;
      _swift_release(lVar18);
      _swift_unknownObjectRelease(lVar1);
      return;
    }
    uStack_2b8 = local_450;
    local_2c0 = uStack_458;
    uStack_2a8 = local_440;
    uStack_2b0 = lStack_448;
    uStack_298 = uStack_430;
    uStack_28f = CONCAT17(uStack_1e0,uStack_427);
    uStack_297 = uStack_42f;
    uStack_290 = uStack_428;
    uStack_1f8 = local_2a0;
    FUN_10042f644(&local_140);
    if (local_100 == 0) {
      FUN_100266d4c(&local_e0);
      _swift_release(lVar18);
      lVar1 = local_1d0;
      _swift_release(lVar18);
      _swift_unknownObjectRelease(lVar1);
      uVar10 = 0;
      uStack_a8 = uStack_2b8;
      local_b0 = local_2c0;
      uStack_98 = uStack_2a8;
      uStack_a0 = uStack_2b0;
      uStack_88 = uStack_298;
      local_90 = local_2a0;
      uStack_7f = uStack_28f;
      uStack_87 = uStack_297;
      uStack_80 = uStack_290;
    }
    else {
      uStack_258 = uStack_118;
      local_260 = local_120;
      local_248 = lStack_108;
      local_250 = lStack_110;
      uStack_238 = uStack_f8;
      local_240 = local_100;
      local_228 = uStack_e8;
      local_230 = uStack_f0;
      uStack_278 = uStack_138;
      local_280 = local_140;
      lStack_268 = lStack_128;
      local_270 = lStack_130;
      (*pcVar5)(&local_460,&local_280);
      FUN_100266ef4(&local_140);
      local_2d0 = (ushort)local_420;
      uStack_2e8 = CONCAT71(uStack_437,uStack_438);
      uStack_2d8 = CONCAT71(uStack_427,uStack_428);
      uStack_2e0 = CONCAT71(uStack_42f,uStack_430);
      local_2f0 = local_440;
      uStack_308 = uStack_458;
      local_310 = local_460;
      uStack_2f8 = lStack_448;
      uStack_300 = local_450;
      if (((ushort)local_420 >> 8 & 1) != 0) {
        local_280 = local_460;
        bVar6 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xf,0,0,0x12,0,0);
        if ((bVar6 & 1) != 0) {
          puVar8 = &DAT_100774520;
          FUN_1001be828(&DAT_100774520);
          _swift_willThrowTypedImpl
                    (&local_280,puVar8,
                     PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0);
        }
        FUN_1001be828(&DAT_100774520);
        puVar13 = (undefined8 *)
                  PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0;
        _swift_allocError();
        *puVar13 = local_460;
        FUN_100266d4c(&local_e0);
        _swift_release(lVar18);
        FUN_10041e658(&local_220,PTR__swift_errorRelease_1007029f8);
        goto LAB_10041cb0c;
      }
      puVar7 = (undefined *)0x0;
      FUN_100334fb8(0,0,0,PTR___swiftEmptyArrayStorage_1007028e8);
      uStack_338 = uStack_1f8;
      local_340 = local_200;
      local_320 = CONCAT11(uStack_1df,uStack_1e0);
      uStack_358 = uStack_218;
      local_360 = local_220;
      uStack_348 = uStack_208;
      uStack_350 = uStack_210;
      FUN_1003637b8(&local_360);
      uVar21 = *(ulong *)(puVar7 + 0x10);
      lVar1 = uVar21 + 1;
      puVar9 = puVar7;
      if (*(ulong *)(puVar7 + 0x18) >> 1 <= uVar21) {
        puVar9 = (undefined *)(ulong)(1 < *(ulong *)(puVar7 + 0x18));
        FUN_100334fb8(puVar9,lVar1,1,puVar7);
      }
      local_370 = local_2d0;
      uStack_388 = uStack_2e8;
      local_390 = local_2f0;
      uStack_378 = uStack_2d8;
      uStack_380 = uStack_2e0;
      uStack_3a8 = uStack_308;
      local_3b0 = local_310;
      uStack_398 = uStack_2f8;
      local_3a0 = uStack_300;
      *(undefined8 *)(puVar9 + uVar21 * 0x48 + 0x30) = uStack_2b8;
      *(undefined8 *)(puVar9 + uVar21 * 0x48 + 0x28) = local_2c0;
      *(long *)(puVar9 + 0x10) = lVar1;
      *(undefined **)(puVar9 + uVar21 * 0x48 + 0x20) = puVar8;
      *(undefined8 *)(puVar9 + uVar21 * 0x48 + 0x40) = uStack_2a8;
      *(undefined8 *)(puVar9 + uVar21 * 0x48 + 0x38) = uStack_2b0;
      *(ulong *)(puVar9 + uVar21 * 0x48 + 0x50) = CONCAT71(uStack_297,uStack_298);
      *(undefined8 *)(puVar9 + uVar21 * 0x48 + 0x48) = local_2a0;
      *(undefined8 *)(puVar9 + uVar21 * 0x48 + 0x59) = uStack_28f;
      *(ulong *)(puVar9 + uVar21 * 0x48 + 0x51) = CONCAT17(uStack_290,uStack_297);
      FUN_1003637b8(&local_3b0);
      lVar2 = uVar21 + 2;
      puVar8 = puVar9;
      if ((long)(*(ulong *)(puVar9 + 0x18) >> 1) < lVar2) {
        puVar8 = (undefined *)(ulong)(1 < *(ulong *)(puVar9 + 0x18));
        FUN_100334fb8(puVar8,lVar2,1,puVar9);
      }
      lVar4 = lStack_1c8;
      lVar19 = local_1d0;
      *(long *)(puVar8 + 0x10) = lVar2;
      *(undefined8 *)(puVar8 + lVar1 * 0x48 + 0x28) = uStack_3a8;
      *(undefined **)(puVar8 + lVar1 * 0x48 + 0x20) = local_3b0;
      *(undefined8 *)(puVar8 + lVar1 * 0x48 + 0x38) = uStack_398;
      *(undefined8 *)(puVar8 + lVar1 * 0x48 + 0x30) = local_3a0;
      *(undefined8 *)(puVar8 + lVar1 * 0x48 + 0x48) = uStack_388;
      *(undefined8 *)(puVar8 + lVar1 * 0x48 + 0x40) = local_390;
      puVar8[lVar1 * 0x48 + 0x60] = (undefined1)local_370;
      *(undefined8 *)(puVar8 + lVar1 * 0x48 + 0x58) = uStack_378;
      *(undefined8 *)(puVar8 + lVar1 * 0x48 + 0x50) = uStack_380;
      uVar21 = local_1b8 >> 1;
      if (local_1c0 != uVar21) {
        if ((long)local_1c0 < (long)uVar21) {
          uVar11 = local_1b8 & 1;
          lVar1 = lStack_1c8 + 0x70;
          uVar12 = local_1c0;
          puVar9 = puVar8;
          do {
            if ((long)uVar21 <= (long)uVar12) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(1,0x10041d0a8);
              (*pcVar5)();
            }
            puVar13 = (undefined8 *)(lVar4 + uVar12 * 0x60);
            lVar2 = puVar13[4];
            uVar3 = uVar12 + 1;
            if (*(char *)(puVar13 + 3) == '\x01') {
              lVar14 = puVar13[2];
              uVar16 = uVar21;
              if (uVar3 != uVar21) {
                plVar17 = (long *)(lVar1 + uVar12 * 0x60);
                uVar15 = uVar3;
                do {
                  if ((long)uVar21 <= (long)uVar15) {
                    /* WARNING: Does not return */
                    pcVar5 = (code *)SoftwareBreakpoint(1,0x10041d0a0);
                    (*pcVar5)();
                  }
                  uVar16 = uVar15;
                  if (*plVar17 <= lVar14) break;
                  uVar15 = uVar15 + 1;
                  plVar17 = plVar17 + 0xc;
                  uVar16 = uVar21;
                } while (uVar21 != uVar15);
                if ((long)uVar16 <= (long)uVar12) {
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(1,0x10041d0ac);
                  (*pcVar5)();
                }
                if ((long)uVar16 < 0) {
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(1,0x10041d0b0);
                  (*pcVar5)();
                }
              }
              uVar15 = uVar16 - uVar3;
              if (SBORROW8(uVar16,uVar3)) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x10041d0b4);
                (*pcVar5)();
              }
              if ((long)uVar15 < 0) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x10041d0b8);
                (*pcVar5)();
              }
              if (SBORROW8(uVar21,uVar3)) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x10041d0bc);
                (*pcVar5)();
              }
              uVar20 = uVar21;
              if (uVar15 <= uVar21 - uVar3) {
                uVar20 = uVar3 + uVar15;
                if (SCARRY8(uVar3,uVar15)) {
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(1,0x10041d0c8);
                  (*pcVar5)();
                }
                if ((long)uVar21 < (long)uVar20) {
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(1,0x10041d0c4);
                  (*pcVar5)();
                }
              }
              if ((long)uVar20 <= (long)uVar12) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x10041d0c0);
                (*pcVar5)();
              }
              if (uVar3 != uVar16) {
                if ((long)uVar16 <= (long)uVar3) {
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(1,0x10041d0cc);
                  (*pcVar5)();
                }
                plVar17 = (long *)(lVar1 + uVar12 * 0x60);
                do {
                  if (*plVar17 <= lVar14) {
                    /* WARNING: Does not return */
                    pcVar5 = (code *)SoftwareBreakpoint(1,0x10041d09c);
                    (*pcVar5)();
                  }
                  uVar15 = uVar15 - 1;
                  plVar17 = plVar17 + 0xc;
                } while (uVar15 != 0);
                if (*(long *)(lVar4 + uVar3 * 0x60 + 0x10) != lVar14 + 1) {
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(1,0x10041d0d0);
                  (*pcVar5)();
                }
              }
              uStack_278 = CONCAT71(uStack_278._1_7_,*(undefined1 *)(puVar13 + 1));
              uStack_258 = uVar11 | uVar16 << 1;
              local_270 = lVar19;
              lStack_268 = lVar4;
              local_248 = (ulong)local_248._1_7_ << 8;
              local_280 = (undefined *)*puVar13;
              local_260 = uVar3;
              local_250 = lVar14;
              local_240 = lVar2;
              uStack_238 = puVar13[5];
              local_230 = puVar13[6];
              local_228 = puVar13[7];
              _swift_unknownObjectRetain();
              uVar12 = uVar20;
            }
            else {
              if (puVar13[8] == 0) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(1,0x10041d114);
                (*pcVar5)();
              }
              uStack_258 = puVar13[0xb];
              local_260 = puVar13[10];
              uStack_278 = CONCAT71(uStack_278._1_7_,*(undefined1 *)(puVar13 + 1));
              local_250 = 0;
              local_248 = CONCAT71(local_248._1_7_,1);
              local_280 = (undefined *)*puVar13;
              local_270 = puVar13[8];
              lStack_268 = puVar13[9];
              local_240 = lVar2;
              uStack_238 = puVar13[5];
              local_230 = puVar13[6];
              local_228 = puVar13[7];
              _swift_unknownObjectRetain();
              uVar12 = uVar3;
            }
            uStack_438 = (undefined1)uStack_258;
            uStack_437 = (undefined7)(uStack_258 >> 8);
            local_440 = local_260;
            uStack_428 = (undefined1)local_248;
            uStack_427 = (undefined7)((ulong)local_248 >> 8);
            uStack_430 = (undefined1)local_250;
            uStack_42f = (undefined7)((ulong)local_250 >> 8);
            uStack_418 = uStack_238;
            local_420 = local_240;
            uStack_408 = local_228;
            uStack_410 = local_230;
            uStack_458 = uStack_278;
            local_460 = local_280;
            lStack_448 = lStack_268;
            local_450 = local_270;
            _swift_unknownObjectRetain(lVar2);
            (*pcVar5)(&local_4a8,&local_460);
            FUN_100266ef4(&local_280);
            puVar7 = local_4a8;
            uStack_3f8 = uStack_498;
            local_400 = local_4a0;
            uStack_3e8 = uStack_488;
            local_3f0 = local_490;
            uStack_3d8 = uStack_478;
            local_3e0 = local_480;
            uStack_3cf = uStack_46f;
            uStack_3d7 = uStack_477;
            uStack_3d0 = uStack_470;
            if ((local_467 & 1) != 0) {
              local_460 = local_4a8;
              bVar6 = Swift::_stdlib_isOSVersionAtLeastOrVariantVersionAtLeast(0xf,0,0,0x12,0,0);
              if ((bVar6 & 1) != 0) {
                puVar8 = &DAT_100774520;
                FUN_1001be828(&DAT_100774520);
                _swift_willThrowTypedImpl
                          (&local_460,puVar8,
                           PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0);
              }
              _swift_bridgeObjectRelease(puVar9);
              FUN_1001be828(&DAT_100774520);
              puVar13 = (undefined8 *)
                        PTR___protocol_self_conformance_witness_table_for_Swift_Error_1007025c0;
              _swift_allocError();
              *puVar13 = local_4a8;
              FUN_100266d4c(&local_e0);
              _swift_release(lVar18);
              puVar8 = PTR__swift_errorRelease_1007029f8;
              FUN_10041e658(&local_310,PTR__swift_errorRelease_1007029f8);
              FUN_10041e658(&local_220,puVar8);
              _swift_release(lVar18);
              _swift_unknownObjectRelease(lVar19);
              return;
            }
            uVar3 = *(ulong *)(puVar9 + 0x10);
            puVar8 = puVar9;
            if (*(ulong *)(puVar9 + 0x18) >> 1 <= uVar3) {
              puVar8 = (undefined *)(ulong)(1 < *(ulong *)(puVar9 + 0x18));
              FUN_100334fb8(puVar8,uVar3 + 1,1,puVar9);
            }
            uStack_42f = (undefined7)uStack_3cf;
            uStack_428 = (undefined1)((ulong)uStack_3cf >> 0x38);
            lStack_448 = uStack_3e8;
            local_450 = local_3f0;
            local_440 = local_3e0;
            uStack_458 = uStack_3f8;
            local_460 = local_400;
            *(ulong *)(puVar8 + 0x10) = uVar3 + 1;
            *(undefined **)(puVar8 + uVar3 * 0x48 + 0x20) = puVar7;
            *(undefined8 *)(puVar8 + uVar3 * 0x48 + 0x59) = uStack_3cf;
            *(ulong *)(puVar8 + uVar3 * 0x48 + 0x51) = CONCAT17(uStack_3d0,uStack_3d7);
            *(ulong *)(puVar8 + uVar3 * 0x48 + 0x50) = CONCAT71(uStack_3d7,uStack_3d8);
            *(undefined8 *)(puVar8 + uVar3 * 0x48 + 0x48) = local_3e0;
            *(undefined8 *)(puVar8 + uVar3 * 0x48 + 0x40) = uStack_3e8;
            *(undefined8 *)(puVar8 + uVar3 * 0x48 + 0x38) = local_3f0;
            *(undefined8 *)(puVar8 + uVar3 * 0x48 + 0x30) = uStack_3f8;
            *(undefined **)(puVar8 + uVar3 * 0x48 + 0x28) = local_400;
            if (uVar12 == uVar21) {
              FUN_100266d4c(&local_e0);
              _swift_release(lVar18);
              puVar9 = PTR__swift_errorRelease_1007029f8;
              FUN_10041e658(&local_310,PTR__swift_errorRelease_1007029f8);
              FUN_10041e658(&local_220,puVar9);
              goto LAB_10041d030;
            }
            puVar9 = puVar8;
          } while ((long)uVar12 < (long)uVar21);
        }
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10041d0a4);
        (*pcVar5)();
      }
      FUN_100266d4c(&local_e0);
      _swift_release(lVar18);
      puVar9 = PTR__swift_errorRelease_1007029f8;
      FUN_10041e658(&local_310,PTR__swift_errorRelease_1007029f8);
      FUN_10041e658(&local_220,puVar9);
      lVar19 = local_1d0;
LAB_10041d030:
      _swift_release(lVar18);
      _swift_unknownObjectRelease(lVar19);
      uVar10 = 1;
    }
  }
  *param_1 = puVar8;
  param_1[2] = uStack_a8;
  param_1[1] = local_b0;
  param_1[4] = uStack_98;
  param_1[3] = uStack_a0;
  param_1[6] = CONCAT71(uStack_87,uStack_88);
  param_1[5] = local_90;
  *(undefined8 *)((long)param_1 + 0x39) = uStack_7f;
  *(ulong *)((long)param_1 + 0x31) = CONCAT17(uStack_80,uStack_87);
  *(undefined1 *)((long)param_1 + 0x41) = uVar10;
  return;
}

