// rea decompile_all
// name: FUN_1002bc0a4
// address: 0x1002bc0a4
// body: available
// range: 0x1002bc0a4-0x1002bc1f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_1002bc0a4(undefined8 param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char local_55;
  undefined4 local_54;
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [8];
  long local_28;
  
  FUN_1002a3ec4(param_1,auStack_30,0x20000010);
  if ((int)param_1 != 0) {
    puVar1 = auStack_30;
    FUN_1002a3ec4(puVar1,auStack_40,0x20000010);
    if ((int)puVar1 != 0) {
      puVar1 = auStack_30;
      FUN_1002a3ec4(puVar1,auStack_50,3);
      if (((int)puVar1 != 0) && (local_28 == 0)) {
        puVar1 = auStack_40;
        FUN_1002bc1f8(puVar1,&local_54);
        if ((int)puVar1 == 0) {
          uVar3 = 0x80;
          uVar4 = 0x6f;
        }
        else {
          puVar1 = auStack_50;
          FUN_1002a37e8(puVar1,&local_55);
          if (((int)puVar1 != 0) && (local_55 == '\0')) {
            FUN_1002bb450();
            if ((puVar1 != (undefined1 *)0x0) &&
               (puVar2 = puVar1, FUN_1002bb6ac(puVar1,local_54), (int)puVar2 != 0)) {
              if (*(code **)(*(long *)(puVar1 + 0x10) + 0x18) == (code *)0x0) {
                FUN_1002bae20(6,0,0x80,
                              "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/evp_asn1.c"
                              ,0x83);
              }
              else {
                puVar2 = puVar1;
                (**(code **)(*(long *)(puVar1 + 0x10) + 0x18))(puVar1,auStack_40,auStack_50);
                if ((int)puVar2 != 0) {
                  return puVar1;
                }
              }
            }
            FUN_1002bb478(puVar1);
            return (undefined1 *)0x0;
          }
          uVar3 = 0x66;
          uVar4 = 0x76;
        }
        goto LAB_1002bc17c;
      }
    }
  }
  uVar3 = 0x66;
  uVar4 = 0x6b;
LAB_1002bc17c:
  FUN_1002bae20(6,0,uVar3,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/evp_asn1.c"
                ,uVar4);
  return (undefined1 *)0x0;
}

