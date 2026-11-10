// rea decompile_all
// name: FUN_1003136c0
// address: 0x1003136c0
// body: available
// range: 0x1003136c0-0x100313783 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003136c0(undefined8 param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined1 *local_58;
  undefined1 auStack_50 [48];
  
  puVar1 = auStack_50;
  FUN_1002a2620(puVar1,0);
  if ((int)puVar1 != 0) {
    puVar1 = auStack_50;
    FUN_100313784(puVar1,param_1,param_2,1,0);
    if ((int)puVar1 != 0) {
      puVar1 = auStack_50;
      FUN_1002a29bc();
      if (puVar1 < (undefined1 *)0x10001) {
        puVar1 = auStack_50;
        FUN_1002a2980();
        puVar2 = auStack_50;
        local_58 = puVar1;
        FUN_1002a29bc(puVar2);
        uVar3 = 0;
        FUN_10029da28(0,&local_58,puVar2);
        FUN_1002a26b0(auStack_50);
        return uVar3;
      }
      FUN_1002bae20(0xc,0,0xb1,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/asn1_gen.c"
                    ,0x73);
    }
  }
  FUN_1002a26b0(auStack_50);
  return 0;
}

