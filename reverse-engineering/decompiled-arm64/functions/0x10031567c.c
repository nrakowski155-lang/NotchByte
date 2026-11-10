// rea decompile_all
// name: FUN_10031567c
// address: 0x10031567c
// body: available
// range: 0x10031567c-0x1003161bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1003161b8 to 0x10032f780 FUN_10032f780 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10031567c(ulong *param_1,ulong param_2,ulong param_3,undefined8 *param_4)

{
  uint uVar1;
  bool bVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  long *plVar9;
  long *plVar10;
  ulong *puVar11;
  undefined8 *puVar12;
  long lVar13;
  ulong uVar14;
  int iVar15;
  ulong *puVar16;
  ulong *puVar17;
  ulong *puVar18;
  ulong *puVar19;
  uint uVar20;
  undefined8 uVar21;
  ulong *puVar22;
  ulong *puVar23;
  ulong *puVar24;
  long local_80;
  long local_78;
  long local_70;
  int local_64;
  
  *param_4 = 0;
  puVar3 = param_1;
  FUN_100309a1c();
  if (puVar3 < (ulong *)0x2) {
    return 0;
  }
  local_70 = 0;
  if ((param_3 & 0x100) == 0) {
    local_70 = (long)puVar3 + 1;
  }
  local_78 = 0;
  if ((param_3 & 0x200) == 0) {
    local_78 = (long)puVar3 + 1;
  }
  local_80 = 0;
  if ((param_3 & 0x400) == 0) {
    local_80 = (long)puVar3 + 1;
  }
  puVar4 = puVar3;
  FUN_100309a14();
  if (puVar4 == (ulong *)0x0) {
    param_2 = 0;
    puVar17 = (ulong *)0x0;
LAB_100315ea0:
    uVar21 = 0x11;
    goto LAB_100315f04;
  }
  puVar17 = (ulong *)0x0;
  puVar24 = (ulong *)((long)puVar3 + -2);
  do {
    puVar19 = param_1;
    FUN_100309a68(param_1,puVar24);
    puVar22 = puVar19;
    FUN_10031e31c();
    if ((int)puVar22 == 0) {
LAB_100315e9c:
      param_2 = 0;
      goto LAB_100315ea0;
    }
    uVar7 = puVar19[6];
    puVar18 = puVar17;
    if (puVar17 == (ulong *)0x0) {
      if (puVar24 != (ulong *)((long)puVar3 + -2)) {
                    /* WARNING: Subroutine does not return */
        FUN_10032f780();
      }
      FUN_1003161bc();
      puVar17 = puVar22;
      if (puVar22 == (ulong *)0x0) goto LAB_100315e9c;
      *(undefined4 *)(puVar22 + 1) = 1;
      puVar18 = puVar22;
    }
    if (local_78 == 0) {
      uVar20 = 0;
      if (puVar24 != (ulong *)0x0) {
        uVar20 = (uint)uVar7 >> 5 & 1;
      }
    }
    else {
      uVar20 = 1;
    }
    puVar17 = puVar19;
    FUN_100321ee0(puVar19,0x59,&local_64,0);
    if (puVar17 != (ulong *)0x0) {
      puVar22 = puVar17;
      FUN_100309a1c();
      if (puVar22 == (ulong *)0x0) {
        FUN_1002bae20(0xb,0,0x90,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/policy.c"
                      ,0xf5);
        puVar22 = (ulong *)0x0;
      }
      else {
        FUN_10030a1a0(puVar17,FUN_10031627c);
        FUN_10030a014(puVar17,FUN_100316508);
        puVar22 = puVar17;
        FUN_100309a1c();
        if (puVar22 == (ulong *)0x0) {
          iVar15 = (int)puVar18[1];
LAB_10031590c:
          puVar22 = (ulong *)*puVar18;
          FUN_100309d44(puVar22,FUN_100316534,FUN_100316290,puVar17);
          *(undefined4 *)(puVar18 + 1) = 0;
          if (iVar15 != 0) goto LAB_100315824;
LAB_100315930:
          puVar22 = (ulong *)0x0;
LAB_100315934:
          FUN_100309ae4(puVar22,FUN_10031657c,FUN_1003163dc);
          FUN_10031ae2c(puVar17);
          goto LAB_100315954;
        }
        puVar16 = (ulong *)0x0;
        bVar2 = false;
        do {
          puVar22 = puVar17;
          FUN_100309a68(puVar17,puVar16);
          iVar15 = (int)*puVar22;
          FUN_1002fcd80();
          if (iVar15 == 0x2ea) {
            bVar2 = true;
          }
          if (puVar16 != (ulong *)0x0) {
            puVar5 = puVar17;
            FUN_100309a68(puVar17,(long)puVar16 + -1);
            uVar6 = *puVar5;
            FUN_1002fcd24(uVar6,*puVar22);
            if ((int)uVar6 == 0) {
              FUN_1002bae20(0xb,0,0x90,
                            "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/policy.c"
                            ,0x104);
              puVar22 = (ulong *)0x0;
              goto LAB_100315ed4;
            }
          }
          puVar16 = (ulong *)((long)puVar16 + 1);
          puVar22 = puVar17;
          FUN_100309a1c();
        } while (puVar16 < puVar22);
        iVar15 = (int)puVar18[1];
        uVar1 = 0;
        if (bVar2) {
          uVar1 = uVar20;
        }
        if (uVar1 == 0) goto LAB_10031590c;
        if (iVar15 == 0) goto LAB_100315930;
LAB_100315824:
        FUN_100309a14();
        if (puVar22 != (ulong *)0x0) {
          puVar16 = puVar17;
          FUN_100309a1c();
          if (puVar16 != (ulong *)0x0) {
            puVar16 = (ulong *)0x0;
            do {
              puVar5 = puVar17;
              FUN_100309a68(puVar17,puVar16);
              iVar15 = (int)*puVar5;
              FUN_1002fcd80();
              if ((iVar15 != 0x2ea) &&
                 (puVar23 = puVar18, FUN_100316300(puVar18,*puVar5), puVar23 == (ulong *)0x0)) {
                uVar6 = *puVar5;
                FUN_10031636c();
                if ((uVar6 == 0) ||
                   (puVar5 = puVar22, FUN_100309f78(puVar22,uVar6), puVar5 == (ulong *)0x0)) {
                  FUN_1003163dc(uVar6);
                  goto LAB_100315ed4;
                }
              }
              puVar16 = (ulong *)((long)puVar16 + 1);
              puVar5 = puVar17;
              FUN_100309a1c();
            } while (puVar16 < puVar5);
          }
          puVar16 = puVar18;
          FUN_100316424(puVar18,puVar22);
          if ((int)puVar16 != 0) goto LAB_100315934;
        }
      }
LAB_100315ed4:
      FUN_100309ae4(puVar22,FUN_10031657c,FUN_1003163dc);
      FUN_10031ae2c(puVar17);
      goto LAB_100315ef4;
    }
    if (local_64 != -1) goto LAB_100315ef4;
    *(undefined4 *)(puVar18 + 1) = 0;
    uVar6 = *puVar18;
    FUN_100309a1c();
    if (uVar6 != 0) {
      uVar6 = 0;
      do {
        FUN_100309a68(*puVar18,uVar6);
        FUN_1003163dc();
        uVar6 = uVar6 + 1;
        uVar14 = *puVar18;
        FUN_100309a1c();
      } while (uVar6 < uVar14);
    }
    FUN_100309a28(*puVar18);
LAB_100315954:
    puVar17 = puVar18;
    if ((local_70 == 0) && ((int)puVar18[1] == 0)) {
      uVar6 = *puVar18;
      FUN_100309a1c();
      if (uVar6 == 0) {
        param_2 = 0;
        goto LAB_100315fe0;
      }
    }
    puVar22 = puVar4;
    FUN_100309f78(puVar4,puVar18);
    lVar13 = local_80;
    if (puVar22 == (ulong *)0x0) goto LAB_100315e9c;
    if (puVar24 == (ulong *)0x0) {
      puVar17 = (ulong *)0x0;
LAB_100315a14:
      if (local_70 != 0) {
        local_70 = local_70 + -1;
      }
      if (local_80 != 0) {
        local_80 = local_80 + -1;
      }
      if (local_78 != 0) {
        local_78 = local_78 + -1;
      }
    }
    else {
      puVar22 = puVar19;
      FUN_100321ee0(puVar19,0x2eb,&local_64,0);
      if ((puVar22 == (ulong *)0x0) && (local_64 != -1)) {
        puVar22 = (ulong *)0x0;
LAB_1003159b4:
        puVar17 = (ulong *)0x0;
        puVar16 = (ulong *)0x0;
        puVar5 = puVar22;
LAB_1003159bc:
        puVar22 = puVar5;
        FUN_100316228(puVar17);
        puVar17 = (ulong *)0x0;
      }
      else {
        if (puVar22 != (ulong *)0x0) {
          puVar17 = puVar22;
          FUN_100309a1c();
          if (puVar17 == (ulong *)0x0) {
            FUN_1002bae20(0xb,0,0x90,
                          "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/policy.c"
                          ,0x171);
            goto LAB_1003159b4;
          }
          puVar17 = puVar22;
          FUN_100309a1c();
          if (puVar17 != (ulong *)0x0) {
            puVar17 = (ulong *)0x0;
            do {
              puVar16 = puVar22;
              FUN_100309a68(puVar22,puVar17);
              iVar15 = (int)*puVar16;
              FUN_1002fcd80();
              if (iVar15 == 0x2ea) goto LAB_1003159b4;
              iVar15 = (int)puVar16[1];
              FUN_1002fcd80();
              if (iVar15 == 0x2ea) goto LAB_1003159b4;
              puVar17 = (ulong *)((long)puVar17 + 1);
              puVar16 = puVar22;
              FUN_100309a1c();
            } while (puVar17 < puVar16);
          }
          FUN_10030a1a0(puVar22,FUN_100316588);
          puVar16 = puVar22;
          FUN_10030a014(puVar22,FUN_100316618);
          if (lVar13 == 0) {
            FUN_100309d44(*puVar18,FUN_100316534,FUN_10031659c,puVar22);
            FUN_100309ae4(puVar22,FUN_100316644,FUN_10031dc7c);
            goto LAB_100315ca0;
          }
          FUN_100309a14();
          if (puVar16 == (ulong *)0x0) goto LAB_1003159b4;
          puVar17 = puVar22;
          FUN_100309a1c();
          puVar5 = puVar22;
          if (puVar17 != (ulong *)0x0) {
            puVar17 = (ulong *)0x0;
            uVar6 = 0;
            do {
              puVar23 = puVar22;
              FUN_100309a68(puVar22,puVar17);
              if (uVar6 == 0) {
LAB_100315bcc:
                uVar6 = *puVar23;
                puVar8 = puVar18;
                FUN_100316300(puVar18,uVar6);
                if (puVar8 == (ulong *)0x0) {
                  if ((int)puVar18[1] == 0) goto LAB_100315c1c;
                  puVar8 = (ulong *)*puVar23;
                  FUN_10031636c();
                  if ((puVar8 == (ulong *)0x0) ||
                     (puVar23 = puVar16, FUN_100309f78(puVar16,puVar8), puVar23 == (ulong *)0x0)) {
                    FUN_1003163dc(puVar8);
                    puVar17 = (ulong *)0x0;
                    goto LAB_1003159bc;
                  }
                }
                *(undefined4 *)(puVar8 + 2) = 1;
              }
              else {
                uVar14 = *puVar23;
                FUN_1002fcd24(uVar14,uVar6);
                if ((int)uVar14 != 0) goto LAB_100315bcc;
              }
LAB_100315c1c:
              puVar17 = (ulong *)((long)puVar17 + 1);
              puVar23 = puVar22;
              FUN_100309a1c();
            } while (puVar17 < puVar23);
          }
          puVar17 = puVar18;
          FUN_100316424(puVar18,puVar16);
          if ((int)puVar17 != 0) goto LAB_100315cb8;
          puVar17 = (ulong *)0x0;
          goto LAB_1003159bc;
        }
LAB_100315ca0:
        FUN_100309a14();
        puVar16 = (ulong *)0x0;
        puVar17 = (ulong *)0x0;
        puVar5 = (ulong *)0x0;
        if (puVar22 == (ulong *)0x0) goto LAB_1003159bc;
LAB_100315cb8:
        uVar6 = *puVar18;
        FUN_100309a1c();
        puVar5 = puVar22;
        if (uVar6 != 0) {
          uVar6 = 0;
          do {
            plVar9 = (long *)*puVar18;
            FUN_100309a68(plVar9,uVar6);
            if ((int)plVar9[2] == 0) {
              plVar10 = plVar9;
              FUN_10031dc70();
              if (plVar10 != (long *)0x0) {
                lVar13 = *plVar9;
                FUN_1002fcc28();
                *plVar10 = lVar13;
                lVar13 = *plVar9;
                FUN_1002fcc28();
                plVar10[1] = lVar13;
                if (((*plVar10 != 0) && (lVar13 != 0)) &&
                   (puVar17 = puVar22, FUN_100309f78(puVar22,plVar10), puVar17 != (ulong *)0x0))
                goto LAB_100315d24;
                FUN_10031dc7c(plVar10);
              }
              puVar17 = (ulong *)0x0;
              goto LAB_1003159bc;
            }
LAB_100315d24:
            uVar6 = uVar6 + 1;
            uVar14 = *puVar18;
            FUN_100309a1c();
          } while (uVar6 < uVar14);
        }
        FUN_10030a1a0(puVar22,FUN_100316604);
        puVar17 = puVar22;
        FUN_10030a014(puVar22,FUN_100316618);
        FUN_1003161bc();
        if (puVar17 == (ulong *)0x0) goto LAB_1003159bc;
        *(int *)(puVar17 + 1) = (int)puVar18[1];
        puVar23 = puVar22;
        FUN_100309a1c();
        if (puVar23 != (ulong *)0x0) {
          puVar23 = (ulong *)0x0;
          puVar12 = (undefined8 *)0x0;
          do {
            puVar8 = puVar22;
            FUN_100309a68(puVar22,puVar23);
            if (((int)puVar18[1] != 0) ||
               (puVar11 = puVar18, FUN_100316300(puVar18,*puVar8), puVar11 != (ulong *)0x0)) {
              if (puVar12 == (undefined8 *)0x0) {
LAB_100315dbc:
                puVar12 = (undefined8 *)puVar8[1];
                FUN_10031636c();
                if (puVar12 != (undefined8 *)0x0) {
                  uVar6 = *puVar17;
                  FUN_100309f78(uVar6,puVar12);
                  if (uVar6 != 0) goto LAB_100315ddc;
                }
                FUN_1003163dc(puVar12);
                goto LAB_1003159bc;
              }
              uVar21 = *puVar12;
              FUN_1002fcd24(uVar21,puVar8[1]);
              if ((int)uVar21 != 0) goto LAB_100315dbc;
LAB_100315ddc:
              lVar13 = puVar12[1];
              FUN_100309f78(lVar13,*puVar8);
              if (lVar13 == 0) goto LAB_1003159bc;
              *puVar8 = 0;
            }
            puVar23 = (ulong *)((long)puVar23 + 1);
            puVar8 = puVar22;
            FUN_100309a1c();
          } while (puVar23 < puVar8);
        }
        FUN_10030a014(*puVar17,FUN_100316544);
      }
      FUN_100309ae4(puVar22,FUN_100316644,FUN_10031dc7c);
      FUN_100309ae4(puVar16,FUN_10031657c,FUN_1003163dc);
      if (puVar17 == (ulong *)0x0) {
        puVar18 = (ulong *)0x0;
        goto LAB_100315ef4;
      }
      if (((uint)uVar7 >> 5 & 1) == 0) goto LAB_100315a14;
    }
    puVar22 = puVar19;
    FUN_100321ee0(puVar19,0x191,&local_64,0);
    puVar18 = puVar17;
    if ((puVar22 == (ulong *)0x0) && (local_64 != -1)) goto LAB_100315ef4;
    if (puVar22 != (ulong *)0x0) {
      uVar7 = *puVar22;
      if ((uVar7 == 0) && (puVar22[1] == 0)) goto LAB_100315fb4;
      FUN_100316650(uVar7,&local_70);
      if ((int)uVar7 == 0) goto LAB_100315fd0;
      uVar7 = puVar22[1];
      FUN_100316650(uVar7,&local_80);
      FUN_10031da1c(puVar22);
      if ((int)uVar7 == 0) goto LAB_100315ef4;
    }
    puVar22 = puVar19;
    FUN_100321ee0(puVar19,0x2ec,&local_64,0);
    if ((puVar22 == (ulong *)0x0) && (local_64 != -1)) goto LAB_100315ef4;
    puVar16 = puVar22;
    FUN_100316650(puVar22,&local_78);
    thunk_FUN_10029a2d0(puVar22);
    if ((int)puVar16 == 0) goto LAB_100315ef4;
    puVar24 = (ulong *)((long)puVar24 + -1);
  } while (puVar24 < puVar3);
  if (local_70 == 0) {
    if (param_2 == 0) {
      param_2 = 0;
    }
    else {
      FUN_100309f9c();
      if (param_2 == 0) goto LAB_100315ea0;
      FUN_10030a1a0(param_2,FUN_10031621c);
      FUN_10030a014(param_2,FUN_1003166d8);
      uVar7 = param_2;
      FUN_100309f28();
      if ((int)uVar7 == 0) {
        FUN_10032f7a8();
LAB_100315fb4:
        FUN_1002bae20(0xb,0,0x90,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/policy.c"
                      ,0x224);
LAB_100315fd0:
        FUN_10031da1c(puVar22);
LAB_100315ef4:
        param_2 = 0;
        *param_4 = puVar19;
        uVar21 = 0x2a;
        puVar17 = puVar18;
        goto LAB_100315f04;
      }
    }
    puVar3 = puVar4;
    FUN_100309a1c();
    puVar19 = (ulong *)((long)puVar3 + -1);
    puVar24 = puVar4;
    FUN_100309a68(puVar4,puVar19);
    if ((int)puVar24[1] == 0) {
      uVar7 = *puVar24;
      FUN_100309a1c();
      if (uVar7 != 0) goto LAB_100316020;
    }
    else {
LAB_100316020:
      uVar7 = param_2;
      FUN_100309a1c();
      uVar6 = param_2;
      FUN_100309a1c();
      if (uVar6 != 0) {
        uVar6 = 0;
        do {
          uVar14 = param_2;
          FUN_100309a68(param_2,uVar6);
          iVar15 = (int)uVar14;
          FUN_1002fcd80();
          if (iVar15 == 0x2ea) goto LAB_100315f60;
          uVar6 = uVar6 + 1;
          uVar14 = param_2;
          FUN_100309a1c();
        } while (uVar6 < uVar14);
      }
      uVar21 = 0;
      if (uVar7 == 0) goto LAB_100315f04;
      if ((int)puVar24[1] != 0) goto LAB_100315f60;
      uVar7 = *puVar24;
      FUN_100309a1c();
      if (uVar7 != 0) {
        uVar7 = 0;
        do {
          uVar6 = *puVar24;
          FUN_100309a68(uVar6,uVar7);
          *(undefined4 *)(uVar6 + 0x14) = 1;
          uVar7 = uVar7 + 1;
          uVar6 = *puVar24;
          FUN_100309a1c();
        } while (uVar7 < uVar6);
      }
      if (puVar3 != (ulong *)0x0) {
        do {
          puVar24 = puVar4;
          FUN_100309a68(puVar4,puVar19);
          uVar7 = *puVar24;
          FUN_100309a1c();
          if (uVar7 != 0) {
            uVar7 = 0;
            do {
              puVar12 = (undefined8 *)*puVar24;
              FUN_100309a68(puVar12,uVar7);
              if (*(int *)((long)puVar12 + 0x14) != 0) {
                lVar13 = puVar12[1];
                FUN_100309a1c();
                if (lVar13 == 0) {
                  uVar6 = param_2;
                  FUN_100309dd4(param_2,0,*puVar12,FUN_1003166d8);
                  if ((int)uVar6 != 0) {
                    uVar21 = 0;
                    goto LAB_100315f04;
                  }
                }
                else if (puVar19 != (ulong *)0x0) {
                  puVar22 = puVar4;
                  FUN_100309a68(puVar4,(long)puVar19 + -1);
                  lVar13 = puVar12[1];
                  FUN_100309a1c();
                  if (lVar13 != 0) {
                    uVar6 = 0;
                    do {
                      uVar21 = puVar12[1];
                      FUN_100309a68(uVar21,uVar6);
                      puVar18 = puVar22;
                      FUN_100316300(puVar22,uVar21);
                      if (puVar18 != (ulong *)0x0) {
                        *(undefined4 *)((long)puVar18 + 0x14) = 1;
                      }
                      uVar6 = uVar6 + 1;
                      uVar14 = puVar12[1];
                      FUN_100309a1c();
                    } while (uVar6 < uVar14);
                  }
                }
              }
              uVar7 = uVar7 + 1;
              uVar6 = *puVar24;
              FUN_100309a1c();
            } while (uVar7 < uVar6);
          }
          puVar19 = (ulong *)((long)puVar19 + -1);
          uVar21 = 0x2b;
        } while (puVar19 < puVar3);
        goto LAB_100315f04;
      }
    }
LAB_100315fe0:
    uVar21 = 0x2b;
  }
  else {
    param_2 = 0;
LAB_100315f60:
    uVar21 = 0;
  }
LAB_100315f04:
  FUN_100316228(puVar17);
  FUN_100309ab4(param_2);
  FUN_100309ae4(puVar4,FUN_100316704,FUN_100316228);
  return uVar21;
}

