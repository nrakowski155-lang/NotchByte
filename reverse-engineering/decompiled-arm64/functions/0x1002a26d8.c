// rea decompile_all
// name: FUN_1002a26d8
// address: 0x1002a26d8
// body: available
// range: 0x1002a26d8-0x1002a2777 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a26d8(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  
  if (*(char *)(param_1 + 8) != '\0') {
    FUN_1002bae20(0xe,0,0x42,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/bytestring/cbb.c"
                  ,0x7f);
    return;
  }
  lVar1 = param_1;
  FUN_1002a2778();
  if ((int)lVar1 == 0) {
    return;
  }
  if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
    if (param_2 == (undefined8 *)0x0) goto LAB_1002a274c;
  }
  else {
    if (param_2 == (undefined8 *)0x0) {
      return;
    }
    if (param_3 == (undefined8 *)0x0) {
      return;
    }
  }
  *param_2 = *(undefined8 *)(param_1 + 0x10);
LAB_1002a274c:
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = *(undefined8 *)(param_1 + 0x18);
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  FUN_1002a26b0(param_1);
  return;
}

