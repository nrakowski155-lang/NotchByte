// rea decompile_all
// name: FUN_100325a8c
// address: 0x100325a8c
// body: available
// range: 0x100325a8c-0x100325edb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100325a8c(long param_1,ulong *param_2,undefined8 *param_3,uint *param_4,ulong param_5)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  int *piVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  long lVar17;
  ulong uVar18;
  int *piVar19;
  uint uVar20;
  int *piVar21;
  long lVar22;
  ulong uVar23;
  undefined8 local_90;
  ulong local_88;
  ulong local_80;
  uint local_74;
  int local_68;
  int local_64;
  
  uVar20 = *param_4;
  lVar22 = *(long *)(param_1 + 0x60);
  uVar23 = param_5;
  FUN_100309a1c();
  if (uVar23 != 0) {
    local_90 = 0;
    uVar23 = 0;
    local_80 = 0;
    do {
      uVar5 = param_5;
      FUN_100309a68(param_5,uVar23);
      uVar1 = uVar20;
      uVar2 = local_90;
      uVar15 = local_80;
      if ((*(byte *)(uVar5 + 0x30) & 0x62) == 0) {
        lVar17 = lVar22;
        FUN_100321858();
        uVar18 = uVar5;
        FUN_100326a80(uVar5);
        FUN_100321724(lVar17,uVar18);
        if ((int)lVar17 == 0) {
          uVar16 = 0x120;
          if ((*(uint *)(uVar5 + 0x1c) & 0x200) != 0) {
            uVar16 = 0x20;
          }
          lVar17 = param_1;
          FUN_100325edc(param_1,uVar5,0);
          if ((int)lVar17 != 0) {
            uVar16 = uVar16 | 0x40;
          }
          FUN_100326a80(uVar5);
          lVar17 = (long)*(int *)(param_1 + 0x58);
          lVar6 = *(long *)(param_1 + 0x50);
          FUN_100309a1c();
          if (lVar6 + -1 != lVar17) {
            lVar17 = lVar17 + 1;
          }
          uVar7 = *(undefined8 *)(param_1 + 0x50);
          FUN_100309a68(uVar7,lVar17);
          uVar9 = uVar7;
          FUN_10031e998();
          if ((int)uVar9 == 0) {
            local_74 = 0x1c;
LAB_100325c04:
            local_74 = local_74 | uVar16;
            uVar16 = *(uint *)(uVar5 + 0x30);
            if ((uVar16 >> 4 & 1) == 0) {
              if ((*(byte *)(lVar22 + 0x30) >> 4 & 1) == 0) {
                uVar16 = uVar16 >> 3;
              }
              else {
                uVar16 = uVar16 >> 2;
              }
              if ((uVar16 & 1) == 0) {
                lVar17 = *(long *)(lVar22 + 0x50);
                FUN_100309a1c();
                if (lVar17 != 0) {
                  uVar18 = 0;
                  do {
                    puVar8 = *(undefined8 **)(lVar22 + 0x50);
                    FUN_100309a68(puVar8,uVar18);
                    if ((puVar8[1] != 0) && (puVar8[2] != 0)) {
                      if (*(undefined8 **)(uVar5 + 0x28) == (undefined8 *)0x0) goto LAB_100325dc4;
                      piVar21 = (int *)*puVar8;
                      piVar19 = (int *)**(undefined8 **)(uVar5 + 0x28);
                      if (piVar21 == (int *)0x0 || piVar19 == (int *)0x0) goto LAB_100325dc4;
                      if (*piVar21 == 1) {
                        local_88 = *(ulong *)(piVar21 + 4);
                        if (local_88 != 0) {
                          if (*piVar19 == 1) {
                            if ((*(long *)(piVar19 + 4) != 0) &&
                               (FUN_100321724(), (int)local_88 == 0)) goto LAB_100325dc4;
                          }
                          else {
LAB_100325d4c:
                            piVar21 = *(int **)(piVar19 + 2);
                            piVar19 = piVar21;
                            FUN_100309a1c();
                            if (piVar19 != (int *)0x0) {
                              piVar19 = (int *)0x0;
                              do {
                                piVar13 = piVar21;
                                FUN_100309a68(piVar21,piVar19);
                                if ((*piVar13 == 4) &&
                                   (uVar14 = local_88,
                                   FUN_100321724(local_88,*(undefined8 *)(piVar13 + 2)),
                                   (int)uVar14 == 0)) goto LAB_100325dc4;
                                piVar19 = (int *)((long)piVar19 + 1);
                                piVar13 = piVar21;
                                FUN_100309a1c();
                              } while (piVar19 < piVar13);
                            }
                          }
                        }
                      }
                      else if (*piVar19 == 1) {
                        local_88 = *(ulong *)(piVar19 + 4);
                        piVar19 = piVar21;
                        if (local_88 != 0) goto LAB_100325d4c;
                      }
                      else {
                        lVar17 = *(long *)(piVar21 + 2);
                        FUN_100309a1c();
                        if (lVar17 != 0) {
                          local_88 = 0;
                          do {
                            uVar9 = *(undefined8 *)(piVar21 + 2);
                            FUN_100309a68(uVar9,local_88);
                            lVar17 = *(long *)(piVar19 + 2);
                            FUN_100309a1c();
                            if (lVar17 != 0) {
                              uVar14 = 0;
                              do {
                                uVar10 = *(undefined8 *)(piVar19 + 2);
                                FUN_100309a68(uVar10,uVar14);
                                uVar11 = uVar9;
                                FUN_10031c06c(uVar9,uVar10);
                                if ((int)uVar11 == 0) goto LAB_100325dc4;
                                uVar14 = uVar14 + 1;
                                uVar12 = *(ulong *)(piVar19 + 2);
                                FUN_100309a1c();
                              } while (uVar14 < uVar12);
                            }
                            local_88 = local_88 + 1;
                            uVar14 = *(ulong *)(piVar21 + 2);
                            FUN_100309a1c();
                          } while (local_88 < uVar14);
                        }
                      }
                    }
                    uVar18 = uVar18 + 1;
                    uVar14 = *(ulong *)(lVar22 + 0x50);
                    FUN_100309a1c();
                  } while (uVar18 < uVar14);
                }
                if ((*(long **)(uVar5 + 0x28) == (long *)0x0) || (**(long **)(uVar5 + 0x28) == 0)) {
LAB_100325dc4:
                  local_74 = local_74 | 0x80;
                }
              }
            }
            if ((((int)uVar20 <= (int)local_74) &&
                (uVar1 = local_74, uVar2 = uVar7, uVar15 = uVar5, local_74 == uVar20)) &&
               (local_80 != 0)) {
              uVar15 = local_80;
              FUN_100326a50();
              uVar18 = uVar5;
              FUN_100326a50(uVar5);
              piVar19 = &local_64;
              FUN_1002997e0(piVar19,&local_68,uVar15,uVar18);
              uVar1 = uVar20;
              uVar2 = local_90;
              uVar15 = local_80;
              if (((int)piVar19 != 0) && ((0 < local_64 || (0 < local_68)))) {
                uVar1 = local_74;
                uVar2 = uVar7;
                uVar15 = uVar5;
              }
            }
          }
          else {
            iVar4 = (int)lVar17 + 1;
            iVar3 = (int)*(undefined8 *)(param_1 + 0x50);
            FUN_100309a1c();
            if (iVar4 < iVar3) {
              lVar17 = (long)iVar4;
              do {
                uVar7 = *(undefined8 *)(param_1 + 0x50);
                FUN_100309a68(uVar7,lVar17);
                uVar9 = uVar7;
                FUN_10032196c();
                iVar4 = (int)uVar9;
                FUN_100321724();
                if ((iVar4 == 0) &&
                   (uVar9 = uVar7, FUN_10031e998(uVar7,*(undefined8 *)(uVar5 + 0x20)),
                   (int)uVar9 == 0)) {
                  local_74 = 0xc;
                  goto LAB_100325c04;
                }
                lVar17 = lVar17 + 1;
                iVar4 = (int)*(undefined8 *)(param_1 + 0x50);
                FUN_100309a1c();
              } while (lVar17 < iVar4);
            }
          }
        }
      }
      local_80 = uVar15;
      local_90 = uVar2;
      uVar20 = uVar1;
      uVar23 = uVar23 + 1;
      uVar5 = param_5;
      FUN_100309a1c();
    } while (uVar23 < uVar5);
    if (local_80 != 0) {
      if (*param_2 != 0) {
        FUN_100329194();
      }
      *param_2 = local_80;
      *param_3 = local_90;
      *param_4 = uVar20;
      FUN_100326a28(local_80);
    }
  }
  return 0x1bf < (int)uVar20;
}

