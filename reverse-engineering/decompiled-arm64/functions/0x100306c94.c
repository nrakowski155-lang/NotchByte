// rea decompile_all
// name: FUN_100306c94
// address: 0x100306c94
// body: available
// range: 0x100306c94-0x100306cfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_100306c94(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 local_30;
  long local_28;
  
  puVar1 = &local_30;
  local_30 = param_1;
  local_28 = param_2;
  FUN_100306b20();
  if ((puVar1 == (undefined8 *)0x0) || (local_28 != 0)) {
    FUN_1002bae20(4,0,100,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/rsa_extra/rsa_asn1.c"
                  ,0xd0);
    FUN_1002ed5a0(puVar1);
    puVar1 = (undefined8 *)0x0;
  }
  return (undefined1 *)puVar1;
}

