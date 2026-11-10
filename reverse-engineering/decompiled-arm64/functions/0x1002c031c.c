// rea decompile_all
// name: FUN_1002c031c
// address: 0x1002c031c
// body: available
// range: 0x1002c031c-0x1002c0393 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002c031c(undefined8 param_1,undefined8 *param_2)

{
  undefined8 local_30;
  ulong local_28;
  
  FUN_1002bcf28(param_1,6,0xc0,0x100c,0,&local_30);
  if ((int)param_1 != 0) {
    if (local_28 >> 0x1f == 0) {
      *param_2 = local_30;
      return local_28;
    }
    FUN_1002bae20(6,0,0x45,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_rsa.c"
                  ,0x281);
  }
  return 0xffffffff;
}

