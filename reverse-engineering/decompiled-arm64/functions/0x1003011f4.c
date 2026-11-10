// rea decompile_all
// name: FUN_1003011f4
// address: 0x1003011f4
// body: available
// range: 0x1003011f4-0x10030134f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003011f4(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 auStack_40 [16];
  
  *param_1 = 0;
  FUN_1002a2164(param_3,auStack_40,param_1);
  if ((int)param_3 != 0) {
    puVar1 = auStack_40;
    FUN_1002a3ec4(puVar1,auStack_50,0x20000010);
    if ((int)puVar1 != 0) {
      puVar1 = auStack_50;
      FUN_1002a3ec4(puVar1,auStack_60,6);
      if ((int)puVar1 != 0) {
        puVar1 = auStack_60;
        FUN_1002a37b4(puVar1,&DAT_10066a764,9);
        if ((int)puVar1 == 0) {
          uVar3 = 0x65;
          uVar4 = 0x3a;
        }
        else {
          puVar1 = auStack_50;
          FUN_1002a3ec4(puVar1,auStack_70,0xa0000000);
          if ((int)puVar1 == 0) goto LAB_100301310;
          puVar1 = auStack_70;
          FUN_1002a3ec4(puVar1,&local_80,0x20000010);
          if ((int)puVar1 == 0) goto LAB_100301310;
          puVar2 = &local_80;
          FUN_1002a4068(puVar2,&local_88);
          if ((int)puVar2 == 0) goto LAB_100301310;
          puVar2 = &local_80;
          FUN_1002a3ec4(puVar2,0,0x20000011);
          if ((int)puVar2 == 0) goto LAB_100301310;
          puVar2 = &local_80;
          FUN_1002a3ec4(puVar2,0,0x20000010);
          if ((int)puVar2 == 0) goto LAB_100301310;
          if (local_88 != 0) {
            *param_2 = local_80;
            param_2[1] = uStack_78;
            return 1;
          }
          uVar3 = 100;
          uVar4 = 0x49;
        }
        FUN_1002bae20(0x12,0,uVar3,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pkcs7/pkcs7.c"
                      ,uVar4);
      }
    }
  }
LAB_100301310:
  FUN_1002fc508(*param_1);
  *param_1 = 0;
  return 0;
}

