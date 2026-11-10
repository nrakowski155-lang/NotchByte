// rea decompile_all
// name: FUN_1003025bc
// address: 0x1003025bc
// body: available
// range: 0x1003025bc-0x10030265f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003025bc(undefined8 param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined1 auStack_50 [48];
  
  iVar1 = (int)auStack_50;
  lVar3 = 5;
  puVar4 = &DAT_10072c3c8;
  while (*(int *)(puVar4 + 0xc) != param_2) {
    puVar4 = puVar4 + 0x18;
    lVar3 = lVar3 + -1;
    if (lVar3 == 0) {
      FUN_1002bae20(0x13,0,0x7f,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs8/p5_pbev2.c"
                    ,0x8e);
      return;
    }
  }
  uVar2 = param_1;
  FUN_1002a2a6c(param_1,auStack_50,6);
  if ((int)uVar2 == 0) {
    return;
  }
  FUN_1002a2ca0(auStack_50,puVar4,puVar4[9]);
  if (iVar1 == 0) {
    return;
  }
  FUN_1002a2778(param_1);
  return;
}

