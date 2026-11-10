// rea decompile_all
// name: FUN_1002cabcc
// address: 0x1002cabcc
// body: available
// range: 0x1002cabcc-0x1002cb037 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002cad7c to 0x1002c8144 FUN_1002c8144 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1002cb030 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1002cb034 to 0x10032d130 FUN_10032d130 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002cabcc(ulong param_1,long param_2,undefined8 param_3,long param_4,long param_5,
                   long param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  long *plVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  long local_170 [32];
  long local_70;
  
  local_70 = *(long *)PTR____stack_chk_guard_1006fe318;
  lVar4 = param_4;
  FUN_1002c8d00();
  if ((int)lVar4 == 0) {
    uVar6 = 0x68;
    uVar7 = 0x24e;
  }
  else if (*(int *)(param_4 + 0x10) == 0) {
    if ((*(int *)(param_2 + 0x10) == 0) &&
       (lVar4 = param_2, FUN_1002c8a08(param_2,param_4), (int)lVar4 < 0)) {
      uVar6 = param_3;
      FUN_1002c808c();
      uVar3 = (uint)uVar6;
      if (uVar3 != 0) {
        FUN_1002c8ec8(param_5);
        lVar4 = param_5;
        FUN_1002c8f6c();
        lVar5 = param_5;
        FUN_1002c8f6c();
        uVar15 = 0;
        local_170[0] = lVar5;
        if ((lVar4 != 0) && (lVar5 != 0)) {
          if ((param_6 == 0) && (FUN_1002ceb20(param_4,param_5), param_6 = param_4, param_4 == 0)) {
            uVar15 = 0;
          }
          else {
            if (uVar3 < 0x2a0) {
              if (uVar3 < 0xf0) {
                if (uVar3 < 0x50) {
                  uVar8 = 3;
                  if (uVar3 < 0x18) {
                    uVar8 = 1;
                  }
                }
                else {
                  uVar8 = 4;
                }
              }
              else {
                uVar8 = 5;
              }
            }
            else {
              uVar8 = 6;
            }
            FUN_1002cec18(lVar5,param_2,param_6,param_5);
            if ((int)lVar5 != 0) {
              if (uVar8 < 2) {
LAB_1002cae7c:
                bVar10 = false;
                uVar3 = uVar3 - 1;
LAB_1002cae9c:
                while (uVar6 = param_3, FUN_1002d23d4(param_3,uVar3), (int)uVar6 != 0) {
                  uVar12 = 0;
                  uVar14 = 1;
                  if ((1 < uVar8) && (uVar2 = uVar3 - 1, 0 < (int)uVar3)) {
                    uVar12 = 0;
                    uVar9 = uVar2;
                    if (uVar8 - 2 <= uVar2) {
                      uVar9 = uVar8 - 2;
                    }
                    iVar13 = uVar9 + 1;
                    uVar9 = 1;
                    do {
                      uVar6 = param_3;
                      FUN_1002d23d4(param_3,uVar2);
                      uVar1 = uVar9 - uVar12;
                      if ((int)uVar6 != 0) {
                        uVar12 = uVar9;
                        uVar14 = uVar14 << (ulong)(uVar1 & 0x1f) | 1;
                      }
                      uVar9 = uVar9 + 1;
                      uVar2 = uVar2 - 1;
                      iVar13 = iVar13 + -1;
                    } while (iVar13 != 0);
                  }
                  if ((bool)(bVar10 & -1 < (int)uVar12)) {
                    iVar13 = uVar12 + 1;
                    do {
                      lVar5 = lVar4;
                      FUN_1002cec24(lVar4,lVar4,lVar4,param_6,param_5);
                      if ((int)lVar5 == 0) goto LAB_1002caff0;
                      iVar13 = iVar13 + -1;
                    } while (iVar13 != 0);
                  }
                  if ((uVar14 & 1) == 0) {
                    FUN_10032d180();
LAB_1002cb02c:
                    FUN_10032d158();
                    goto LAB_1002cb030;
                  }
                  if (1 << (ulong)uVar8 <= (int)uVar14) goto LAB_1002cb02c;
                  if (bVar10) {
                    lVar5 = lVar4;
                    FUN_1002cec24(lVar4,lVar4,local_170[(int)uVar14 >> 1],param_6,param_5);
                    if ((int)lVar5 == 0) goto LAB_1002caff0;
                  }
                  else {
                    lVar5 = lVar4;
                    FUN_1002c7e50(lVar4,local_170[(int)uVar14 >> 1]);
                    if (lVar5 == 0) goto LAB_1002caff0;
                  }
                  if (uVar3 == uVar12) goto LAB_1002cb008;
                  uVar3 = uVar3 + ~uVar12;
                  bVar10 = true;
                }
                if (bVar10) {
                  lVar5 = lVar4;
                  FUN_1002cec24(lVar4,lVar4,lVar4,param_6,param_5);
                  if ((int)lVar5 == 0) goto LAB_1002caff0;
                  if (uVar3 == 0) goto LAB_1002cb008;
                }
                else if (uVar3 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_10032d130();
                }
                uVar3 = uVar3 - 1;
                goto LAB_1002cae9c;
              }
              lVar5 = param_5;
              FUN_1002c8f6c();
              if ((lVar5 != 0) && (FUN_1002cec24(), (int)lVar5 != 0)) {
                plVar11 = local_170;
                uVar12 = 2;
                do {
                  plVar11 = plVar11 + 1;
                  lVar5 = param_5;
                  FUN_1002c8f6c();
                  *plVar11 = lVar5;
                  if ((lVar5 == 0) || (FUN_1002cec24(), (int)lVar5 == 0)) goto LAB_1002caff0;
                  uVar14 = uVar12 >> (ulong)(uVar8 - 1 & 0x1f);
                  uVar12 = uVar12 + 1;
                } while (uVar14 == 0);
                goto LAB_1002cae7c;
              }
            }
LAB_1002caff0:
            uVar15 = 0;
          }
        }
        goto LAB_1002caff8;
      }
      FUN_1002c8ba0(param_4,1);
      if ((int)param_4 == 0) {
        if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
          FUN_1002c8144(param_1);
          return param_1;
        }
        goto LAB_1002cb030;
      }
      FUN_1002c8138(param_1);
      uVar15 = 1;
      goto LAB_1002cac98;
    }
    uVar6 = 0x6b;
    uVar7 = 599;
  }
  else {
    uVar6 = 0x6d;
    uVar7 = 0x252;
  }
  FUN_1002bae20(3,0,uVar6,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/exponentiation.c"
                ,uVar7);
  uVar15 = 0;
  goto LAB_1002cac98;
LAB_1002cb008:
  FUN_1002ced70(param_1,lVar4,param_6,param_5);
  uVar15 = (ulong)((int)param_1 != 0);
LAB_1002caff8:
  FUN_1002ce870();
  FUN_1002c9060(param_5);
LAB_1002cac98:
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_70) {
    return uVar15;
  }
LAB_1002cb030:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

