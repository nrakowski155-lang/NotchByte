// rea decompile_all
// name: FUN_1002be6b8
// address: 0x1002be6b8
// body: available
// range: 0x1002be6b8-0x1002be7d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002be6b8(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  undefined1 auStack_f0 [48];
  undefined1 auStack_c0 [48];
  undefined1 auStack_90 [48];
  undefined1 auStack_60 [48];
  
  iVar1 = (int)auStack_f0;
  uVar5 = *(undefined8 *)(param_2 + 8);
  uVar2 = uVar5;
  FUN_1002db5a0(uVar5);
  uVar3 = param_1;
  FUN_1002a2a6c(param_1,auStack_60,0x20000010);
  if ((int)uVar3 != 0) {
    puVar4 = auStack_60;
    FUN_1002a3028(puVar4,0);
    if ((int)puVar4 != 0) {
      puVar4 = auStack_60;
      FUN_1002a2a6c(puVar4,auStack_90,0x20000010);
      if ((int)puVar4 != 0) {
        puVar4 = auStack_90;
        FUN_1002a2a6c(puVar4,auStack_c0,6);
        if ((int)puVar4 != 0) {
          puVar4 = auStack_c0;
          FUN_1002a2ca0(puVar4,&DAT_100722764,7);
          if ((int)puVar4 != 0) {
            uVar3 = uVar5;
            FUN_1002db590(uVar5);
            puVar4 = auStack_90;
            FUN_1002b82ec(puVar4,uVar3);
            if ((int)puVar4 != 0) {
              puVar4 = auStack_60;
              FUN_1002a2a6c(puVar4,auStack_f0,4);
              if ((((int)puVar4 != 0) &&
                  (FUN_1002b80fc(auStack_f0,uVar5,(uint)uVar2 | 1), iVar1 != 0)) &&
                 (FUN_1002a2778(), (int)param_1 != 0)) {
                return 1;
              }
            }
          }
        }
      }
    }
  }
  FUN_1002bae20(6,0,0x69,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_ec_asn1.c"
                ,0xad);
  return 0;
}

