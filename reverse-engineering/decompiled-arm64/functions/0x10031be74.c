// rea decompile_all
// name: FUN_10031be74
// address: 0x10031be74
// body: available
// range: 0x10031be74-0x10031bf8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10031be74(long param_1,undefined8 param_2,ulong param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  
  FUN_100309a14();
  if ((param_1 != 0) && (uVar4 = param_3, FUN_100309a1c(), uVar4 != 0)) {
    uVar4 = 0;
    do {
      uVar1 = param_3;
      FUN_100309a68(param_3,uVar4);
      lVar2 = *(long *)(uVar1 + 0x10);
      if (lVar2 == 0) {
        lVar2 = *(long *)(uVar1 + 8);
      }
      FUN_1002fd100(lVar2,0);
      if ((lVar2 == 0) || (lVar3 = param_1, FUN_100309f78(param_1,lVar2), lVar3 == 0)) {
        FUN_100298700(lVar2);
        FUN_100309ae4(param_1,FUN_10031bfc0,FUN_100298700);
        FUN_1002bae20(0x14,0,0x81,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_extku.c"
                      ,0x93);
        FUN_1002baec8(6);
        return 0;
      }
      uVar4 = uVar4 + 1;
      uVar1 = param_3;
      FUN_100309a1c();
    } while (uVar4 < uVar1);
  }
  return param_1;
}

