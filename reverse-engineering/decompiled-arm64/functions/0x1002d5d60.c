// rea decompile_all
// name: FUN_1002d5d60
// address: 0x1002d5d60
// body: available
// range: 0x1002d5d60-0x1002d5deb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d5d60(long param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  long lVar1;
  long lVar2;
  char local_28 [8];
  
  if (param_4 == 0) {
    lVar2 = 0;
  }
  else {
    if (param_4 < 0xc) {
      FUN_1002bae20(0x1e,0,0x67,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/cipher/e_aes.c"
                    ,0x472);
      return;
    }
    lVar2 = param_4 - 0xc;
  }
  lVar1 = param_1 + 8;
  FUN_1002d58a8(lVar1,local_28,param_2,param_3,lVar2);
  if ((int)lVar1 != 0) {
    *(char *)(param_1 + 0x240) = local_28[0] + '\f';
  }
  return;
}

