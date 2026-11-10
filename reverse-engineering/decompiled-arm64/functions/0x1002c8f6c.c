// rea decompile_all
// name: FUN_1002c8f6c
// address: 0x1002c8f6c
// body: available
// range: 0x1002c8f6c-0x1002c905f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002c8f6c(long *param_1)

{
  long lVar1;
  long lVar2;
  
  if ((char)param_1[5] != '\0') {
    if (*(char *)((long)param_1 + 0x29) != '\0') {
      FUN_1002bae20(3,0,0x74,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/ctx.c"
                    ,0x9b);
      *(undefined1 *)((long)param_1 + 0x29) = 0;
      return 0;
    }
    return 0;
  }
  lVar1 = *param_1;
  if (lVar1 == 0) {
    FUN_100309a14();
    *param_1 = lVar1;
    if (lVar1 == 0) goto LAB_1002c9044;
  }
  lVar2 = param_1[4];
  FUN_100309a1c();
  if (lVar2 == lVar1) {
    FUN_1002c7d78();
    if (lVar1 != 0) {
      lVar2 = *param_1;
      FUN_100309f78(lVar2,lVar1);
      if (lVar2 != 0) goto LAB_1002c8ff4;
    }
    FUN_1002bae20(3,0,0x74,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/bn/ctx.c"
                  ,0xac);
    FUN_1002c7db4(lVar1);
LAB_1002c9044:
    *(undefined1 *)(param_1 + 5) = 1;
    return 0;
  }
LAB_1002c8ff4:
  lVar1 = *param_1;
  FUN_100309a68(lVar1,param_1[4]);
  FUN_1002c8138();
  param_1[4] = param_1[4] + 1;
  return lVar1;
}

