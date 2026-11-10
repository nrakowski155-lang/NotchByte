// rea decompile_all
// name: FUN_10034f078
// address: 0x10034f078
// body: available
// range: 0x10034f078-0x10034fedf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10034fedc to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10034f078(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  byte bVar12;
  uint uVar13;
  code *pcVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  ulong *puVar18;
  __DataStorage *p_Var19;
  __DataStorage *p_Var20;
  undefined8 uVar21;
  undefined8 *puVar22;
  uint uVar23;
  int iVar24;
  long extraout_x8;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  char cVar29;
  long extraout_x12;
  ulong uVar30;
  long extraout_x13;
  uint uVar31;
  long lVar32;
  ulong uVar33;
  long *plVar34;
  long lVar35;
  ulong uVar36;
  ulong uVar37;
  long *plVar38;
  long lVar39;
  long lVar40;
  int iVar41;
  long lVar42;
  ulong uVar43;
  ulong uVar44;
  long alStack_580 [5];
  long local_558;
  long local_550;
  long lStack_548;
  long local_540;
  long local_538;
  long local_530;
  long local_528;
  long local_520;
  ulong local_518;
  long *local_510;
  long *local_508;
  byte local_4f9 [9];
  ulong local_4f0;
  ulong uStack_4e8;
  ulong local_4e0;
  ulong uStack_4d8;
  ulong local_4d0;
  ulong uStack_4c8;
  ulong local_4c0;
  ulong uStack_4b8;
  ulong local_4b0;
  ulong uStack_4a8;
  ulong local_4a0;
  ulong uStack_498;
  ulong local_490;
  ulong uStack_488;
  ulong local_480;
  ulong local_478;
  ulong uStack_470;
  ulong local_468;
  ulong uStack_460;
  ulong local_458;
  long local_450;
  long lStack_448;
  long local_440;
  long lStack_438;
  long local_430;
  long lStack_428;
  long local_420;
  long lStack_418;
  long lStack_410;
  long lStack_408;
  long local_400;
  long local_3f8;
  long lStack_3f0;
  long local_3e8;
  long lStack_3e0;
  long local_3d8;
  long lStack_3d0;
  long local_3c8;
  long lStack_3c0;
  long lStack_3b8;
  long lStack_3b0;
  long local_3a8;
  long local_3a0;
  long lStack_398;
  long local_390;
  long lStack_388;
  long local_380;
  long lStack_378;
  long local_370;
  long lStack_368;
  long lStack_360;
  long lStack_358;
  long local_350;
  long local_348;
  long lStack_340;
  long local_338;
  long lStack_330;
  long local_328;
  long lStack_320;
  long local_318;
  long lStack_310;
  long lStack_308;
  long lStack_300;
  long local_2f8;
  undefined8 local_2f0;
  undefined1 local_2e8;
  undefined1 local_2e7;
  undefined1 local_2e6;
  undefined1 local_2e5;
  undefined1 local_2e4;
  undefined1 local_2e3;
  undefined2 uStack_2e2;
  ulong local_2e0;
  ulong uStack_2d8;
  long local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  ulong local_2b0;
  ulong uStack_2a8;
  ulong local_2a0;
  ulong uStack_298;
  ulong local_290;
  ulong uStack_288;
  ulong local_280;
  ulong local_278;
  ulong local_270;
  ulong uStack_268;
  long local_260;
  long lStack_258;
  long lStack_250;
  long lStack_248;
  long local_240;
  long local_230;
  long lStack_228;
  long lStack_220;
  long lStack_218;
  long local_210;
  long local_200;
  ulong uStack_1f8;
  long local_1f0;
  long lStack_1e8;
  long local_1e0;
  ulong uStack_1d8;
  long lStack_1d0;
  long local_1c8;
  undefined2 local_1c0;
  long local_1b0;
  ulong uStack_1a8;
  long lStack_1a0;
  long lStack_198;
  long local_190;
  ulong uStack_188;
  long lStack_180;
  long lStack_178;
  undefined2 local_170;
  ulong local_160;
  ulong uStack_158;
  ulong uStack_150;
  ulong uStack_148;
  ulong local_140;
  ulong uStack_138;
  ulong uStack_130;
  ulong uStack_128;
  undefined2 local_120;
  long local_110;
  ulong uStack_108;
  long lStack_100;
  long lStack_f8;
  long local_f0;
  ulong uStack_e8;
  long lStack_e0;
  long lStack_d8;
  undefined2 local_d0;
  ulong local_c0;
  ulong uStack_b8;
  ulong uStack_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  undefined2 local_80;
  long local_78;
  
  local_78 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar15 = 0;
  FUN_100344010();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar15 + -8) + 0x40));
  plVar34 = (long *)((long)alStack_580 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  plVar38 = (long *)((long)plVar34 - extraout_x13);
  lVar40 = *(long *)(param_1 + 0x10);
  if (lVar40 == *(long *)(param_2 + 0x10)) {
    if ((lVar40 == 0) || (param_1 == param_2)) {
      uVar21 = 1;
    }
    else {
      lVar42 = 0;
      uVar25 = (ulong)*(byte *)(extraout_x12 + 0x50) + 0x20 &
               ((ulong)*(byte *)(extraout_x12 + 0x50) ^ 0xffffffffffffffff);
      local_550 = param_1 + uVar25;
      local_558 = param_2 + uVar25;
      alStack_580[4] = *(long *)(extraout_x12 + 0x48);
      alStack_580[3] = 0;
      lStack_548 = lVar40;
      local_520 = lVar15;
      local_510 = plVar38;
      local_508 = plVar34;
      do {
        lVar40 = lStack_548;
        lVar15 = local_558;
        lVar32 = alStack_580[4] * lVar42;
        FUN_100341950(local_550 + lVar32,plVar38);
        local_540 = lVar42;
        if (lVar42 == lVar40) {
                    /* WARNING: Does not return */
          pcVar14 = (code *)SoftwareBreakpoint(1,0x10034feac);
          (*pcVar14)();
        }
        FUN_100341950(lVar15 + lVar32,plVar34);
        if (*plVar38 != *plVar34) {
LAB_10034fe18:
          FUN_10023d864(local_508);
          FUN_10023d864(local_510);
          goto LAB_10034fe28;
        }
        uVar25 = local_510[2];
        FUN_10034e458(uVar25,local_510[3],local_510[4],local_508[2],local_508[3],local_508[4]);
        if ((uVar25 & 1) == 0) goto LAB_10034fe18;
        uVar25 = local_510[5];
        uVar37 = local_510[9];
        uVar33 = local_510[10];
        uVar27 = local_510[0xb];
        uVar44 = local_510[0xc];
        uVar43 = local_508[9];
        uVar28 = local_508[10];
        uVar36 = local_508[0xb];
        uVar26 = local_508[0xc];
        FUN_10034dfa0(uVar25,local_510[6],local_510[7],local_510[8],local_508[5],local_508[6],
                      local_508[7],local_508[8]);
        if ((uVar25 & 1) == 0) goto LAB_10034fe18;
        if (uVar37 != 0) {
          if (uVar43 == 0) goto LAB_10034fdc4;
          FUN_10034dfa0(uVar37,uVar33,uVar27,uVar44,uVar43,uVar28,uVar36,uVar26);
          if ((uVar37 & 1) != 0) goto LAB_10034f20c;
          goto LAB_10034fe18;
        }
        if (uVar43 != 0) {
LAB_10034fdc4:
          local_2b0 = uVar37;
          uStack_2a8 = uVar33;
          local_2a0 = uVar27;
          uStack_298 = uVar44;
          local_290 = uVar43;
          uStack_288 = uVar28;
          local_280 = uVar36;
          local_278 = uVar26;
          _swift_unknownObjectRetain(uVar43);
          _swift_unknownObjectRetain(uVar37);
          puVar18 = &local_2b0;
LAB_10034fde8:
          FUN_10026ac50(puVar18);
          goto LAB_10034fe18;
        }
LAB_10034f20c:
        plVar38 = local_510;
        lVar42 = local_510[0xd];
        lVar40 = local_508[0xd];
        lVar15 = *(long *)(lVar42 + 0x10);
        if (lVar15 != *(long *)(lVar40 + 0x10)) goto LAB_10034fe18;
        if ((lVar15 != 0) && (lVar42 != lVar40)) {
          plVar34 = (long *)(lVar42 + 0x20);
          puVar18 = (ulong *)(lVar40 + 0x20);
          while( true ) {
            lVar15 = lVar15 + -1;
            uStack_1f8 = plVar34[1];
            local_200 = *plVar34;
            lStack_1e8 = plVar34[3];
            local_1f0 = plVar34[2];
            uStack_1d8 = plVar34[5];
            local_1e0 = plVar34[4];
            local_1c8 = plVar34[7];
            lStack_1d0 = plVar34[6];
            local_1c0 = (undefined2)plVar34[8];
            uStack_288 = puVar18[5];
            local_290 = puVar18[4];
            local_278 = puVar18[7];
            local_280 = puVar18[6];
            uStack_298 = puVar18[3];
            local_2a0 = puVar18[2];
            local_270 = CONCAT62(local_270._2_6_,(short)puVar18[8]);
            uStack_2a8 = puVar18[1];
            local_2b0 = *puVar18;
            uStack_b8 = puVar18[1];
            local_c0 = *puVar18;
            uStack_a8 = puVar18[3];
            uStack_b0 = puVar18[2];
            uStack_98 = puVar18[5];
            local_a0 = puVar18[4];
            uStack_88 = puVar18[7];
            uStack_90 = puVar18[6];
            local_80 = (undefined2)puVar18[8];
            local_110 = local_200;
            uStack_108 = uStack_1f8;
            lStack_100 = local_1f0;
            lStack_f8 = lStack_1e8;
            local_f0 = local_1e0;
            uStack_e8 = uStack_1d8;
            lStack_e0 = lStack_1d0;
            lStack_d8 = local_1c8;
            local_d0 = local_1c0;
            FUN_10033c8e8(&local_200,FUN_10033b85c);
            FUN_10033c8e8(&local_2b0,FUN_10033b85c);
            plVar16 = &local_110;
            FUN_10035c8d8(plVar16,&local_c0);
            FUN_10033c8e8(&local_2b0,FUN_10033b8f4);
            FUN_10033c8e8(&local_200,FUN_10033b8f4);
            if (((ulong)plVar16 & 1) == 0) goto LAB_10034fe18;
            if (lVar15 == 0) break;
            puVar18 = puVar18 + 9;
            plVar34 = plVar34 + 9;
          }
        }
        lVar15 = plVar38[0xe];
        lVar3 = plVar38[0xf];
        lVar40 = plVar38[0x10];
        lVar4 = plVar38[0x11];
        lVar42 = plVar38[0x12];
        lVar5 = plVar38[0x13];
        local_528 = plVar38[0x1a];
        local_530 = plVar38[0x1b];
        lVar32 = plVar38[0x1c];
        lVar35 = plVar38[0x1d];
        lVar1 = plVar38[0x1e];
        lVar6 = plVar38[0x1f];
        lStack_258 = plVar38[0x21];
        local_260 = plVar38[0x20];
        lStack_248 = plVar38[0x23];
        lStack_250 = plVar38[0x22];
        local_240 = plVar38[0x24];
        local_518 = CONCAT44(local_518._4_4_,(uint)*(byte *)(plVar38 + 0x25));
        local_538 = local_508[0x1a];
        lVar7 = local_508[0x1b];
        lVar39 = local_508[0x1c];
        lVar8 = local_508[0x1d];
        lVar2 = local_508[0x1e];
        lVar9 = local_508[0x1f];
        lStack_228 = local_508[0x21];
        local_230 = local_508[0x20];
        lStack_218 = local_508[0x23];
        lStack_220 = local_508[0x22];
        local_210 = local_508[0x24];
        bVar12 = *(byte *)(local_508 + 0x25);
        if ((*(byte *)(plVar38 + 0x19) & 1) != 0) {
          lStack_368 = plVar38[0x15];
          local_370 = plVar38[0x14];
          lStack_358 = plVar38[0x17];
          lStack_360 = plVar38[0x16];
          local_350 = plVar38[0x18];
          local_3a0 = lVar15;
          lStack_398 = lVar3;
          local_390 = lVar40;
          lStack_388 = lVar4;
          local_380 = lVar42;
          lStack_378 = lVar5;
          if ((*(byte *)(local_508 + 0x19) & 1) != 0) {
            lStack_310 = local_508[0x15];
            local_318 = local_508[0x14];
            lStack_300 = local_508[0x17];
            lStack_308 = local_508[0x16];
            local_2f8 = local_508[0x18];
            plVar38 = &local_3a0;
            alStack_580[1] = lVar35;
            alStack_580[2] = lVar39;
            local_348 = local_508[0xe];
            lStack_340 = local_508[0xf];
            local_338 = local_508[0x10];
            lStack_330 = local_508[0x11];
            local_328 = local_508[0x12];
            lStack_320 = local_508[0x13];
            thunk_FUN_1004461e8(plVar38,&local_348);
            lVar35 = alStack_580[1];
            lVar39 = alStack_580[2];
            if (((ulong)plVar38 & 1) != 0) goto LAB_10034f474;
          }
          goto LAB_10034fe18;
        }
        if (((((*(byte *)(local_508 + 0x19) & 1) != 0) || (lVar15 != local_508[0xe])) ||
            (lVar3 != local_508[0xf])) ||
           (((lVar40 != local_508[0x10] || (lVar4 != local_508[0x11])) ||
            ((lVar42 != local_508[0x12] || (lVar5 != local_508[0x13])))))) goto LAB_10034fe18;
LAB_10034f474:
        if ((local_518 & 1) != 0) {
          local_450 = local_528;
          lStack_448 = local_530;
          lStack_418 = lStack_258;
          local_420 = local_260;
          lStack_408 = lStack_248;
          lStack_410 = lStack_250;
          local_400 = local_240;
          local_440 = lVar32;
          lStack_438 = lVar35;
          local_430 = lVar1;
          lStack_428 = lVar6;
          if ((bVar12 & 1) != 0) {
            local_3f8 = local_538;
            lStack_3c0 = lStack_228;
            local_3c8 = local_230;
            lStack_3b0 = lStack_218;
            lStack_3b8 = lStack_220;
            local_3a8 = local_210;
            plVar38 = &local_450;
            lStack_3f0 = lVar7;
            local_3e8 = lVar39;
            lStack_3e0 = lVar8;
            local_3d8 = lVar2;
            lStack_3d0 = lVar9;
            thunk_FUN_1004461e8(plVar38,&local_3f8);
            if (((ulong)plVar38 & 1) != 0) goto LAB_10034f524;
          }
          goto LAB_10034fe18;
        }
        if ((((bVar12 & 1) != 0) || (local_528 != local_538)) ||
           (((local_530 != lVar7 || (((lVar32 != lVar39 || (lVar35 != lVar8)) || (lVar1 != lVar2))))
            || (lVar6 != lVar9)))) goto LAB_10034fe18;
LAB_10034f524:
        plVar34 = local_508;
        plVar38 = local_510;
        lVar42 = local_510[0x26];
        lVar40 = local_508[0x26];
        lVar15 = *(long *)(lVar42 + 0x10);
        if (lVar15 != *(long *)(lVar40 + 0x10)) goto LAB_10034fe18;
        if ((lVar15 != 0) && (lVar42 != lVar40)) {
          plVar16 = (long *)(lVar42 + 0x20);
          puVar18 = (ulong *)(lVar40 + 0x20);
          while( true ) {
            lVar15 = lVar15 + -1;
            uStack_1f8 = plVar16[1];
            local_200 = *plVar16;
            lStack_1e8 = plVar16[3];
            local_1f0 = plVar16[2];
            uStack_1d8 = plVar16[5];
            local_1e0 = plVar16[4];
            local_1c8 = plVar16[7];
            lStack_1d0 = plVar16[6];
            local_1c0 = (undefined2)plVar16[8];
            uStack_288 = puVar18[5];
            local_290 = puVar18[4];
            local_278 = puVar18[7];
            local_280 = puVar18[6];
            uStack_298 = puVar18[3];
            local_2a0 = puVar18[2];
            local_270 = CONCAT62(local_270._2_6_,(short)puVar18[8]);
            uStack_2a8 = puVar18[1];
            local_2b0 = *puVar18;
            uStack_158 = puVar18[1];
            local_160 = *puVar18;
            uStack_148 = puVar18[3];
            uStack_150 = puVar18[2];
            uStack_138 = puVar18[5];
            local_140 = puVar18[4];
            uStack_128 = puVar18[7];
            uStack_130 = puVar18[6];
            local_120 = (undefined2)puVar18[8];
            local_1b0 = local_200;
            uStack_1a8 = uStack_1f8;
            lStack_1a0 = local_1f0;
            lStack_198 = lStack_1e8;
            local_190 = local_1e0;
            uStack_188 = uStack_1d8;
            lStack_180 = lStack_1d0;
            lStack_178 = local_1c8;
            local_170 = local_1c0;
            FUN_10033c8e8(&local_200,FUN_10033b85c);
            FUN_10033c8e8(&local_2b0,FUN_10033b85c);
            plVar17 = &local_1b0;
            FUN_10035c8d8(plVar17,&local_160);
            FUN_10033c8e8(&local_2b0,FUN_10033b8f4);
            FUN_10033c8e8(&local_200,FUN_10033b8f4);
            if (((ulong)plVar17 & 1) == 0) goto LAB_10034fe18;
            if (lVar15 == 0) break;
            puVar18 = puVar18 + 9;
            plVar16 = plVar16 + 9;
          }
        }
        lVar15 = 0;
        FUN_1004220ac();
        uVar25 = (long)plVar38 + (long)*(int *)(lVar15 + 0x28);
        FUN_10034bae4(uVar25,(long)plVar34 + (long)*(int *)(lVar15 + 0x28));
        if ((uVar25 & 1) == 0) goto LAB_10034fe18;
        puVar18 = (ulong *)((long)local_510 + (long)*(int *)(lVar15 + 0x2c));
        uVar25 = *puVar18;
        uVar36 = puVar18[1];
        uVar37 = puVar18[2];
        uVar33 = puVar18[3];
        uVar30 = puVar18[4];
        puVar18 = (ulong *)((long)local_508 + (long)*(int *)(lVar15 + 0x2c));
        uVar27 = *puVar18;
        uVar44 = puVar18[1];
        uVar43 = puVar18[2];
        uVar28 = puVar18[3];
        uVar26 = puVar18[4];
        if (uVar25 != 0) {
          if (uVar27 == 0) goto LAB_10034fdf0;
          puVar18 = &local_4a0;
          local_4a0 = uVar25;
          uStack_498 = uVar36;
          local_490 = uVar37;
          uStack_488 = uVar33;
          local_480 = uVar30;
          local_478 = uVar27;
          uStack_470 = uVar44;
          local_468 = uVar43;
          uStack_460 = uVar28;
          local_458 = uVar26;
          FUN_10043a280(puVar18,&local_478);
          if (((ulong)puVar18 & 1) != 0) goto LAB_10034f6c0;
          goto LAB_10034fe18;
        }
        if (uVar27 != 0) {
LAB_10034fdf0:
          local_2b0 = uVar25;
          uStack_2a8 = uVar36;
          local_2a0 = uVar37;
          uStack_298 = uVar33;
          local_290 = uVar30;
          uStack_288 = uVar27;
          local_280 = uVar44;
          local_278 = uVar43;
          local_270 = uVar28;
          uStack_268 = uVar26;
          _swift_unknownObjectRetain();
          _swift_unknownObjectRetain(uVar25);
          FUN_100351628(&local_2b0);
          goto LAB_10034fe18;
        }
LAB_10034f6c0:
        puVar18 = (ulong *)((long)local_510 + (long)*(int *)(lVar15 + 0x30));
        uVar25 = *puVar18;
        uVar36 = puVar18[1];
        uVar37 = puVar18[2];
        uVar33 = puVar18[3];
        uVar30 = puVar18[4];
        puVar18 = (ulong *)((long)local_508 + (long)*(int *)(lVar15 + 0x30));
        uVar27 = *puVar18;
        uVar44 = puVar18[1];
        uVar43 = puVar18[2];
        uVar28 = puVar18[3];
        uVar26 = puVar18[4];
        if (uVar25 == 0) {
          if (uVar27 != 0) goto LAB_10034fdf0;
        }
        else {
          if (uVar27 == 0) goto LAB_10034fdf0;
          puVar18 = &local_4f0;
          local_4f0 = uVar25;
          uStack_4e8 = uVar36;
          local_4e0 = uVar37;
          uStack_4d8 = uVar33;
          local_4d0 = uVar30;
          uStack_4c8 = uVar27;
          local_4c0 = uVar44;
          uStack_4b8 = uVar43;
          local_4b0 = uVar28;
          uStack_4a8 = uVar26;
          FUN_10043a280(puVar18,&uStack_4c8);
          if (((ulong)puVar18 & 1) == 0) goto LAB_10034fe18;
        }
        lVar40 = *(long *)((long)local_510 + (long)*(int *)(lVar15 + 0x34));
        lVar15 = *(long *)((long)local_508 + (long)*(int *)(lVar15 + 0x34));
        lVar42 = *(long *)(lVar40 + 0x10);
        if (lVar42 != *(long *)(lVar15 + 0x10)) goto LAB_10034fe18;
        if ((lVar42 != 0) && (lVar40 != lVar15)) {
          lVar32 = 0;
          local_530 = lVar40 + 0x20;
          local_538 = lVar15 + 0x20;
          do {
            if (lVar32 == lVar42) {
                    /* WARNING: Does not return */
              pcVar14 = (code *)SoftwareBreakpoint(1,0x10034feb0);
              (*pcVar14)();
            }
            puVar18 = (ulong *)(local_530 + lVar32 * 0x48);
            local_518 = puVar18[6];
            uVar37 = puVar18[7];
            uVar36 = puVar18[8];
            uVar43 = puVar18[4];
            uVar25 = *puVar18;
            puVar22 = (undefined8 *)(local_538 + lVar32 * 0x48);
            bVar12 = *(byte *)(puVar22 + 4);
            lVar15 = puVar22[6];
            uVar27 = puVar22[7];
            uVar33 = puVar22[8];
            local_528 = lVar32;
            FUN_10034dfa0(uVar25,puVar18[1],puVar18[2],puVar18[3],*puVar22,puVar22[1],puVar22[2],
                          puVar22[3]);
            if (((uVar25 & 1) == 0) || ((((byte)uVar43 ^ bVar12) & 1) != 0)) goto LAB_10034fe18;
            uVar36 = uVar36 >> 1;
            if (SBORROW8(uVar36,uVar37)) {
                    /* WARNING: Does not return */
              pcVar14 = (code *)SoftwareBreakpoint(1,0x10034feb4);
              (*pcVar14)();
            }
            uVar33 = uVar33 >> 1;
            if (SBORROW8(uVar33,uVar27)) {
                    /* WARNING: Does not return */
              pcVar14 = (code *)SoftwareBreakpoint(1,0x10034feb8);
              (*pcVar14)();
            }
            if (uVar36 - uVar37 != uVar33 - uVar27) goto LAB_10034fe18;
            if (uVar36 != uVar37 && (char *)(local_518 + uVar37) != (char *)(lVar15 + uVar27)) {
              if (uVar37 == uVar36) {
                cVar29 = '\0';
                uVar25 = uVar37;
              }
              else {
                if ((long)uVar36 <= (long)uVar37) {
                    /* WARNING: Does not return */
                  pcVar14 = (code *)SoftwareBreakpoint(1,0x10034febc);
                  (*pcVar14)();
                }
                uVar25 = uVar37 + 1;
                cVar29 = *(char *)(local_518 + uVar37);
              }
              uVar43 = uVar27;
              if (uVar37 != uVar36) {
                while( true ) {
                  if (uVar33 == uVar43) goto LAB_10034fe18;
                  if (((long)uVar43 < (long)uVar27) || ((long)uVar33 <= (long)uVar43)) {
                    /* WARNING: Does not return */
                    pcVar14 = (code *)SoftwareBreakpoint(1,0x10034fea4);
                    (*pcVar14)();
                  }
                  if (cVar29 != *(char *)(lVar15 + uVar43)) goto LAB_10034fe18;
                  if (uVar36 == uVar25) break;
                  if ((long)uVar36 <= (long)uVar25) {
                    /* WARNING: Does not return */
                    pcVar14 = (code *)SoftwareBreakpoint(1,0x10034fea8);
                    (*pcVar14)();
                  }
                  cVar29 = *(char *)(local_518 + uVar25);
                  uVar25 = uVar25 + 1;
                  uVar43 = uVar43 + 1;
                }
              }
            }
            lVar32 = local_528 + 1;
          } while (lVar32 != lVar42);
        }
        lVar15 = (long)*(int *)(local_520 + 0x14);
        uVar25 = *(ulong *)((long)local_510 + lVar15 + 8);
        FUN_10034e458(uVar25,*(undefined8 *)((long)local_510 + lVar15 + 0x10),
                      *(undefined8 *)((long)local_510 + lVar15 + 0x18),
                      *(undefined8 *)((long)local_508 + lVar15 + 8),
                      *(undefined8 *)((long)local_508 + lVar15 + 0x10),
                      *(undefined8 *)((long)local_508 + lVar15 + 0x18));
        plVar34 = local_508;
        plVar38 = local_510;
        if ((uVar25 & 1) == 0) goto LAB_10034fe18;
        plVar16 = (long *)((long)local_510 + (long)*(int *)(local_520 + 0x18));
        uVar37 = plVar16[5];
        local_1e0 = plVar16[4];
        lVar42 = plVar16[7];
        lVar15 = plVar16[6];
        local_1c0 = CONCAT11(local_1c0._1_1_,*(byte *)(plVar16 + 8));
        uVar25 = plVar16[1];
        lVar40 = *plVar16;
        lStack_1e8 = plVar16[3];
        local_1f0 = plVar16[2];
        puVar18 = (ulong *)((long)local_508 + (long)*(int *)(local_520 + 0x18));
        bVar12 = (byte)puVar18[8];
        local_270 = CONCAT71(local_270._1_7_,bVar12);
        uVar33 = puVar18[5];
        local_290 = puVar18[4];
        uVar43 = puVar18[7];
        uVar27 = puVar18[6];
        uVar44 = puVar18[1];
        uVar36 = *puVar18;
        uStack_298 = puVar18[3];
        local_2a0 = puVar18[2];
        local_2b0 = uVar36;
        uStack_2a8 = uVar44;
        uStack_288 = uVar33;
        local_280 = uVar27;
        local_278 = uVar43;
        local_200 = lVar40;
        uStack_1f8 = uVar25;
        uStack_1d8 = uVar37;
        lStack_1d0 = lVar15;
        local_1c8 = lVar42;
        if ((*(byte *)(plVar16 + 8) & 1) != 0) {
          if ((bVar12 & 1) == 0) goto LAB_10034fe18;
          uVar13 = (uint)(uVar25 >> 0x20);
          uVar31 = uVar13 >> 0x1e;
          iVar41 = (int)lVar40;
          iVar24 = (int)((ulong)lVar40 >> 0x20);
          if (uVar13 >> 0x1e < 2) {
            if (uVar31 == 0) {
              uVar37 = uVar25 >> 0x30 & 0xff;
            }
            else {
              if (SBORROW4(iVar24,iVar41)) {
                    /* WARNING: Does not return */
                pcVar14 = (code *)SoftwareBreakpoint(1,0x10034fec0);
                (*pcVar14)();
              }
              uVar37 = (ulong)(iVar24 - iVar41);
LAB_10034f9c0:
              FUN_10008645c(lVar40,uVar25);
            }
          }
          else {
            if (uVar31 == 2) {
              uVar37 = *(long *)(lVar40 + 0x18) - *(long *)(lVar40 + 0x10);
              if (SBORROW8(*(long *)(lVar40 + 0x18),*(long *)(lVar40 + 0x10))) {
                    /* WARNING: Does not return */
                pcVar14 = (code *)SoftwareBreakpoint(1,0x10034fec4);
                (*pcVar14)();
              }
              goto LAB_10034f9c0;
            }
            uVar37 = 0;
          }
          uVar13 = (uint)(uVar44 >> 0x20);
          uVar23 = uVar13 >> 0x1e;
          if (uVar13 >> 0x1e < 2) {
            if (uVar23 == 0) {
              uVar27 = uVar44 >> 0x30 & 0xff;
            }
            else {
              iVar24 = (int)(uVar36 >> 0x20);
              if (SBORROW4(iVar24,(int)uVar36)) {
                    /* WARNING: Does not return */
                pcVar14 = (code *)SoftwareBreakpoint(1,0x10034fec8);
                (*pcVar14)();
              }
              uVar27 = (ulong)(iVar24 - (int)uVar36);
            }
LAB_10034fa14:
            if (uVar37 == uVar27) {
              if ((long)uVar37 < 1) {
LAB_10034fac0:
                FUN_10033aa7c(&local_200,FUN_10033aac8);
                lVar15 = alStack_580[3];
                goto LAB_10034fcc4;
              }
              if (uVar31 < 2) {
                if (uVar31 == 0) {
                  local_2f0._0_1_ = (byte)lVar40;
                  local_2f0._1_1_ = (undefined1)((ulong)lVar40 >> 8);
                  local_2f0._2_1_ = (undefined1)((ulong)lVar40 >> 0x10);
                  local_2f0._3_1_ = (undefined1)((ulong)lVar40 >> 0x18);
                  local_2f0._4_1_ = (undefined1)((ulong)lVar40 >> 0x20);
                  local_2f0._5_1_ = (undefined1)((ulong)lVar40 >> 0x28);
                  local_2f0._6_1_ = (undefined1)((ulong)lVar40 >> 0x30);
                  local_2f0._7_1_ = (undefined1)((ulong)lVar40 >> 0x38);
                  local_2e8 = (undefined1)uVar25;
                  local_2e7 = (undefined1)(uVar25 >> 8);
                  local_2e6 = (undefined1)(uVar25 >> 0x10);
                  local_2e5 = (undefined1)(uVar25 >> 0x18);
                  local_2e4 = (undefined1)(uVar25 >> 0x20);
                  local_2e3 = (undefined1)(uVar25 >> 0x28);
                  puVar22 = (undefined8 *)((long)&local_2f0 + (uVar25 >> 0x30 & 0xff));
                  FUN_10008645c(local_2b0,uStack_2a8);
LAB_10034fc88:
                  lVar15 = alStack_580[3];
                  FUN_10028e528(local_4f9,&local_2f0,puVar22,uVar36,uVar44);
                  FUN_10033aa7c(&local_2b0,FUN_10033aac8);
                  FUN_10033aa7c(&local_200,FUN_10033aac8);
                  bVar12 = local_4f9[0];
                }
                else {
                  lVar15 = (long)iVar41;
                  lVar42 = (lVar40 >> 0x20) - lVar15;
                  if (lVar40 >> 0x20 < lVar15) {
                    /* WARNING: Does not return */
                    pcVar14 = (code *)SoftwareBreakpoint(1,0x10034fed0);
                    local_518 = uVar36;
                    (*pcVar14)();
                  }
                  local_518 = uVar36;
                  FUN_10033aa7c(&local_200,FUN_100337398);
                  p_Var19 = (__DataStorage *)&local_2b0;
                  FUN_10033aa7c(p_Var19,FUN_100337398);
                  Foundation::__DataStorage::_get__bytes
                            ((__DataStorage *)(uVar25 & 0x3fffffffffffffff),p_Var19);
                  p_Var20 = (__DataStorage *)0x0;
                  if (p_Var19 != (__DataStorage *)0x0) {
                    p_Var20 = (__DataStorage *)
                              Foundation::__DataStorage::get__offset
                                        ((__DataStorage *)(uVar25 & 0x3fffffffffffffff),p_Var19);
                    if (SBORROW8(lVar15,(long)p_Var20)) {
                    /* WARNING: Does not return */
                      pcVar14 = (code *)SoftwareBreakpoint(1,0x10034fedc);
                      (*pcVar14)();
                    }
                    p_Var19 = p_Var19 + (lVar15 - (long)p_Var20);
                  }
                  plVar38 = local_510;
                  lVar40 = Foundation::__DataStorage::get__length
                                     ((__DataStorage *)(uVar25 & 0x3fffffffffffffff),p_Var20);
                  lVar15 = alStack_580[3];
                  if (lVar42 <= lVar40) {
                    lVar40 = lVar42;
                  }
                  p_Var20 = (__DataStorage *)0x0;
                  if (p_Var19 != (__DataStorage *)0x0) {
                    p_Var20 = p_Var19 + lVar40;
                  }
                  FUN_10028e528(&local_2f0,p_Var19,p_Var20,local_518,uVar44);
                  FUN_10033aa7c(&local_200,FUN_10033aac8);
                  FUN_10033aa7c(&local_2b0,FUN_10033aac8);
                  FUN_10033aa7c(&local_200,FUN_10033aac8);
                  bVar12 = (byte)local_2f0;
                }
              }
              else {
                if (uVar31 != 2) {
                  local_2e8 = 0;
                  local_2e7 = 0;
                  local_2e6 = 0;
                  local_2e5 = 0;
                  local_2e4 = 0;
                  local_2e3 = 0;
                  local_2f0._0_1_ = 0;
                  local_2f0._1_1_ = 0;
                  local_2f0._2_1_ = 0;
                  local_2f0._3_1_ = 0;
                  local_2f0._4_1_ = 0;
                  local_2f0._5_1_ = 0;
                  local_2f0._6_1_ = 0;
                  local_2f0._7_1_ = 0;
                  FUN_10008645c(local_2b0,uStack_2a8);
                  puVar22 = &local_2f0;
                  goto LAB_10034fc88;
                }
                lVar15 = *(long *)(lVar40 + 0x10);
                lVar42 = *(long *)(lVar40 + 0x18);
                local_518 = uVar36;
                FUN_10033aa7c(&local_2b0,FUN_100337398);
                _swift_retain(lVar40);
                p_Var19 = (__DataStorage *)(uVar25 & 0x3fffffffffffffff);
                _swift_retain();
                Foundation::__DataStorage::_get__bytes
                          ((__DataStorage *)(uVar25 & 0x3fffffffffffffff),p_Var19);
                p_Var20 = (__DataStorage *)0x0;
                if (p_Var19 != (__DataStorage *)0x0) {
                  p_Var20 = (__DataStorage *)
                            Foundation::__DataStorage::get__offset
                                      ((__DataStorage *)(uVar25 & 0x3fffffffffffffff),p_Var19);
                  if (SBORROW8(lVar15,(long)p_Var20)) {
                    /* WARNING: Does not return */
                    pcVar14 = (code *)SoftwareBreakpoint(1,0x10034fed8);
                    (*pcVar14)();
                  }
                  p_Var19 = p_Var19 + (lVar15 - (long)p_Var20);
                }
                lVar32 = lVar42 - lVar15;
                if (SBORROW8(lVar42,lVar15)) {
                    /* WARNING: Does not return */
                  pcVar14 = (code *)SoftwareBreakpoint(1,0x10034fed4);
                  (*pcVar14)();
                }
                lVar42 = Foundation::__DataStorage::get__length
                                   ((__DataStorage *)(uVar25 & 0x3fffffffffffffff),p_Var20);
                lVar15 = alStack_580[3];
                if (lVar32 <= lVar42) {
                  lVar42 = lVar32;
                }
                p_Var20 = (__DataStorage *)0x0;
                if (p_Var19 != (__DataStorage *)0x0) {
                  p_Var20 = p_Var19 + lVar42;
                }
                FUN_10028e528(&local_2f0,p_Var19,p_Var20,local_518,uVar44);
                _swift_release(uVar25 & 0x3fffffffffffffff);
                _swift_release(lVar40);
                FUN_10033aa7c(&local_2b0,FUN_10033aac8);
                FUN_10033aa7c(&local_200,FUN_10033aac8);
                plVar38 = local_510;
                bVar12 = (byte)local_2f0;
              }
              if ((bVar12 & 1) == 0) goto LAB_10034fe18;
              goto LAB_10034fcc4;
            }
          }
          else {
            if (uVar23 == 2) {
              uVar27 = *(long *)(uVar36 + 0x18) - *(long *)(uVar36 + 0x10);
              if (SBORROW8(*(long *)(uVar36 + 0x18),*(long *)(uVar36 + 0x10))) {
                    /* WARNING: Does not return */
                pcVar14 = (code *)SoftwareBreakpoint(1,0x10034fecc);
                (*pcVar14)();
              }
              goto LAB_10034fa14;
            }
            if (uVar37 == 0) goto LAB_10034fac0;
          }
          FUN_10033aa7c(&local_200,FUN_10033aac8);
          goto LAB_10034fe18;
        }
        if ((((bVar12 & 1) != 0) ||
            (FUN_10034e458(uVar25,local_1f0,lStack_1e8,uVar44,local_2a0,uStack_298),
            (uVar25 & 1) == 0)) ||
           (FUN_10034e458(uVar37,lVar15,lVar42,uVar33,uVar27,uVar43), plVar38 = local_510,
           lVar15 = alStack_580[3], (uVar37 & 1) == 0)) goto LAB_10034fe18;
LAB_10034fcc4:
        alStack_580[3] = lVar15;
        puVar18 = (ulong *)((long)plVar38 + (long)*(int *)(local_520 + 0x1c));
        uVar25 = *puVar18;
        uVar37 = puVar18[4];
        uVar43 = puVar18[5];
        uVar27 = puVar18[6];
        uVar36 = puVar18[7];
        puVar22 = (undefined8 *)((long)plVar34 + (long)*(int *)(local_520 + 0x1c));
        lVar15 = puVar22[4];
        uVar10 = puVar22[5];
        uVar21 = puVar22[6];
        uVar11 = puVar22[7];
        FUN_10034dfa0(uVar25,puVar18[1],puVar18[2],puVar18[3],*puVar22,puVar22[1],puVar22[2],
                      puVar22[3]);
        if ((uVar25 & 1) == 0) goto LAB_10034fe18;
        if (uVar37 != 0) {
          if (lVar15 == 0) goto LAB_10034fe64;
          FUN_10034dfa0(uVar37,uVar43,uVar27,uVar36,lVar15,uVar10,uVar21,uVar11);
          if ((uVar37 & 1) != 0) goto LAB_10034fd34;
          goto LAB_10034fe18;
        }
        if (lVar15 != 0) {
LAB_10034fe64:
          local_2f0._0_1_ = (byte)uVar37;
          local_2f0._1_1_ = (undefined1)(uVar37 >> 8);
          local_2f0._2_1_ = (undefined1)(uVar37 >> 0x10);
          local_2f0._3_1_ = (undefined1)(uVar37 >> 0x18);
          local_2f0._4_1_ = (undefined1)(uVar37 >> 0x20);
          local_2f0._5_1_ = (undefined1)(uVar37 >> 0x28);
          local_2f0._6_1_ = (undefined1)(uVar37 >> 0x30);
          local_2f0._7_1_ = (undefined1)(uVar37 >> 0x38);
          local_2e8 = (undefined1)uVar43;
          local_2e7 = (undefined1)(uVar43 >> 8);
          local_2e6 = (undefined1)(uVar43 >> 0x10);
          local_2e5 = (undefined1)(uVar43 >> 0x18);
          local_2e4 = (undefined1)(uVar43 >> 0x20);
          local_2e3 = (undefined1)(uVar43 >> 0x28);
          uStack_2e2 = (undefined2)(uVar43 >> 0x30);
          local_2e0 = uVar27;
          uStack_2d8 = uVar36;
          local_2d0 = lVar15;
          uStack_2c8 = uVar10;
          local_2c0 = uVar21;
          uStack_2b8 = uVar11;
          _swift_unknownObjectRetain(lVar15);
          _swift_unknownObjectRetain(uVar37);
          puVar18 = &local_2f0;
          goto LAB_10034fde8;
        }
LAB_10034fd34:
        plVar34 = local_508;
        plVar38 = local_510;
        lVar15 = local_520;
        lVar40 = (long)*(int *)(local_520 + 0x20);
        uVar25 = *(ulong *)((long)local_510 + lVar40 + 8);
        FUN_10034e458(uVar25,*(undefined8 *)((long)local_510 + lVar40 + 0x10),
                      *(undefined8 *)((long)local_510 + lVar40 + 0x18),
                      *(undefined8 *)((long)local_508 + lVar40 + 8),
                      *(undefined8 *)((long)local_508 + lVar40 + 0x10),
                      *(undefined8 *)((long)local_508 + lVar40 + 0x18));
        if ((uVar25 & 1) == 0) goto LAB_10034fe18;
        lVar15 = (long)*(int *)(lVar15 + 0x24);
        uVar25 = *(ulong *)((long)plVar38 + lVar15 + 8);
        FUN_10034e458(uVar25,*(undefined8 *)((long)plVar38 + lVar15 + 0x10),
                      *(undefined8 *)((long)plVar38 + lVar15 + 0x18),
                      *(undefined8 *)((long)plVar34 + lVar15 + 8),
                      *(undefined8 *)((long)plVar34 + lVar15 + 0x10),
                      *(undefined8 *)((long)plVar34 + lVar15 + 0x18));
        plVar34 = local_508;
        if ((uVar25 & 1) == 0) goto LAB_10034fe18;
        lVar42 = local_540 + 1;
        FUN_10023d864(local_508);
        plVar38 = local_510;
        FUN_10023d864(local_510);
        uVar21 = 1;
      } while (lVar42 != lStack_548);
    }
  }
  else {
LAB_10034fe28:
    uVar21 = 0;
  }
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_78) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(uVar21);
  }
  return;
}

