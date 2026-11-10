// rea decompile_all
// name: FUN_1002d2c4c
// address: 0x1002d2c4c
// body: available
// range: 0x1002d2c4c-0x1002d2e83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002d2c4c(ulong param_1,ulong param_2,ulong param_3)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  if (*(int *)(param_2 + 0x10) == 0) {
    uVar2 = param_2;
    FUN_1002c8c40();
    if ((int)uVar2 == 0) {
      FUN_1002c8ec8(param_3);
      uVar2 = param_1;
      if (param_1 == param_2) {
        uVar2 = param_3;
        FUN_1002c8f6c();
      }
      uVar3 = param_3;
      FUN_1002c8f6c();
      uVar4 = param_3;
      FUN_1002c8f6c();
      uVar5 = param_3;
      FUN_1002c8f6c();
      bVar1 = false;
      if ((((uVar2 != 0) && (uVar3 != 0)) && (uVar4 != 0)) && (uVar5 != 0)) {
        uVar6 = uVar5;
        FUN_1002c7fc4();
        uVar7 = param_2;
        FUN_1002c808c(param_2);
        uVar8 = uVar2;
        FUN_1002d1da0(uVar2,uVar6,uVar7 >> 1 & 0x7fffffff);
        if ((int)uVar8 != 0) {
          uVar6 = uVar3;
          FUN_1002c90a4(uVar3,0,param_2,uVar2,param_3);
          if ((int)uVar6 != 0) {
            bVar1 = true;
            do {
              uVar6 = uVar5;
              uVar5 = uVar3;
              FUN_1002c77e8(uVar3,uVar3,uVar2);
              if ((((int)uVar5 == 0) || (uVar5 = uVar2, FUN_1002d2230(uVar2,uVar3), (int)uVar5 == 0)
                  ) || ((uVar5 = uVar3, FUN_1002cff70(uVar3,uVar2,param_3), (int)uVar5 == 0 ||
                        (uVar5 = uVar6, FUN_1002c7b98(uVar6,param_2,uVar3), (int)uVar5 == 0))))
              break;
              *(undefined4 *)(uVar6 + 0x10) = 0;
              if ((!bVar1) && (uVar5 = uVar6, FUN_1002c8b04(uVar6,uVar4), -1 < (int)uVar5)) {
                FUN_1002c8b04(uVar3,param_2);
                if ((int)uVar3 != 0) {
                  uVar9 = 0x6e;
                  uVar10 = 0x1e7;
                  goto LAB_1002d2e00;
                }
                if (param_1 == param_2) {
                  FUN_1002c7e50(param_1,uVar2);
                  bVar1 = param_1 != 0;
                }
                else {
                  bVar1 = true;
                }
                goto LAB_1002d2e08;
              }
              uVar7 = uVar3;
              FUN_1002c90a4(uVar3,0,param_2,uVar2,param_3);
              bVar1 = false;
              uVar5 = uVar4;
              uVar4 = uVar6;
            } while ((int)uVar7 != 0);
          }
          uVar9 = 3;
          uVar10 = 0x1d3;
LAB_1002d2e00:
          FUN_1002bae20(3,0,uVar9,
                        "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/sqrt.c"
                        ,uVar10);
        }
        bVar1 = false;
      }
LAB_1002d2e08:
      FUN_1002c9060(param_3);
    }
    else {
      FUN_1002c8138(param_1);
      bVar1 = true;
    }
  }
  else {
    FUN_1002bae20(3,0,0x6d,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/sqrt.c"
                  ,0x1ae);
    bVar1 = false;
  }
  return bVar1;
}

