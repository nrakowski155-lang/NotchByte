// rea decompile_all
// name: FUN_1002cbcf4
// address: 0x1002cbcf4
// body: available
// range: 0x1002cbcf4-0x1002cbfc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002cbcf4(long param_1,long param_2,long param_3,long param_4,long param_5)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  int iVar9;
  
  FUN_1002c8ec8(param_5);
  lVar2 = param_5;
  FUN_1002c8f6c();
  if (lVar2 == 0) {
LAB_1002cbdfc:
    uVar8 = 0;
    goto LAB_1002cbf80;
  }
  if (param_3 != 0) {
    if (param_2 == param_3) {
      lVar3 = lVar2;
      FUN_1002cff70();
      iVar1 = (int)lVar3;
    }
    else {
      lVar3 = lVar2;
      FUN_1002cf5fc();
      iVar1 = (int)lVar3;
    }
    param_2 = lVar2;
    if (iVar1 == 0) goto LAB_1002cbdfc;
  }
  FUN_1002c8ec8(param_5);
  lVar2 = param_5;
  FUN_1002c8f6c();
  lVar3 = param_5;
  FUN_1002c8f6c();
  lVar4 = param_5;
  FUN_1002c8f6c();
  if (param_1 == 0) {
    param_1 = param_5;
    FUN_1002c8f6c();
  }
  uVar8 = 0;
  if ((((lVar2 != 0) && (lVar3 != 0)) && (lVar4 != 0)) && (param_1 != 0)) {
    lVar5 = param_2;
    FUN_1002c8a08(param_2,param_4);
    if ((int)lVar5 < 0) {
      FUN_1002c8138(lVar4);
      FUN_1002c7e50(param_1,param_2);
      if (param_1 != 0) {
LAB_1002cbe1c:
        uVar8 = 1;
        goto LAB_1002cbf78;
      }
    }
    else {
      lVar5 = param_2;
      FUN_1002c808c();
      iVar1 = *(int *)(param_4 + 0x30) * 2;
      if (iVar1 <= (int)lVar5) {
        iVar1 = (int)lVar5;
      }
      iVar9 = iVar1;
      if (iVar1 != *(int *)(param_4 + 0x34)) {
        FUN_1002c8ec8(param_5);
        lVar5 = param_5;
        FUN_1002c8f6c();
        if ((lVar5 == 0) || (lVar6 = lVar5, FUN_1002d22c0(), (int)lVar6 == 0)) {
          iVar9 = -1;
        }
        else {
          lVar6 = param_4 + 0x18;
          FUN_1002c90a4(lVar6,0,lVar5,param_4,param_5);
          if ((int)lVar6 == 0) {
            iVar9 = -1;
          }
        }
        FUN_1002c9060(param_5);
        *(int *)(param_4 + 0x34) = iVar9;
      }
      if (((iVar9 != -1) &&
          (lVar5 = lVar2, FUN_1002d2074(lVar2,param_2,*(undefined4 *)(param_4 + 0x30)),
          (int)lVar5 != 0)) &&
         ((lVar5 = lVar3, FUN_1002cf5fc(lVar3,lVar2,param_4 + 0x18,param_5), (int)lVar5 != 0 &&
          (lVar2 = lVar4, FUN_1002d2074(lVar4,lVar3,iVar1 - *(int *)(param_4 + 0x30)),
          (int)lVar2 != 0)))) {
        *(undefined4 *)(lVar4 + 0x10) = 0;
        lVar2 = lVar3;
        FUN_1002cf5fc(lVar3,param_4,lVar4,param_5);
        if (((int)lVar2 != 0) &&
           (lVar2 = param_1, FUN_1002c7894(param_1,param_2,lVar3), (int)lVar2 != 0)) {
          *(undefined4 *)(param_1 + 0x10) = 0;
          iVar1 = 4;
          do {
            lVar2 = param_1;
            FUN_1002c8a08(param_1,param_4);
            if ((int)lVar2 < 0) {
              lVar2 = param_1;
              FUN_1002c8c40();
              if ((int)lVar2 == 0) {
                uVar7 = *(undefined4 *)(param_2 + 0x10);
              }
              else {
                uVar7 = 0;
              }
              *(undefined4 *)(param_1 + 0x10) = uVar7;
              *(uint *)(lVar4 + 0x10) = *(uint *)(param_4 + 0x10) ^ *(uint *)(param_2 + 0x10);
              goto LAB_1002cbe1c;
            }
            iVar1 = iVar1 + -1;
            if (iVar1 == 0) {
              FUN_1002bae20(3,0,0x65,
                            "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/exponentiation.c"
                            ,0x143);
              goto LAB_1002cbf74;
            }
            lVar2 = param_1;
            FUN_1002c7894(param_1,param_1,param_4);
            if ((int)lVar2 == 0) goto LAB_1002cbf74;
            lVar2 = lVar4;
            FUN_1002c79ac(lVar4,1);
            uVar8 = 0;
          } while ((int)lVar2 != 0);
          goto LAB_1002cbf78;
        }
      }
    }
LAB_1002cbf74:
    uVar8 = 0;
  }
LAB_1002cbf78:
  FUN_1002c9060(param_5);
LAB_1002cbf80:
  FUN_1002c9060(param_5);
  return uVar8;
}

