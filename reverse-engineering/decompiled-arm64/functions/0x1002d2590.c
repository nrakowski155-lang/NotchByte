// rea decompile_all
// name: FUN_1002d2590
// address: 0x1002d2590
// body: available
// range: 0x1002d2590-0x1002d2c4b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002d2590(long param_1,long param_2,long param_3,long param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  uint uVar17;
  
  lVar4 = param_3;
  FUN_1002c8d00();
  if (((int)lVar4 == 0) || (lVar4 = param_3, FUN_1002c8ba0(param_3,1), (int)lVar4 != 0)) {
    FUN_1002c8ba0(param_3,2);
    if ((int)param_3 == 0) {
      FUN_1002bae20(3,0,0x72,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/sqrt.c"
                    ,0x58);
      return 0;
    }
    lVar4 = param_1;
    if ((param_1 == 0) && (FUN_1002c7d78(), lVar4 = param_3, param_3 == 0)) goto LAB_1002d2674;
    FUN_1002d23d4(param_2,0);
    iVar2 = (int)param_2;
  }
  else {
    lVar4 = param_2;
    FUN_1002c8c40();
    if (((int)lVar4 == 0) && (lVar4 = param_2, FUN_1002c8c48(), (int)lVar4 == 0)) {
      FUN_1002c8ec8(param_4);
      lVar4 = param_4;
      FUN_1002c8f6c();
      lVar5 = param_4;
      FUN_1002c8f6c();
      lVar6 = param_4;
      FUN_1002c8f6c();
      lVar7 = param_4;
      FUN_1002c8f6c();
      lVar8 = param_4;
      FUN_1002c8f6c();
      lVar9 = param_4;
      FUN_1002c8f6c();
      if (lVar9 != 0) {
        lVar14 = param_1;
        if (((param_1 != 0) || (lVar14 = lVar9, FUN_1002c7d78(), lVar14 != 0)) &&
           (lVar10 = lVar4, FUN_1002c94f0(lVar4,param_2,param_3,param_4), (int)lVar10 != 0)) {
          uVar15 = 0;
          do {
            uVar15 = uVar15 + 1;
            lVar10 = param_3;
            FUN_1002d23d4(param_3,uVar15);
          } while ((int)lVar10 == 0);
          if (uVar15 == 2) {
            lVar10 = lVar7;
            FUN_1002ca164(lVar7,lVar4,param_3,param_4);
            if (((int)lVar10 != 0) &&
               (lVar10 = lVar6, FUN_1002d2074(lVar6,param_3,3), (int)lVar10 != 0)) {
              *(undefined4 *)(lVar6 + 0x10) = 0;
              lVar10 = lVar5;
              FUN_1002cabcc(lVar5,lVar7,lVar6,param_3,param_4,0);
              if (((((int)lVar10 != 0) &&
                   ((lVar6 = lVar9, FUN_1002c9eb8(lVar9,lVar5,param_3,param_4), (int)lVar6 != 0 &&
                    (lVar6 = lVar7, FUN_1002c9e0c(lVar7,lVar7,lVar9,param_3,param_4),
                    (int)lVar6 != 0)))) && (lVar6 = lVar7, FUN_1002c7aa4(lVar7,1), (int)lVar6 != 0))
                 && ((lVar6 = lVar8, FUN_1002c9e0c(lVar8,lVar4,lVar5,param_3,param_4),
                     (int)lVar6 != 0 &&
                     (lVar5 = lVar8, FUN_1002c9e0c(lVar8,lVar8,lVar7,param_3,param_4),
                     (int)lVar5 != 0)))) {
LAB_1002d28b8:
                lVar5 = lVar14;
                FUN_1002c7e50(lVar14,lVar8);
                if (lVar5 != 0) goto LAB_1002d27a0;
              }
            }
          }
          else if (uVar15 == 1) {
            lVar5 = lVar6;
            FUN_1002d2074(lVar6,param_3,2);
            if ((int)lVar5 != 0) {
              *(undefined4 *)(lVar6 + 0x10) = 0;
              lVar5 = lVar6;
              FUN_1002c79ac(lVar6,1);
              if (((int)lVar5 != 0) &&
                 (lVar5 = lVar14, FUN_1002cabcc(lVar14,lVar4,lVar6,param_3,param_4,0),
                 (int)lVar5 != 0)) {
LAB_1002d27a0:
                lVar5 = lVar8;
                FUN_1002c9eb8(lVar8,lVar14,param_3,param_4);
                if ((int)lVar5 != 0) {
                  FUN_1002c8b04(lVar8,lVar4);
                  if ((int)lVar8 == 0) goto LAB_1002d29e8;
                  uVar12 = 0x6e;
                  uVar13 = 0x199;
                  goto LAB_1002d29d0;
                }
              }
            }
          }
          else {
            lVar10 = lVar6;
            FUN_1002c7e50(lVar6,param_3);
            if (lVar10 != 0) {
              *(undefined4 *)(lVar6 + 0x10) = 0;
              uVar16 = 2;
              do {
                if (uVar16 < 0x16) {
LAB_1002d2950:
                  lVar10 = lVar9;
                  FUN_1002c818c(lVar9,uVar16);
                  if ((int)lVar10 == 0) goto LAB_1002d29d4;
                }
                else {
                  lVar10 = param_3;
                  FUN_1002c808c(param_3);
                  lVar11 = lVar9;
                  thunk_FUN_1002d180c(lVar9,lVar10,0,0);
                  if ((int)lVar11 == 0) goto LAB_1002d29d4;
                  lVar10 = lVar9;
                  FUN_1002c8a08(lVar9,param_3);
                  if (-1 < (int)lVar10) {
                    pcVar1 = FUN_1002c7b98;
                    if (*(int *)(param_3 + 0x10) != 0) {
                      pcVar1 = FUN_1002c77e8;
                    }
                    lVar10 = lVar9;
                    (*pcVar1)(lVar9,lVar9,param_3);
                    if ((int)lVar10 == 0) goto LAB_1002d29d4;
                  }
                  lVar10 = lVar9;
                  FUN_1002c8c40();
                  if ((int)lVar10 != 0) goto LAB_1002d2950;
                }
                lVar10 = lVar9;
                FUN_1002ce5e4(lVar9,lVar6,param_4);
                iVar2 = (int)lVar10;
                if (iVar2 < -1) goto LAB_1002d29d4;
                if (iVar2 != 1) {
                  if (iVar2 == -1) {
                    lVar10 = lVar6;
                    FUN_1002d2074(lVar6,lVar6,uVar15);
                    if (((int)lVar10 == 0) ||
                       (lVar10 = lVar9, FUN_1002cabcc(lVar9,lVar9,lVar6,param_3,param_4,0),
                       (int)lVar10 == 0)) goto LAB_1002d29d4;
                    lVar10 = lVar9;
                    FUN_1002c8c48();
                    if ((int)lVar10 != 0) {
                      uVar12 = 0x72;
                      uVar13 = 0x11a;
                      goto LAB_1002d29d0;
                    }
                    lVar10 = lVar7;
                    FUN_1002d2230(lVar7,lVar6);
                    if ((int)lVar10 == 0) goto LAB_1002d29d4;
                    lVar6 = lVar7;
                    FUN_1002c8c40();
                    if ((int)lVar6 == 0) {
                      lVar6 = lVar8;
                      FUN_1002cabcc(lVar8,lVar4,lVar7,param_3,param_4,0);
                      if ((int)lVar6 == 0) goto LAB_1002d29d4;
                      lVar6 = lVar8;
                      FUN_1002c8c40();
                      if ((int)lVar6 != 0) goto LAB_1002d2acc;
                    }
                    else {
                      lVar6 = lVar7;
                      FUN_1002c94f0(lVar7,lVar4,param_3,param_4);
                      if ((int)lVar6 == 0) goto LAB_1002d29d4;
                      lVar6 = lVar7;
                      FUN_1002c8c40();
                      if ((int)lVar6 != 0) {
LAB_1002d2acc:
                        FUN_1002c8138(lVar14);
                        goto LAB_1002d29e8;
                      }
                      lVar6 = lVar8;
                      FUN_1002c8144();
                      if ((int)lVar6 == 0) goto LAB_1002d29d4;
                    }
                    lVar6 = lVar5;
                    FUN_1002c9eb8(lVar5,lVar8,param_3,param_4);
                    if ((int)lVar6 == 0) goto LAB_1002d29d4;
                    lVar6 = lVar5;
                    FUN_1002c9e0c(lVar5,lVar5,lVar4,param_3,param_4);
                    iVar2 = (int)lVar6;
                    lVar6 = lVar4;
                    lVar10 = lVar8;
                    goto joined_r0x0001002d2b04;
                  }
                  if (iVar2 == 0) {
                    uVar12 = 0x72;
                    uVar13 = 0x101;
                    goto LAB_1002d29d0;
                  }
                  break;
                }
                uVar16 = uVar16 + 1;
              } while (uVar16 != 0x52);
              uVar12 = 0x73;
              uVar13 = 0x10b;
LAB_1002d29d0:
              FUN_1002bae20(3,0,uVar12,
                            "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/sqrt.c"
                            ,uVar13);
            }
          }
        }
LAB_1002d29d4:
        if (lVar14 != param_1) {
          thunk_FUN_1002c7db4(lVar14);
        }
      }
      lVar14 = 0;
LAB_1002d29e8:
      FUN_1002c9060(param_4);
      return lVar14;
    }
    lVar5 = param_1;
    if ((param_1 == 0) && (FUN_1002c7d78(), lVar5 = lVar4, lVar4 == 0)) goto LAB_1002d2674;
    FUN_1002c8c48(param_2);
    iVar2 = (int)param_2;
    lVar4 = lVar5;
  }
  lVar5 = lVar4;
  FUN_1002c818c(lVar4,(long)iVar2);
  if ((int)lVar5 != 0) {
    return lVar4;
  }
