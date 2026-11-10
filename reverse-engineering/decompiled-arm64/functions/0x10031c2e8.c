// rea decompile_all
// name: FUN_10031c2e8
// address: 0x10031c2e8
// body: available
// range: 0x10031c2e8-0x10031c35f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10031c2e8(long param_1,undefined8 param_2,char *param_3)

{
  size_t sVar1;
  long lVar2;
  
  if (param_3 == (char *)0x0) {
    FUN_1002bae20(0x14,0,0x7c,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_ia5.c"
                  ,0x5a);
  }
  else {
    FUN_10029d914();
    if (param_1 == 0) {
      return 0;
    }
    sVar1 = _strlen(param_3);
    lVar2 = param_1;
    FUN_10029a130(param_1,param_3,sVar1);
    if ((int)lVar2 != 0) {
      return param_1;
    }
    thunk_FUN_10029a2d0(param_1);
  }
  return 0;
}

