// rea decompile_all
// name: /System/Library/Frameworks/CryptoKit.framework/Versions/A/CryptoKit::CryptoKit::P521::Signing::PrivateKey::$signature
// address: 0x10059ab04
// body: available
// range: 0x10059ab04-0x10059ab0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* CryptoKit.P521.Signing.PrivateKey.signature<A where A: CryptoKit.Digest>(for: A) throws ->
   CryptoKit.P521.Signing.ECDSASignature */

ECDSASignature CryptoKit::P521::Signing::PrivateKey::_signature(ECDSASignature param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00010059ab0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__signature_1006fef20)();
  return (ECDSASignature)param_1.unknown;
}

