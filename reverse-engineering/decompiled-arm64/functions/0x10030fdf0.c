// rea decompile_all
// name: FUN_10030fdf0
// address: 0x10030fdf0
// body: available
// range: 0x10030fdf0-0x10030fe67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10030fdf0(long param_1,long param_2,ulong param_3)

{
  if (param_3 < 0x20) {
    FUN_1002bae20(0x20,0,0x71,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/trust_token/trust_token.c"
                  ,499);
  }
  FUN_1002fc508(*(undefined8 *)(param_1 + 0x14e70));
  *(undefined8 *)(param_1 + 0x14e78) = 0;
  FUN_1002fcbd4(param_2,param_3);
  *(long *)(param_1 + 0x14e70) = param_2;
  if (param_2 != 0) {
    *(ulong *)(param_1 + 0x14e78) = param_3;
  }
  return;
}

