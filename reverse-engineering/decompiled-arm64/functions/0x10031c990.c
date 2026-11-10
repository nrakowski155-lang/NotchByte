// rea decompile_all
// name: FUN_10031c990
// address: 0x10031c990
// body: available
// range: 0x10031c990-0x10031ca27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10031c990(long param_1)

{
  long lVar1;
  long lVar2;
  long local_28;
  
  lVar1 = param_1;
  FUN_10031c85c();
  if (lVar1 != 0) {
    local_28 = *(long *)(*(int **)(param_1 + 0x10) + 2);
    lVar2 = 0;
    FUN_10029ae54(0,&local_28,(long)**(int **)(param_1 + 0x10),*(undefined8 *)(lVar1 + 8));
    if ((lVar2 != 0) &&
       (local_28 != *(long *)(*(int **)(param_1 + 0x10) + 2) + (long)**(int **)(param_1 + 0x10))) {
      FUN_10029d030();
      FUN_1002bae20(0x14,0,0xa4,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_lib.c"
                    ,0xc0);
    }
  }
  return;
}

