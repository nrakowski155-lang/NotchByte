// rea decompile_all
// name: FUN_100306844
// address: 0x100306844
// body: available
// range: 0x100306844-0x100306907 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100306844(long param_1)

{
  int iVar1;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_30 [8];
  long local_28;
  int iVar2;
  
  iVar1 = (int)auStack_30;
  iVar2 = (int)auStack_30;
  lVar3 = param_1;
  FUN_1002ed118();
  if (lVar3 != 0) {
    FUN_1002a3ec4(param_1,auStack_30,0x20000010);
    if (((((int)param_1 == 0) || (FUN_100306908(auStack_30,lVar3 + 8), iVar1 == 0)) ||
        (FUN_100306908(auStack_30,lVar3 + 0x10), iVar2 == 0)) || (local_28 != 0)) {
      uVar5 = 100;
      uVar6 = 100;
    }
    else {
      lVar4 = lVar3;
      FUN_1002ed180();
      if ((int)lVar4 != 0) {
        return lVar3;
      }
      uVar5 = 0x68;
      uVar6 = 0x6a;
    }
    FUN_1002bae20(4,0,uVar5,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/rsa_extra/rsa_asn1.c"
                  ,uVar6);
    FUN_1002ed5a0(lVar3);
  }
  return 0;
}

