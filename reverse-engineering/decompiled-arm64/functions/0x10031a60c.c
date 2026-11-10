// rea decompile_all
// name: FUN_10031a60c
// address: 0x10031a60c
// body: available
// range: 0x10031a60c-0x10031ae07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10031a60c(long param_1,ulong param_2,ulong param_3)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  size_t sVar5;
  ulong uVar6;
  long *plVar7;
  undefined4 extraout_var;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  long *plVar17;
  char *pcVar18;
  ulong uVar19;
  undefined *puVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  
  FUN_100309a14();
  if (param_1 != 0) {
    FUN_10031f894();
    if (param_3 == 0) {
      FUN_1002bae20(0x14,0,0x14,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_cpols.c"
                    ,0xa5);
LAB_10031ad90:
      FUN_100309ae4(param_3,FUN_10031ae98,FUN_10031f274);
      FUN_100309ae4(param_1,FUN_10031aea4,FUN_10031ae44);
      param_1 = 0;
    }
    else {
      uVar19 = param_3;
      FUN_100309a1c();
      if (uVar19 != 0) {
        bVar1 = false;
        uVar19 = 0;
LAB_10031a66c:
        uVar3 = param_3;
        FUN_100309a68(param_3,uVar19);
        if ((*(long *)(uVar3 + 0x10) == 0) &&
           (pcVar18 = *(char **)(uVar3 + 8), pcVar18 != (char *)0x0)) {
          iVar2 = _strcmp(pcVar18,"ia5org");
          if (iVar2 == 0) {
            bVar1 = true;
LAB_10031aa9c:
            uVar19 = uVar19 + 1;
            uVar3 = param_3;
            FUN_100309a1c();
            if (uVar3 <= uVar19) goto LAB_10031aab0;
            goto LAB_10031a66c;
          }
          if (*pcVar18 == '@') {
            uVar3 = param_2;
            FUN_10031a2ec(param_2,pcVar18 + 1);
            if (uVar3 == 0) {
              uVar14 = 0x86;
              uVar15 = 0xb8;
              goto LAB_10031ab04;
            }
            plVar13 = (long *)&DAT_10072d130;
            FUN_10029d3ec();
            if (plVar13 != (long *)0x0) {
              uVar23 = uVar3;
              FUN_100309a1c();
              if (uVar23 != 0) {
                uVar23 = 0;
                uVar16 = 0x1a;
                if (bVar1) {
                  uVar16 = 0x16;
                }
                do {
                  uVar22 = uVar3;
                  FUN_100309a68(uVar3,uVar23);
                  pcVar18 = *(char **)(uVar22 + 8);
                  iVar2 = _strcmp(pcVar18,"policyIdentifier");
                  if (iVar2 == 0) {
                    lVar4 = *(long *)(uVar22 + 0x10);
                    FUN_1002fd100(lVar4,0);
                    if (lVar4 == 0) {
                      uVar14 = 0x81;
                      uVar15 = 0xe9;
                      goto LAB_10031acb8;
                    }
                    *plVar13 = lVar4;
                  }
                  else {
                    FUN_10031fd60(pcVar18,"CPS");
                    if ((int)pcVar18 == 0) {
                      uVar14 = *(undefined8 *)(uVar22 + 8);
                      FUN_10031fd60(uVar14,"userNotice");
                      if ((int)uVar14 == 0) {
                        uVar14 = 0x82;
                        uVar15 = 0x11d;
                      }
                      else if (**(char **)(uVar22 + 0x10) == '@') {
                        uVar6 = param_2;
                        FUN_10031a2ec(param_2,*(char **)(uVar22 + 0x10) + 1);
                        if (uVar6 != 0) {
                          plVar7 = (long *)&DAT_10072d1a0;
                          FUN_10029d3ec();
                          if (plVar7 != (long *)0x0) {
                            lVar4 = 0xa5;
                            FUN_1002fd1c0();
                            *plVar7 = lVar4;
                            if (lVar4 == 0) {
                              uVar14 = 0x44;
                              uVar15 = 0x139;
                            }
                            else {
                              plVar17 = (long *)&DAT_10072d210;
                              FUN_10029d3ec();
                              if (plVar17 == (long *)0x0) goto LAB_10031ab84;
                              plVar7[1] = (long)plVar17;
                              uVar22 = uVar6;
                              FUN_100309a1c();
                              if (uVar22 != 0) {
                                uVar22 = 0;
                                do {
                                  uVar8 = uVar6;
                                  FUN_100309a68(uVar6,uVar22);
                                  pcVar18 = *(char **)(uVar8 + 8);
                                  iVar2 = _strcmp(pcVar18,"explicitText");
                                  lVar4 = CONCAT44(extraout_var,iVar2);
                                  if (iVar2 == 0) {
                                    FUN_10029d9a4();
                                    plVar17[1] = lVar4;
                                    if (lVar4 == 0) goto LAB_10031ab84;
LAB_10031a9c8:
                                    iVar2 = (int)lVar4;
                                    pcVar18 = *(char **)(uVar8 + 0x10);
                                    sVar5 = _strlen(pcVar18);
                                    FUN_10029a130(lVar4,pcVar18,sVar5);
                                    if (iVar2 == 0) goto LAB_10031ab84;
                                  }
                                  else {
                                    iVar2 = _strcmp(pcVar18,"organization");
                                    if (iVar2 == 0) {
                                      plVar12 = (long *)*plVar17;
                                      if (plVar12 == (long *)0x0) {
                                        plVar12 = (long *)&DAT_10072d280;
                                        FUN_10029d3ec();
                                        if (plVar12 == (long *)0x0) goto LAB_10031ab84;
                                        *plVar17 = (long)plVar12;
                                      }
                                      lVar4 = *plVar12;
                                      *(undefined4 *)(lVar4 + 4) = uVar16;
                                      goto LAB_10031a9c8;
                                    }
                                    iVar2 = _strcmp(pcVar18,"noticeNumbers");
                                    if (iVar2 != 0) {
                                      FUN_1002bae20(0x14,0,0x82,
                                                                                                        
                                                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_cpols.c"
                                                  ,0x175);
                                      FUN_1002baec8(6);
                                      goto LAB_10031ab84;
                                    }
                                    puVar20 = (undefined *)*plVar17;
                                    if (puVar20 == (undefined *)0x0) {
                                      puVar20 = &DAT_10072d280;
                                      FUN_10029d3ec();
                                      if (puVar20 == (undefined *)0x0) goto LAB_10031ab84;
                                      *plVar17 = (long)puVar20;
                                    }
                                    uVar8 = *(ulong *)(uVar8 + 0x10);
                                    FUN_10031f894();
                                    if ((uVar8 == 0) ||
                                       (uVar21 = uVar8, FUN_100309a1c(), uVar21 == 0)) {
                                      FUN_1002bae20(0x14,0,0x80,
                                                                                                        
                                                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_cpols.c"
                                                  ,0x16a);
                                      FUN_1002baec8(6);
LAB_10031ab6c:
                                      FUN_100309ae4(uVar8,FUN_10031ae98,FUN_10031f274);
                                      goto LAB_10031ab84;
                                    }
                                    lVar4 = *(long *)(puVar20 + 8);
                                    uVar21 = uVar8;
                                    FUN_100309a1c();
                                    if (uVar21 != 0) {
                                      uVar21 = 0;
                                      do {
                                        uVar9 = uVar8;
                                        FUN_100309a68(uVar8,uVar21);
                                        lVar10 = 0;
                                        FUN_10031f460(0,*(undefined8 *)(uVar9 + 8));
                                        if (lVar10 == 0) {
                                          FUN_1002bae20(0x14,0,0x7f,
                                                                                                                
                                                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_cpols.c"
                                                  ,0x18e);
                                          goto LAB_10031ab6c;
                                        }
                                        lVar11 = lVar4;
                                        FUN_100309f78(lVar4,lVar10);
                                        if (lVar11 == 0) {
                                          thunk_FUN_10029a2d0(lVar10);
                                          goto LAB_10031ab6c;
                                        }
                                        uVar21 = uVar21 + 1;
                                        uVar9 = uVar8;
                                        FUN_100309a1c();
                                      } while (uVar21 < uVar9);
                                    }
                                    FUN_100309ae4(uVar8,FUN_10031ae98,FUN_10031f274);
                                  }
                                  uVar22 = uVar22 + 1;
                                  uVar8 = uVar6;
                                  FUN_100309a1c();
                                } while (uVar22 < uVar8);
                              }
                              plVar17 = (long *)*plVar17;
                              if ((plVar17 == (long *)0x0) || ((plVar17[1] != 0 && (*plVar17 != 0)))
                                 ) {
                                lVar4 = plVar13[1];
                                if (lVar4 == 0) {
                                  FUN_100309a14();
                                  plVar13[1] = lVar4;
                                }
                                FUN_100309f78();
                                if (lVar4 != 0) goto LAB_10031a7c4;
                                goto LAB_10031ad80;
                              }
                              uVar14 = 0x8a;
                              uVar15 = 0x17d;
                            }
                            FUN_1002bae20(0x14,0,uVar14,
                                          "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_cpols.c"
                                          ,uVar15);
                          }
LAB_10031ab84:
                          FUN_10029d030(plVar7,&DAT_10072d1a0);
                          goto LAB_10031ad80;
                        }
                        uVar14 = 0x86;
                        uVar15 = 0x10e;
                      }
                      else {
                        uVar14 = 0x6f;
                        uVar15 = 0x107;
                      }
LAB_10031acb8:
                      FUN_1002bae20(0x14,0,uVar14,
                                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_cpols.c"
                                    ,uVar15);
                      FUN_1002baec8(6);
                      goto LAB_10031ad80;
                    }
                    if (plVar13[1] == 0) {
                      FUN_100309a14();
                      plVar13[1] = (long)pcVar18;
                    }
                    plVar7 = (long *)&DAT_10072d1a0;
                    FUN_10029d3ec();
                    if (plVar7 == (long *)0x0) goto LAB_10031ad80;
                    lVar4 = plVar13[1];
                    FUN_100309f78(lVar4,plVar7);
                    if (lVar4 == 0) goto LAB_10031ad80;
                    lVar4 = 0xa4;
                    FUN_1002fd1c0();
                    *plVar7 = lVar4;
                    if (lVar4 == 0) {
                      uVar14 = 0x44;
                      uVar15 = 0xfb;
                      goto LAB_10031ad7c;
                    }
                    FUN_10029d914();
                    plVar7[1] = lVar4;
                    if (lVar4 == 0) goto LAB_10031ad80;
                    pcVar18 = *(char **)(uVar22 + 0x10);
                    sVar5 = _strlen(pcVar18);
                    FUN_10029a130(lVar4,pcVar18,sVar5);
                    if ((int)lVar4 == 0) goto LAB_10031ad80;
                  }
LAB_10031a7c4:
                  uVar23 = uVar23 + 1;
                  uVar22 = uVar3;
                  FUN_100309a1c();
                } while (uVar23 < uVar22);
              }
              if (*plVar13 != 0) goto LAB_10031aa8c;
              uVar14 = 0x8e;
              uVar15 = 0x124;
LAB_10031ad7c:
              FUN_1002bae20(0x14,0,uVar14,
                            "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_cpols.c"
                            ,uVar15);
            }
LAB_10031ad80:
            FUN_10029d030(plVar13,&DAT_10072d130);
            goto LAB_10031ad90;
          }
          FUN_1002fd100(pcVar18,0);
          if (pcVar18 != (char *)0x0) {
            plVar13 = (long *)&DAT_10072d130;
            FUN_10029d3ec();
            if (plVar13 != (long *)0x0) {
              *plVar13 = (long)pcVar18;
LAB_10031aa8c:
              lVar4 = param_1;
              FUN_100309f78(param_1,plVar13);
              if (lVar4 == 0) goto LAB_10031ad80;
              goto LAB_10031aa9c;
            }
            FUN_100298700(pcVar18);
            goto LAB_10031ad90;
          }
          uVar14 = 0x81;
          uVar15 = 0xc4;
        }
        else {
          uVar14 = 0x83;
          uVar15 = 0xac;
        }
LAB_10031ab04:
        FUN_1002bae20(0x14,0,uVar14,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_cpols.c"
                      ,uVar15);
        FUN_1002baec8(6);
        goto LAB_10031ad90;
      }
LAB_10031aab0:
      FUN_100309ae4(param_3,FUN_10031ae98,FUN_10031f274);
    }
  }
  return param_1;
}