LAB_1002d2674:
  if (lVar4 != param_1) {
    FUN_1002c7db4(lVar4);
  }
  return 0;
joined_r0x0001002d2b04:
  if ((iVar2 == 0) || (FUN_1002c9e0c(lVar10,lVar10,lVar6,param_3,param_4), (int)lVar10 == 0))
  goto LAB_1002d29d4;
  lVar6 = lVar5;
  FUN_1002c8c48();
  if ((int)lVar6 != 0) goto LAB_1002d28b8;
  iVar2 = uVar15 - 2;
  if (uVar15 < 2) {
LAB_1002d2c24:
    uVar12 = 0x6e;
    uVar13 = 0x179;
    goto LAB_1002d29d0;
  }
  uVar17 = 1;
  while( true ) {
    uVar15 = uVar15 - 1;
    if (uVar17 == 1) {
      lVar6 = lVar7;
      FUN_1002c9eb8(lVar7,lVar5,param_3,param_4);
      iVar3 = (int)lVar6;
    }
    else {
      lVar6 = lVar7;
      FUN_1002c9e0c(lVar7,lVar7,lVar7,param_3,param_4);
      iVar3 = (int)lVar6;
    }
    if (iVar3 == 0) goto LAB_1002d29d4;
    lVar6 = lVar7;
    FUN_1002c8c48();
    if ((int)lVar6 != 0) break;
    uVar17 = uVar17 + 1;
    iVar2 = iVar2 + -1;
    if (iVar2 == -1) goto LAB_1002d2c24;
  }
  lVar6 = lVar7;
  FUN_1002c7e50(lVar7,lVar9);
  if (lVar6 == 0) goto LAB_1002d29d4;
  if (0 < iVar2) {
    do {
      lVar6 = lVar7;
      FUN_1002c9eb8(lVar7,lVar7,param_3,param_4);
      if ((int)lVar6 == 0) goto LAB_1002d29d4;
      uVar15 = uVar15 - 1;
    } while (1 < (int)uVar15);
  }
  lVar6 = lVar9;
  FUN_1002c9e0c(lVar9,lVar7,lVar7,param_3,param_4);
  if ((int)lVar6 == 0) goto LAB_1002d29d4;
  lVar6 = lVar8;
  FUN_1002c9e0c(lVar8,lVar8,lVar7,param_3,param_4);
  iVar2 = (int)lVar6;
  uVar15 = uVar17;
  lVar6 = lVar9;
  lVar10 = lVar5;
  goto joined_r0x0001002d2b04;
}

