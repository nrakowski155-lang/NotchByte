// rea decompile_all
// name: FUN_1002db5c0
// address: 0x1002db5c0
// body: available
// range: 0x1002db5c0-0x1002db6d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002db5c0(long *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auStack_f8 [216];
  
  if (((param_1 == (long *)0x0) || (lVar1 = *param_1, lVar1 == 0)) || (param_1[1] == 0)) {
    uVar2 = 0x43;
    uVar3 = 0x123;
  }
  else {
    FUN_1002da07c();
    if ((int)lVar1 == 0) {
      lVar1 = *param_1;
      FUN_1002da0dc(lVar1,param_1[1],0);
      if ((int)lVar1 == 0) {
        uVar2 = 0x78;
        uVar3 = 0x12e;
      }
      else {
        if (param_1[2] == 0) {
          return 1;
        }
        lVar1 = *param_1;
        FUN_1002daa94(lVar1,auStack_f8,param_1[2] + 0x18);
        if ((int)lVar1 == 0) {
          uVar2 = 0xf;
          uVar3 = 0x13a;
        }
        else {
          lVar1 = *param_1;
          FUN_1002e41d4(lVar1,auStack_f8,param_1[1] + 8);
          if ((int)lVar1 != 0) {
            return 1;
          }
          uVar2 = 0x71;
          uVar3 = 0x141;
        }
      }
    }
    else {
      uVar2 = 0x77;
      uVar3 = 0x128;
    }
  }
  FUN_1002bae20(0xf,0,uVar2,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/ec_key.c"
                ,uVar3);
  return 0;
}

