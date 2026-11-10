// rea decompile_all
// name: FUN_100323668
// address: 0x100323668
// body: available
// range: 0x100323668-0x1003236fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_100323668(long *param_1,long param_2)

{
  if ((*(uint *)(param_2 + 4) | 0x100) == 0x102) {
    if (param_1 != (long *)0x0) {
      if ((*(long *)(*param_1 + 8) != param_2) && (thunk_FUN_10029a224(), param_2 != 0)) {
        thunk_FUN_10029a2d0(*(undefined8 *)(*param_1 + 8));
        *(long *)(*param_1 + 8) = param_2;
      }
      return param_2 != 0;
    }
  }
  else {
    FUN_1002bae20(0xc,0,0xbf,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/x509_set.c"
                  ,0x66);
  }
  return false;
}

