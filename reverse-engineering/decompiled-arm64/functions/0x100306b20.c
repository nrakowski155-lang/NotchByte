// rea decompile_all
// name: FUN_100306b20
// address: 0x100306b20
// body: available
// range: 0x100306b20-0x100306c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100306b20(long param_1)

{
  long lVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long local_38;
  undefined1 auStack_30 [8];
  long local_28;
  
  lVar1 = param_1;
  FUN_1002ed118();
  if (lVar1 == 0) {
    return 0;
  }
  FUN_1002a3ec4(param_1,auStack_30,0x20000010);
  if ((int)param_1 == 0) {
LAB_100306b8c:
    uVar4 = 100;
    uVar5 = 0xa6;
  }
  else {
    puVar2 = auStack_30;
    FUN_1002a4068(puVar2,&local_38);
    if ((int)puVar2 == 0) goto LAB_100306b8c;
    if (local_38 == 0) {
      puVar2 = auStack_30;
      FUN_100306908(puVar2,lVar1 + 8);
      if ((int)puVar2 == 0) goto LAB_100306ba8;
      puVar2 = auStack_30;
      FUN_100306908(puVar2,lVar1 + 0x10);
      if ((int)puVar2 == 0) goto LAB_100306ba8;
      puVar2 = auStack_30;
      FUN_100306908(puVar2,lVar1 + 0x18);
      if ((int)puVar2 == 0) goto LAB_100306ba8;
      puVar2 = auStack_30;
      FUN_100306908(puVar2,lVar1 + 0x20);
      if ((int)puVar2 == 0) goto LAB_100306ba8;
      puVar2 = auStack_30;
      FUN_100306908(puVar2,lVar1 + 0x28);
      if ((int)puVar2 == 0) goto LAB_100306ba8;
      puVar2 = auStack_30;
      FUN_100306908(puVar2,lVar1 + 0x30);
      if ((int)puVar2 == 0) goto LAB_100306ba8;
      puVar2 = auStack_30;
      FUN_100306908(puVar2,lVar1 + 0x38);
      if ((int)puVar2 == 0) goto LAB_100306ba8;
      puVar2 = auStack_30;
      FUN_100306908(puVar2,lVar1 + 0x40);
      if ((int)puVar2 == 0) goto LAB_100306ba8;
      if (local_28 == 0) {
        lVar3 = lVar1;
        FUN_1002ed180();
        if ((int)lVar3 != 0) {
          return lVar1;
        }
        uVar4 = 0x68;
        uVar5 = 0xc0;
      }
      else {
        uVar4 = 100;
        uVar5 = 0xbb;
      }
    }
    else {
      uVar4 = 0x6a;
      uVar5 = 0xab;
    }
  }
  FUN_1002bae20(4,0,uVar4,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/rsa_extra/rsa_asn1.c"
                ,uVar5);
LAB_100306ba8:
  FUN_1002ed5a0(lVar1);
  return 0;
}

