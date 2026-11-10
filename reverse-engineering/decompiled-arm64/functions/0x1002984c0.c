// rea decompile_all
// name: FUN_1002984c0
// address: 0x1002984c0
// body: available
// range: 0x1002984c0-0x100298537 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1002984c0(undefined8 param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  
  sVar1 = _strlen(param_2);
  if (sVar1 >> 0x1f == 0) {
    FUN_10029e9f8(param_1,param_2,sVar1);
    iVar2 = (int)sVar1;
    if ((int)param_1 != iVar2) {
      iVar2 = -1;
    }
  }
  else {
    FUN_1002bae20(0xc,0,0x45,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/a_object.c"
                  ,0x65);
    iVar2 = -1;
  }
  return iVar2;
}

