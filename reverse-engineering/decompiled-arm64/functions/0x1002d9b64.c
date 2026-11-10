// rea decompile_all
// name: FUN_1002d9b64
// address: 0x1002d9b64
// body: available
// range: 0x1002d9b64-0x1002d9c3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1002d9b64(int param_1)

{
  if (param_1 < 0x2cb) {
    if (param_1 == 0x19f) {
      FUN_10030a3e0(&DAT_100772330,FUN_1002d93d0);
      return &DAT_1007aca80;
    }
    if (param_1 == 0x2c9) {
      FUN_10030a3e0(&DAT_100772320,FUN_1002d9298);
      return &DAT_1007ac860;
    }
  }
  else {
    if (param_1 == 0x2cb) {
      FUN_10030a3e0(&DAT_100772340,FUN_1002d951c);
      return &DAT_1007acca0;
    }
    if (param_1 == 0x2cc) {
      FUN_10030a3e0(&DAT_100772350,FUN_1002d967c);
      return &DAT_1007acec0;
    }
  }
  FUN_1002bae20(0xf,0,0x7b,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/ec/ec.c"
                ,0x156);
  return (undefined8 *)0x0;
}

