// rea decompile_all
// name: FUN_1002cbfc4
// address: 0x1002cbfc4
// body: available
// range: 0x1002cbfc4-0x1002cc2cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002cbfc4(long param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  *param_2 = 0;
  uVar9 = param_4;
  FUN_1002c8d00();
  if ((int)uVar9 == 0) {
    uVar9 = 0x68;
    uVar10 = 0x79;
LAB_1002cc054:
    FUN_1002bae20(3,0,uVar9,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/gcd.c"
                  ,uVar10);
    return false;
  }
  uVar9 = param_3;
  FUN_1002c83f4();
  if (((int)uVar9 != 0) || (uVar9 = param_3, FUN_1002c8b04(param_3,param_4), -1 < (int)uVar9)) {
    uVar9 = 0x6b;
    uVar10 = 0x7e;
    goto LAB_1002cc054;
  }
  FUN_1002c8ec8(param_5);
  lVar4 = param_5;
  FUN_1002c8f6c();
  lVar5 = param_5;
  FUN_1002c8f6c();
  lVar6 = param_5;
  FUN_1002c8f6c();
  lVar7 = param_5;
  FUN_1002c8f6c();
  if (lVar7 != 0) {
    FUN_1002c8138();
    lVar8 = lVar6;
    FUN_1002c8144();
    if ((((int)lVar8 != 0) && (lVar8 = lVar5, FUN_1002c7e50(lVar5,param_3), lVar8 != 0)) &&
       (lVar8 = lVar4, FUN_1002c7e50(lVar4,param_4), lVar8 != 0)) {
      *(undefined4 *)(lVar4 + 0x10) = 0;
      lVar8 = lVar5;
      FUN_1002c8c40();
      if ((int)lVar8 == 0) {
        iVar3 = 0;
        do {
          while (lVar8 = lVar5, FUN_1002d23d4(lVar5,iVar3), (int)lVar8 != 0) {
            if ((iVar3 != 0) && (lVar8 = lVar5, FUN_1002d2074(lVar5,lVar5,iVar3), (int)lVar8 == 0))
            goto LAB_1002cc2c0;
            iVar3 = 0;
            while (lVar8 = lVar4, FUN_1002d23d4(lVar4,iVar3), (int)lVar8 == 0) {
              lVar8 = lVar7;
              FUN_1002c8d00();
              if (((int)lVar8 != 0) &&
                 (lVar8 = lVar7, FUN_1002c78c4(lVar7,lVar7,param_4), (int)lVar8 == 0))
              goto LAB_1002cc2c0;
              lVar8 = lVar7;
              FUN_1002d2230(lVar7,lVar7);
              iVar3 = iVar3 + 1;
              if ((int)lVar8 == 0) goto LAB_1002cc2c0;
            }
            if ((iVar3 != 0) && (lVar8 = lVar4, FUN_1002d2074(lVar4,lVar4,iVar3), (int)lVar8 == 0))
            goto LAB_1002cc2c0;
            lVar8 = lVar5;
            FUN_1002c8a08(lVar5,lVar4);
            if ((int)lVar8 < 0) {
              lVar8 = lVar7;
              FUN_1002c78c4(lVar7,lVar7,lVar6);
              iVar3 = (int)lVar8;
              lVar8 = lVar4;
              lVar1 = lVar5;
            }
            else {
              lVar8 = lVar6;
              FUN_1002c78c4(lVar6,lVar6,lVar7);
              iVar3 = (int)lVar8;
              lVar8 = lVar5;
              lVar1 = lVar4;
            }
            if ((iVar3 == 0) || (FUN_1002c7894(lVar8,lVar8,lVar1), (int)lVar8 == 0))
            goto LAB_1002cc2c0;
            lVar8 = lVar5;
            FUN_1002c8c40();
            iVar3 = 0;
            if ((int)lVar8 != 0) goto LAB_1002cc0f8;
          }
          lVar8 = lVar6;
          FUN_1002c8d00();
          if (((int)lVar8 != 0) &&
             (lVar8 = lVar6, FUN_1002c78c4(lVar6,lVar6,param_4), (int)lVar8 == 0))
          goto LAB_1002cc2c0;
          iVar3 = iVar3 + 1;
          lVar8 = lVar6;
          FUN_1002d2230(lVar6,lVar6);
          bVar2 = false;
        } while ((int)lVar8 != 0);
        goto LAB_1002cc2c4;
      }
LAB_1002cc0f8:
      FUN_1002c8c48();
      if ((int)lVar4 == 0) {
        *param_2 = 1;
        FUN_1002bae20(3,0,0x70,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/gcd.c"
                      ,0xf8);
      }
      else {
        lVar4 = lVar7;
        FUN_1002c7b98(lVar7,param_4,lVar7);
        if (((int)lVar4 != 0) &&
           (((*(int *)(lVar7 + 0x10) == 0 &&
             (lVar4 = lVar7, FUN_1002c8a08(lVar7,param_4), (int)lVar4 < 0)) ||
            (lVar4 = lVar7, FUN_1002c94f0(lVar7,lVar7,param_4,param_5), (int)lVar4 != 0)))) {
          FUN_1002c7e50(param_1,lVar7);
          bVar2 = param_1 != 0;
          goto LAB_1002cc2c4;
        }
      }
    }
  }
LAB_1002cc2c0:
  bVar2 = false;
LAB_1002cc2c4:
  FUN_1002c9060(param_5);
  return bVar2;
}

