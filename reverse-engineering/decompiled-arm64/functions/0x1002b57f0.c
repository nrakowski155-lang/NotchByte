// rea decompile_all
// name: FUN_1002b57f0
// address: 0x1002b57f0
// body: available
// range: 0x1002b57f0-0x1002b58c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002b57f0(undefined8 param_1,int param_2)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined1 auStack_b0 [48];
  undefined1 auStack_80 [48];
  undefined1 auStack_50 [48];
  
  uVar1 = param_1;
  FUN_1002a2a6c(param_1,auStack_50,0x20000010);
  if ((int)uVar1 != 0) {
    puVar2 = auStack_50;
    FUN_1002a2a6c(puVar2,auStack_80,6);
    if ((int)puVar2 != 0) {
      FUN_1002d7fdc();
      puVar3 = &DAT_1006393c0;
      lVar4 = 7;
      do {
        if (param_2 == *(int *)(puVar3 + 0xc)) {
          puVar2 = auStack_80;
          FUN_1002a2ca0(puVar2,puVar3,puVar3[9]);
          if ((int)puVar2 == 0) {
            return;
          }
          puVar2 = auStack_50;
          FUN_1002a2a6c(puVar2,auStack_b0,5);
          if ((int)puVar2 == 0) {
            return;
          }
          FUN_1002a2778(param_1);
          return;
        }
        puVar3 = puVar3 + 0x10;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
      FUN_1002bae20(0x1d,0,0x66,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/digest_extra/digest_extra.c"
                    ,0xdb);
    }
  }
  return;
}

