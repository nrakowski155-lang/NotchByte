// rea decompile_all
// name: FUN_10029f468
// address: 0x10029f468
// body: available
// range: 0x10029f468-0x10029f503 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10029f468(char *param_1,size_t param_2)

{
  size_t sVar1;
  undefined *puVar2;
  size_t *psVar3;
  
  sVar1 = param_2;
  if ((long)param_2 < 0) {
    sVar1 = _strlen(param_1);
  }
  if ((param_1 == (char *)0x0) && (param_2 != 0)) {
    FUN_1002bae20(0x11,0,0x6f,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/bio/bio_mem.c"
                  ,0x4b);
  }
  else {
    puVar2 = &DAT_100721690;
    FUN_10029e788();
    if (puVar2 != (undefined *)0x0) {
      psVar3 = *(size_t **)(puVar2 + 0x28);
      *psVar3 = sVar1;
      psVar3[1] = (size_t)param_1;
      psVar3[2] = sVar1;
      *(uint *)(puVar2 + 0x18) = *(uint *)(puVar2 + 0x18) | 0x200;
      *(undefined4 *)(puVar2 + 0x20) = 0;
    }
  }
  return;
}

