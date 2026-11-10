// rea decompile_all
// name: FUN_1002d13e8
// address: 0x1002d13e8
// body: available
// range: 0x1002d13e8-0x1002d180b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002d13e8(undefined4 *param_1,long param_2,int param_3,long param_4,long param_5)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined4 uVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  
  lVar3 = param_2;
  FUN_1002c8d00();
  if (((int)lVar3 == 0) || (lVar3 = param_2, FUN_1002c8be0(param_2,3), (int)lVar3 < 1)) {
    FUN_1002bae20(3,0,0x77,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/prime.c"
                  ,800);
    return 0;
  }
  if (param_3 == 0) {
    lVar3 = param_2;
    FUN_1002c808c();
    iVar2 = (int)lVar3;
    if (iVar2 < 0xea3) {
      if (iVar2 < 0x541) {
        if (iVar2 < 0x1dc) {
          if (iVar2 < 400) {
            if (iVar2 < 0x15b) {
              if (iVar2 < 0x134) {
                param_3 = 0x1b;
                if (iVar2 < 0x37) {
                  param_3 = 0x22;
                }
              }
              else {
                param_3 = 8;
              }
            }
            else {
              param_3 = 7;
            }
          }
          else {
            param_3 = 6;
          }
        }
        else {
          param_3 = 5;
        }
      }
      else {
        param_3 = 4;
      }
    }
    else {
      param_3 = 3;
    }
  }
  FUN_1002c8ec8(param_4);
  lVar3 = param_4;
  FUN_1002c8f6c();
  if (((lVar3 == 0) || (lVar12 = lVar3, FUN_1002c7e50(), lVar12 == 0)) ||
     (lVar12 = lVar3, FUN_1002c7aa4(lVar3,1), (int)lVar12 == 0)) {
LAB_1002d17c0:
    lVar12 = 0;
  }
  else {
    iVar2 = -2;
    do {
      iVar13 = iVar2;
      lVar12 = lVar3;
      FUN_1002d23d4(lVar3,iVar13 + 2);
      iVar2 = iVar13 + 1;
    } while ((int)lVar12 == 0);
    lVar4 = param_4;
    FUN_1002c8f6c();
    lVar12 = 0;
    if (lVar4 != 0) {
      lVar12 = lVar4;
      FUN_1002d2074(lVar4,lVar3,iVar13 + 2U);
      if ((int)lVar12 == 0) goto LAB_1002d17c0;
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
      uVar15 = 0;
      lVar12 = 0;
      if (((lVar5 == 0) || (lVar6 == 0)) || ((lVar7 == 0 || ((lVar8 == 0 || (lVar9 == 0))))))
      goto LAB_1002d17c8;
      lVar12 = param_2;
      FUN_1002ceac8(param_2,param_4);
      if (lVar12 != 0) {
        if (0 < param_3) {
          iVar2 = 1;
          do {
            lVar10 = lVar5;
            FUN_1002d1bd8(lVar5,2,lVar3);
            if (((int)lVar10 == 0) ||
               (lVar10 = lVar6, FUN_1002cc640(lVar6,lVar5,param_2,param_4), (int)lVar10 == 0))
            goto LAB_1002d17c4;
            uVar11 = 1;
            lVar10 = lVar6;
            FUN_1002c8be0(lVar6,1);
            if (0 < (int)lVar10) goto LAB_1002d1800;
            lVar10 = lVar7;
            FUN_1002cabcc(lVar7,lVar5,lVar4,param_2,param_4,lVar12);
            if ((int)lVar10 == 0) goto LAB_1002d17c4;
            lVar10 = lVar7;
            FUN_1002c8c48();
            if (((int)lVar10 == 0) && (lVar10 = lVar7, FUN_1002c8b04(lVar7,lVar3), (int)lVar10 != 0)
               ) {
              iVar14 = iVar13 + 1;
              if (iVar13 + 2U < 2) {
LAB_1002d1714:
                lVar3 = lVar8;
                FUN_1002c7e50(lVar8,lVar7);
                if (((lVar3 == 0) ||
                    (lVar3 = lVar7, FUN_1002c9e0c(lVar7,lVar8,lVar8,param_2,param_4),
                    (int)lVar3 == 0)) ||
                   ((lVar3 = lVar7, FUN_1002c8c48(), (int)lVar3 == 0 &&
                    (lVar3 = lVar8, FUN_1002c7e50(lVar8,lVar7), lVar3 == 0)))) goto LAB_1002d17c4;
LAB_1002d1760:
                lVar3 = lVar9;
                FUN_1002c7e50(lVar9,lVar8);
                if (((lVar3 == 0) || (lVar3 = lVar9, FUN_1002c7aa4(lVar9,1), (int)lVar3 == 0)) ||
                   (lVar3 = lVar6, FUN_1002cc640(lVar6,lVar9,param_2,param_4), (int)lVar3 == 0))
                goto LAB_1002d17c4;
                FUN_1002c8be0(lVar6,1);
                uVar11 = 1;
                if ((int)lVar6 < 1) {
                  uVar11 = 2;
                }
                goto LAB_1002d1800;
              }
              while( true ) {
                lVar10 = lVar8;
                FUN_1002c7e50(lVar8,lVar7);
                if ((lVar10 == 0) ||
                   (lVar10 = lVar7, FUN_1002c9e0c(lVar7,lVar8,lVar8,param_2,param_4),
                   (int)lVar10 == 0)) goto LAB_1002d17c4;
                lVar10 = lVar7;
                FUN_1002c8b04(lVar7,lVar3);
                if ((int)lVar10 == 0) break;
                lVar10 = lVar7;
                FUN_1002c8c48();
                if ((int)lVar10 != 0) goto LAB_1002d1760;
                iVar14 = iVar14 + -1;
                if (iVar14 == 0) goto LAB_1002d1714;
              }
            }
            if (param_5 != 0) {
              iVar14 = 1;
              (**(code **)(param_5 + 8))(1,iVar2 + -1,param_5);
              if (iVar14 == 0) goto LAB_1002d17c4;
            }
            bVar1 = iVar2 != param_3;
            iVar2 = iVar2 + 1;
          } while (bVar1);
        }
        uVar11 = 0;
LAB_1002d1800:
        *param_1 = uVar11;
        uVar15 = 1;
        goto LAB_1002d17c8;
      }
    }
  }
LAB_1002d17c4:
  uVar15 = 0;
LAB_1002d17c8:
  FUN_1002ce870(lVar12);
  FUN_1002c9060(param_4);
  return uVar15;
}

