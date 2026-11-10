// rea decompile_all
// name: FUN_1002982d0
// address: 0x1002982d0
// body: available
// range: 0x1002982d0-0x100298397 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002982d0(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_80 [48];
  undefined1 auStack_50 [48];
  
  iVar1 = (int)auStack_80;
  if (param_1 == 0) {
    uVar3 = 0x43;
    uVar4 = 0x4a;
  }
  else {
    if (0 < (int)*(uint *)(param_1 + 0x14)) {
      puVar2 = auStack_50;
      FUN_1002a2620(puVar2,(ulong)*(uint *)(param_1 + 0x14) + 2);
      if ((int)puVar2 != 0) {
        puVar2 = auStack_50;
        FUN_1002a2a6c(puVar2,auStack_80,6);
        if (((int)puVar2 != 0) &&
           (FUN_1002a2ca0(auStack_80,*(undefined8 *)(param_1 + 0x18),(long)*(int *)(param_1 + 0x14))
           , iVar1 != 0)) {
          FUN_1002a209c(auStack_50,param_2);
          return;
        }
      }
      FUN_1002a26b0(auStack_50);
      return;
    }
    uVar3 = 0x86;
    uVar4 = 0x4f;
  }
  FUN_1002bae20(0xc,0,uVar3,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/asn1/a_object.c"
                ,uVar4);
  return;
}

