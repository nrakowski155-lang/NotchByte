// rea decompile_all
// name: FUN_10032a85c
// address: 0x10032a85c
// body: available
// range: 0x10032a85c-0x10032a8ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_10032a85c(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 local_40;
  long lStack_38;
  
  puVar1 = &local_40;
  if (param_3 < 0) {
    FUN_1002bae20(0xc,0,0x6b,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/x_x509.c"
                  ,0xee);
    puVar1 = (undefined8 *)0x0;
  }
  else {
    local_40 = *param_2;
    lStack_38 = param_3;
    FUN_10032a8f0(&local_40,0);
    if (puVar1 != (undefined8 *)0x0) {
      *param_2 = local_40;
    }
  }
  if (param_1 != (undefined8 *)0x0) {
    FUN_10032a7b4(*param_1);
    *param_1 = puVar1;
  }
  return (undefined1 *)puVar1;
}

