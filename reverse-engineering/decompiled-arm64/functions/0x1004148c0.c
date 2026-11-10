// rea decompile_all
// name: FUN_1004148c0
// address: 0x1004148c0
// body: available
// range: 0x1004148c0-0x10041660f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_1004148c0(long *param_1,undefined8 param_2,long *param_3,long param_4,long *param_5)

{
  bool bVar1;
  ulong uVar2;
  long lVar3;
  byte bVar4;
  code *pcVar5;
  long lVar6;
  ulong *puVar7;
  char *pcVar8;
  char *pcVar9;
  long *plVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long *plVar13;
  undefined *puVar14;
  _StringGuts _Var15;
  void *pvVar16;
  long extraout_x8;
  long lVar17;
  ulong uVar18;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long extraout_x12_05;
  char cVar19;
  long lVar20;
  undefined *unaff_x21;
  long lVar21;
  long lVar22;
  long *plVar23;
  undefined *puVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  undefined *puVar28;
  long lVar29;
  ulong uVar30;
  char *pcVar31;
  long *plVar32;
  void *pvVar33;
  ulong uVar34;
  String SVar35;
  String SVar36;
  String separator;
  String SVar37;
  String SVar38;
  String SVar39;
  String SVar40;
  String SVar41;
  String SVar42;
  String SVar43;
  String SVar44;
  String SVar45;
  long local_380;
  long local_378;
  long local_370;
  long *local_368;
  long *local_360;
  char *local_358;
  long local_350;
  long local_348;
  long local_340;
  char *local_338;
  char *pcStack_330;
  long *local_328;
  long local_320;
  long local_318;
  long local_310;
  long *local_308;
  long *local_300;
  void *local_2f8;
  undefined *local_2f0;
  char *local_2e8;
  long local_2e0;
  long local_2d8;
  long local_2d0;
  undefined *local_2c8;
  long local_2c0;
  long local_2b8;
  long local_2b0;
  long local_2a8;
  long local_2a0;
  long local_298;
  long local_290;
  long local_288;
  long *local_280;
  ulong uStack_278;
  long *local_270;
  ulong uStack_268;
  undefined8 local_258;
  long *local_250;
  ulong uStack_248;
  ulong local_240;
  ulong uStack_238;
  long *local_230;
  long *plStack_228;
  long *local_220;
  void *pvStack_218;
  long *local_208;
  char *local_200;
  undefined *puStack_1f8;
  long *local_1f0;
  void *pvStack_1e8;
  ulong *local_1e0;
  long *plStack_1d8;
  ulong local_1d0;
  ulong uStack_1c8;
  ulong local_1c0;
  undefined *local_1b8;
  ulong local_1b0;
  long *plStack_1a8;
  ulong local_1a0;
  ulong uStack_198;
  ulong local_190;
  ulong uStack_188;
  ulong uStack_180;
  ulong uStack_178;
  ulong local_170;
  ulong local_160;
  long *plStack_158;
  ulong local_150;
  ulong uStack_148;
  ulong local_140;
  ulong uStack_138;
  ulong uStack_130;
  ulong uStack_128;
  ulong local_120;
  ulong local_110;
  long *plStack_108;
  ulong local_100;
  ulong uStack_f8;
  ulong local_f0;
  ulong uStack_e8;
  ulong uStack_e0;
  ulong uStack_d8;
  ulong local_d0;
  ulong local_c0;
  long *plStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  ulong local_80;
  long local_58;
  
  lVar6 = 0;
  local_368 = param_1;
  local_348 = param_4;
  FUN_100344010();
  local_378 = *(long *)(lVar6 + -8);
  local_2d0 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_378 + 0x40));
  lVar17 = (long)&local_380 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_340 = lVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar17 - extraout_x12;
  local_2e0 = lVar17;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar17 = lVar17 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_288 = lVar17 - extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = (lVar17 - extraout_x12_01) - extraout_x12_02;
  local_310 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = lVar6 - extraout_x12_03;
  local_318 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = lVar6 - extraout_x12_04;
  local_380 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_370 = lVar6 - extraout_x12_05;
  local_1b8 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar6 = param_3[1];
  local_360 = param_3;
  local_328 = param_5;
  if (lVar6 < 1) {
    FUN_10037f808(param_5);
    FUN_10037f808(param_5);
  }
  else {
    local_58 = *param_3;
    FUN_10037f808(param_5);
    FUN_10037f808(param_5);
    lVar29 = 0;
    local_2e8 = "SubjectKeyIdentifier(";
    local_338 = "Unable to treat ";
    pcStack_330 = "dy in the chain above:\n";
    local_358 = "ribute must have a single value";
    plVar23 = local_360;
    local_2b0 = lVar17;
    do {
      lVar20 = local_370;
      lVar27 = lVar29 + 1;
      lVar26 = local_348;
      local_2c8 = unaff_x21;
      local_2b8 = lVar29;
      if (lVar27 < lVar6) {
        plVar23 = *(long **)(local_378 + 0x48);
        local_320 = lVar27;
        local_2a8 = lVar6;
        FUN_100009368(local_58 + (long)plVar23 * lVar27,local_370,FUN_100344010);
        lVar17 = local_380;
        local_280 = plVar23;
        FUN_100009368(local_58 + (long)plVar23 * lVar29,local_380,FUN_100344010);
        plVar23 = (long *)0x0;
        FUN_1004220ac();
        lVar6 = DAT_100772c70;
        lVar29 = *(long *)(lVar20 + *(int *)((long)plVar23 + 0x34));
        local_270 = plVar23;
        _swift_bridgeObjectRetain(lVar29);
        if (lVar6 != -1) {
          _swift_once(&DAT_100772c70,FUN_100386ca0);
        }
        lVar6 = *(long *)(lVar29 + 0x10);
        if (lVar6 == 0) {
          _swift_bridgeObjectRelease(lVar29);
          local_298 = 0;
        }
        else {
          lVar27 = 0x20;
          do {
            puVar7 = (ulong *)(lVar29 + lVar27);
            plVar23 = (long *)puVar7[1];
            uVar30 = *puVar7;
            uStack_98 = puVar7[5];
            local_a0 = puVar7[4];
            uStack_88 = puVar7[7];
            uStack_90 = puVar7[6];
            local_80 = puVar7[8];
            uVar18 = puVar7[3];
            uVar34 = puVar7[2];
            local_c0 = uVar30;
            plStack_b8 = plVar23;
            local_b0 = uVar34;
            uStack_a8 = uVar18;
            FUN_10034dfa0();
            if ((uVar30 & 1) != 0) {
              FUN_1003414fc(&local_c0);
              puVar28 = local_2c8;
              puVar7 = &local_c0;
              FUN_100397db4();
              if (puVar28 != (undefined *)0x0) {
                _swift_errorRelease(puVar28);
                _swift_bridgeObjectRelease(lVar29);
                local_298 = 0;
                local_2c8 = (undefined *)0x0;
                goto LAB_100414c70;
              }
              local_2c8 = puVar28;
              _swift_bridgeObjectRelease(lVar29);
              puVar28 = (undefined *)local_328[1];
              if (*local_328 == 0) {
                local_200 = (char *)0x0;
                puStack_1f8 = puVar28;
                local_1f0 = (long *)local_328[2];
                pvStack_1e8 = (void *)local_328[3];
                local_1e0 = puVar7;
                plStack_1d8 = plVar23;
                local_1d0 = uVar34;
                uStack_1c8 = uVar18;
                FUN_10026ac50(&local_200);
              }
              else {
                FUN_10034e458();
                _swift_unknownObjectRelease(puVar7);
                if (((ulong)puVar28 & 1) != 0) {
                  local_298 = 1;
                  goto LAB_100414c70;
                }
              }
              local_298 = -1;
              goto LAB_100414c70;
            }
            lVar27 = lVar27 + 0x48;
            lVar6 = lVar6 + -1;
          } while (lVar6 != 0);
          _swift_bridgeObjectRelease(lVar29);
          local_298 = 0;
        }
LAB_100414c70:
        lVar29 = *(long *)(lVar17 + *(int *)((long)local_270 + 0x34));
        lVar6 = *(long *)(lVar29 + 0x10);
        if (lVar6 == 0) {
          local_2a0 = 0;
        }
        else {
          lVar27 = 0x20;
          do {
            puVar7 = (ulong *)(lVar29 + lVar27);
            plVar23 = (long *)puVar7[1];
            uVar30 = *puVar7;
            uStack_e8 = puVar7[5];
            local_f0 = puVar7[4];
            uStack_d8 = puVar7[7];
            uStack_e0 = puVar7[6];
            local_d0 = puVar7[8];
            uVar18 = puVar7[3];
            uVar34 = puVar7[2];
            local_110 = uVar30;
            plStack_108 = plVar23;
            local_100 = uVar34;
            uStack_f8 = uVar18;
            FUN_10034dfa0();
            if ((uVar30 & 1) != 0) {
              _swift_bridgeObjectRetain(lVar29);
              FUN_1003414fc(&local_110);
              puVar28 = local_2c8;
              puVar7 = &local_110;
              FUN_100397db4();
              if (puVar28 != (undefined *)0x0) {
                _swift_errorRelease(puVar28);
                _swift_bridgeObjectRelease(lVar29);
                local_2a0 = 0;
                local_2c8 = (undefined *)0x0;
                goto LAB_100414db4;
              }
              local_2c8 = puVar28;
              _swift_bridgeObjectRelease(lVar29);
              puVar28 = (undefined *)local_328[1];
              if (*local_328 == 0) {
                local_200 = (char *)0x0;
                puStack_1f8 = puVar28;
                local_1f0 = (long *)local_328[2];
                pvStack_1e8 = (void *)local_328[3];
                local_1e0 = puVar7;
                plStack_1d8 = plVar23;
                local_1d0 = uVar34;
                uStack_1c8 = uVar18;
                FUN_10026ac50(&local_200);
              }
              else {
                FUN_10034e458();
                _swift_unknownObjectRelease(puVar7);
                if (((ulong)puVar28 & 1) != 0) {
                  local_2a0 = 1;
                  goto LAB_100414db4;
                }
              }
              local_2a0 = -1;
              goto LAB_100414db4;
            }
            lVar27 = lVar27 + 0x48;
            lVar6 = lVar6 + -1;
          } while (lVar6 != 0);
          local_2a0 = 0;
        }
LAB_100414db4:
        FUN_100014e90(lVar17,FUN_100344010);
        FUN_100014e90(local_370,FUN_100344010);
        lVar27 = local_2b8 + 2;
        lVar6 = local_320;
        lVar17 = lVar27;
        if (lVar27 < local_2a8) {
          do {
            plVar23 = local_280;
            lVar29 = local_318;
            FUN_100009368(local_58 + lVar17 * (long)local_280,local_318,FUN_100344010);
            FUN_100009368(local_58 + lVar6 * (long)plVar23,local_310,FUN_100344010);
            lVar29 = *(long *)(lVar29 + *(int *)((long)local_270 + 0x34));
            lVar6 = *(long *)(lVar29 + 0x10);
            if (lVar6 == 0) {
              lVar6 = 0;
            }
            else {
              lVar27 = 0x20;
              do {
                puVar7 = (ulong *)(lVar29 + lVar27);
                plVar23 = (long *)puVar7[1];
                uVar30 = *puVar7;
                uStack_138 = puVar7[5];
                local_140 = puVar7[4];
                uStack_128 = puVar7[7];
                uStack_130 = puVar7[6];
                local_120 = puVar7[8];
                uVar18 = puVar7[3];
                uVar34 = puVar7[2];
                local_160 = uVar30;
                plStack_158 = plVar23;
                local_150 = uVar34;
                uStack_148 = uVar18;
                FUN_10034dfa0();
                if ((uVar30 & 1) != 0) {
                  _swift_bridgeObjectRetain(lVar29);
                  FUN_1003414fc(&local_160);
                  puVar28 = local_2c8;
                  puVar7 = &local_160;
                  FUN_100397db4();
                  if (puVar28 != (undefined *)0x0) {
                    _swift_errorRelease(puVar28);
                    _swift_bridgeObjectRelease(lVar29);
                    lVar6 = 0;
                    local_2c8 = (undefined *)0x0;
                    goto LAB_100414f58;
                  }
                  local_2c8 = puVar28;
                  _swift_bridgeObjectRelease(lVar29);
                  puVar28 = (undefined *)local_328[1];
                  if (*local_328 == 0) {
                    local_200 = (char *)0x0;
                    puStack_1f8 = puVar28;
                    local_1f0 = (long *)local_328[2];
                    pvStack_1e8 = (void *)local_328[3];
                    local_1e0 = puVar7;
                    plStack_1d8 = plVar23;
                    local_1d0 = uVar34;
                    uStack_1c8 = uVar18;
                    FUN_10026ac50(&local_200);
                  }
                  else {
                    FUN_10034e458();
                    _swift_unknownObjectRelease(puVar7);
                    if (((ulong)puVar28 & 1) != 0) {
                      lVar6 = 1;
                      goto LAB_100414f58;
                    }
                  }
                  lVar6 = -1;
                  goto LAB_100414f58;
                }
                lVar27 = lVar27 + 0x48;
                lVar6 = lVar6 + -1;
              } while (lVar6 != 0);
              lVar6 = 0;
            }
LAB_100414f58:
            lVar27 = *(long *)(local_310 + *(int *)((long)local_270 + 0x34));
            lVar29 = *(long *)(lVar27 + 0x10);
            if (lVar29 == 0) {
              lVar29 = 0;
            }
            else {
              lVar20 = 0x20;
              local_290 = lVar6;
              do {
                puVar7 = (ulong *)(lVar27 + lVar20);
                plVar23 = (long *)puVar7[1];
                uVar30 = *puVar7;
                uStack_188 = puVar7[5];
                local_190 = puVar7[4];
                uStack_178 = puVar7[7];
                uStack_180 = puVar7[6];
                local_170 = puVar7[8];
                uVar18 = puVar7[3];
                uVar34 = puVar7[2];
                local_1b0 = uVar30;
                plStack_1a8 = plVar23;
                local_1a0 = uVar34;
                uStack_198 = uVar18;
                FUN_10034dfa0();
                if ((uVar30 & 1) != 0) {
                  _swift_bridgeObjectRetain(lVar27);
                  FUN_1003414fc(&local_1b0);
                  puVar28 = local_2c8;
                  puVar7 = &local_1b0;
                  FUN_100397db4();
                  if (puVar28 != (undefined *)0x0) {
                    _swift_errorRelease(puVar28);
                    _swift_bridgeObjectRelease(lVar27);
                    lVar29 = 0;
                    local_2c8 = (undefined *)0x0;
                    lVar6 = local_290;
                    goto LAB_1004150a4;
                  }
                  local_2c8 = puVar28;
                  _swift_bridgeObjectRelease(lVar27);
                  puVar28 = (undefined *)local_328[1];
                  if (*local_328 == 0) {
                    local_200 = (char *)0x0;
                    puStack_1f8 = puVar28;
                    local_1f0 = (long *)local_328[2];
                    pvStack_1e8 = (void *)local_328[3];
                    local_1e0 = puVar7;
                    plStack_1d8 = plVar23;
                    local_1d0 = uVar34;
                    uStack_1c8 = uVar18;
                    FUN_10026ac50(&local_200);
                  }
                  else {
                    FUN_10034e458();
                    _swift_unknownObjectRelease(puVar7);
                    if (((ulong)puVar28 & 1) != 0) {
                      lVar29 = 1;
                      lVar6 = local_290;
                      goto LAB_1004150a4;
                    }
                  }
                  lVar29 = -1;
                  lVar6 = local_290;
                  goto LAB_1004150a4;
                }
                lVar20 = lVar20 + 0x48;
                lVar29 = lVar29 + -1;
              } while (lVar29 != 0);
              lVar29 = 0;
              lVar6 = local_290;
            }
LAB_1004150a4:
            bVar1 = local_2a0 < local_298;
            FUN_100014e90(local_310,FUN_100344010);
            FUN_100014e90(local_318,FUN_100344010);
            lVar27 = lVar17;
          } while ((bVar1 != lVar6 <= lVar29) &&
                  (lVar29 = lVar17 + 1, lVar6 = lVar17, lVar27 = local_2a8, lVar17 = lVar29,
                  lVar29 != local_2a8));
        }
        lVar26 = local_348;
        plVar23 = local_360;
        lVar17 = local_2b0;
        if (local_2a0 < local_298) {
          if (lVar27 < local_2b8) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x100416588);
            (*pcVar5)();
          }
          if (local_2b8 < lVar27) {
            lVar29 = 0;
            lVar20 = *local_360;
            puVar24 = (undefined *)((long)local_280 * (lVar27 + -1));
            lVar25 = lVar27 * (long)local_280;
            puVar28 = (undefined *)(local_2b8 * (long)local_280);
            lVar6 = local_2b8;
            do {
              plVar23 = local_328;
              if (lVar6 != lVar27 + lVar29 + -1) {
                if (lVar20 == 0) {
                  FUN_10037f84c(local_328);
                  FUN_10037f84c(plVar23);
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(1,0x1004165d0);
                  (*pcVar5)();
                }
                puVar14 = puVar28 + lVar20;
                FUN_100014e4c(puVar14,local_340,FUN_100344010);
                if (((long)puVar28 < (long)puVar24) || ((undefined *)(lVar20 + lVar25) <= puVar14))
                {
                  _swift_arrayInitWithTakeFrontToBack(puVar14,puVar24 + lVar20,1,local_2d0);
                }
                else if (puVar28 != puVar24) {
                  _swift_arrayInitWithTakeBackToFront(puVar14,puVar24 + lVar20,1,local_2d0);
                }
                FUN_100014e4c(local_340,puVar24 + lVar20,FUN_100344010);
                lVar26 = local_348;
              }
              lVar6 = lVar6 + 1;
              lVar29 = lVar29 + -1;
              puVar24 = puVar24 + -(long)local_280;
              lVar25 = lVar25 - (long)local_280;
              puVar28 = puVar28 + (long)local_280;
              plVar23 = local_360;
              lVar17 = local_2b0;
            } while (lVar6 < lVar27 + lVar29);
          }
        }
      }
      lVar20 = plVar23[1];
      lVar29 = lVar27;
      lVar6 = local_2b8;
      if (lVar27 < lVar20) {
        if (SBORROW8(lVar27,local_2b8)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(1,0x100416584);
          (*pcVar5)();
        }
        if (lVar27 - local_2b8 < lVar26) {
          if (SCARRY8(local_2b8,lVar26)) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x10041658c);
            (*pcVar5)();
          }
          lVar25 = local_2b8 + lVar26;
          if (lVar20 <= local_2b8 + lVar26) {
            lVar25 = lVar20;
          }
          if (lVar25 < local_2b8) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(1,0x100416590);
            (*pcVar5)();
          }
          if (lVar27 != lVar25) {
            local_290 = *local_360;
            local_2d8 = *(long *)(local_378 + 0x48);
            local_350 = lVar25;
            lVar20 = lVar27;
LAB_1004152a0:
            do {
              local_320 = lVar20;
              lVar26 = local_288;
              lVar20 = local_290;
              lVar29 = local_2d8;
              local_2a8 = local_290 + local_2d8 * lVar27;
              FUN_100009368(local_2a8,local_288,FUN_100344010);
              local_2a0 = lVar20 + (lVar27 + -1) * lVar29;
              local_298 = lVar27 + -1;
              FUN_100009368(local_2a0,lVar17,FUN_100344010);
              lVar27 = 0;
              FUN_1004220ac();
              lVar29 = DAT_100772c70;
              plVar23 = *(long **)(lVar26 + *(int *)(lVar27 + 0x34));
              _swift_bridgeObjectRetain(plVar23);
              if (lVar29 == -1) {
                lVar29 = plVar23[2];
                if (lVar29 != 0) goto LAB_100415308;
LAB_100415c00:
                lVar29 = 0;
                _swift_bridgeObjectRelease(plVar23);
              }
              else {
                _swift_once(&DAT_100772c70,FUN_100386ca0);
                lVar29 = plVar23[2];
                if (lVar29 == 0) goto LAB_100415c00;
LAB_100415308:
                pvVar16 = DAT_100783568;
                pcVar9 = DAT_100783560;
                plVar10 = DAT_100783558;
                puVar28 = (undefined *)plVar23[5];
                pcVar31 = (char *)plVar23[4];
                pvVar33 = (void *)plVar23[7];
                plVar32 = (long *)plVar23[6];
                plStack_1d8 = (long *)plVar23[9];
                local_1e0 = (ulong *)plVar23[8];
                uStack_1c8 = plVar23[0xb];
                local_1d0 = plVar23[10];
                local_1c0 = plVar23[0xc];
                local_280 = DAT_100783550;
                pcVar8 = pcVar31;
                local_2c0 = lVar27;
                local_270 = plVar23;
                local_200 = pcVar31;
                puStack_1f8 = puVar28;
                local_1f0 = plVar32;
                pvStack_1e8 = pvVar33;
                FUN_10034dfa0(pcVar31,puVar28,plVar32,pvVar33,DAT_100783550,DAT_100783558,
                              DAT_100783560,DAT_100783568);
                if (((ulong)pcVar8 & 1) == 0) {
                  lVar6 = 0x68;
                  do {
                    lVar29 = lVar29 + -1;
                    if (lVar29 == 0) {
                      _swift_bridgeObjectRelease(local_270);
                      lVar29 = 0;
                      lVar27 = local_2c0;
                      lVar17 = local_2b0;
                      lVar6 = local_2b8;
                      goto LAB_100415c08;
                    }
                    puVar7 = (ulong *)((long)local_270 + lVar6);
                    puVar28 = (undefined *)puVar7[1];
                    pcVar31 = (char *)*puVar7;
                    plStack_1d8 = (long *)puVar7[5];
                    local_1e0 = (ulong *)puVar7[4];
                    uStack_1c8 = puVar7[7];
                    local_1d0 = puVar7[6];
                    local_1c0 = puVar7[8];
                    pvVar33 = (void *)puVar7[3];
                    plVar32 = (long *)puVar7[2];
                    pcVar8 = pcVar31;
                    local_200 = pcVar31;
                    puStack_1f8 = puVar28;
                    local_1f0 = plVar32;
                    pvStack_1e8 = pvVar33;
                    FUN_10034dfa0(pcVar31,puVar28,plVar32,pvVar33,local_280,plVar10,pcVar9,pvVar16);
                    lVar6 = lVar6 + 0x48;
                  } while (((ulong)pcVar8 & 1) == 0);
                }
                pcVar9 = pcVar31;
                _Var15.unknown = puVar28;
                FUN_10034dfa0(pcVar31,puVar28,plVar32,pvVar33,DAT_100783550,DAT_100783558,
                              DAT_100783560,DAT_100783568);
                uVar34 = local_1c0;
                uVar30 = uStack_1c8;
                if (((ulong)pcVar9 & 1) == 0) {
                  local_250 = (long *)0x0;
                  uStack_248 = 0xe000000000000000;
                  local_2f8 = pvVar33;
                  local_2f0 = puVar28;
                  FUN_1003414fc(&local_200);
                  Swift::_StringGuts::grow(0x13,_Var15);
                  _swift_bridgeObjectRelease(uStack_248);
                  local_250 = (long *)0x6465746365707845;
                  uStack_248 = 0xe900000000000020;
                  plVar23 = DAT_100783550;
                  _swift_unknownObjectRetain();
                  local_308 = plVar23;
                  FUN_100446d60();
                  lVar17 = local_2b0;
                  lVar6 = plVar23[2];
                  if (lVar6 == 0) {
                    _swift_bridgeObjectRelease();
                    plVar23 = (long *)PTR___swiftEmptyArrayStorage_1007028e8;
                  }
                  else {
                    local_208 = (long *)PTR___swiftEmptyArrayStorage_1007028e8;
                    local_300 = plVar32;
                    FUN_100335f80(0,lVar6,0);
                    lVar17 = 0x20;
                    local_280 = plVar23;
                    do {
                      plVar23 = local_208;
                      local_258 = *(undefined8 *)((long)local_280 + lVar17);
                      SVar35 = Swift::CustomStringConvertible::get_description();
                      uVar30 = plVar23[2];
                      local_208 = plVar23;
                      if ((ulong)plVar23[3] >> 1 <= uVar30) {
                        FUN_100335f80(1 < (ulong)plVar23[3],uVar30 + 1,1);
                      }
                      plVar23 = local_208;
                      local_208[2] = uVar30 + 1;
                      *(String *)(local_208 + uVar30 * 2 + 4) = SVar35;
                      lVar17 = lVar17 + 8;
                      lVar6 = lVar6 + -1;
                    } while (lVar6 != 0);
                    _swift_bridgeObjectRelease();
                    lVar17 = local_2b0;
                  }
                  lVar6 = local_2b8;
                  plVar10 = (long *)&DAT_100773e58;
                  local_208 = plVar23;
                  FUN_1001be828();
                  plVar32 = plVar10;
                  FUN_1003885e0();
                  SVar35.bridgeObject = (void *)0xe100000000000000;
                  SVar35.str = (char *)0x2e;
                  local_300 = plVar32;
                  local_280 = plVar10;
                  SVar35 = (extension_Swift)::Swift::BidirectionalCollection::_joined(SVar35);
                  _swift_bridgeObjectRelease(plVar23);
                  SVar40.bridgeObject = plVar32;
                  SVar40.str = (char *)plVar10;
                  Swift::String::append(SVar35,SVar40);
                  _swift_unknownObjectRelease(local_308);
                  _swift_bridgeObjectRelease(SVar35.bridgeObject);
                  SVar36.bridgeObject = (void *)0xe600000000000000;
                  SVar36.str = (char *)0x20746f67202c;
                  SVar41.bridgeObject = plVar32;
                  SVar41.str = (char *)plVar10;
                  Swift::String::append(SVar36,SVar41);
                  pcVar9 = pcVar31;
                  _swift_unknownObjectRetain();
                  FUN_100446d60();
                  lVar29 = *(long *)(pcVar9 + 0x10);
                  if (lVar29 == 0) {
                    _swift_bridgeObjectRelease(pcVar9);
                    plVar23 = (long *)PTR___swiftEmptyArrayStorage_1007028e8;
                  }
                  else {
                    local_208 = (long *)PTR___swiftEmptyArrayStorage_1007028e8;
                    FUN_100335f80(0,lVar29,0);
                    lVar6 = 0x20;
                    do {
                      plVar23 = local_208;
                      local_258 = *(undefined8 *)(pcVar9 + lVar6);
                      SVar35 = Swift::CustomStringConvertible::get_description();
                      uVar30 = plVar23[2];
                      local_208 = plVar23;
                      if ((ulong)plVar23[3] >> 1 <= uVar30) {
                        FUN_100335f80(1 < (ulong)plVar23[3],uVar30 + 1,1);
                        lVar17 = local_2b0;
                      }
                      plVar23 = local_208;
                      local_208[2] = uVar30 + 1;
                      *(String *)(local_208 + uVar30 * 2 + 4) = SVar35;
                      lVar6 = lVar6 + 8;
                      lVar29 = lVar29 + -1;
                    } while (lVar29 != 0);
                    _swift_bridgeObjectRelease(pcVar9);
                    lVar6 = local_2b8;
                  }
                  separator.bridgeObject = (void *)0xe100000000000000;
                  separator.str = (char *)0x2e;
                  plVar10 = local_280;
                  plVar32 = local_300;
                  local_208 = plVar23;
                  SVar35 = (extension_Swift)::Swift::BidirectionalCollection::_joined(separator);
                  _swift_bridgeObjectRelease(plVar23);
                  SVar42.bridgeObject = plVar32;
                  SVar42.str = (char *)plVar10;
                  Swift::String::append(SVar35,SVar42);
                  _swift_unknownObjectRelease(pcVar31);
                  _swift_bridgeObjectRelease(SVar35.bridgeObject);
                  uVar30 = uStack_248;
                  plVar23 = local_250;
                  FUN_100377370(local_250,uStack_248,0xd00000000000001f,
                                (ulong)local_2e8 | 0x8000000000000000,0x2d);
                  _swift_bridgeObjectRelease(uVar30);
                  FUN_100341570(&local_200);
                  _swift_bridgeObjectRelease(local_270);
                  _swift_release(plVar23);
                  lVar29 = 0;
                  lVar27 = local_2c0;
                }
                else {
                  uStack_278 = local_1d0;
                  local_280 = plStack_1d8;
                  FUN_1003414fc(&local_200);
                  plVar23 = local_280;
                  plVar10 = local_280;
                  _swift_unknownObjectRetain();
                  FUN_10043af10();
                  lVar17 = *plVar10;
                  lVar6 = plVar10[1];
                  uStack_248 = uStack_278;
                  local_250 = local_280;
                  local_240 = uVar30;
                  uStack_238 = uVar34;
                  _swift_unknownObjectRetain(plVar23);
                  plVar10 = (long *)0x0;
                  FUN_100412fa0(0,0x10,0,PTR___swiftEmptyArrayStorage_1007028e8);
                  puVar28 = local_2c8;
                  local_208 = plVar10;
                  FUN_10042e030(&local_250,1,1,&local_208);
                  plVar32 = local_208;
                  plVar10 = local_250;
                  if (puVar28 == (undefined *)0x0) {
                    local_2c8 = puVar28;
                    if (SBORROW8(uStack_238 >> 1,local_240)) {
                    /* WARNING: Does not return */
                      pcVar5 = (code *)SoftwareBreakpoint(1,0x100416548);
                      (*pcVar5)();
                    }
                    if (uStack_238 >> 1 != local_240) {
                      puVar11 = (undefined8 *)0xd000000000000021;
                      FUN_100457cbc(0xd000000000000021,(ulong)pcStack_330 | 0x8000000000000000,
                                    0xd000000000000014,(ulong)local_338 | 0x8000000000000000,0x92);
                      puVar12 = puVar11;
                      FUN_1003333f4();
                      puVar28 = &DAT_10073b0e8;
                      _swift_allocError(&DAT_10073b0e8,puVar12,0,0);
                      *puVar12 = puVar11;
                      _swift_willThrow();
                      goto LAB_1004158c0;
                    }
                    lVar29 = local_208[2];
                    _swift_unknownObjectRelease(local_250);
                    if (lVar29 == 0) {
                    /* WARNING: Does not return */
                      pcVar5 = (code *)SoftwareBreakpoint(1,0x100416550);
                      (*pcVar5)();
                    }
                    lVar20 = plVar32[4];
                    lVar27 = plVar32[5];
                    local_2f0 = (undefined *)plVar32[8];
                    bVar4 = *(byte *)(plVar32 + 7);
                    if ((bVar4 & 1) == 0) {
                      plVar10 = (long *)plVar32[0xc];
                      if (plVar10 == (long *)0x0) {
                    /* WARNING: Does not return */
                        pcVar5 = (code *)SoftwareBreakpoint(1,0x1004165d4);
                        (*pcVar5)();
                      }
                      local_300 = (long *)plVar32[0xd];
                      local_308 = (long *)plVar32[0xe];
                      local_2f8 = (void *)plVar32[0xf];
                      _swift_unknownObjectRetain();
                      local_280 = plVar10;
                      _swift_unknownObjectRetain(plVar10);
                      _swift_bridgeObjectRelease(plVar32);
                      lVar26 = 0;
                      if (lVar29 != 1) goto LAB_100416554;
                    }
                    else {
                      lVar26 = plVar32[6];
                      if (lVar29 == 1) {
                        local_2f8 = (void *)0x3;
                        lVar22 = 1;
                      }
                      else {
                        plVar13 = plVar32 + 0x12;
                        lVar25 = 1;
                        plVar10 = plVar13;
                        do {
                          if (lVar29 == lVar25) {
                    /* WARNING: Does not return */
                            pcVar5 = (code *)SoftwareBreakpoint(1,0x100416530);
                            (*pcVar5)();
                          }
                          lVar22 = lVar25;
                          if (*plVar10 <= lVar26) break;
                          lVar25 = lVar25 + 1;
                          plVar10 = plVar10 + 0xc;
                          lVar22 = lVar29;
                        } while (lVar29 != lVar25);
                        local_2f8 = (void *)(lVar22 << 1 | 1);
                        lVar25 = lVar22 + -1;
                        if (lVar25 != 0) {
                          lVar21 = lVar22;
                          if (lVar22 < 1) {
                            lVar21 = 1;
                          }
                          do {
                            if (lVar21 + -1 == 0) {
                    /* WARNING: Does not return */
                              pcVar5 = (code *)SoftwareBreakpoint(1,0x100416538);
                              (*pcVar5)();
                            }
                            if (*plVar13 <= lVar26) {
                    /* WARNING: Does not return */
                              pcVar5 = (code *)SoftwareBreakpoint(1,0x100416540);
                              (*pcVar5)();
                            }
                            plVar13 = plVar13 + 0xc;
                            lVar25 = lVar25 + -1;
                            lVar21 = lVar21 + -1;
                          } while (lVar25 != 0);
                          if (plVar32[0x12] != lVar26 + 1) {
                    /* WARNING: Does not return */
                            pcVar5 = (code *)SoftwareBreakpoint(1,0x100416594);
                            (*pcVar5)();
                          }
                        }
                      }
                      local_300 = plVar32 + 4;
                      _swift_unknownObjectRetain();
                      local_280 = plVar32;
                      local_308 = (long *)0x1;
                      if (lVar29 != lVar22) {
LAB_100416554:
                    /* WARNING: Does not return */
                        pcVar5 = (code *)SoftwareBreakpoint(1,0x100416558);
                        (*pcVar5)();
                      }
                    }
                    plVar10 = local_280;
                    if ((lVar20 == lVar17) && ((char)lVar27 == (char)lVar6)) {
                      if ((bVar4 & 1) != 0) {
                    /* WARNING: Does not return */
                        pcVar5 = (code *)SoftwareBreakpoint(1,0x1004165dc);
                        (*pcVar5)();
                      }
                      _swift_unknownObjectRetain(local_280);
                      pvVar16 = local_2f8;
                      plVar13 = local_300;
                      plVar32 = local_308;
                      _swift_unknownObjectRelease();
                      _swift_unknownObjectRelease(plVar23);
                      _swift_unknownObjectRelease(local_2f0);
                      FUN_100341570(&local_200);
                      _swift_bridgeObjectRelease(local_270);
                      uVar34 = local_328[1];
                      uVar30 = local_328[2];
                      if (*local_328 == 0) {
                        local_250 = (long *)0x0;
                        local_230 = plVar10;
                        plStack_228 = plVar13;
                        local_220 = plVar32;
                        pvStack_218 = pvVar16;
                        uStack_248 = uVar34;
                        local_240 = uVar30;
                        uStack_238 = local_328[3];
                        FUN_10026ac50(&local_250);
                      }
                      else {
                        uVar18 = (ulong)local_328[3] >> 1;
                        if (SBORROW8(uVar18,uVar30)) {
                    /* WARNING: Does not return */
                          pcVar5 = (code *)SoftwareBreakpoint(1,0x10041656c);
                          (*pcVar5)();
                        }
                        plVar23 = (long *)((ulong)pvVar16 >> 1);
                        if (SBORROW8((long)plVar23,(long)plVar32)) {
                    /* WARNING: Does not return */
                          pcVar5 = (code *)SoftwareBreakpoint(1,0x100416574);
                          (*pcVar5)();
                        }
                        if (uVar18 - uVar30 == (long)plVar23 - (long)plVar32) {
                          if ((uVar18 != uVar30) &&
                             ((char *)(uVar34 + uVar30) != (char *)((long)plVar13 + (long)plVar32)))
                          {
                            if (uVar30 == uVar18) {
                              cVar19 = '\0';
                              uVar2 = uVar30;
                            }
                            else {
                              if ((long)uVar18 <= (long)uVar30) {
                    /* WARNING: Does not return */
                                pcVar5 = (code *)SoftwareBreakpoint(1,0x1004165b4);
                                (*pcVar5)();
                              }
                              cVar19 = *(char *)(uVar34 + uVar30);
                              uVar2 = uVar30 + 1;
                            }
                            plVar10 = plVar32;
                            if (uVar30 != uVar18) {
                              for (; plVar23 != plVar10; plVar10 = (long *)((long)plVar10 + 1)) {
                                if (((long)plVar10 < (long)plVar32) ||
                                   ((long)plVar23 <= (long)plVar10)) {
                    /* WARNING: Does not return */
                                  pcVar5 = (code *)SoftwareBreakpoint(1,0x100416564);
                                  (*pcVar5)();
                                }
                                if (cVar19 != *(char *)((long)plVar13 + (long)plVar10)) break;
                                if (uVar18 == uVar2) goto LAB_100415b50;
                                if ((long)uVar18 <= (long)uVar2) {
                    /* WARNING: Does not return */
                                  pcVar5 = (code *)SoftwareBreakpoint(1,0x10041657c);
                                  (*pcVar5)();
                                }
                                cVar19 = *(char *)(uVar34 + uVar2);
                                uVar2 = uVar2 + 1;
                              }
                              goto LAB_100415bc0;
                            }
                          }
LAB_100415b50:
                          _swift_unknownObjectRelease(local_280,plVar13,plVar32,pvVar16,lVar26,1);
                          lVar29 = 1;
                          lVar27 = local_2c0;
                          lVar17 = local_2b0;
                          lVar6 = local_2b8;
                          goto LAB_100415c08;
                        }
LAB_100415bc0:
                        _swift_unknownObjectRelease(local_280,plVar13,plVar32,pvVar16,lVar26,1);
                      }
                      lVar29 = -1;
                      lVar27 = local_2c0;
                      lVar17 = local_2b0;
                      lVar6 = local_2b8;
                      goto LAB_100415c08;
                    }
                    thunk_FUN_100457fcc(lVar20,(char)lVar27,0xd00000000000001f,
                                        (ulong)local_358 | 0x8000000000000000,0x1d);
                    _swift_unknownObjectRelease
                              (local_280,local_300,local_308,local_2f8,lVar26,bVar4 ^ 1);
                    _swift_unknownObjectRelease(plVar23);
                    _swift_unknownObjectRelease(local_2f0);
                    FUN_100341570(&local_200);
                    _swift_bridgeObjectRelease(local_270);
                    _swift_release(lVar20);
                  }
                  else {
LAB_1004158c0:
                    local_2c8 = (undefined *)0x0;
                    _swift_unknownObjectRelease(plVar10);
                    plVar10 = local_208;
                    _swift_unknownObjectRelease(plVar23);
                    _swift_bridgeObjectRelease(plVar10);
                    FUN_100341570(&local_200);
                    _swift_errorRelease(puVar28);
                    _swift_bridgeObjectRelease(local_270);
                  }
                  lVar29 = 0;
                  lVar27 = local_2c0;
                  lVar17 = local_2b0;
                  lVar6 = local_2b8;
                }
              }
LAB_100415c08:
              pvVar16 = DAT_100783568;
              pcVar9 = DAT_100783560;
              lVar20 = *(long *)(lVar17 + *(int *)(lVar27 + 0x34));
              lVar27 = *(long *)(lVar20 + 0x10);
              if (lVar27 == 0) {
                lVar27 = 0;
              }
              else {
                puVar28 = *(undefined **)(lVar20 + 0x28);
                pcVar31 = *(char **)(lVar20 + 0x20);
                pvVar33 = *(void **)(lVar20 + 0x38);
                plVar23 = *(long **)(lVar20 + 0x30);
                plStack_1d8 = *(long **)(lVar20 + 0x48);
                local_1e0 = *(ulong **)(lVar20 + 0x40);
                uStack_1c8 = *(ulong *)(lVar20 + 0x58);
                local_1d0 = *(ulong *)(lVar20 + 0x50);
                local_1c0 = *(ulong *)(lVar20 + 0x60);
                local_270 = DAT_100783550;
                local_280 = DAT_100783558;
                pcVar8 = pcVar31;
                local_2c0 = lVar29;
                local_200 = pcVar31;
                puStack_1f8 = puVar28;
                local_1f0 = plVar23;
                pvStack_1e8 = pvVar33;
                FUN_10034dfa0(pcVar31,puVar28,plVar23,pvVar33,DAT_100783550,DAT_100783558,
                              DAT_100783560,DAT_100783568);
                if (((ulong)pcVar8 & 1) == 0) {
                  puVar7 = (ulong *)(lVar20 + 0x68);
                  do {
                    lVar27 = lVar27 + -1;
                    lVar17 = local_2b0;
                    if (lVar27 == 0) goto LAB_100416224;
                    puVar28 = (undefined *)puVar7[1];
                    pcVar31 = (char *)*puVar7;
                    plStack_1d8 = (long *)puVar7[5];
                    local_1e0 = (ulong *)puVar7[4];
                    uStack_1c8 = puVar7[7];
                    local_1d0 = puVar7[6];
                    local_1c0 = puVar7[8];
                    pvVar33 = (void *)puVar7[3];
                    plVar23 = (long *)puVar7[2];
                    pcVar8 = pcVar31;
                    local_200 = pcVar31;
                    puStack_1f8 = puVar28;
                    local_1f0 = plVar23;
                    pvStack_1e8 = pvVar33;
                    FUN_10034dfa0(pcVar31,puVar28,plVar23,pvVar33,local_270,local_280,pcVar9,pvVar16
                                 );
                    puVar7 = puVar7 + 9;
                  } while (((ulong)pcVar8 & 1) == 0);
                }
                pcVar9 = pcVar31;
                _Var15.unknown = puVar28;
                FUN_10034dfa0(pcVar31,puVar28,plVar23,pvVar33,DAT_100783550,DAT_100783558,
                              DAT_100783560,DAT_100783568);
                uVar34 = local_1c0;
                uVar30 = uStack_1c8;
                lVar17 = local_2b0;
                if (((ulong)pcVar9 & 1) == 0) {
                  local_250 = (long *)0x0;
                  uStack_248 = 0xe000000000000000;
                  _swift_bridgeObjectRetain(lVar20);
                  FUN_1003414fc(&local_200);
                  Swift::_StringGuts::grow(0x13,_Var15);
                  _swift_bridgeObjectRelease(uStack_248);
                  pvVar16 = DAT_100783568;
                  pcVar9 = DAT_100783560;
                  plVar32 = DAT_100783558;
                  plVar10 = DAT_100783550;
                  local_250 = (long *)0x6465746365707845;
                  uStack_248 = 0xe900000000000020;
                  plVar13 = DAT_100783550;
                  _swift_unknownObjectRetain();
                  FUN_1004474c0();
                  SVar37.bridgeObject = plVar32;
                  SVar37.str = (char *)plVar13;
                  SVar43.bridgeObject = pvVar16;
                  SVar43.str = pcVar9;
                  Swift::String::append(SVar37,SVar43);
                  _swift_unknownObjectRelease(plVar10);
                  lVar17 = local_2b0;
                  _swift_bridgeObjectRelease(plVar32);
                  SVar38.bridgeObject = (void *)0xe600000000000000;
                  SVar38.str = (char *)0x20746f67202c;
                  SVar44.bridgeObject = pvVar16;
                  SVar44.str = pcVar9;
                  Swift::String::append(SVar38,SVar44);
                  pcVar9 = pcVar31;
                  _swift_unknownObjectRetain();
                  FUN_1004474c0();
                  SVar39.bridgeObject = puVar28;
                  SVar39.str = pcVar9;
                  SVar45.bridgeObject = pvVar33;
                  SVar45.str = (char *)plVar23;
                  Swift::String::append(SVar39,SVar45);
                  _swift_unknownObjectRelease(pcVar31);
                  _swift_bridgeObjectRelease(puVar28);
                  uVar30 = uStack_248;
                  plVar23 = local_250;
                  FUN_100377370(local_250,uStack_248,0xd00000000000001f,
                                (ulong)local_2e8 | 0x8000000000000000,0x2d);
                  _swift_bridgeObjectRelease(uVar30);
                  FUN_100341570(&local_200);
                  _swift_bridgeObjectRelease(lVar20);
                  _swift_release(plVar23);
LAB_100416224:
                  lVar27 = 0;
                  lVar29 = local_2c0;
                  lVar6 = local_2b8;
                }
                else {
                  _swift_bridgeObjectRetain(lVar20);
                  uStack_268 = local_1d0;
                  local_270 = plStack_1d8;
                  FUN_1003414fc(&local_200);
                  plVar23 = local_270;
                  plVar10 = local_270;
                  _swift_unknownObjectRetain();
                  FUN_10043af10();
                  lVar27 = *plVar10;
                  lVar29 = plVar10[1];
                  uStack_248 = uStack_268;
                  local_250 = local_270;
                  local_240 = uVar30;
                  uStack_238 = uVar34;
                  _swift_unknownObjectRetain(plVar23);
                  plVar10 = (long *)0x0;
                  FUN_100412fa0(0,0x10,0,PTR___swiftEmptyArrayStorage_1007028e8);
                  puVar28 = local_2c8;
                  local_208 = plVar10;
                  FUN_10042e030(&local_250,1,1,&local_208);
                  plVar32 = local_208;
                  plVar10 = local_250;
                  lVar6 = local_2b8;
                  if (puVar28 == (undefined *)0x0) {
                    local_2c8 = puVar28;
                    if (SBORROW8(uStack_238 >> 1,local_240)) {
                    /* WARNING: Does not return */
                      pcVar5 = (code *)SoftwareBreakpoint(1,0x10041654c);
                      (*pcVar5)();
                    }
                    if (uStack_238 >> 1 == local_240) {
                      lVar6 = local_208[2];
                      _swift_unknownObjectRelease(local_250);
                      if (lVar6 == 0) {
                    /* WARNING: Does not return */
                        pcVar5 = (code *)SoftwareBreakpoint(1,0x100416554);
                        (*pcVar5)();
                      }
                      lVar26 = plVar32[4];
                      lVar17 = plVar32[5];
                      local_2f0 = (undefined *)plVar32[8];
                      local_280 = (long *)CONCAT44(local_280._4_4_,(uint)*(byte *)(plVar32 + 7));
                      if ((*(byte *)(plVar32 + 7) & 1) == 0) {
                        plVar10 = (long *)plVar32[0xc];
                        if (plVar10 == (long *)0x0) {
                    /* WARNING: Does not return */
                          pcVar5 = (code *)SoftwareBreakpoint(1,0x1004165d8);
                          (*pcVar5)();
                        }
                        local_308 = (long *)plVar32[0xd];
                        local_300 = (long *)plVar32[0xe];
                        local_2f8 = (void *)plVar32[0xf];
                        _swift_unknownObjectRetain();
                        local_270 = plVar10;
                        _swift_unknownObjectRetain(plVar10);
                        _swift_bridgeObjectRelease(plVar32);
                        lVar25 = 0;
                        if (lVar6 != 1) goto LAB_100416558;
                      }
                      else {
                        lVar25 = plVar32[6];
                        if (lVar6 == 1) {
                          local_2f8 = (void *)0x3;
                          lVar21 = 1;
                        }
                        else {
                          plVar13 = plVar32 + 0x12;
                          lVar22 = 1;
                          plVar10 = plVar13;
                          do {
                            if (lVar6 == lVar22) {
                    /* WARNING: Does not return */
                              pcVar5 = (code *)SoftwareBreakpoint(1,0x100416534);
                              (*pcVar5)();
                            }
                            lVar21 = lVar22;
                            if (*plVar10 <= lVar25) break;
                            lVar22 = lVar22 + 1;
                            plVar10 = plVar10 + 0xc;
                            lVar21 = lVar6;
                          } while (lVar6 != lVar22);
                          local_2f8 = (void *)(lVar21 << 1 | 1);
                          lVar22 = lVar21 + -1;
                          if (lVar22 != 0) {
                            lVar3 = lVar21;
                            if (lVar21 < 1) {
                              lVar3 = 1;
                            }
                            do {
                              if (lVar3 + -1 == 0) {
                    /* WARNING: Does not return */
                                pcVar5 = (code *)SoftwareBreakpoint(1,0x10041653c);
                                (*pcVar5)();
                              }
                              if (*plVar13 <= lVar25) {
                    /* WARNING: Does not return */
                                pcVar5 = (code *)SoftwareBreakpoint(1,0x100416544);
                                (*pcVar5)();
                              }
                              plVar13 = plVar13 + 0xc;
                              lVar22 = lVar22 + -1;
                              lVar3 = lVar3 + -1;
                            } while (lVar22 != 0);
                            if (plVar32[0x12] != lVar25 + 1) {
                    /* WARNING: Does not return */
                              pcVar5 = (code *)SoftwareBreakpoint(1,0x100416598);
                              (*pcVar5)();
                            }
                          }
                        }
                        local_308 = plVar32 + 4;
                        _swift_unknownObjectRetain();
                        local_270 = plVar32;
                        local_300 = (long *)0x1;
                        if (lVar6 != lVar21) {
LAB_100416558:
                    /* WARNING: Does not return */
                          pcVar5 = (code *)SoftwareBreakpoint(1,0x10041655c);
                          (*pcVar5)();
                        }
                      }
                      plVar32 = local_270;
                      pvVar16 = local_2f8;
                      plVar10 = local_300;
                      if ((lVar26 != lVar27) || ((char)lVar17 != (char)lVar29)) {
                        thunk_FUN_100457fcc(lVar26,(char)lVar17,0xd00000000000001f,
                                            (ulong)local_358 | 0x8000000000000000,0x1d);
                        _swift_unknownObjectRelease
                                  (local_270,local_308,local_300,local_2f8,lVar25,
                                   (uint)local_280 ^ 1);
                        _swift_unknownObjectRelease(plVar23);
                        _swift_unknownObjectRelease(local_2f0);
                        FUN_100341570(&local_200);
                        _swift_bridgeObjectRelease(lVar20);
                        _swift_release(lVar26);
                        lVar17 = local_2b0;
                        goto LAB_100416224;
                      }
                      if (((ulong)local_280 & 1) != 0) {
                    /* WARNING: Does not return */
                        pcVar5 = (code *)SoftwareBreakpoint(1,0x1004165e0);
                        (*pcVar5)();
                      }
                      _swift_unknownObjectRetain(local_270);
                      plVar13 = local_308;
                      _swift_unknownObjectRelease();
                      _swift_unknownObjectRelease(plVar23);
                      _swift_unknownObjectRelease(local_2f0);
                      FUN_100341570(&local_200);
                      _swift_bridgeObjectRelease(lVar20);
                      uVar34 = local_328[1];
                      uVar30 = local_328[2];
                      if (*local_328 == 0) {
                        local_250 = (long *)0x0;
                        local_230 = plVar32;
                        plStack_228 = plVar13;
                        local_220 = plVar10;
                        pvStack_218 = pvVar16;
                        uStack_248 = uVar34;
                        local_240 = uVar30;
                        uStack_238 = local_328[3];
                        FUN_10026ac50(&local_250);
                      }
                      else {
                        uVar18 = (ulong)local_328[3] >> 1;
                        if (SBORROW8(uVar18,uVar30)) {
                    /* WARNING: Does not return */
                          pcVar5 = (code *)SoftwareBreakpoint(1,0x100416570);
                          (*pcVar5)();
                        }
                        plVar23 = (long *)((ulong)pvVar16 >> 1);
                        if (SBORROW8((long)plVar23,(long)plVar10)) {
                    /* WARNING: Does not return */
                          pcVar5 = (code *)SoftwareBreakpoint(1,0x100416578);
                          (*pcVar5)();
                        }
                        if (uVar18 - uVar30 == (long)plVar23 - (long)plVar10) {
                          if ((uVar18 != uVar30) &&
                             ((char *)(uVar34 + uVar30) != (char *)((long)plVar13 + (long)plVar10)))
                          {
                            if (uVar30 == uVar18) {
                              cVar19 = '\0';
                              uVar2 = uVar30;
                            }
                            else {
                              if ((long)uVar18 <= (long)uVar30) {
                    /* WARNING: Does not return */
                                pcVar5 = (code *)SoftwareBreakpoint(1,0x1004165b8);
                                (*pcVar5)();
                              }
                              cVar19 = *(char *)(uVar34 + uVar30);
                              uVar2 = uVar30 + 1;
                            }
                            plVar32 = plVar10;
                            if (uVar30 != uVar18) {
                              for (; plVar23 != plVar32; plVar32 = (long *)((long)plVar32 + 1)) {
                                if (((long)plVar32 < (long)plVar10) ||
                                   ((long)plVar23 <= (long)plVar32)) {
                    /* WARNING: Does not return */
                                  pcVar5 = (code *)SoftwareBreakpoint(1,0x100416568);
                                  (*pcVar5)();
                                }
                                if (cVar19 != *(char *)((long)plVar13 + (long)plVar32)) break;
                                if (uVar18 == uVar2) goto LAB_1004162e4;
                                if ((long)uVar18 <= (long)uVar2) {
                    /* WARNING: Does not return */
                                  pcVar5 = (code *)SoftwareBreakpoint(1,0x100416580);
                                  (*pcVar5)();
                                }
                                cVar19 = *(char *)(uVar34 + uVar2);
                                uVar2 = uVar2 + 1;
                              }
                              goto LAB_100416358;
                            }
                          }
LAB_1004162e4:
                          _swift_unknownObjectRelease(local_270,plVar13,plVar10,pvVar16,lVar25,1);
                          lVar27 = 1;
                          lVar29 = local_2c0;
                          lVar17 = local_2b0;
                          lVar6 = local_2b8;
                          goto LAB_100416230;
                        }
LAB_100416358:
                        _swift_unknownObjectRelease(local_270,plVar13,plVar10,pvVar16,lVar25,1);
                      }
                      lVar27 = -1;
                      lVar29 = local_2c0;
                      lVar17 = local_2b0;
                      lVar6 = local_2b8;
                      goto LAB_100416230;
                    }
                    puVar11 = (undefined8 *)0xd000000000000021;
                    FUN_100457cbc(0xd000000000000021,(ulong)pcStack_330 | 0x8000000000000000,
                                  0xd000000000000014,(ulong)local_338 | 0x8000000000000000,0x92);
                    puVar12 = puVar11;
                    FUN_1003333f4();
                    puVar28 = &DAT_10073b0e8;
                    _swift_allocError(&DAT_10073b0e8,puVar12,0,0);
                    *puVar12 = puVar11;
                    _swift_willThrow();
                  }
                  local_2c8 = (undefined *)0x0;
                  _swift_unknownObjectRelease(plVar10);
                  plVar10 = local_208;
                  _swift_unknownObjectRelease(plVar23);
                  _swift_bridgeObjectRelease(plVar10);
                  FUN_100341570(&local_200);
                  _swift_errorRelease(puVar28);
                  _swift_bridgeObjectRelease(lVar20);
                  lVar27 = 0;
                  lVar29 = local_2c0;
                }
              }
LAB_100416230:
              FUN_100014e90(lVar17,FUN_100344010);
              FUN_100014e90(local_288,FUN_100344010);
              lVar26 = local_2a8;
              lVar20 = local_2e0;
              plVar23 = local_328;
              if (lVar27 < lVar29) {
                if (local_290 == 0) {
                  FUN_10037f84c(local_328);
                  FUN_10037f84c(plVar23);
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(1,0x1004165b0);
                  (*pcVar5)();
                }
                FUN_100014e4c(local_2a8,local_2e0,FUN_100344010);
                lVar29 = local_2a0;
                _swift_arrayInitWithTakeFrontToBack(lVar26,local_2a0,1,local_2d0);
                FUN_100014e4c(lVar20,lVar29,FUN_100344010);
                lVar27 = local_298;
                lVar20 = local_320;
                if (local_298 != lVar6) goto LAB_1004152a0;
              }
              lVar27 = local_320 + 1;
              lVar29 = local_350;
              lVar20 = lVar27;
            } while (lVar27 != local_350);
          }
        }
      }
      puVar28 = local_1b8;
      if (lVar29 < lVar6) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x100416560);
        (*pcVar5)();
      }
      puVar24 = local_1b8;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar14 = puVar28;
      if (((ulong)puVar24 & 1) == 0) {
        puVar14 = (undefined *)0x0;
        FUN_100335758(0,*(long *)(puVar28 + 0x10) + 1,1,puVar28);
      }
      uVar30 = *(ulong *)(puVar14 + 0x10);
      if (*(ulong *)(puVar14 + 0x18) >> 1 <= uVar30) {
        puVar28 = (undefined *)(ulong)(1 < *(ulong *)(puVar14 + 0x18));
        FUN_100335758(puVar28,uVar30 + 1,1,puVar14);
        puVar14 = puVar28;
      }
      plVar10 = local_328;
      *(ulong *)(puVar14 + 0x10) = uVar30 + 1;
      *(long *)(puVar14 + uVar30 * 0x10 + 0x20) = lVar6;
      *(long *)(puVar14 + uVar30 * 0x10 + 0x28) = lVar29;
      lVar6 = *local_368;
      local_1b8 = puVar14;
      if (lVar6 == 0) {
        FUN_10037f84c(local_328);
        FUN_10037f84c(plVar10);
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1004165f8);
        (*pcVar5)();
      }
      FUN_10037f808(local_328);
      unaff_x21 = local_2c8;
      plVar23 = local_360;
      FUN_100414420(&local_1b8,lVar6,local_360,plVar10);
      FUN_10037f84c(plVar10);
      if (unaff_x21 != (undefined *)0x0) {
        _swift_bridgeObjectRelease(local_1b8);
        plVar23 = local_328;
        FUN_10037f84c(local_328);
        FUN_10037f84c(plVar23);
        return;
      }
      local_58 = *plVar23;
      lVar6 = plVar23[1];
    } while (lVar29 < lVar6);
  }
  plVar23 = local_328;
  lVar6 = *local_368;
  if (lVar6 != 0) {
    FUN_10037f808(local_328);
    FUN_100414718(&local_1b8,lVar6,local_360,plVar23);
    FUN_10037f84c(plVar23);
    _swift_bridgeObjectRelease(local_1b8);
    FUN_10037f84c(plVar23);
    FUN_10037f84c(plVar23);
    return;
  }
  FUN_10037f84c(local_328);
  FUN_10037f84c(plVar23);
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1,0x100416610);
  (*pcVar5)();
}

