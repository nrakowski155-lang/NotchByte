// rea decompile_all
// name: FUN_1003557b4
// address: 0x1003557b4
// body: available
// range: 0x1003557b4-0x100356707 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003566b4 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003557b4(long *param_1,long param_2)

{
  undefined8 *puVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  byte bVar16;
  uint uVar17;
  code *pcVar18;
  long lVar19;
  long *plVar20;
  undefined8 uVar21;
  long *plVar22;
  ulong *puVar23;
  __DataStorage *p_Var24;
  __DataStorage *p_Var25;
  byte *pbVar26;
  uint uVar27;
  int iVar28;
  long extraout_x8;
  long lVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  char cVar33;
  ulong uVar34;
  uint uVar35;
  long lVar36;
  ulong uVar37;
  long lVar38;
  ulong uVar39;
  long lVar40;
  long lVar41;
  ulong uVar42;
  ulong uVar43;
  int iVar44;
  long lVar45;
  long lVar46;
  ulong uVar47;
  long *plVar48;
  ulong uVar49;
  ulong uVar50;
  ulong uVar51;
  long local_580 [4];
  ulong local_560;
  undefined8 local_558;
  long *local_550;
  long local_548;
  long local_540;
  long local_538;
  long local_530;
  long local_528;
  long local_520;
  long *local_518;
  long *local_510;
  long local_508;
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
  long local_398;
  long lStack_390;
  long local_388;
  long lStack_380;
  long local_378;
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
  byte local_2f0 [14];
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
  lVar19 = 0;
  FUN_100344010();
  lVar38 = *(long *)(lVar19 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar38 + 0x40));
  plVar48 = (long *)((long)local_580 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  lVar41 = *(long *)(param_2 + 0x10);
  if (lVar41 != 0) {
    lVar45 = param_2 + ((ulong)*(byte *)(lVar38 + 0x50) + 0x20 &
                       ((ulong)*(byte *)(lVar38 + 0x50) ^ 0xffffffffffffffff));
    local_548 = lVar19;
    FUN_100009368(lVar45,plVar48,FUN_100344010);
    _swift_bridgeObjectRetain(param_2);
    plVar20 = plVar48;
    FUN_100343e3c(plVar48,param_1);
    FUN_100014e90(plVar48,FUN_100344010);
    if (((ulong)plVar20 & 1) != 0) {
LAB_100355884:
      _swift_bridgeObjectRelease(param_2);
      uVar21 = 1;
      goto LAB_100356678;
    }
    local_540 = param_2;
    if (lVar41 != 1) {
      local_550 = param_1 + 0x14;
      lVar19 = *param_1;
      local_558 = 0;
      lVar38 = *(long *)(lVar38 + 0x48);
      lVar36 = 1;
      local_538 = lVar19;
      local_530 = lVar45;
      local_528 = lVar38;
      local_520 = lVar41;
      local_518 = plVar48;
      local_510 = param_1;
      do {
        FUN_100009368(lVar45 + lVar38 * lVar36,plVar48,FUN_100344010);
        lVar29 = lVar36 + 1;
        if (SCARRY8(lVar36,1)) {
                    /* WARNING: Does not return */
          pcVar18 = (code *)SoftwareBreakpoint(1,0x1003566b4);
          (*pcVar18)();
        }
        lVar36 = lVar29;
        if (*plVar48 == lVar19) {
          uVar51 = plVar48[2];
          FUN_10034e458(uVar51,plVar48[3],plVar48[4],param_1[2],param_1[3],param_1[4]);
          if ((uVar51 & 1) != 0) {
            local_508 = lVar29;
            uVar51 = plVar48[5];
            uVar37 = plVar48[9];
            uVar50 = plVar48[10];
            uVar30 = plVar48[0xb];
            uVar47 = plVar48[0xc];
            uVar49 = param_1[9];
            uVar42 = param_1[10];
            uVar43 = param_1[0xb];
            uVar39 = param_1[0xc];
            FUN_10034dfa0(uVar51,plVar48[6],plVar48[7],plVar48[8],param_1[5],param_1[6],param_1[7],
                          param_1[8]);
            lVar36 = local_508;
            lVar38 = local_528;
            lVar19 = local_538;
            lVar41 = local_520;
            param_1 = local_510;
            lVar45 = local_530;
            plVar48 = local_518;
            if ((uVar51 & 1) != 0) {
              if (uVar37 == 0) {
                if (uVar49 == 0) {
LAB_1003559e4:
                  param_1 = local_510;
                  plVar48 = local_518;
                  lVar41 = local_520;
                  lVar32 = local_518[0xd];
                  lVar31 = local_510[0xd];
                  lVar29 = *(long *)(lVar32 + 0x10);
                  lVar36 = local_508;
                  lVar38 = local_528;
                  lVar19 = local_538;
                  lVar45 = local_530;
                  if (lVar29 == *(long *)(lVar31 + 0x10)) {
                    if ((lVar29 == 0) || (lVar32 == lVar31)) {
LAB_100355b00:
                      lVar29 = plVar48[0xe];
                      lVar7 = plVar48[0xf];
                      lVar31 = plVar48[0x10];
                      lVar8 = plVar48[0x11];
                      lVar32 = plVar48[0x12];
                      lVar9 = plVar48[0x13];
                      lVar40 = plVar48[0x1a];
                      local_580[3] = plVar48[0x1b];
                      lVar3 = plVar48[0x1c];
                      lVar10 = plVar48[0x1d];
                      lVar4 = plVar48[0x1e];
                      lVar11 = plVar48[0x1f];
                      lStack_258 = plVar48[0x21];
                      local_260 = plVar48[0x20];
                      lStack_248 = plVar48[0x23];
                      lStack_250 = plVar48[0x22];
                      local_240 = plVar48[0x24];
                      local_560 = CONCAT44(local_560._4_4_,(uint)*(byte *)(plVar48 + 0x25));
                      local_580[2] = local_510[0x1a];
                      lVar46 = local_510[0x1b];
                      lVar5 = local_510[0x1c];
                      lVar12 = local_510[0x1d];
                      lVar6 = local_510[0x1e];
                      lVar13 = local_510[0x1f];
                      lStack_228 = local_510[0x21];
                      local_230 = local_510[0x20];
                      lStack_218 = local_510[0x23];
                      lStack_220 = local_510[0x22];
                      local_210 = local_510[0x24];
                      bVar16 = *(byte *)(local_510 + 0x25);
                      param_2 = local_540;
                      lVar19 = local_538;
                      lVar45 = local_530;
                      lVar38 = local_528;
                      lVar41 = local_520;
                      param_1 = local_510;
                      lVar36 = local_508;
                      if ((*(byte *)(plVar48 + 0x19) & 1) == 0) {
                        plVar48 = local_518;
                        if (((((*(byte *)(local_510 + 0x19) & 1) == 0) && (lVar29 == local_510[0xe])
                             ) && (lVar7 == local_510[0xf])) &&
                           (((lVar31 == local_510[0x10] && (lVar8 == local_510[0x11])) &&
                            ((lVar32 == local_510[0x12] && (lVar9 == local_510[0x13])))))) {
LAB_100355c68:
                          plVar48 = local_518;
                          param_2 = local_540;
                          lVar19 = local_538;
                          lVar45 = local_530;
                          lVar38 = local_528;
                          lVar41 = local_520;
                          param_1 = local_510;
                          lVar36 = local_508;
                          if ((local_560 & 1) == 0) {
                            if ((((bVar16 & 1) == 0) && (lVar40 == local_580[2])) &&
                               (((local_580[3] == lVar46 &&
                                 (((lVar3 == lVar5 && (lVar10 == lVar12)) && (lVar4 == lVar6)))) &&
                                (lVar11 == lVar13)))) {
LAB_100355d68:
                              param_1 = local_510;
                              lVar41 = local_520;
                              lVar32 = plVar48[0x26];
                              lVar31 = local_510[0x26];
                              lVar29 = *(long *)(lVar32 + 0x10);
                              lVar36 = local_508;
                              param_2 = local_540;
                              lVar38 = local_528;
                              lVar19 = local_538;
                              lVar45 = local_530;
                              if (lVar29 == *(long *)(lVar31 + 0x10)) {
                                if ((lVar29 == 0) || (lVar32 == lVar31)) {
LAB_100355e84:
                                  lVar38 = local_528;
                                  lVar45 = local_530;
                                  lVar19 = local_538;
                                  param_2 = local_540;
                                  lVar29 = 0;
                                  FUN_1004220ac();
                                  uVar51 = (long)plVar48 + (long)*(int *)(lVar29 + 0x28);
                                  FUN_10034bae4(uVar51,(long)param_1 + (long)*(int *)(lVar29 + 0x28)
                                               );
                                  lVar36 = local_508;
                                  if ((uVar51 & 1) != 0) {
                                    puVar23 = (ulong *)((long)plVar48 +
                                                       (long)*(int *)(lVar29 + 0x2c));
                                    uVar51 = *puVar23;
                                    uVar50 = puVar23[1];
                                    uVar37 = puVar23[2];
                                    uVar47 = puVar23[3];
                                    uVar34 = puVar23[4];
                                    puVar23 = (ulong *)((long)param_1 +
                                                       (long)*(int *)(lVar29 + 0x2c));
                                    uVar30 = *puVar23;
                                    uVar42 = puVar23[1];
                                    uVar49 = puVar23[2];
                                    uVar39 = puVar23[3];
                                    uVar43 = puVar23[4];
                                    if (uVar51 == 0) {
                                      if (uVar30 == 0) {
LAB_100355f10:
                                        puVar23 = (ulong *)((long)plVar48 +
                                                           (long)*(int *)(lVar29 + 0x30));
                                        uVar51 = *puVar23;
                                        uVar50 = puVar23[1];
                                        uVar37 = puVar23[2];
                                        uVar47 = puVar23[3];
                                        uVar34 = puVar23[4];
                                        puVar23 = (ulong *)((long)param_1 +
                                                           (long)*(int *)(lVar29 + 0x30));
                                        uVar30 = *puVar23;
                                        uVar42 = puVar23[1];
                                        uVar49 = puVar23[2];
                                        uVar39 = puVar23[3];
                                        uVar43 = puVar23[4];
                                        if (uVar51 == 0) {
                                          if (uVar30 != 0) goto LAB_100355f78;
                                        }
                                        else {
                                          if (uVar30 == 0) goto LAB_100355f78;
                                          puVar23 = &local_4f0;
                                          local_4f0 = uVar51;
                                          uStack_4e8 = uVar50;
                                          local_4e0 = uVar37;
                                          uStack_4d8 = uVar47;
                                          local_4d0 = uVar34;
                                          uStack_4c8 = uVar30;
                                          local_4c0 = uVar42;
                                          uStack_4b8 = uVar49;
                                          local_4b0 = uVar39;
                                          uStack_4a8 = uVar43;
                                          FUN_10043a280(puVar23,&uStack_4c8);
                                          lVar36 = local_508;
                                          lVar38 = local_528;
                                          if (((ulong)puVar23 & 1) == 0) goto LAB_1003558e0;
                                        }
                                        lVar31 = *(long *)((long)plVar48 +
                                                          (long)*(int *)(lVar29 + 0x34));
                                        lVar29 = *(long *)((long)param_1 +
                                                          (long)*(int *)(lVar29 + 0x34));
                                        lVar32 = *(long *)(lVar31 + 0x10);
                                        lVar36 = local_508;
                                        lVar38 = local_528;
                                        if (lVar32 == *(long *)(lVar29 + 0x10)) {
                                          if ((lVar32 != 0) && (lVar31 != lVar29)) {
                                            lVar40 = 0;
                                            local_560 = lVar31 + 0x20;
                                            local_580[3] = lVar29 + 0x20;
                                            local_580[2] = lVar32;
                                            do {
                                              if (lVar40 == local_580[2]) {
                    /* WARNING: Does not return */
                                                pcVar18 = (code *)SoftwareBreakpoint(1,0x1003566c4);
                                                (*pcVar18)();
                                              }
                                              puVar23 = (ulong *)(local_560 + lVar40 * 0x48);
                                              uVar51 = puVar23[6];
                                              uVar30 = puVar23[7];
                                              uVar47 = puVar23[8];
                                              uVar50 = puVar23[4];
                                              uVar37 = *puVar23;
                                              puVar1 = (undefined8 *)(local_580[3] + lVar40 * 0x48);
                                              bVar16 = *(byte *)(puVar1 + 4);
                                              lVar29 = puVar1[6];
                                              uVar49 = puVar1[7];
                                              uVar42 = puVar1[8];
                                              FUN_10034dfa0(uVar37,puVar23[1],puVar23[2],puVar23[3],
                                                            *puVar1,puVar1[1],puVar1[2],puVar1[3]);
                                              lVar36 = local_508;
                                              param_2 = local_540;
                                              lVar38 = local_528;
                                              lVar19 = local_538;
                                              lVar41 = local_520;
                                              param_1 = local_510;
                                              lVar45 = local_530;
                                              plVar48 = local_518;
                                              if (((uVar37 & 1) == 0) ||
                                                 ((((byte)uVar50 ^ bVar16) & 1) != 0))
                                              goto LAB_1003558e0;
                                              uVar47 = uVar47 >> 1;
                                              if (SBORROW8(uVar47,uVar30)) {
                    /* WARNING: Does not return */
                                                pcVar18 = (code *)SoftwareBreakpoint(1,0x1003566c8);
                                                (*pcVar18)();
                                              }
                                              uVar42 = uVar42 >> 1;
                                              if (SBORROW8(uVar42,uVar49)) {
                    /* WARNING: Does not return */
                                                pcVar18 = (code *)SoftwareBreakpoint(1,0x1003566cc);
                                                (*pcVar18)();
                                              }
                                              if (uVar47 - uVar30 != uVar42 - uVar49)
                                              goto LAB_1003558e0;
                                              pcVar2 = (char *)(uVar51 + uVar30);
                                              if (uVar47 != uVar30 &&
                                                  pcVar2 != (char *)(lVar29 + uVar49)) {
                                                if (uVar30 == uVar47) {
                                                  cVar33 = '\0';
                                                  uVar37 = uVar30;
                                                }
                                                else {
                                                  if ((long)uVar47 <= (long)uVar30) {
                    /* WARNING: Does not return */
                                                    pcVar18 = (code *)SoftwareBreakpoint(1,
                                                  0x1003566d0);
                                                  (*pcVar18)();
                                                  }
                                                  uVar37 = uVar30 + 1;
                                                  cVar33 = *pcVar2;
                                                }
                                                uVar50 = uVar49;
                                                if (uVar30 != uVar47) {
                                                  while( true ) {
                                                    if (uVar42 == uVar50) goto LAB_1003558e0;
                                                    if (((long)uVar50 < (long)uVar49) ||
                                                       ((long)uVar42 <= (long)uVar50)) {
                    /* WARNING: Does not return */
                                                      pcVar18 = (code *)SoftwareBreakpoint(1,
                                                  0x1003566bc);
                                                  (*pcVar18)();
                                                  }
                                                  if (cVar33 != *(char *)(lVar29 + uVar50))
                                                  goto LAB_1003558e0;
                                                  if (uVar47 == uVar37) break;
                                                  if ((long)uVar47 <= (long)uVar37) {
                    /* WARNING: Does not return */
                                                    pcVar18 = (code *)SoftwareBreakpoint(1,
                                                  0x1003566c0);
                                                  (*pcVar18)();
                                                  }
                                                  cVar33 = *(char *)(uVar51 + uVar37);
                                                  uVar37 = uVar37 + 1;
                                                  uVar50 = uVar50 + 1;
                                                  }
                                                }
                                              }
                                              lVar40 = lVar40 + 1;
                                            } while (lVar40 != local_580[2]);
                                          }
                                          lVar41 = (long)*(int *)(local_548 + 0x14);
                                          uVar51 = *(ulong *)((long)plVar48 + lVar41 + 8);
                                          FUN_10034e458(uVar51,*(undefined8 *)
                                                                ((long)plVar48 + lVar41 + 0x10),
                                                        *(undefined8 *)
                                                         ((long)plVar48 + lVar41 + 0x18),
                                                        *(undefined8 *)((long)param_1 + lVar41 + 8),
                                                        *(undefined8 *)
                                                         ((long)param_1 + lVar41 + 0x10),
                                                        *(undefined8 *)
                                                         ((long)param_1 + lVar41 + 0x18));
                                          lVar36 = local_508;
                                          param_2 = local_540;
                                          lVar38 = local_528;
                                          lVar19 = local_538;
                                          lVar41 = local_520;
                                          lVar45 = local_530;
                                          if ((uVar51 & 1) != 0) {
                                            plVar20 = (long *)((long)plVar48 +
                                                              (long)*(int *)(local_548 + 0x18));
                                            uVar37 = plVar20[5];
                                            local_1e0 = plVar20[4];
                                            lVar32 = plVar20[7];
                                            lVar29 = plVar20[6];
                                            local_1c0 = CONCAT11(local_1c0._1_1_,
                                                                 *(byte *)(plVar20 + 8));
                                            uVar51 = plVar20[1];
                                            lVar31 = *plVar20;
                                            lStack_1e8 = plVar20[3];
                                            local_1f0 = plVar20[2];
                                            puVar23 = (ulong *)((long)param_1 +
                                                               (long)*(int *)(local_548 + 0x18));
                                            bVar16 = (byte)puVar23[8];
                                            local_270 = CONCAT71(local_270._1_7_,bVar16);
                                            uVar47 = puVar23[5];
                                            local_290 = puVar23[4];
                                            uVar49 = puVar23[7];
                                            uVar30 = puVar23[6];
                                            uVar42 = puVar23[1];
                                            uVar50 = *puVar23;
                                            uStack_298 = puVar23[3];
                                            local_2a0 = puVar23[2];
                                            plVar48 = local_518;
                                            param_1 = local_510;
                                            local_2b0 = uVar50;
                                            uStack_2a8 = uVar42;
                                            uStack_288 = uVar47;
                                            local_280 = uVar30;
                                            local_278 = uVar49;
                                            local_200 = lVar31;
                                            uStack_1f8 = uVar51;
                                            uStack_1d8 = uVar37;
                                            lStack_1d0 = lVar29;
                                            local_1c8 = lVar32;
                                            if ((*(byte *)(plVar20 + 8) & 1) == 0) {
                                              if ((((bVar16 & 1) != 0) ||
                                                  (FUN_10034e458(uVar51,local_1f0,lStack_1e8,uVar42,
                                                                 local_2a0,uStack_298),
                                                  lVar36 = local_508, param_2 = local_540,
                                                  lVar38 = local_528, lVar19 = local_538,
                                                  lVar41 = local_520, param_1 = local_510,
                                                  lVar45 = local_530, plVar48 = local_518,
                                                  (uVar51 & 1) == 0)) ||
                                                 (FUN_10034e458(uVar37,lVar29,lVar32,uVar47,uVar30,
                                                                uVar49), lVar36 = local_508,
                                                 param_2 = local_540, lVar38 = local_528,
                                                 lVar19 = local_538, lVar41 = local_520,
                                                 param_1 = local_510, lVar45 = local_530,
                                                 plVar48 = local_518, (uVar37 & 1) == 0))
                                              goto LAB_1003558e0;
LAB_100356388:
                                              puVar23 = (ulong *)((long)local_518 +
                                                                 (long)*(int *)(local_548 + 0x1c));
                                              uVar51 = *puVar23;
                                              uVar37 = puVar23[4];
                                              uVar49 = puVar23[5];
                                              uVar30 = puVar23[6];
                                              uVar50 = puVar23[7];
                                              puVar1 = (undefined8 *)
                                                       ((long)local_510 +
                                                       (long)*(int *)(local_548 + 0x1c));
                                              lVar29 = puVar1[4];
                                              uVar14 = puVar1[5];
                                              uVar21 = puVar1[6];
                                              uVar15 = puVar1[7];
                                              FUN_10034dfa0(uVar51,puVar23[1],puVar23[2],puVar23[3],
                                                            *puVar1,puVar1[1],puVar1[2],puVar1[3]);
                                              lVar36 = local_508;
                                              param_2 = local_540;
                                              lVar38 = local_528;
                                              lVar19 = local_538;
                                              lVar41 = local_520;
                                              param_1 = local_510;
                                              lVar45 = local_530;
                                              plVar48 = local_518;
                                              if ((uVar51 & 1) != 0) {
                                                if (uVar37 == 0) {
                                                  if (lVar29 != 0) goto LAB_1003564b0;
LAB_1003564e0:
                                                  lVar41 = (long)*(int *)(local_548 + 0x20);
                                                  uVar51 = *(ulong *)((long)local_518 + lVar41 + 8);
                                                  FUN_10034e458(uVar51,*(undefined8 *)
                                                                        ((long)local_518 +
                                                                        lVar41 + 0x10),
                                                                *(undefined8 *)
                                                                 ((long)local_518 + lVar41 + 0x18),
                                                                *(undefined8 *)
                                                                 ((long)local_510 + lVar41 + 8),
                                                                *(undefined8 *)
                                                                 ((long)local_510 + lVar41 + 0x10),
                                                                *(undefined8 *)
                                                                 ((long)local_510 + lVar41 + 0x18));
                                                  lVar36 = local_508;
                                                  param_2 = local_540;
                                                  lVar38 = local_528;
                                                  lVar19 = local_538;
                                                  lVar41 = local_520;
                                                  param_1 = local_510;
                                                  lVar45 = local_530;
                                                  plVar48 = local_518;
                                                  if ((uVar51 & 1) != 0) {
                                                    lVar41 = (long)*(int *)(local_548 + 0x24);
                                                    uVar51 = *(ulong *)((long)local_518 + lVar41 + 8
                                                                       );
                                                    FUN_10034e458(uVar51,*(undefined8 *)
                                                                          ((long)local_518 +
                                                                          lVar41 + 0x10),
                                                                  *(undefined8 *)
                                                                   ((long)local_518 + lVar41 + 0x18)
                                                                  ,*(undefined8 *)
                                                                    ((long)local_510 + lVar41 + 8),
                                                                  *(undefined8 *)
                                                                   ((long)local_510 + lVar41 + 0x10)
                                                                  ,*(undefined8 *)
                                                                    ((long)local_510 + lVar41 + 0x18
                                                                    ));
                                                    lVar36 = local_508;
                                                    param_2 = local_540;
                                                    lVar38 = local_528;
                                                    lVar19 = local_538;
                                                    lVar41 = local_520;
                                                    param_1 = local_510;
                                                    lVar45 = local_530;
                                                    plVar48 = local_518;
                                                    if ((uVar51 & 1) != 0) {
                                                      FUN_100014e90(local_518,FUN_100344010);
                                                      param_2 = local_540;
                                                      goto LAB_100355884;
                                                    }
                                                  }
                                                }
                                                else if (lVar29 == 0) {
LAB_1003564b0:
                                                  local_2f0[0] = (byte)uVar37;
                                                  local_2f0[1] = (byte)(uVar37 >> 8);
                                                  local_2f0[2] = (byte)(uVar37 >> 0x10);
                                                  local_2f0[3] = (byte)(uVar37 >> 0x18);
                                                  local_2f0[4] = (byte)(uVar37 >> 0x20);
                                                  local_2f0[5] = (byte)(uVar37 >> 0x28);
                                                  local_2f0[6] = (byte)(uVar37 >> 0x30);
                                                  local_2f0[7] = (byte)(uVar37 >> 0x38);
                                                  local_2f0[8] = (byte)uVar49;
                                                  local_2f0[9] = (byte)(uVar49 >> 8);
                                                  local_2f0[10] = (byte)(uVar49 >> 0x10);
                                                  local_2f0[0xb] = (byte)(uVar49 >> 0x18);
                                                  local_2f0[0xc] = (byte)(uVar49 >> 0x20);
                                                  local_2f0[0xd] = (byte)(uVar49 >> 0x28);
                                                  uStack_2e2 = (undefined2)(uVar49 >> 0x30);
                                                  local_2e0 = uVar30;
                                                  uStack_2d8 = uVar50;
                                                  local_2d0 = lVar29;
                                                  uStack_2c8 = uVar14;
                                                  local_2c0 = uVar21;
                                                  uStack_2b8 = uVar15;
                                                  _swift_unknownObjectRetain(lVar29);
                                                  _swift_unknownObjectRetain(uVar37);
                                                  FUN_10026ac50(local_2f0);
                                                  lVar36 = local_508;
                                                  param_2 = local_540;
                                                  lVar38 = local_528;
                                                  lVar19 = local_538;
                                                  lVar41 = local_520;
                                                  param_1 = local_510;
                                                  lVar45 = local_530;
                                                  plVar48 = local_518;
                                                }
                                                else {
                                                  FUN_10034dfa0(uVar37,uVar49,uVar30,uVar50,lVar29,
                                                                uVar14,uVar21,uVar15);
                                                  lVar36 = local_508;
                                                  param_2 = local_540;
                                                  lVar38 = local_528;
                                                  lVar19 = local_538;
                                                  lVar41 = local_520;
                                                  param_1 = local_510;
                                                  lVar45 = local_530;
                                                  plVar48 = local_518;
                                                  if ((uVar37 & 1) != 0) goto LAB_1003564e0;
                                                }
                                              }
                                            }
                                            else {
                                              if ((bVar16 & 1) == 0) goto LAB_1003558e0;
                                              uVar17 = (uint)(uVar51 >> 0x20);
                                              uVar35 = uVar17 >> 0x1e;
                                              iVar44 = (int)lVar31;
                                              iVar28 = (int)((ulong)lVar31 >> 0x20);
                                              if (uVar17 >> 0x1e < 2) {
                                                if (uVar35 == 0) {
                                                  uVar37 = uVar51 >> 0x30 & 0xff;
                                                }
                                                else {
                                                  if (SBORROW4(iVar28,iVar44)) {
                    /* WARNING: Does not return */
                                                    pcVar18 = (code *)SoftwareBreakpoint(1,
                                                  0x1003566f0);
                                                  (*pcVar18)();
                                                  }
                                                  uVar37 = (ulong)(iVar28 - iVar44);
LAB_100356260:
                                                  FUN_10008645c(lVar31,uVar51);
                                                }
                                              }
                                              else {
                                                if (uVar35 == 2) {
                                                  uVar37 = *(long *)(lVar31 + 0x18) -
                                                           *(long *)(lVar31 + 0x10);
                                                  if (SBORROW8(*(long *)(lVar31 + 0x18),
                                                               *(long *)(lVar31 + 0x10))) {
                    /* WARNING: Does not return */
                                                    pcVar18 = (code *)SoftwareBreakpoint(1,
                                                  0x1003566ec);
                                                  (*pcVar18)();
                                                  }
                                                  goto LAB_100356260;
                                                }
                                                uVar37 = 0;
                                              }
                                              uVar17 = (uint)(uVar42 >> 0x20);
                                              uVar27 = uVar17 >> 0x1e;
                                              if (uVar17 >> 0x1e < 2) {
                                                if (uVar27 == 0) {
                                                  uVar30 = uVar42 >> 0x30 & 0xff;
                                                }
                                                else {
                                                  iVar28 = (int)(uVar50 >> 0x20);
                                                  if (SBORROW4(iVar28,(int)uVar50)) {
                    /* WARNING: Does not return */
                                                    pcVar18 = (code *)SoftwareBreakpoint(1,
                                                  0x1003566f8);
                                                  (*pcVar18)();
                                                  }
                                                  uVar30 = (ulong)(iVar28 - (int)uVar50);
                                                }
LAB_1003562b4:
                                                if (uVar37 == uVar30) {
                                                  if ((long)uVar37 < 1) {
LAB_100356378:
                                                    FUN_10033aa7c(&local_200,FUN_10033aac8);
                                                    goto LAB_100356388;
                                                  }
                                                  if (uVar35 < 2) {
                                                    if (uVar35 != 0) {
                                                      lVar19 = (long)iVar44;
                                                      lVar41 = (lVar31 >> 0x20) - lVar19;
                                                      if (lVar31 >> 0x20 < lVar19) {
                    /* WARNING: Does not return */
                                                        pcVar18 = (code *)SoftwareBreakpoint(1,
                                                  0x100356700);
                                                  (*pcVar18)();
                                                  }
                                                  FUN_10033aa7c(&local_200,FUN_100337398);
                                                  p_Var24 = (__DataStorage *)&local_2b0;
                                                  FUN_10033aa7c(p_Var24,FUN_100337398);
                                                  Foundation::__DataStorage::_get__bytes
                                                            ((__DataStorage *)
                                                             (uVar51 & 0x3fffffffffffffff),p_Var24);
                                                  p_Var25 = (__DataStorage *)0x0;
                                                  if (p_Var24 != (__DataStorage *)0x0) {
                                                    p_Var25 = (__DataStorage *)
                                                              Foundation::__DataStorage::get__offset
                                                                        ((__DataStorage *)
                                                                         (uVar51 & 
                                                  0x3fffffffffffffff),p_Var24);
                                                  if (SBORROW8(lVar19,(long)p_Var25)) {
                    /* WARNING: Does not return */
                                                    pcVar18 = (code *)SoftwareBreakpoint(1,
                                                  0x100356708);
                                                  (*pcVar18)();
                                                  }
                                                  p_Var24 = p_Var24 + (lVar19 - (long)p_Var25);
                                                  }
                                                  lVar19 = Foundation::__DataStorage::get__length
                                                                     ((__DataStorage *)
                                                                      (uVar51 & 0x3fffffffffffffff),
                                                                      p_Var25);
                                                  uVar21 = local_558;
                                                  if (lVar41 <= lVar19) {
                                                    lVar19 = lVar41;
                                                  }
                                                  p_Var25 = (__DataStorage *)0x0;
                                                  if (p_Var24 != (__DataStorage *)0x0) {
                                                    p_Var25 = p_Var24 + lVar19;
                                                  }
                                                  FUN_10028e528(local_2f0,p_Var24,p_Var25,uVar50,
                                                                uVar42);
                                                  local_558 = uVar21;
                                                  FUN_10033aa7c(&local_200,FUN_10033aac8);
                                                  goto LAB_1003565e8;
                                                  }
                                                  local_2f0[0] = (byte)lVar31;
                                                  local_2f0[1] = (byte)((ulong)lVar31 >> 8);
                                                  local_2f0[2] = (byte)((ulong)lVar31 >> 0x10);
                                                  local_2f0[3] = (byte)((ulong)lVar31 >> 0x18);
                                                  local_2f0[4] = (byte)((ulong)lVar31 >> 0x20);
                                                  local_2f0[5] = (byte)((ulong)lVar31 >> 0x28);
                                                  local_2f0[6] = (byte)((ulong)lVar31 >> 0x30);
                                                  local_2f0[7] = (byte)((ulong)lVar31 >> 0x38);
                                                  local_2f0[8] = (byte)uVar51;
                                                  local_2f0[9] = (byte)(uVar51 >> 8);
                                                  local_2f0[10] = (byte)(uVar51 >> 0x10);
                                                  local_2f0[0xb] = (byte)(uVar51 >> 0x18);
                                                  local_2f0[0xc] = (byte)(uVar51 >> 0x20);
                                                  local_2f0[0xd] = (byte)(uVar51 >> 0x28);
                                                  pbVar26 = local_2f0 + (uVar51 >> 0x30 & 0xff);
                                                  FUN_10008645c(local_2b0,uStack_2a8);
LAB_100356628:
                                                  uVar21 = local_558;
                                                  FUN_10028e528(local_4f9,local_2f0,pbVar26,uVar50,
                                                                uVar42);
                                                  local_558 = uVar21;
                                                  FUN_10033aa7c(&local_2b0,FUN_10033aac8);
                                                  FUN_10033aa7c(&local_200,FUN_10033aac8);
                                                  param_2 = local_540;
                                                  bVar16 = local_4f9[0];
                                                  }
                                                  else {
                                                    if (uVar35 != 2) {
                                                      local_2f0[8] = 0;
                                                      local_2f0[9] = 0;
                                                      local_2f0[10] = 0;
                                                      local_2f0[0xb] = 0;
                                                      local_2f0[0xc] = 0;
                                                      local_2f0[0xd] = 0;
                                                      local_2f0[0] = 0;
                                                      local_2f0[1] = 0;
                                                      local_2f0[2] = 0;
                                                      local_2f0[3] = 0;
                                                      local_2f0[4] = 0;
                                                      local_2f0[5] = 0;
                                                      local_2f0[6] = 0;
                                                      local_2f0[7] = 0;
                                                      FUN_10008645c(local_2b0,uStack_2a8);
                                                      pbVar26 = local_2f0;
                                                      goto LAB_100356628;
                                                    }
                                                    lVar41 = *(long *)(lVar31 + 0x10);
                                                    lVar19 = *(long *)(lVar31 + 0x18);
                                                    FUN_10033aa7c(&local_2b0,FUN_100337398);
                                                    _swift_retain(lVar31);
                                                    p_Var24 = (__DataStorage *)
                                                              (uVar51 & 0x3fffffffffffffff);
                                                    _swift_retain();
                                                    Foundation::__DataStorage::_get__bytes
                                                              ((__DataStorage *)
                                                               (uVar51 & 0x3fffffffffffffff),p_Var24
                                                              );
                                                    p_Var25 = (__DataStorage *)0x0;
                                                    if (p_Var24 != (__DataStorage *)0x0) {
                                                      p_Var25 = (__DataStorage *)
                                                                Foundation::__DataStorage::
                                                                get__offset((__DataStorage *)
                                                                            (uVar51 & 
                                                  0x3fffffffffffffff),p_Var24);
                                                  if (SBORROW8(lVar41,(long)p_Var25)) {
                    /* WARNING: Does not return */
                                                    pcVar18 = (code *)SoftwareBreakpoint(1,
                                                  0x100356704);
                                                  (*pcVar18)();
                                                  }
                                                  p_Var24 = p_Var24 + (lVar41 - (long)p_Var25);
                                                  }
                                                  lVar38 = lVar19 - lVar41;
                                                  if (SBORROW8(lVar19,lVar41)) {
                    /* WARNING: Does not return */
                                                    pcVar18 = (code *)SoftwareBreakpoint(1,
                                                  0x1003566fc);
                                                  (*pcVar18)();
                                                  }
                                                  lVar41 = Foundation::__DataStorage::get__length
                                                                     ((__DataStorage *)
                                                                      (uVar51 & 0x3fffffffffffffff),
                                                                      p_Var25);
                                                  uVar21 = local_558;
                                                  if (lVar38 <= lVar41) {
                                                    lVar41 = lVar38;
                                                  }
                                                  p_Var25 = (__DataStorage *)0x0;
                                                  if (p_Var24 != (__DataStorage *)0x0) {
                                                    p_Var25 = p_Var24 + lVar41;
                                                  }
                                                  FUN_10028e528(local_2f0,p_Var24,p_Var25,uVar50,
                                                                uVar42);
                                                  local_558 = uVar21;
                                                  _swift_release(uVar51 & 0x3fffffffffffffff);
                                                  _swift_release(lVar31);
LAB_1003565e8:
                                                  FUN_10033aa7c(&local_2b0,FUN_10033aac8);
                                                  FUN_10033aa7c(&local_200,FUN_10033aac8);
                                                  param_2 = local_540;
                                                  bVar16 = local_2f0[0];
                                                  }
                                                  lVar36 = local_508;
                                                  lVar38 = local_528;
                                                  lVar19 = local_538;
                                                  lVar41 = local_520;
                                                  param_1 = local_510;
                                                  lVar45 = local_530;
                                                  plVar48 = local_518;
                                                  local_540 = param_2;
                                                  if ((bVar16 & 1) == 0) goto LAB_1003558e0;
                                                  goto LAB_100356388;
                                                }
                                              }
                                              else {
                                                if (uVar27 == 2) {
                                                  uVar30 = *(long *)(uVar50 + 0x18) -
                                                           *(long *)(uVar50 + 0x10);
                                                  if (SBORROW8(*(long *)(uVar50 + 0x18),
                                                               *(long *)(uVar50 + 0x10))) {
                    /* WARNING: Does not return */
                                                    pcVar18 = (code *)SoftwareBreakpoint(1,
                                                  0x1003566f4);
                                                  (*pcVar18)();
                                                  }
                                                  goto LAB_1003562b4;
                                                }
                                                if (uVar37 == 0) goto LAB_100356378;
                                              }
                                              FUN_10033aa7c(&local_200,FUN_10033aac8);
                                              lVar36 = local_508;
                                              param_2 = local_540;
                                              lVar38 = local_528;
                                              lVar19 = local_538;
                                              lVar41 = local_520;
                                              param_1 = local_510;
                                              lVar45 = local_530;
                                              plVar48 = local_518;
                                            }
                                          }
                                        }
                                      }
                                      else {
LAB_100355f78:
                                        local_2b0 = uVar51;
                                        uStack_2a8 = uVar50;
                                        local_2a0 = uVar37;
                                        uStack_298 = uVar47;
                                        local_290 = uVar34;
                                        uStack_288 = uVar30;
                                        local_280 = uVar42;
                                        local_278 = uVar49;
                                        local_270 = uVar39;
                                        uStack_268 = uVar43;
                                        _swift_unknownObjectRetain();
                                        _swift_unknownObjectRetain(uVar51);
                                        FUN_100351628(&local_2b0);
                                        lVar36 = local_508;
                                        lVar38 = local_528;
                                      }
                                    }
                                    else {
                                      if (uVar30 == 0) goto LAB_100355f78;
                                      puVar23 = &local_4a0;
                                      local_4a0 = uVar51;
                                      uStack_498 = uVar50;
                                      local_490 = uVar37;
                                      uStack_488 = uVar47;
                                      local_480 = uVar34;
                                      local_478 = uVar30;
                                      uStack_470 = uVar42;
                                      local_468 = uVar49;
                                      uStack_460 = uVar39;
                                      local_458 = uVar43;
                                      FUN_10043a280(puVar23,&local_478);
                                      lVar36 = local_508;
                                      lVar38 = local_528;
                                      if (((ulong)puVar23 & 1) != 0) goto LAB_100355f10;
                                    }
                                  }
                                }
                                else {
                                  plVar20 = (long *)(lVar32 + 0x20);
                                  puVar23 = (ulong *)(lVar31 + 0x20);
                                  while( true ) {
                                    lVar29 = lVar29 + -1;
                                    uStack_1f8 = plVar20[1];
                                    local_200 = *plVar20;
                                    lStack_1e8 = plVar20[3];
                                    local_1f0 = plVar20[2];
                                    uStack_1d8 = plVar20[5];
                                    local_1e0 = plVar20[4];
                                    local_1c8 = plVar20[7];
                                    lStack_1d0 = plVar20[6];
                                    local_1c0 = (undefined2)plVar20[8];
                                    uStack_288 = puVar23[5];
                                    local_290 = puVar23[4];
                                    local_278 = puVar23[7];
                                    local_280 = puVar23[6];
                                    uStack_298 = puVar23[3];
                                    local_2a0 = puVar23[2];
                                    local_270 = CONCAT62(local_270._2_6_,(short)puVar23[8]);
                                    uStack_2a8 = puVar23[1];
                                    local_2b0 = *puVar23;
                                    uStack_158 = puVar23[1];
                                    local_160 = *puVar23;
                                    uStack_148 = puVar23[3];
                                    uStack_150 = puVar23[2];
                                    uStack_138 = puVar23[5];
                                    local_140 = puVar23[4];
                                    uStack_128 = puVar23[7];
                                    uStack_130 = puVar23[6];
                                    local_120 = (undefined2)puVar23[8];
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
                                    plVar22 = &local_1b0;
                                    FUN_10035c8d8(plVar22,&local_160);
                                    FUN_10033c8e8(&local_2b0,FUN_10033b8f4);
                                    FUN_10033c8e8(&local_200,FUN_10033b8f4);
                                    lVar36 = local_508;
                                    param_2 = local_540;
                                    lVar38 = local_528;
                                    lVar19 = local_538;
                                    lVar45 = local_530;
                                    if (((ulong)plVar22 & 1) == 0) break;
                                    if (lVar29 == 0) goto LAB_100355e84;
                                    puVar23 = puVar23 + 9;
                                    plVar20 = plVar20 + 9;
                                  }
                                }
                              }
                            }
                          }
                          else {
                            lStack_448 = local_580[3];
                            lStack_418 = lStack_258;
                            local_420 = local_260;
                            lStack_408 = lStack_248;
                            lStack_410 = lStack_250;
                            local_400 = local_240;
                            local_450 = lVar40;
                            local_440 = lVar3;
                            lStack_438 = lVar10;
                            local_430 = lVar4;
                            lStack_428 = lVar11;
                            if ((bVar16 & 1) != 0) {
                              local_3f8 = local_580[2];
                              lStack_3c0 = lStack_228;
                              local_3c8 = local_230;
                              lStack_3b0 = lStack_218;
                              lStack_3b8 = lStack_220;
                              local_3a8 = local_210;
                              plVar20 = &local_450;
                              lStack_3f0 = lVar46;
                              local_3e8 = lVar5;
                              lStack_3e0 = lVar12;
                              local_3d8 = lVar6;
                              lStack_3d0 = lVar13;
                              thunk_FUN_1004461e8(plVar20,&local_3f8);
                              lVar36 = local_508;
                              param_2 = local_540;
                              lVar38 = local_528;
                              lVar19 = local_538;
                              lVar41 = local_520;
                              param_1 = local_510;
                              lVar45 = local_530;
                              if (((ulong)plVar20 & 1) != 0) goto LAB_100355d68;
                            }
                          }
                        }
                      }
                      else {
                        lStack_368 = plVar48[0x15];
                        local_370 = plVar48[0x14];
                        lStack_358 = plVar48[0x17];
                        lStack_360 = plVar48[0x16];
                        local_350 = plVar48[0x18];
                        plVar48 = local_518;
                        local_3a0 = lVar29;
                        local_398 = lVar7;
                        lStack_390 = lVar31;
                        local_388 = lVar8;
                        lStack_380 = lVar32;
                        local_378 = lVar9;
                        if ((*(byte *)(local_510 + 0x19) & 1) != 0) {
                          lStack_310 = local_550[1];
                          local_318 = *local_550;
                          lStack_300 = local_550[3];
                          lStack_308 = local_550[2];
                          local_2f8 = local_550[4];
                          plVar20 = &local_3a0;
                          local_580[0] = lVar40;
                          local_580[1] = lVar46;
                          local_348 = local_510[0xe];
                          lStack_340 = local_510[0xf];
                          local_338 = local_510[0x10];
                          lStack_330 = local_510[0x11];
                          local_328 = local_510[0x12];
                          lStack_320 = local_510[0x13];
                          thunk_FUN_1004461e8(plVar20,&local_348);
                          lVar36 = local_508;
                          lVar40 = local_580[0];
                          param_2 = local_540;
                          lVar38 = local_528;
                          lVar19 = local_538;
                          lVar41 = local_520;
                          param_1 = local_510;
                          lVar45 = local_530;
                          plVar48 = local_518;
                          lVar46 = local_580[1];
                          if (((ulong)plVar20 & 1) != 0) goto LAB_100355c68;
                        }
                      }
                    }
                    else {
                      plVar20 = (long *)(lVar32 + 0x20);
                      puVar23 = (ulong *)(lVar31 + 0x20);
                      while( true ) {
                        lVar29 = lVar29 + -1;
                        uStack_1f8 = plVar20[1];
                        local_200 = *plVar20;
                        lStack_1e8 = plVar20[3];
                        local_1f0 = plVar20[2];
                        uStack_1d8 = plVar20[5];
                        local_1e0 = plVar20[4];
                        local_1c8 = plVar20[7];
                        lStack_1d0 = plVar20[6];
                        local_1c0 = (undefined2)plVar20[8];
                        uStack_288 = puVar23[5];
                        local_290 = puVar23[4];
                        local_278 = puVar23[7];
                        local_280 = puVar23[6];
                        uStack_298 = puVar23[3];
                        local_2a0 = puVar23[2];
                        local_270 = CONCAT62(local_270._2_6_,(short)puVar23[8]);
                        uStack_2a8 = puVar23[1];
                        local_2b0 = *puVar23;
                        uStack_b8 = puVar23[1];
                        local_c0 = *puVar23;
                        uStack_a8 = puVar23[3];
                        uStack_b0 = puVar23[2];
                        uStack_98 = puVar23[5];
                        local_a0 = puVar23[4];
                        uStack_88 = puVar23[7];
                        uStack_90 = puVar23[6];
                        local_80 = (undefined2)puVar23[8];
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
                        plVar22 = &local_110;
                        FUN_10035c8d8(plVar22,&local_c0);
                        FUN_10033c8e8(&local_2b0,FUN_10033b8f4);
                        FUN_10033c8e8(&local_200,FUN_10033b8f4);
                        lVar36 = local_508;
                        param_2 = local_540;
                        lVar38 = local_528;
                        lVar19 = local_538;
                        lVar45 = local_530;
                        if (((ulong)plVar22 & 1) == 0) break;
                        if (lVar29 == 0) goto LAB_100355b00;
                        puVar23 = puVar23 + 9;
                        plVar20 = plVar20 + 9;
                      }
                    }
                  }
                }
                else {
LAB_10035599c:
                  local_2b0 = uVar37;
                  uStack_2a8 = uVar50;
                  local_2a0 = uVar30;
                  uStack_298 = uVar47;
                  local_290 = uVar49;
                  uStack_288 = uVar42;
                  local_280 = uVar43;
                  local_278 = uVar39;
                  _swift_unknownObjectRetain(uVar49);
                  _swift_unknownObjectRetain(uVar37);
                  FUN_10026ac50(&local_2b0);
                  lVar36 = local_508;
                  lVar38 = local_528;
                  lVar19 = local_538;
                  lVar41 = local_520;
                  param_1 = local_510;
                  lVar45 = local_530;
                  plVar48 = local_518;
                }
              }
              else {
                if (uVar49 == 0) goto LAB_10035599c;
                FUN_10034dfa0(uVar37,uVar50,uVar30,uVar47,uVar49,uVar42,uVar43,uVar39);
                lVar36 = local_508;
                lVar38 = local_528;
                lVar19 = local_538;
                lVar41 = local_520;
                param_1 = local_510;
                lVar45 = local_530;
                plVar48 = local_518;
                if ((uVar37 & 1) != 0) goto LAB_1003559e4;
              }
            }
          }
        }
LAB_1003558e0:
        FUN_100014e90(plVar48,FUN_100344010);
      } while (lVar36 != lVar41);
    }
    _swift_bridgeObjectRelease(param_2);
  }
  uVar21 = 0;
LAB_100356678:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(uVar21);
}

