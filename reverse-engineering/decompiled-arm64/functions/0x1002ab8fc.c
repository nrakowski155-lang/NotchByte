// rea decompile_all
// name: FUN_1002ab8fc
// address: 0x1002ab8fc
// body: available
// range: 0x1002ab8fc-0x1002abd1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002abd14 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ab8fc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 param_5,undefined8 *param_6,undefined8 *param_7,undefined8 *param_8,
                  undefined8 *param_9,long param_10)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  uint *puVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  undefined8 **ppuVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  ulong uVar19;
  size_t sVar20;
  long lVar21;
  undefined8 *puVar22;
  size_t sVar23;
  ulong uVar24;
  uint uStack_2e0;
  int iStack_2dc;
  uint uStack_2d8;
  ushort uStack_2d2;
  undefined1 auStack_2d0 [256];
  undefined1 auStack_1d0 [64];
  long lStack_190;
  uint local_120;
  undefined4 uStack_11c;
  undefined8 *local_118;
  long local_110;
  undefined8 *local_108;
  undefined4 uStack_100;
  int local_fc;
  uint local_f8 [16];
  undefined1 auStack_b8 [64];
  undefined1 local_78 [11];
  ushort local_6d;
  long local_68;
  
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  if (*(int *)((long)param_1 + 0x24) == 0) {
    puVar7 = param_1 + 0x14;
    puVar8 = param_6;
    puVar17 = param_7;
    puVar18 = param_8;
    FUN_1002e7014();
    if (param_8 < puVar7) {
      uVar12 = 0x65;
      uVar15 = 0xf9;
      goto LAB_1002aba34;
    }
    if (param_4 < param_8) {
      uVar12 = 0x67;
      uVar15 = 0x100;
      goto LAB_1002aba34;
    }
    puVar7 = (undefined8 *)*param_1;
    FUN_1002d2e8c();
    if (puVar7 != param_6) {
      uVar12 = 0x6f;
      uVar15 = 0x105;
      goto LAB_1002aba34;
    }
    if (param_10 != 0xb) {
      uVar12 = 0x6d;
      uVar15 = 0x10a;
      goto LAB_1002aba34;
    }
    if ((ulong)param_8 >> 0x1f != 0) {
      uVar12 = 0x75;
      uVar15 = 0x110;
      goto LAB_1002aba34;
    }
    iVar5 = (int)param_1;
    iVar4 = iVar5 + 8;
    FUN_1002d3a84();
    if ((iVar4 == 2) && (*(char *)((long)param_1 + 0x149) == '\0')) {
      puVar7 = param_1 + 1;
      FUN_1002d3afc(puVar7,0,0,0,param_5);
      if ((int)puVar7 != 0) goto LAB_1002abaa8;
    }
    else {
LAB_1002abaa8:
      puVar7 = param_1 + 1;
      FUN_1002d3ea0(puVar7,param_2,&local_fc,param_7,param_8);
      if ((int)puVar7 != 0) {
        lVar21 = (long)local_fc;
        puVar7 = param_1 + 1;
        FUN_1002d4060(puVar7,(long)param_2 + lVar21,&local_fc);
        if ((int)puVar7 != 0) {
          if ((undefined8 *)(local_fc + lVar21) == param_8) {
            iVar4 = iVar5 + 8;
            FUN_1002d3a84();
            if (iVar4 == 2) {
              puVar7 = param_1 + 1;
              FUN_1002d4220(puVar7);
              puVar8 = param_1 + 0x14;
              FUN_1002e7014(puVar8);
              plVar9 = &local_110;
              FUN_1002ac5c8(plVar9,&local_108,param_2,param_8,(ulong)puVar7 & 0xffffffff,puVar8);
              puVar22 = local_108;
              if ((int)plVar9 == 0) {
                uVar12 = 0x65;
                uVar15 = 0x134;
                goto LAB_1002aba34;
              }
LAB_1002abb54:
              puVar7 = param_1 + 0x14;
              FUN_1002e7014();
              puVar22 = (undefined8 *)((long)puVar22 - (long)puVar7);
              local_78._0_7_ = (undefined7)*param_9;
              local_78._7_4_ = *(undefined4 *)((long)param_9 + 7);
              local_6d = (ushort)((ulong)puVar22 >> 8) & 0xff |
                         (ushort)(((uint)puVar22 & 0xff00ff) << 8);
              iVar4 = iVar5 + 8;
              FUN_1002d3a84();
              if (iVar4 != 2) {
LAB_1002abc08:
                iVar4 = iVar5 + 8;
                FUN_1002d3a84();
                if (iVar4 != 2) {
                  puVar7 = param_1 + 0x14;
                  puVar14 = (undefined8 *)0x0;
                  puVar16 = (undefined8 *)0x0;
                  FUN_1002e6c80(puVar7,0,0);
                  if ((int)puVar7 != 0) {
                    puVar7 = param_1 + 0x14;
                    FUN_1002e6e78(puVar7,local_78,0xd);
                    if ((int)puVar7 != 0) {
                      puVar7 = param_1 + 0x14;
                      FUN_1002e6e78(puVar7,param_2,puVar22);
                      if ((int)puVar7 != 0) {
                        iVar5 = iVar5 + 0xa0;
                        puVar11 = auStack_b8;
                        ppuVar13 = (undefined8 **)local_f8;
                        FUN_1002e6e80();
                        if (iVar5 != 0) {
                          puVar7 = (undefined8 *)(ulong)local_f8[0];
                          param_1 = param_1 + 0x14;
                          local_118 = puVar7;
                          FUN_1002e7014();
                          if (param_1 != puVar7) goto LAB_1002abd1c;
                          puVar10 = (uint *)((long)param_2 + (long)puVar22);
                          goto LAB_1002abc8c;
                        }
                      }
                    }
                  }
                  goto LAB_1002aba3c;
                }
                goto LAB_1002abd0c;
              }
              iVar4 = (int)param_1[0x14];
              FUN_1002acd34();
              if (iVar4 == 0) goto LAB_1002abc08;
              iVar4 = (int)param_1[0x14];
              local_120 = (uint)*(byte *)(param_1 + 0x29);
              puVar11 = auStack_b8;
              ppuVar13 = &local_118;
              puVar14 = (undefined8 *)local_78;
              puVar18 = param_1 + 0x21;
              puVar16 = param_2;
              puVar8 = puVar22;
              puVar17 = param_8;
              FUN_1002acd58();
              puVar7 = local_118;
              if (iVar4 == 0) {
                uVar12 = 0x65;
                uVar15 = 0x156;
                goto LAB_1002aba34;
              }
              param_1 = param_1 + 0x14;
              FUN_1002e7014();
              if (puVar7 == param_1) {
                puVar10 = local_f8;
                FUN_1002ac660(local_f8,local_118,param_2,local_108,param_8);
                puVar7 = local_118;
LAB_1002abc8c:
                FUN_1002fc604(puVar10,auStack_b8,puVar7);
                if (((int)puVar10 != 0) || (local_110 == 0)) {
                  uVar12 = 0x65;
                  uVar15 = 0x178;
                  goto LAB_1002aba34;
                }
                *param_3 = puVar22;
                goto LAB_1002aba3c;
              }
              FUN_10032c348();
LAB_1002abd1c:
              FUN_10032c370();
              lVar21 = local_110;
              lStack_190 = *(long *)PTR____stack_chk_guard_1006fe318;
              if (*(int *)((long)param_1 + 0x24) == 0) {
                uVar12 = 0x70;
                uVar15 = 0x80;
              }
              else {
                uVar3 = CONCAT44(uStack_11c,local_120);
                if (uVar3 >> 0x1f == 0) {
                  puVar7 = param_1;
                  FUN_1002ac0d8();
                  if (puVar16 < puVar7) {
                    uVar12 = 0x67;
                    uVar15 = 0x8b;
                  }
                  else {
                    puVar7 = (undefined8 *)*param_1;
                    FUN_1002d2e8c();
                    if (puVar7 == puVar17) {
                      if (CONCAT44(local_fc,uStack_100) == 0xb) {
                        uStack_2d2 = (ushort)(local_120 >> 8) & 0xff |
                                     (ushort)((local_120 & 0xff00ff) << 8);
                        puVar7 = param_1 + 0x14;
                        FUN_1002e6c80(puVar7,0,0,0,0);
                        if ((int)puVar7 == 0) goto LAB_1002abfa4;
                        puVar7 = param_1 + 0x14;
                        FUN_1002e6e78(puVar7,local_108,0xb);
                        if ((int)puVar7 == 0) goto LAB_1002abfa4;
                        puVar7 = param_1 + 0x14;
                        FUN_1002e6e78(puVar7,&uStack_2d2,2);
                        if ((int)puVar7 == 0) goto LAB_1002abfa4;
                        puVar7 = param_1 + 0x14;
                        FUN_1002e6e78(puVar7,puVar18,uVar3);
                        if ((int)puVar7 == 0) goto LAB_1002abfa4;
                        puVar7 = param_1 + 0x14;
                        FUN_1002e6e80(puVar7,auStack_1d0,&uStack_2d8);
                        if ((int)puVar7 == 0) goto LAB_1002abfa4;
                        iVar4 = (int)param_1 + 8;
                        FUN_1002d3a84();
                        if ((iVar4 == 2) && (*(char *)((long)param_1 + 0x149) == '\0')) {
                          puVar7 = param_1 + 1;
                          FUN_1002d3af4(puVar7,0,0,0,puVar8);
                          if ((int)puVar7 == 0) goto LAB_1002abfa4;
                        }
                        puVar7 = param_1 + 1;
                        FUN_1002d3b04(puVar7,puVar11,&iStack_2dc,puVar18,uVar3);
                        if ((int)puVar7 == 0) goto LAB_1002abfa4;
                        puVar7 = param_1 + 1;
                        FUN_1002d4220();
                        uVar24 = (ulong)puVar7 & 0xffffffff;
                        uVar1 = 0;
                        uVar6 = (uint)puVar7;
                        if (uVar6 != 0) {
                          uVar1 = local_120 / uVar6;
                        }
                        uVar19 = uVar24 - (local_120 - uVar1 * uVar6);
                        uVar2 = 0;
                        if (uVar24 != 0) {
                          uVar2 = uVar19 / uVar24;
                        }
                        sVar23 = uVar19 - uVar2 * uVar24;
                        if (sVar23 == 0) {
                          sVar20 = 0;
LAB_1002abfe0:
                          puVar7 = param_1 + 1;
                          FUN_1002d3b04(puVar7,(long)ppuVar13 + sVar23,&iStack_2dc,
                                        auStack_1d0 + sVar23,uStack_2d8 - (int)sVar20);
                          if ((int)puVar7 == 0) goto LAB_1002abfa4;
                          puVar7 = (undefined8 *)(sVar23 + (long)iStack_2dc);
                          if (uVar6 < 2) {
LAB_1002ac07c:
                            puVar8 = param_1 + 1;
                            FUN_1002d3d7c(puVar8,(long)ppuVar13 + (long)puVar7,&iStack_2dc);
                            if ((int)puVar8 == 0) goto LAB_1002abfa4;
                            if (iStack_2dc != 0) goto LAB_1002ac0c8;
                            FUN_1002ac0d8(param_1,uVar3,lVar21);
                            if (puVar7 == param_1) {
                              *puVar14 = puVar7;
                              goto LAB_1002abfa4;
                            }
                            goto LAB_1002ac0cc;
                          }
                          if (uVar6 < 0x101) {
                            iVar4 = (int)param_1 + 8;
                            FUN_1002d3a84();
                            if (iVar4 != 2) goto LAB_1002ac0d4;
                            iVar4 = 0;
                            if (uVar24 != 0) {
                              iVar4 = (int)((uStack_2d8 + uVar3) / uVar24);
                            }
                            iVar4 = uVar6 - ((int)(uStack_2d8 + uVar3) - iVar4 * uVar6);
                            if (iVar4 != 0) {
                              ___memset_chk(auStack_2d0,iVar4 + -1,iVar4,0x100);
                            }
                            puVar8 = param_1 + 1;
                            FUN_1002d3b04(puVar8,(long)ppuVar13 + (long)puVar7,&iStack_2dc,
                                          auStack_2d0,iVar4);
                            if ((int)puVar8 == 0) goto LAB_1002abfa4;
                            puVar7 = (undefined8 *)((long)puVar7 + (long)iStack_2dc);
                            goto LAB_1002ac07c;
                          }
                        }
                        else {
                          if ((iStack_2dc + uVar6) - sVar23 == uVar3) {
                            puVar7 = param_1 + 1;
                            FUN_1002d3b04(puVar7,auStack_2d0,&uStack_2e0,auStack_1d0,sVar23);
                            if ((int)puVar7 == 0) goto LAB_1002abfa4;
                            if (uStack_2e0 == uVar6) {
                              _memcpy(puVar11 + iStack_2dc,auStack_2d0,uVar24 - sVar23);
                              _memcpy(ppuVar13,auStack_2d0 + (uVar24 - sVar23),sVar23);
                              sVar20 = sVar23;
                              goto LAB_1002abfe0;
                            }
                          }
                          else {
                            FUN_10032c3c0();
                          }
                          FUN_10032c3e8();
LAB_1002ac0c8:
                          FUN_10032c438();
LAB_1002ac0cc:
                          FUN_10032c460();
                        }
                        FUN_10032c488();
LAB_1002ac0d4:
                    /* WARNING: Subroutine does not return */
                        FUN_10032c410();
                      }
                      uVar12 = 0x6d;
                      uVar15 = 0x95;
                    }
                    else {
                      uVar12 = 0x6f;
                      uVar15 = 0x90;
                    }
                  }
                }
                else {
                  uVar12 = 0x75;
                  uVar15 = 0x86;
                }
              }
              FUN_1002bae20(0x1e,0,uVar12,
                            "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/cipher_extra/e_tls.c"
                            ,uVar15);
LAB_1002abfa4:
              if (*(long *)PTR____stack_chk_guard_1006fe318 != lStack_190) {
                    /* WARNING: Subroutine does not return */
                ___stack_chk_fail();
              }
              return;
            }
            local_110 = -1;
            puVar7 = param_1 + 0x14;
            local_108 = param_8;
            FUN_1002e7014();
            puVar22 = param_8;
            if (puVar7 <= param_8) goto LAB_1002abb54;
          }
          else {
            FUN_10032c2f8();
LAB_1002abd0c:
            FUN_10032c398();
          }
          FUN_10032c320();
          goto LAB_1002abd14;
        }
      }
    }
  }
  else {
    uVar12 = 0x70;
    uVar15 = 0xf4;
LAB_1002aba34:
    FUN_1002bae20(0x1e,0,uVar12,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/cipher_extra/e_tls.c"
                  ,uVar15);
  }
LAB_1002aba3c:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
LAB_1002abd14:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

