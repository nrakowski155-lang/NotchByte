// rea decompile_all
// name: FUN_1002c0d94
// address: 0x1002c0d94
// body: available
// range: 0x1002c0d94-0x1002c0e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c0d94(long param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_3 == 0x20) {
    puVar1 = (undefined8 *)0x41;
    FUN_1002fc430();
    if (puVar1 != (undefined8 *)0x0) {
      uVar2 = *param_2;
      uVar4 = param_2[3];
      uVar3 = param_2[2];
      puVar1[1] = param_2[1];
      *puVar1 = uVar2;
      puVar1[3] = uVar4;
      puVar1[2] = uVar3;
      *(undefined1 *)(puVar1 + 8) = 0;
      FUN_1002fc508(*(undefined8 *)(param_1 + 8));
      *(undefined8 **)(param_1 + 8) = puVar1;
    }
  }
  else {
    FUN_1002bae20(6,0,0x66,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_x25519_asn1.c"
                  ,0x35);
  }
  return;
}

