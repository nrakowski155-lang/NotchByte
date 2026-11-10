// rea decompile_all
// name: FUN_100324048
// address: 0x100324048
// body: available
// range: 0x100324048-0x10032474b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100324748 to 0x10059cf1c _abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100324048(ulong param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined4 uVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  int iVar17;
  ulong uVar18;
  long local_68;
  
  if (*(long *)(param_1 + 8) == 0) {
    uVar10 = 0x7a;
    uVar11 = 0xb7;
  }
  else if (*(long *)(param_1 + 0x50) == 0) {
    lVar15 = *(long *)(param_1 + 0x20);
    if ((*(byte *)(lVar15 + 9) & 0x30) == 0) {
      uVar7 = param_1;
      FUN_100309a14();
      *(ulong *)(param_1 + 0x50) = uVar7;
      if ((uVar7 == 0) || (FUN_100309f78(), uVar7 == 0)) {
        lVar5 = 0;
      }
      else {
        FUN_10032ad64(*(undefined8 *)(param_1 + 8));
        *(undefined4 *)(param_1 + 0x48) = 1;
        lVar5 = *(long *)(param_1 + 0x10);
        if (lVar5 == 0) {
          lVar5 = 0;
LAB_100324190:
          uVar6 = *(ulong *)(param_1 + 0x50);
          FUN_100309a1c();
          uVar7 = *(ulong *)(param_1 + 0x50);
          FUN_100309a68(uVar7,(long)((int)uVar6 + -1));
          iVar14 = *(int *)(lVar15 + 0x18);
          uVar4 = 0x7fffffff;
          if (iVar14 < 0x7ffffffd) {
            uVar4 = iVar14 + 2;
          }
          uVar16 = uVar6;
          uVar12 = uVar6;
          if ((int)uVar6 < (int)uVar4) {
            while( true ) {
              uVar16 = uVar7;
              FUN_10031e31c();
              if ((int)uVar16 == 0) {
                local_68 = 0;
                uVar13 = 0x29;
                goto LAB_100324160;
              }
              uVar16 = uVar12;
              if ((*(byte *)(uVar7 + 0x31) >> 5 & 1) != 0) goto LAB_100324268;
              if ((*(char *)(*(long *)(param_1 + 0x20) + 9) < '\0') &&
                 (uVar8 = param_1, FUN_10032474c(param_1,uVar7), uVar8 != 0)) break;
              uVar16 = uVar6;
              if ((lVar5 == 0) ||
                 (uVar8 = param_1, FUN_1003247b4(param_1,lVar5,uVar7), uVar16 = uVar12, uVar8 == 0))
              goto LAB_100324268;
              lVar15 = *(long *)(param_1 + 0x50);
              FUN_100309f78(lVar15,uVar8);
              if (lVar15 == 0) goto LAB_100324154;
              FUN_10032ad64(uVar8);
              FUN_100309d08(lVar5,uVar8);
              *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
              uVar2 = (int)uVar12 + 1;
              uVar16 = (ulong)uVar4;
              uVar12 = (ulong)uVar2;
              uVar7 = uVar8;
              if (uVar4 == uVar2) goto LAB_100324268;
            }
            FUN_10032a7b4();
          }
LAB_100324268:
          bVar1 = false;
          local_68 = 0;
          uVar7 = uVar16;
LAB_10032427c:
          iVar14 = (int)*(undefined8 *)(param_1 + 0x50);
          FUN_100309a1c();
          uVar12 = *(ulong *)(param_1 + 0x50);
          iVar14 = iVar14 + -1;
          FUN_100309a68(uVar12,(long)iVar14);
          uVar6 = uVar12;
          FUN_10031e31c();
          if ((int)uVar6 == 0) goto LAB_100324638;
          if ((*(byte *)(uVar12 + 0x31) >> 5 & 1) != 0) {
            lVar15 = *(long *)(param_1 + 0x50);
            FUN_100309a1c();
            if (lVar15 == 1) {
              uVar6 = param_1;
              FUN_10032474c(param_1,uVar12);
              if ((uVar6 == 0) || (uVar8 = uVar12, FUN_1003219a8(uVar12,uVar6), (int)uVar8 != 0)) {
                FUN_10032a7b4(uVar6);
                *(ulong *)(param_1 + 0x60) = uVar12;
                *(int *)(param_1 + 0x58) = iVar14;
                *(undefined4 *)(param_1 + 0x5c) = 0x12;
                uVar2 = 0;
                (**(code **)(param_1 + 0x30))(0,param_1);
                if (1 < uVar2) goto LAB_100324748;
                bVar1 = true;
                if (uVar2 == 0) goto LAB_1003246ac;
              }
              else {
                FUN_10032a7b4(uVar12);
                FUN_100309a8c(*(undefined8 *)(param_1 + 0x50),(long)iVar14,uVar6);
                *(undefined4 *)(param_1 + 0x48) = 0;
                uVar12 = uVar6;
              }
            }
            else {
              local_68 = *(long *)(param_1 + 0x50);
              FUN_100309f80();
              *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
              iVar14 = (int)uVar16;
              uVar16 = (ulong)(iVar14 - 1);
              uVar7 = (ulong)((int)uVar7 - 1);
              uVar12 = *(ulong *)(param_1 + 0x50);
              FUN_100309a68(uVar12,(long)(iVar14 + -2));
            }
          }
          uVar6 = uVar16;
          if ((int)uVar16 < (int)uVar4) {
            do {
              uVar6 = uVar12;
              FUN_10031e31c();
              if ((int)uVar6 == 0) goto LAB_100324638;
              uVar6 = uVar16;
              if (((*(byte *)(uVar12 + 0x31) >> 5 & 1) != 0) ||
                 (uVar8 = param_1, FUN_10032474c(param_1,uVar12), uVar8 == 0)) break;
              lVar15 = *(long *)(param_1 + 0x50);
              FUN_100309f78(lVar15,uVar8);
              if (lVar15 == 0) {
                FUN_10032a7b4(uVar8);
                uVar13 = 0x11;
                goto LAB_1003246a4;
              }
              uVar2 = (int)uVar16 + 1;
              uVar16 = (ulong)uVar2;
              uVar6 = (ulong)uVar4;
              uVar12 = uVar8;
            } while (uVar4 != uVar2);
          }
          iVar14 = (int)uVar6;
          uVar16 = (ulong)*(int *)(param_1 + 0x48);
          uVar8 = *(ulong *)(param_1 + 0x50);
          FUN_100309a1c();
          if (uVar16 < uVar8) {
            do {
              uVar11 = *(undefined8 *)(param_1 + 0x50);
              FUN_100309a68(uVar11,uVar16);
              uVar10 = uVar11;
              FUN_1003238f0();
              if ((int)uVar10 == 2) {
                *(undefined8 *)(param_1 + 0x60) = uVar11;
                *(int *)(param_1 + 0x58) = (int)uVar16;
                *(undefined4 *)(param_1 + 0x5c) = 0x1c;
                uVar2 = 0;
                (**(code **)(param_1 + 0x30))(0,param_1);
                if (1 < uVar2) goto LAB_100324748;
                if (uVar2 == 0) goto LAB_1003246ac;
              }
              else if ((int)uVar10 == 1) goto LAB_1003245d8;
              uVar16 = uVar16 + 1;
              uVar8 = *(ulong *)(param_1 + 0x50);
              FUN_100309a1c();
            } while (uVar16 < uVar8);
          }
          if ((*(byte *)(*(long *)(param_1 + 0x20) + 10) >> 3 & 1) == 0) {
LAB_100324528:
            if ((*(ushort *)(*(long *)(param_1 + 0x20) + 9) & 0x1080) == 0) {
              lVar15 = (uVar7 & 0xffffffff) - 2;
              do {
                iVar17 = (int)uVar7;
                if (iVar17 < 2) goto LAB_1003245d0;
                uVar7 = (ulong)(iVar17 - 1);
                uVar10 = *(undefined8 *)(param_1 + 0x50);
                FUN_100309a68(uVar10,lVar15);
                uVar16 = param_1;
                FUN_10032474c(param_1,uVar10);
                lVar15 = lVar15 + -1;
              } while (uVar16 == 0);
              FUN_10032a7b4();
              uVar16 = uVar6;
              if (iVar17 <= iVar14) {
                iVar14 = iVar14 + 1;
                do {
                  FUN_100309f80(*(undefined8 *)(param_1 + 0x50));
                  FUN_10032a7b4();
                  iVar14 = iVar14 + -1;
                  uVar16 = uVar7;
                } while (iVar17 < iVar14);
              }
              uVar13 = (undefined4)*(undefined8 *)(param_1 + 0x50);
              FUN_100309a1c();
              *(undefined4 *)(param_1 + 0x48) = uVar13;
              goto LAB_10032427c;
            }
LAB_1003245d0:
            if (bVar1) goto LAB_1003245d8;
            if ((local_68 == 0) ||
               (uVar7 = param_1, FUN_100324838(param_1,uVar12,local_68), (int)uVar7 == 0)) {
              uVar13 = 2;
              if (iVar14 <= *(int *)(param_1 + 0x48)) {
                uVar13 = 0x14;
              }
              *(undefined4 *)(param_1 + 0x5c) = uVar13;
              *(ulong *)(param_1 + 0x60) = uVar12;
              iVar14 = iVar14 + -1;
            }
            else {
              lVar15 = *(long *)(param_1 + 0x50);
              FUN_100309f78(lVar15,local_68);
              if (lVar15 == 0) goto LAB_10032415c;
              *(int *)(param_1 + 0x48) = iVar14 + 1;
              *(long *)(param_1 + 0x60) = local_68;
              *(undefined4 *)(param_1 + 0x5c) = 0x13;
              local_68 = 0;
            }
            *(int *)(param_1 + 0x58) = iVar14;
            uVar4 = 0;
            (**(code **)(param_1 + 0x30))(0,param_1);
            if (1 < uVar4) {
LAB_100324748:
                    /* WARNING: Subroutine does not return */
              _abort();
            }
            bVar1 = true;
            if (uVar4 == 0) {
              uVar10 = 0;
              goto LAB_100324168;
            }
          }
          else {
            iVar17 = *(int *)(param_1 + 0x48);
            iVar3 = (int)*(undefined8 *)(param_1 + 0x50);
            FUN_100309a1c();
            if (iVar3 <= iVar17) {
              uVar11 = *(undefined8 *)(param_1 + 0x50);
              FUN_100309a68(uVar11,0);
              uVar10 = uVar11;
              FUN_10032196c();
              uVar16 = param_1;
              FUN_1003225d8(param_1,uVar10);
              if (uVar16 != 0) {
                uVar18 = uVar16;
                FUN_100309a1c();
                uVar8 = 0;
                if (uVar18 == 0) {
                  uVar18 = 0;
                }
                else {
                  do {
                    uVar18 = uVar16;
                    FUN_100309a68(uVar16,uVar8);
                    uVar9 = uVar18;
                    FUN_1003219a8();
                    if ((int)uVar9 == 0) break;
                    uVar8 = uVar8 + 1;
                    uVar9 = uVar16;
                    FUN_100309a1c();
                  } while (uVar8 < uVar9);
                }
                uVar9 = uVar16;
                FUN_100309a1c();
                if (uVar8 < uVar9) {
                  FUN_10032ad64(uVar18);
                  FUN_100309ae4(uVar16,FUN_100326018,FUN_10032a7b4);
                  if (uVar18 != 0) {
                    FUN_100309a8c(*(undefined8 *)(param_1 + 0x50),0,uVar18);
                    FUN_10032a7b4(uVar11);
                    *(undefined4 *)(param_1 + 0x48) = 0;
                    goto LAB_1003245d8;
                  }
                }
                else {
                  FUN_100309ae4(uVar16,FUN_100326018,FUN_10032a7b4);
                }
              }
              goto LAB_100324528;
            }
          }
LAB_1003245d8:
          uVar7 = param_1;
          FUN_1003248a4();
          if (((((int)uVar7 == 0) || (uVar7 = param_1, FUN_100324a50(), (int)uVar7 == 0)) ||
              (uVar7 = param_1, FUN_100324be8(), (int)uVar7 == 0)) ||
             (((uVar7 = param_1, FUN_100324d94(), (int)uVar7 == 0 ||
               (uVar7 = param_1, FUN_10032501c(), (int)uVar7 == 0)) ||
              ((!bVar1 && (uVar7 = param_1, FUN_100325200(), (int)uVar7 == 0))))))
          goto LAB_100324164;
          bVar1 = false;
          uVar10 = 1;
          goto LAB_100324168;
        }
        FUN_100309f9c();
        if (lVar5 != 0) goto LAB_100324190;
      }
LAB_100324154:
      local_68 = 0;
LAB_10032415c:
      uVar13 = 0x11;
LAB_100324160:
      *(undefined4 *)(param_1 + 0x5c) = uVar13;
LAB_100324164:
      uVar10 = 0;
      bVar1 = true;
      goto LAB_100324168;
    }
    uVar10 = 0x42;
    uVar11 = 0xc9;
  }
  else {
    uVar10 = 0x42;
    uVar11 = 0xbf;
  }
  FUN_1002bae20(0xb,0,uVar10,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/x509_vfy.c"
                ,uVar11);
  uVar10 = 0;
  uVar13 = 0x41;
  goto LAB_1003240e8;
LAB_100324638:
  uVar13 = 0x29;
LAB_1003246a4:
  *(undefined4 *)(param_1 + 0x5c) = uVar13;
LAB_1003246ac:
  bVar1 = true;
  uVar10 = 0;
LAB_100324168:
  FUN_100309ab4(lVar5);
  FUN_10032a7b4(local_68);
  if (!bVar1) {
    return uVar10;
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    return uVar10;
  }
  uVar13 = 1;
LAB_1003240e8:
  *(undefined4 *)(param_1 + 0x5c) = uVar13;
  return uVar10;
}

