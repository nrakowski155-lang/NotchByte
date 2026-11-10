// rea decompile_all
// name: FUN_1002fc430
// address: 0x1002fc430
// body: available
// range: 0x1002fc430-0x1002fc487 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_1002fc430(ulong param_1)

{
  ulong *puVar1;
  ulong *puVar2;
  
  if ((param_1 < 0xfffffffffffffff8) && (puVar1 = _malloc(param_1 + 8), puVar1 != (ulong *)0x0)) {
    puVar2 = puVar1 + 1;
    *puVar1 = param_1;
  }
  else {
    FUN_1002bae20(0xe,0,0x41,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/mem.c"
                  ,0xf7);
    puVar2 = (ulong *)0x0;
  }
  return puVar2;
}

