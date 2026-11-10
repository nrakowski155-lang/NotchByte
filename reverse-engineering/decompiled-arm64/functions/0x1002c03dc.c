// rea decompile_all
// name: FUN_1002c03dc
// address: 0x1002c03dc
// body: available
// range: 0x1002c03dc-0x1002c04a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002c03dc(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar1 = param_2;
  FUN_1002a3ec4(param_2,auStack_40,5);
  if ((((int)lVar1 == 0) || (local_38 != 0)) || (*(long *)(param_2 + 8) != 0)) {
    FUN_1002bae20(6,0,0x66,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_rsa_asn1.c"
                  ,0x61);
  }
  else {
    lVar1 = param_3;
    FUN_100306844();
    if ((lVar1 != 0) && (*(long *)(param_3 + 8) == 0)) {
      FUN_1002bb950(param_1,lVar1);
      return 1;
    }
    FUN_1002bae20(6,0,0x66,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_rsa_asn1.c"
                  ,0x67);
    FUN_1002ed5a0(lVar1);
  }
  return 0;
}

