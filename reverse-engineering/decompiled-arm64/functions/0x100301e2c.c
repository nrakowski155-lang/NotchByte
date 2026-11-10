// rea decompile_all
// name: FUN_100301e2c
// address: 0x100301e2c
// body: available
// range: 0x100301e2c-0x100301ed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100301e2c(long *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  void *pvVar3;
  
  uVar2 = param_1[1];
  if (uVar2 >> 0x1f == 0) {
    if (param_2 == (long *)0x0) {
      return uVar2;
    }
    pvVar3 = (void *)*param_2;
    if (pvVar3 != (void *)0x0) {
      if (uVar2 == 0) {
        uVar2 = 0;
      }
      else {
        _memcpy(pvVar3,(void *)*param_1,uVar2);
        uVar2 = param_1[1];
        pvVar3 = (void *)*param_2;
      }
      *param_2 = (long)pvVar3 + uVar2;
      return uVar2;
    }
    lVar1 = *param_1;
    FUN_1002fcbd4(lVar1,uVar2);
    *param_2 = lVar1;
    if (lVar1 != 0) {
      return param_1[1];
    }
  }
  else {
    FUN_1002bae20(0x13,0,0x45,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs7/pkcs7_x509.c"
                  ,0x13f);
  }
  return 0xffffffff;
}

