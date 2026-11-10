// rea decompile_all
// name: FUN_100325528
// address: 0x100325528
// body: available
// range: 0x100325528-0x100325597 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100325528(long param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  if (param_2 != 0) {
    iVar1 = param_2;
    FUN_100323a9c();
    if (iVar1 == 0) {
      FUN_1002bae20(0xb,0,0x83,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/x509_vfy.c"
                    ,0x5e1);
      uVar2 = 0;
    }
    else {
      if (*(int *)(*(long *)(param_1 + 0x20) + 0x14) == 0) {
        *(int *)(*(long *)(param_1 + 0x20) + 0x14) = param_2;
      }
      uVar2 = 1;
    }
    return uVar2;
  }
  return 1;
}

