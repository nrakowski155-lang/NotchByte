// rea decompile_all
// name: FUN_1002be8d4
// address: 0x1002be8d4
// body: available
// range: 0x1002be8d4-0x1002be963 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002be918 to 0x1002db33c FUN_1002db33c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1002be8d4(long param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  lVar1 = *(long *)(param_2 + 8);
  if (lVar1 == 0) {
    uVar2 = 0x78;
    uVar3 = 0xe1;
  }
  else {
    FUN_1002db590();
    if (lVar1 != 0) {
      lVar1 = *(long *)(param_1 + 8);
      if (lVar1 == 0) {
        FUN_1002db108();
        *(long *)(param_1 + 8) = lVar1;
        if (lVar1 == 0) {
          return 0;
        }
      }
      FUN_1002db33c();
      return lVar1;
    }
    uVar2 = 0x76;
    uVar3 = 0xe6;
  }
  FUN_1002bae20(6,0,uVar2,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_ec_asn1.c"
                ,uVar3);
  return 0;
}

