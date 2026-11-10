// rea decompile_all
// name: FUN_1002edf5c
// address: 0x1002edf5c
// body: available
// range: 0x1002edf5c-0x1002ee023 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002edf5c(int param_1,ulong param_2)

{
  int *piVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  long lVar5;
  undefined *puVar6;
  
  if (param_1 == 4) {
    puVar6 = &UNK_1006659e0;
  }
  else {
    if (param_1 == 0x72) {
      if (param_2 == 0x24) {
        return 1;
      }
      uVar2 = 0x7d;
      uVar3 = 0x20c;
      goto LAB_1002ee014;
    }
    lVar5 = 6;
    puVar4 = &UNK_1006659e0;
    do {
      lVar5 = lVar5 + -1;
      if (lVar5 == 0) {
        uVar2 = 0x8e;
        uVar3 = 0x21d;
        goto LAB_1002ee014;
      }
      puVar6 = puVar4 + 0x1c;
      piVar1 = (int *)(puVar4 + 0x1c);
      puVar4 = puVar6;
    } while (*piVar1 != param_1);
  }
  if ((byte)puVar6[4] == param_2) {
    return 1;
  }
  uVar2 = 0x7d;
  uVar3 = 0x216;
LAB_1002ee014:
  FUN_1002bae20(4,0,uVar2,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa.c"
                ,uVar3);
  return 0;
}

