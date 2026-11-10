// rea decompile_all
// name: FUN_10031eee8
// address: 0x10031eee8
// body: available
// range: 0x10031eee8-0x10031ef73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10031eee8(undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  
  FUN_10031fc34(param_3,&local_28);
  if (param_3 != 0) {
    if (CONCAT44(uStack_24,local_28) >> 0x1f == 0) {
      lVar1 = param_3;
      FUN_10029d818();
      if (lVar1 != 0) {
        FUN_10029a300();
        return lVar1;
      }
    }
    else {
      FUN_1002bae20(0x14,0,0x45,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_skey.c"
                    ,0x54);
    }
    FUN_1002fc508(param_3);
  }
  return 0;
}

