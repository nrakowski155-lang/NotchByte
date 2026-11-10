// rea decompile_all
// name: FUN_1002dc7ac
// address: 0x1002dc7ac
// body: available
// range: 0x1002dc7ac-0x1002dc88f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002dc7ac(long param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auStack_c0 [72];
  undefined1 auStack_78 [72];
  
  lVar1 = param_1;
  FUN_1002e403c();
  if ((int)lVar1 == 0) {
    FUN_1002cb418(auStack_c0,param_2 + 0x90,(long)*(int *)(param_1 + 0x148),param_1 + 0x128);
    FUN_1002cefac(auStack_78,auStack_c0,auStack_c0,(long)*(int *)(param_1 + 0x148),param_1 + 0x128);
    if (param_3 != 0) {
      FUN_1002cefac(param_3,param_2,auStack_78,(long)*(int *)(param_1 + 0x148),param_1 + 0x128);
    }
    if (param_4 != 0) {
      FUN_1002cefac(auStack_78,auStack_78,auStack_c0,(long)*(int *)(param_1 + 0x148),param_1 + 0x128
                   );
      FUN_1002cefac(param_4,param_2 + 0x48,auStack_78,(long)*(int *)(param_1 + 0x148),
                    param_1 + 0x128);
    }
    uVar2 = 1;
  }
  else {
    FUN_1002bae20(0xf,0,0x77,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/ec_montgomery.c"
                  ,0x96);
    uVar2 = 0;
  }
  return uVar2;
}

