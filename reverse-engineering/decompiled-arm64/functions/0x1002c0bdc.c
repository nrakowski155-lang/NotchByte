// rea decompile_all
// name: FUN_1002c0bdc
// address: 0x1002c0bdc
// body: available
// range: 0x1002c0bdc-0x1002c0d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002c0bdc(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 auStack_120 [48];
  undefined1 auStack_f0 [48];
  undefined1 auStack_c0 [48];
  undefined1 auStack_90 [48];
  undefined1 auStack_60 [48];
  
  iVar1 = (int)auStack_120;
  lVar5 = *(long *)(param_2 + 8);
  if (*(char *)(lVar5 + 0x40) == '\0') {
    uVar3 = 0x82;
    uVar4 = 0xb9;
  }
  else {
    uVar3 = param_1;
    FUN_1002a2a6c(param_1,auStack_60,0x20000010);
    if ((int)uVar3 != 0) {
      puVar2 = auStack_60;
      FUN_1002a3028(puVar2,0);
      if ((int)puVar2 != 0) {
        puVar2 = auStack_60;
        FUN_1002a2a6c(puVar2,auStack_90,0x20000010);
        if ((int)puVar2 != 0) {
          puVar2 = auStack_90;
          FUN_1002a2a6c(puVar2,auStack_c0,6);
          if ((int)puVar2 != 0) {
            puVar2 = auStack_c0;
            FUN_1002a2ca0(puVar2,&DAT_100722b3c,3);
            if ((int)puVar2 != 0) {
              puVar2 = auStack_60;
              FUN_1002a2a6c(puVar2,auStack_f0,4);
              if ((int)puVar2 != 0) {
                puVar2 = auStack_f0;
                FUN_1002a2a6c(puVar2,auStack_120,4);
                if ((((int)puVar2 != 0) &&
                    (FUN_1002a2ca0(auStack_120,lVar5 + 0x20,0x20), iVar1 != 0)) &&
                   (FUN_1002a2778(), (int)param_1 != 0)) {
                  return 1;
                }
              }
            }
          }
        }
      }
    }
    uVar3 = 0x69;
    uVar4 = 0xca;
  }
  FUN_1002bae20(6,0,uVar3,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_x25519_asn1.c"
                ,uVar4);
  return 0;
}

