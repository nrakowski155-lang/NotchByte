// rea decompile_all
// name: FUN_1002be600
// address: 0x1002be600
// body: available
// range: 0x1002be600-0x1002be6b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002be600(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_2;
  FUN_1002b7cc8();
  if ((lVar1 == 0) || (*(long *)(param_2 + 8) != 0)) {
    FUN_1002bae20(6,0,0x66,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_ec_asn1.c"
                  ,0x8a);
  }
  else {
    lVar2 = param_3;
    FUN_1002b79f0(param_3,lVar1);
    if ((lVar2 != 0) && (*(long *)(param_3 + 8) == 0)) {
      FUN_1002bbc00(param_1,lVar2);
      return 1;
    }
    FUN_1002bae20(6,0,0x66,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_ec_asn1.c"
                  ,0x90);
    FUN_1002db20c(lVar2);
  }
  return 0;
}

