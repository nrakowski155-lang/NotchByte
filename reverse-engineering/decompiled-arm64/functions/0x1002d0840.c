// rea decompile_all
// name: FUN_1002d0840
// address: 0x1002d0840
// body: available
// range: 0x1002d0840-0x1002d0d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002d0840(long param_1,undefined8 param_2,int param_3,long param_4,long param_5,
                  long param_6)

{
  undefined2 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  long lVar10;
  uint uVar11;
  undefined8 uVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  int local_6c;
  int local_68;
  int local_64;
  
  uVar11 = (uint)param_2;
  if ((int)uVar11 < 0xea3) {
    if ((int)uVar11 < 0x541) {
      if ((int)uVar11 < 0x1dc) {
        if ((int)uVar11 < 400) {
          if ((int)uVar11 < 0x15b) {
            if ((int)uVar11 < 0x134) {
              if ((int)uVar11 < 2) {
                uVar12 = 0x189;
              }
              else {
                iVar13 = 0x1b;
                if (uVar11 < 0x37) {
                  iVar13 = 0x22;
                }
                if ((uVar11 != 2) || (param_3 == 0)) goto LAB_1002d08d8;
                uVar12 = 0x18d;
              }
              FUN_1002bae20(3,0,0x67,
                            "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/prime.c"
                            ,uVar12);
              return false;
            }
            iVar13 = 8;
          }
          else {
            iVar13 = 7;
          }
        }
        else {
          iVar13 = 6;
        }
      }
      else {
        iVar13 = 5;
      }
    }
    else {
      iVar13 = 4;
    }
  }
  else {
    iVar13 = 3;
  }
LAB_1002d08d8:
  lVar5 = param_1;
  FUN_1002c8e3c();
  if (lVar5 == 0) {
    return false;
  }
  FUN_1002c8ec8();
  lVar6 = lVar5;
  FUN_1002c8f6c();
  if (lVar6 == 0) {
LAB_1002d0cb0:
    bVar2 = false;
  }
  else {
    iVar14 = 0;
LAB_1002d090c:
    do {
      if (param_4 != 0) {
        FUN_1002c8ec8(lVar5);
        lVar7 = lVar5;
        FUN_1002c8f6c();
        if (param_3 != 0) {
          lVar15 = lVar5;
          FUN_1002c8f6c();
          lVar8 = lVar5;
          FUN_1002c8f6c();
          if (((lVar8 != 0) && (lVar16 = lVar8, FUN_1002d2230(), (int)lVar16 != 0)) &&
             (lVar16 = lVar15, FUN_1002d180c(lVar15,uVar11 - 1,0,1), (int)lVar16 != 0)) {
            iVar3 = 0;
            FUN_1002c90a4(0,lVar7,lVar15,lVar8,lVar5);
            if ((iVar3 != 0) &&
               (lVar16 = lVar15, FUN_1002c7b98(lVar15,lVar15,lVar7), (int)lVar16 != 0)) {
              if (param_5 == 0) {
                lVar7 = lVar15;
                FUN_1002c79ac(lVar15,1);
                iVar3 = (int)lVar7;
              }
              else {
                lVar16 = lVar7;
                FUN_1002d2230();
                if ((int)lVar16 == 0) goto LAB_1002d0ca8;
                lVar16 = lVar15;
                FUN_1002c77e8(lVar15,lVar15,lVar7);
                iVar3 = (int)lVar16;
              }
              if (((iVar3 != 0) && (lVar7 = param_1, FUN_1002d1ee0(param_1,lVar15), (int)lVar7 != 0)
                  ) && (lVar7 = param_1, FUN_1002c79ac(param_1,1), (int)lVar7 != 0)) {
                lVar7 = 0x400;
                if (*(int *)(param_1 + 8) < 0x11) {
                  lVar7 = 0x200;
                }
                lVar16 = 1;
                do {
                  while( true ) {
                    uVar1 = *(undefined2 *)(&UNK_10063dcb8 + lVar16 * 2);
                    lVar10 = param_1;
                    FUN_1002ca510(param_1,uVar1);
                    if (((int)lVar10 != 0) &&
                       (lVar10 = lVar15, FUN_1002ca510(lVar15,uVar1), (int)lVar10 != 0)) break;
                    lVar16 = param_1;
                    FUN_1002c77e8(param_1,param_1,param_4);
                    if ((int)lVar16 == 0) goto LAB_1002d0ca8;
                    lVar10 = lVar15;
                    FUN_1002c77e8(lVar15,lVar15,lVar8);
                    lVar16 = 1;
                    if ((int)lVar10 == 0) goto LAB_1002d0ca8;
                  }
                  lVar16 = lVar16 + 1;
                } while (lVar16 != lVar7);
LAB_1002d0acc:
                FUN_1002c9060(lVar5);
                goto LAB_1002d0ae4;
              }
            }
          }
        }
        else if ((lVar7 != 0) &&
                (lVar15 = param_1, FUN_1002d180c(param_1,param_2,0,1), (int)lVar15 != 0)) {
          iVar3 = 0;
          FUN_1002c90a4(0,lVar7,param_1,param_4,lVar5);
          if ((iVar3 != 0) &&
             (lVar15 = param_1, FUN_1002c7b98(param_1,param_1,lVar7), (int)lVar15 != 0)) {
            if (param_5 == 0) {
              lVar7 = param_1;
              FUN_1002c79ac(param_1,1);
              iVar3 = (int)lVar7;
            }
            else {
              lVar7 = param_1;
              FUN_1002c77e8(param_1,param_1);
              iVar3 = (int)lVar7;
            }
            if (iVar3 != 0) {
              lVar7 = 0x400;
              if (*(int *)(param_1 + 8) < 0x11) {
                lVar7 = 0x200;
              }
              lVar15 = 1;
              do {
                while (lVar8 = param_1,
                      FUN_1002ca510(param_1,*(undefined2 *)(&UNK_10063dcb8 + lVar15 * 2)),
                      (uint)lVar8 < 2) {
                  lVar8 = param_1;
                  FUN_1002c77e8(param_1,param_1,param_4);
                  lVar15 = 1;
                  if ((int)lVar8 == 0) goto LAB_1002d0ca8;
                }
                lVar15 = lVar15 + 1;
              } while (lVar15 != lVar7);
              goto LAB_1002d0acc;
            }
          }
        }
LAB_1002d0ca8:
        FUN_1002c9060(lVar5);
        goto LAB_1002d0cb0;
      }
      do {
        lVar7 = param_1;
        FUN_1002d180c(param_1,param_2,1,1);
        if ((int)lVar7 == 0) goto LAB_1002d0cb0;
        lVar7 = param_1;
        FUN_1002d0da4();
      } while ((int)lVar7 != 0);
LAB_1002d0ae4:
      if (param_6 != 0) {
        iVar3 = 0;
        (**(code **)(param_6 + 8))(0,iVar14,param_6);
        if (iVar3 == 0) goto LAB_1002d0cb0;
      }
      iVar14 = iVar14 + 1;
      if (param_3 != 0) {
        lVar7 = lVar6;
        FUN_1002d2230(lVar6,param_1);
        if ((int)lVar7 == 0) goto LAB_1002d0cb0;
        iVar3 = 0;
        while( true ) {
          piVar9 = &local_68;
          FUN_1002d10e4(piVar9,param_1,1,lVar5,0,0);
          iVar4 = local_68;
          if ((int)piVar9 == 0) {
            iVar4 = -1;
          }
          if (iVar4 == -1) goto LAB_1002d0cb0;
          if (iVar4 == 0) break;
          piVar9 = &local_64;
          FUN_1002d10e4(piVar9,lVar6,1,lVar5,0,0);
          iVar4 = local_64;
          if ((int)piVar9 == 0) {
            iVar4 = -1;
          }
          if (iVar4 == -1) goto LAB_1002d0cb0;
          if (iVar4 == 0) break;
          if (param_6 != 0) {
            iVar4 = 1;
            (**(code **)(param_6 + 8))(1,iVar3,param_6);
            if (iVar4 == 0) goto LAB_1002d0cb0;
          }
          iVar3 = iVar3 + 1;
          bVar2 = true;
          if (iVar13 == iVar3) goto LAB_1002d0cb4;
        }
        goto LAB_1002d090c;
      }
      piVar9 = &local_6c;
      FUN_1002d10e4(piVar9,param_1,iVar13,lVar5,0,param_6);
      iVar3 = local_6c;
      if ((int)piVar9 == 0) {
        iVar3 = -1;
      }
    } while (iVar3 == 0);
    bVar2 = iVar3 != -1;
  }
LAB_1002d0cb4:
  FUN_1002c9060(lVar5);
  FUN_1002c8e64(lVar5);
  return bVar2;
}

