// rea decompile_all
// name: FUN_1002bdbf8
// address: 0x1002bdbf8
// body: available
// range: 0x1002bdbf8-0x1002bdd17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002bdbf8(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 auStack_e0 [48];
  undefined1 auStack_b0 [48];
  undefined1 auStack_80 [48];
  undefined1 auStack_50 [48];
  
  iVar1 = (int)auStack_e0;
  lVar5 = *(long *)(param_2 + 8);
  if ((lVar5 == 0) || (*(long *)(lVar5 + 0x20) == 0)) {
    uVar3 = 0x76;
    uVar4 = 0xb3;
  }
  else {
    uVar3 = param_1;
    FUN_1002a2a6c(param_1,auStack_50,0x20000010);
    if ((int)uVar3 != 0) {
      puVar2 = auStack_50;
      FUN_1002a3028(puVar2,0);
      if ((int)puVar2 != 0) {
        puVar2 = auStack_50;
        FUN_1002a2a6c(puVar2,auStack_80,0x20000010);
        if ((int)puVar2 != 0) {
          puVar2 = auStack_80;
          FUN_1002a2a6c(puVar2,auStack_b0,6);
          if ((int)puVar2 != 0) {
            puVar2 = auStack_b0;
            FUN_1002a2ca0(puVar2,&DAT_100722644,7);
            if ((int)puVar2 != 0) {
              puVar2 = auStack_80;
              FUN_1002b7404(puVar2,lVar5);
              if ((int)puVar2 != 0) {
                puVar2 = auStack_50;
                FUN_1002a2a6c(puVar2,auStack_e0,4);
                if ((((int)puVar2 != 0) &&
                    (FUN_1002a13ac(auStack_e0,*(undefined8 *)(lVar5 + 0x20)), iVar1 != 0)) &&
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
    uVar4 = 0xc2;
  }
  FUN_1002bae20(6,0,uVar3,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_dsa_asn1.c"
                ,uVar4);
  return 0;
}

