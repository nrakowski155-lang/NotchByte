// rea decompile_all
// name: FUN_1002d300c
// address: 0x1002d300c
// body: available
// range: 0x1002d300c-0x1002d30a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d300c(undefined8 *param_1,byte *param_2,undefined8 param_3,ulong param_4,
                  undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  undefined8 *puVar2;
  
  if (*param_2 == param_4) {
    *param_1 = param_2;
    if (*(code **)(param_2 + 8) == (code *)0x0) {
      puVar2 = param_1;
      (**(code **)(param_2 + 0x10))(param_1,param_3,param_4,param_5,param_6);
      iVar1 = (int)puVar2;
    }
    else {
      puVar2 = param_1;
      (**(code **)(param_2 + 8))(param_1,param_3,param_4,param_5);
      iVar1 = (int)puVar2;
    }
    if (iVar1 != 0) {
      return;
    }
  }
  else {
    FUN_1002bae20(0x1e,0,0x78,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/cipher/aead.c"
                  ,0x4e);
  }
  *param_1 = 0;
  return;
}

