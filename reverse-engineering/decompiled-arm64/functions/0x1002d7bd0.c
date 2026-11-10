// rea decompile_all
// name: FUN_1002d7bd0
// address: 0x1002d7bd0
// body: available
// range: 0x1002d7bd0-0x1002d7d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002d7bd0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int local_44;
  
  puVar1 = param_1;
  FUN_1002d7348();
  if ((int)puVar1 != 0) {
    if (param_1[4] == 0) {
      uVar5 = 0x67;
      uVar4 = 0x12f;
    }
    else {
      puVar1 = param_1;
      FUN_1002d7410(param_1,param_3,&local_44);
      if (((int)puVar1 != 0) && (local_44 == 0)) {
        FUN_1002c8ec8(param_4);
        lVar2 = param_4;
        FUN_1002c8f6c();
        if (lVar2 != 0) {
          puVar1 = param_1 + 0x1f;
          FUN_1002ceb84(puVar1,param_1 + 6,*param_1,param_4);
          if ((int)puVar1 != 0) {
            uVar5 = param_2;
            FUN_1002cb520(param_2,param_3,param_1[4],*param_1,param_4,param_1[0x1f]);
            if ((((int)uVar5 == 0) || (lVar3 = lVar2, FUN_1002c7e50(lVar2,*param_1), lVar3 == 0)) ||
               (lVar3 = lVar2, FUN_1002c7aa4(lVar2,1), (int)lVar3 == 0)) {
              uVar5 = 3;
              uVar4 = 0x147;
            }
            else {
              uVar5 = param_2;
              FUN_1002c8be0(param_2,1);
              if ((0 < (int)uVar5) && (FUN_1002c8b04(param_2,lVar2), (int)param_2 != 0)) {
                uVar5 = 1;
                goto LAB_1002d7d38;
              }
              uVar5 = 0x65;
              uVar4 = 0x14e;
            }
            FUN_1002bae20(5,0,uVar5,
                          "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/dh/dh.c"
                          ,uVar4);
          }
        }
        uVar5 = 0;
LAB_1002d7d38:
        FUN_1002c9060(param_4);
        return uVar5;
      }
      uVar5 = 0x65;
      uVar4 = 0x135;
    }
    FUN_1002bae20(5,0,uVar5,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/dh/dh.c"
                  ,uVar4);
  }
  return 0;
}

