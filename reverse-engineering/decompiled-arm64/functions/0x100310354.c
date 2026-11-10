// rea decompile_all
// name: FUN_100310354
// address: 0x100310354
// body: available
// range: 0x100310354-0x1003103db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100310354(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined1 auStack_78 [72];
  undefined8 *puVar2;
  
  puVar2 = param_1;
  (*(code *)*param_1)();
  iVar1 = (int)puVar2;
  FUN_1002e3a04();
  if (iVar1 == 0) {
    FUN_1002bae20(0x20,0,100,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/voprf.c"
                  ,0x82);
  }
  else {
    FUN_10031195c(param_1,param_2,param_3,auStack_78);
  }
  return;
}

