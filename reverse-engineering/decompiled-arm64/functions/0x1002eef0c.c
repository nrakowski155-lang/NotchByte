// rea decompile_all
// name: FUN_1002eef0c
// address: 0x1002eef0c
// body: available
// range: 0x1002eef0c-0x1002ef293 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ef290 to 0x10032ec50 FUN_10032ec50 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002eef0c(long param_1,undefined8 param_2,long param_3,ulong param_4)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  long local_68;
  
  if ((*(long *)(param_1 + 8) == 0) || (*(long *)(param_1 + 0x18) == 0)) {
    FUN_1002bae20(4,0,0x90,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa_impl.c"
                  ,0x254);
    return 0;
  }
  local_68 = 0;
  lVar3 = param_1;
  FUN_1002c8e3c();
  if (lVar3 == 0) {
    return 0;
  }
  FUN_1002c8ec8();
  lVar4 = lVar3;
  FUN_1002c8f6c();
  lVar5 = lVar3;
  FUN_1002c8f6c();
  uVar11 = 0;
  lVar10 = 0;
  if ((lVar4 == 0) || (lVar5 == 0)) goto LAB_1002eefec;
  uVar6 = *(ulong *)(param_1 + 8);
  FUN_1002c811c();
  if ((uVar6 & 0xffffffff) != param_4) {
    FUN_10032ec28();
    goto LAB_1002ef290;
  }
  FUN_1002c861c(param_3,param_4,lVar4);
  if (param_3 == 0) {
LAB_1002eefe4:
    lVar10 = 0;
  }
  else {
    lVar10 = lVar4;
    FUN_1002c8a08(lVar4,*(undefined8 *)(param_1 + 8));
    if (-1 < (int)lVar10) {
      uVar11 = 0x73;
      uVar9 = 0x274;
LAB_1002eefe0:
      FUN_1002bae20(4,0,uVar11,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa_impl.c"
                    ,uVar9);
      goto LAB_1002eefe4;
    }
    lVar10 = param_1;
    FUN_1002ef294(param_1,lVar3);
    if ((int)lVar10 == 0) {
      uVar11 = 0x44;
      uVar9 = 0x279;
      goto LAB_1002eefe0;
    }
    uVar1 = *(uint *)(param_1 + 0x54) & 0x48;
    if ((*(long *)(param_1 + 0x10) == 0) && (uVar1 == 0)) {
      uVar11 = 0x82;
      uVar9 = 0x289;
      goto LAB_1002eefe0;
    }
    if (uVar1 == 0) {
      lVar10 = param_1;
      FUN_1002ef45c(param_1,&local_68);
      if (lVar10 == 0) {
        uVar11 = 0x290;
        goto LAB_1002ef284;
      }
      lVar7 = lVar4;
      FUN_1002ec540(lVar4,lVar10,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x120),
                    lVar3);
      if ((int)lVar7 != 0) goto LAB_1002ef0e0;
    }
    else {
      lVar10 = 0;
LAB_1002ef0e0:
      if (((((*(long *)(param_1 + 0x20) == 0) || (lVar7 = *(long *)(param_1 + 0x28), lVar7 == 0)) ||
           (*(long *)(param_1 + 0x10) == 0)) ||
          ((*(long *)(param_1 + 0x30) == 0 || (*(long *)(param_1 + 0x38) == 0)))) ||
         ((*(long *)(param_1 + 0x40) == 0 ||
          (FUN_1002cef58(lVar7,*(undefined8 *)(param_1 + 0x128)), (int)lVar7 == 0)))) {
LAB_1002ef148:
        lVar7 = lVar5;
        FUN_1002cb520(lVar5,lVar4,*(undefined8 *)(param_1 + 0x138),*(undefined8 *)(param_1 + 8),
                      lVar3,*(undefined8 *)(param_1 + 0x120));
        iVar2 = (int)lVar7;
      }
      else {
        uVar11 = *(undefined8 *)(param_1 + 0x20);
        FUN_1002cef58(uVar11,*(undefined8 *)(param_1 + 0x130));
        if ((int)uVar11 == 0) goto LAB_1002ef148;
        lVar7 = lVar5;
        FUN_1002ef678(lVar5,lVar4,param_1,lVar3);
        iVar2 = (int)lVar7;
      }
      if (iVar2 != 0) {
        if ((*(long *)(param_1 + 0x10) == 0) ||
           (((lVar7 = lVar3, FUN_1002c8f6c(), lVar7 != 0 &&
             (lVar8 = lVar7, FUN_1002cabcc(), (int)lVar8 != 0)) &&
            (FUN_1002c8d90(lVar7,lVar4), (int)lVar7 != 0)))) {
          if ((uVar1 == 0) &&
             (lVar4 = lVar5, FUN_1002ec6a0(lVar5,lVar10,*(undefined8 *)(param_1 + 0x120),lVar3),
             (int)lVar4 == 0)) goto LAB_1002eefe8;
          if (*(int *)(lVar5 + 8) != *(int *)(*(long *)(param_1 + 0x120) + 0x20)) {
LAB_1002ef290:
                    /* WARNING: Subroutine does not return */
            FUN_10032ec50();
          }
          FUN_1002c8784(lVar5,param_4);
          FUN_1002c891c(param_2,param_4,lVar5);
          if ((int)param_2 != 0) {
            uVar11 = 1;
            goto LAB_1002eefec;
          }
          uVar11 = 0x2c9;
        }
        else {
          uVar11 = 0x2b7;
        }
LAB_1002ef284:
        FUN_1002bae20(4,0,0x44,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa_impl.c"
                      ,uVar11);
      }
    }
  }
LAB_1002eefe8:
  uVar11 = 0;
LAB_1002eefec:
  FUN_1002c9060(lVar3);
  FUN_1002c8e64(lVar3);
  lVar3 = local_68;
  if (lVar10 == 0) {
    return uVar11;
  }
  if (local_68 != 0x400) {
    FUN_10030a388(param_1 + 0x58);
    *(undefined1 *)(*(long *)(param_1 + 0x168) + lVar3) = 0;
    FUN_10030a3c0(param_1 + 0x58);
    return uVar11;
  }
  FUN_1002ec4fc(lVar10);
  return uVar11;
}

